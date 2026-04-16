# Function: `DeleteRwObjectsAfterDeath`

> **Qualified Name:** `CStreaming::DeleteRwObjectsAfterDeath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x497760` |
| **Signature** | `void DeleteRwObjectsAfterDeath(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x497760` .. `0x4978ef` |

## Function Metadata

**Comment:**

streaming.cpp:3599
DWARF DIE: 48b4d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x497760
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void DeleteRwObjectsAfterDeath(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: void * * | void
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CVector * | CVector
 */

/* streaming.cpp:3599
   DWARF DIE: 48b4d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::DeleteRwObjectsAfterDeath(CVector *posn)

{
  void **ppvVar1;
  ulong uVar2;
  CPtrNode *pCVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: int32 posnSectorX@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 posnSectorY@[???]
                       Unresolved local var: CVector cameraPosn@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: int32 nTop@[???] */
  fVar6 = (posn->super_RwV3d).x;
  fVar7 = (posn->super_RwV3d).y;
  uVar2 = 0;
  do {
    uVar5 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 j@[???] */
    do {
      if ((3.0 < ABS((float)((int)(fVar6 / 50.0 + 60.0) - (int)uVar2))) &&
         (3.0 < ABS((float)((int)(fVar7 / 50.0 + 60.0) - (int)uVar5)))) {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
        lVar4 = uVar2 + uVar5 * 0x78;
                    /* Begin: inline void DeleteRwObjectsInSectorList(CPtrList * list, Int32 x,
                       Int32 y)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
        pCVar3 = CWorld::ms_aSectors[lVar4].m_buildingPtrListArray.super_CPtrList.m_pHead;
        while (pCVar3 != (CPtrNode *)0x0) {
          while( true ) {
            ppvVar1 = &pCVar3->m_pVoid;
                    /* Begin: lexical_block_0_3_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
            pCVar3 = pCVar3->m_pNext;
            if ((*(byte *)((long)*ppvVar1 + 0x29) & 0x24) == 0) break;
            if (pCVar3 == (CPtrNode *)0x0) goto LAB_00497844;
          }
          (**(code **)(*(long *)*ppvVar1 + 0x48))();
        }
LAB_00497844:
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                    /* Begin: inline void DeleteRwObjectsInSectorList(CPtrList * list, Int32 x,
                       Int32 y)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
        pCVar3 = CWorld::ms_aRepeatSectors[(uVar5 & 0xf) << 4 | uVar2 & 0xf].m_ptrListArray[2].
                 super_CPtrList.m_pHead;
        while (pCVar3 != (CPtrNode *)0x0) {
          while( true ) {
            ppvVar1 = &pCVar3->m_pVoid;
                    /* Begin: lexical_block_0_5_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
            pCVar3 = pCVar3->m_pNext;
            if ((*(byte *)((long)*ppvVar1 + 0x29) & 0x24) == 0) break;
            if (pCVar3 == (CPtrNode *)0x0) goto LAB_00497880;
          }
          (**(code **)(*(long *)*ppvVar1 + 0x48))();
        }
LAB_00497880:
                    /* Begin: inline void DeleteRwObjectsInSectorList(CPtrList * list, Int32 x,
                       Int32 y)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
        pCVar3 = CWorld::ms_aSectors[lVar4].m_dummyPtrListArray.super_CPtrList.m_pHead;
        while (pCVar3 != (CPtrNode *)0x0) {
          while( true ) {
            ppvVar1 = &pCVar3->m_pVoid;
                    /* Begin: lexical_block_0_6_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
            pCVar3 = pCVar3->m_pNext;
            if ((*(byte *)((long)*ppvVar1 + 0x29) & 0x24) == 0) break;
            if (pCVar3 == (CPtrNode *)0x0) goto LAB_004978b4;
          }
          (**(code **)(*(long *)*ppvVar1 + 0x48))();
        }
      }
LAB_004978b4:
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x78);
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x78) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x497790` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 1 | `0x497790` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x497790` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x497790` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x497790` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x497790` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4977a8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 7 | `0x4977ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 8 | `0x4977b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 9 | `0x4977b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 10 | `0x4977b8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x4977c4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 12 | `0x4977c8` | **TRUNC** | `(register, 0x40c8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 13 | `0x4977d4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4977d8` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x4977dc` | **INT_AND** | `(register, 0x40e0, 8)` | `(register, 0x4098, 8), (const, 0xf, 8)` | Bitwise AND |
| 16 | `0x4977e0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4098, 4)` | Integer subtraction |
| 17 | `0x4977e0` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x4977e4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 19 | `0x4977e8` | **FLOAT_ABS** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 20 | `0x4977ec` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4977f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40400000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 22 | `0x4977f0` | **CBRANCH** | `` | `(ram, 0x4978b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4977f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40c8, 4), (register, 0x40d8, 4)` | Integer subtraction |
| 24 | `0x4977f4` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x4977f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 26 | `0x4977fc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 27 | `0x497804` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 28 | `0x497804` | **CBRANCH** | `` | `(ram, 0x4978b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x49780c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40d8, 8), (const, 0x78, 8)` | Integer multiplication |
| 30 | `0x49780c` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x4098, 8), (unique, 0x51700, 8)` | Integer addition |
| 31 | `0x497814` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 32 | `0x497814` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x497814` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x497814` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x497814` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x497814` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x497818` | **INT_NOTEQUAL** | `(unique, 0x10000075, 1)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x497818` | **CBRANCH** | `` | `(ram, 0x497844, 1), (unique, 0x10000075, 1)` | Conditional branch based on boolean condition |
| 39 | `0x497818` | **MULTIEQUAL** | `(unique, 0x1000006d, 8)` | `(register, 0x40a0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x49781c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 41 | `0x49781c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 42 | `0x49781c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000006d, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x49781c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x49781c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x497820` | **INT_ADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x29, 8)` | Integer addition |
| 46 | `0x497820` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x497820` | **CAST** | `(unique, 0x100001a0, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 48 | `0x497820` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 49 | `0x497824` | **INT_AND** | `(unique, 0x1000004f, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Bitwise AND |
| 50 | `0x497828` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000004f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x497828` | **CBRANCH** | `` | `(ram, 0x497834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x49782c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x49782c` | **CBRANCH** | `` | `(ram, 0x49781c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x497834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8)` | Load value from memory address |
| 55 | `0x497834` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 56 | `0x497838` | **INT_ADD** | `(unique, 0x100001b8, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 57 | `0x497838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x497838` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 59 | `0x49783c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x497844` | **INT_LEFT** | `(unique, 0x7ff00, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8)` | Left bit shift |
| 61 | `0x497844` | **INT_AND** | `(unique, 0x10000058, 8)` | `(register, 0x40d8, 8), (const, 0xf, 8)` | Bitwise AND |
| 62 | `0x497848` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x7ff00, 8), (register, 0x40e0, 8)` | Bitwise OR |
| 63 | `0x497850` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 64 | `0x497850` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x497850` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000a0, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x497850` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x497850` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x497850` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x497850` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x497854` | **INT_NOTEQUAL** | `(unique, 0x1000007e, 1)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x497854` | **CBRANCH** | `` | `(ram, 0x497880, 1), (unique, 0x1000007e, 1)` | Conditional branch based on boolean condition |
| 72 | `0x497854` | **MULTIEQUAL** | `(unique, 0x10000076, 8)` | `(register, 0x40a0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x497858` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 74 | `0x497858` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 75 | `0x497858` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000076, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x497858` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x497858` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x49785c` | **INT_ADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x29, 8)` | Integer addition |
| 79 | `0x49785c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x49785c` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 81 | `0x49785c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 82 | `0x497860` | **INT_AND** | `(unique, 0x10000060, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Bitwise AND |
| 83 | `0x497864` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000060, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 84 | `0x497864` | **CBRANCH** | `` | `(ram, 0x497870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x497868` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 86 | `0x497868` | **CBRANCH** | `` | `(ram, 0x497858, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x497870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 88 | `0x497870` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 89 | `0x497874` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 90 | `0x497874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x497874` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 92 | `0x497878` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x497884` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 94 | `0x497884` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x497884` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000090, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x497884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x497884` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x497884` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x497888` | **INT_NOTEQUAL** | `(unique, 0x10000087, 1)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x497888` | **CBRANCH** | `` | `(ram, 0x4978b4, 1), (unique, 0x10000087, 1)` | Conditional branch based on boolean condition |
| 101 | `0x497888` | **MULTIEQUAL** | `(unique, 0x1000007f, 8)` | `(register, 0x40a0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x49788c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 103 | `0x49788c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 104 | `0x49788c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000007f, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x49788c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x49788c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x497890` | **INT_ADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x29, 8)` | Integer addition |
| 108 | `0x497890` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x497890` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 110 | `0x497890` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 111 | `0x497894` | **INT_AND** | `(unique, 0x10000061, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Bitwise AND |
| 112 | `0x497898` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000061, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x497898` | **CBRANCH** | `` | `(ram, 0x4978a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x49789c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 115 | `0x49789c` | **CBRANCH** | `` | `(ram, 0x49788c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4978a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 117 | `0x4978a4` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 118 | `0x4978a8` | **INT_ADD** | `(unique, 0x100001f8, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 119 | `0x4978a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x4978a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 121 | `0x4978ac` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 122 | `0x4978b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 123 | `0x4978b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x78, 8)` | Integer inequality comparison (!=) |
| 124 | `0x4978bc` | **CBRANCH** | `` | `(ram, 0x4977ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4978c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 126 | `0x4978c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x78, 8)` | Integer equality comparison (==) |
| 127 | `0x4978c8` | **CBRANCH** | `` | `(ram, 0x4977d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4978ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x40c0, 8) | ? | — | 179 | 1290 | 1111 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 265 | 730 | 465 |
| uVar5 | (register, 0x40d8, 8) | ? | — | 178 | 1088 | 910 |
| uVar5 | (register, 0x40d8, 8) | ? | — | 119 | 730 | 611 |
| fVar6 | (register, 0x5020, 4) | ? | — | 57 | 80 | 23 |
| fVar7 | (register, 0x5040, 4) | ? | — | 63 | 85 | 22 |
| ppvVar1 | (unique, 0x10000148, 8) | ? | — | 219 | 1297 | 1078 |
| ppvVar1 | (unique, 0x10000160, 8) | ? | — | 247 | 1300 | 1053 |
| ppvVar1 | (unique, 0x10000178, 8) | ? | — | 189 | 1303 | 1114 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 284 | 709 | 425 |
| uVar2 | (register, 0x4098, 8) | ? | — | 120 | 709 | 589 |
| uVar2 | (register, 0x4098, 8) | ? | — | 100 | 709 | 609 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 191 | 1267 | 1076 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 221 | 1269 | 1048 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 249 | 1271 | 1022 |
| pCVar3 | (unique, 0x1000006d, 8) | ? | — | 186 | 1267 | 1081 |
| pCVar3 | (unique, 0x10000076, 8) | ? | — | 216 | 1269 | 1053 |
| pCVar3 | (unique, 0x1000007f, 8) | ? | — | 244 | 1271 | 1027 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 714 | 1304 | 590 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 185 | 1267 | 1082 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 712 | 1298 | 586 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 215 | 1269 | 1054 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 711 | 1301 | 590 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 243 | 1271 | 1028 |
| posn | (register, 0x4000, 8) | ? | — | 1278 | 1279 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40d8, 8) | 0x4977ec | SUBPIECE@0x4977f4, INT_MULT@0x49780c, INT_AND@0x497844, INT_ADD@0x4978b4 |
| uVar2 | (register, 0x4098, 8) | 0x4977d4 | INT_AND@0x4977dc, SUBPIECE@0x4977e0, INT_ADD@0x49780c, INT_ADD@0x4978c0 |
| pCVar3 | (unique, 0x1000006d, 8) | 0x497818 | INT_NOTEQUAL@0x497818, MULTIEQUAL@0x49781c |
| pCVar3 | (unique, 0x10000076, 8) | 0x497854 | INT_NOTEQUAL@0x497854, MULTIEQUAL@0x497858 |
| pCVar3 | (unique, 0x1000007f, 8) | 0x497888 | INT_NOTEQUAL@0x497888, MULTIEQUAL@0x49788c |
| pCVar3 | (register, 0x40a0, 8) | 0x49781c | PTRSUB@0x49781c, PTRSUB@0x49781c |
| pCVar3 | (register, 0x40a0, 8) | 0x497858 | PTRSUB@0x497858, PTRSUB@0x497858 |
| pCVar3 | (register, 0x40a0, 8) | 0x49788c | PTRSUB@0x49788c, PTRSUB@0x49788c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 71

## Decompiler AST

Nodes: 281 | Edges: 280

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x497760 | — |
| block_1 | BlockNode | B1 | 0x4977d4 | — |
| block_2 | BlockNode | B2 | 0x4977ec | — |
| block_3 | BlockNode | B3 | 0x4977f4 | — |
| block_4 | BlockNode | B4 | 0x497808 | — |
| block_5 | BlockNode | B5 | 0x497818 | — |
| block_6 | BlockNode | B6 | 0x49781c | — |
| block_7 | BlockNode | B7 | 0x497834 | — |
| block_8 | BlockNode | B8 | 0x49782c | — |
| block_9 | BlockNode | B9 | 0x497844 | — |
| block_10 | BlockNode | B10 | 0x497854 | — |
| block_11 | BlockNode | B11 | 0x497858 | — |
| block_12 | BlockNode | B12 | 0x497870 | — |
| block_13 | BlockNode | B13 | 0x497868 | — |
| block_14 | BlockNode | B14 | 0x497880 | — |
| block_15 | BlockNode | B15 | 0x497888 | — |
| block_16 | BlockNode | B16 | 0x49788c | — |
| block_17 | BlockNode | B17 | 0x4978a4 | — |
| block_18 | BlockNode | B18 | 0x49789c | — |
| block_19 | BlockNode | B19 | 0x4978b4 | — |
| block_20 | BlockNode | B20 | 0x4978c0 | — |
| block_21 | BlockNode | B21 | 0x4978cc | — |
| stmt_0 | StmtNode | load | 0x497790 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_2 | StmtNode | load | 0x497790 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x497790 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x497790 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x497790 | 4 |
| expr_9 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x497790 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b8, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4977a8 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4977ac | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4977b0 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4977b4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4977b8 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4977c4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4977c8 | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4977d4 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4977d8 | 14 |
| expr_29 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4977dc | 15 |
| expr_31 | ExprNode | (register, 0x40e0, 8) (register, 0x4098, 8), (const, 0xf, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4977e0 | 16 |
| expr_33 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4098, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4977e0 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4977e4 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4977e8 | 19 |
| expr_39 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4977ec | 20 |
| expr_41 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4977f0 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (const, 0x40400000, 4), (register, 0x5120, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4977f0 | 22 |
| expr_45 | ExprNode | None (ram, 0x4978b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4977f4 | 23 |
| expr_47 | ExprNode | (unique, 0x79a00, 4) (register, 0x40c8, 4), (register, 0x40d8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4977f4 | 24 |
| expr_49 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4977f8 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4977fc | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x497804 | 27 |
| expr_55 | ExprNode | (unique, 0x2b00, 1) (const, 0x40400000, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x497804 | 28 |
| expr_57 | ExprNode | None (ram, 0x4978b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x49780c | 29 |
| expr_59 | ExprNode | (unique, 0x51700, 8) (register, 0x40d8, 8), (const, 0x78, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49780c | 30 |
| expr_61 | ExprNode | (register, 0x40c0, 8) (register, 0x4098, 8), (unique, 0x51700, 8) | — | — |
| stmt_62 | StmtNode | load | 0x497814 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x497814 | 32 |
| expr_65 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x497814 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x497814 | 34 |
| expr_69 | ExprNode | (unique, 0x10000130, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x497814 | 35 |
| expr_71 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x497814 | 36 |
| expr_73 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x497818 | 37 |
| expr_75 | ExprNode | (unique, 0x10000075, 1) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x497818 | 38 |
| expr_77 | ExprNode | None (ram, 0x497844, 1), (unique, 0x10000075, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x497818 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006d, 8) (register, 0x40a0, 8), (unique, 0x48700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x49781c | 40 |
| expr_81 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_82 | StmtNode | load | 0x49781c | 41 |
| expr_83 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49781c | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000006d, 8), (unique, 0x48700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49781c | 43 |
| expr_87 | ExprNode | (unique, 0x10000178, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x49781c | 44 |
| expr_89 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x497820 | 45 |
| expr_91 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x29, 8) | — | — |
| stmt_92 | StmtNode | load | 0x497820 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x497820 | 47 |
| expr_95 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x48400, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x497820 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x497824 | 49 |
| expr_99 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x4a100, 1), (const, 0x24, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x497828 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000004f, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x497828 | 51 |
| expr_103 | ExprNode | None (ram, 0x497834, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x49782c | 52 |
| expr_105 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x49782c | 53 |
| expr_107 | ExprNode | None (ram, 0x49781c, 1), (unique, 0x31400, 1) | — | — |
| stmt_108 | StmtNode | load | 0x497834 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x497834 | 55 |
| expr_111 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x48400, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x497838 | 56 |
| expr_113 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_114 | StmtNode | load | 0x497838 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x497838 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x49783c | 59 |
| expr_119 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x497844 | 60 |
| expr_121 | ExprNode | (unique, 0x7ff00, 8) (unique, 0x10000058, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x497844 | 61 |
| expr_123 | ExprNode | (unique, 0x10000058, 8) (register, 0x40d8, 8), (const, 0xf, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x497848 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x7ff00, 8), (register, 0x40e0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x497850 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x497850 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x497850 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000a0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x497850 | 66 |
| expr_133 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x497850 | 67 |
| expr_135 | ExprNode | (unique, 0x10000138, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x497850 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x497850 | 69 |
| expr_139 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x497854 | 70 |
| expr_141 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x497854 | 71 |
| expr_143 | ExprNode | None (ram, 0x497880, 1), (unique, 0x1000007e, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x497854 | 72 |
| expr_145 | ExprNode | (unique, 0x10000076, 8) (register, 0x40a0, 8), (unique, 0x48700, 8) | — | — |
| stmt_146 | StmtNode | load | 0x497858 | 73 |
| expr_147 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_148 | StmtNode | load | 0x497858 | 74 |
| expr_149 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x497858 | 75 |
| expr_151 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000076, 8), (unique, 0x48700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x497858 | 76 |
| expr_153 | ExprNode | (unique, 0x10000148, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x497858 | 77 |
| expr_155 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x49785c | 78 |
| expr_157 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x29, 8) | — | — |
| stmt_158 | StmtNode | load | 0x49785c | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x49785c | 80 |
| expr_161 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x48400, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x49785c | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x497860 | 82 |
| expr_165 | ExprNode | (unique, 0x10000060, 1) (unique, 0x4a100, 1), (const, 0x24, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x497864 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000060, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x497864 | 84 |
| expr_169 | ExprNode | None (ram, 0x497870, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x497868 | 85 |
| expr_171 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x497868 | 86 |
| expr_173 | ExprNode | None (ram, 0x497858, 1), (unique, 0x31400, 1) | — | — |
| stmt_174 | StmtNode | load | 0x497870 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x497870 | 88 |
| expr_177 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x48400, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x497874 | 89 |
| expr_179 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_180 | StmtNode | load | 0x497874 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x497874 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x497878 | 92 |
| expr_185 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | load | 0x497884 | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000190, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x497884 | 94 |
| expr_189 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x497884 | 95 |
| expr_191 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000090, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x497884 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x497884 | 97 |
| expr_195 | ExprNode | (unique, 0x10000158, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x497884 | 98 |
| expr_197 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x497888 | 99 |
| expr_199 | ExprNode | (unique, 0x10000087, 1) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x497888 | 100 |
| expr_201 | ExprNode | None (ram, 0x4978b4, 1), (unique, 0x10000087, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x497888 | 101 |
| expr_203 | ExprNode | (unique, 0x1000007f, 8) (register, 0x40a0, 8), (unique, 0x48700, 8) | — | — |
| stmt_204 | StmtNode | load | 0x49788c | 102 |
| expr_205 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_206 | StmtNode | load | 0x49788c | 103 |
| expr_207 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x49788c | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000007f, 8), (unique, 0x48700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x49788c | 105 |
| expr_211 | ExprNode | (unique, 0x10000160, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x49788c | 106 |
| expr_213 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x497890 | 107 |
| expr_215 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x29, 8) | — | — |
| stmt_216 | StmtNode | load | 0x497890 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x497890 | 109 |
| expr_219 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x48400, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x497890 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x497894 | 111 |
| expr_223 | ExprNode | (unique, 0x10000061, 1) (unique, 0x4a100, 1), (const, 0x24, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x497898 | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000061, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x497898 | 113 |
| expr_227 | ExprNode | None (ram, 0x4978a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x49789c | 114 |
| expr_229 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x49789c | 115 |
| expr_231 | ExprNode | None (ram, 0x49788c, 1), (unique, 0x31400, 1) | — | — |
| stmt_232 | StmtNode | load | 0x4978a4 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4978a4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x48400, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4978a8 | 118 |
| expr_237 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_238 | StmtNode | load | 0x4978a8 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4978a8 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x4978ac | 121 |
| expr_243 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4978b4 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4978b8 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x78, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x4978bc | 124 |
| expr_249 | ExprNode | None (ram, 0x4977ec, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4978c0 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4978c4 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x78, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x4978c8 | 127 |
| expr_255 | ExprNode | None (ram, 0x4977d4, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | return | 0x4978ec | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x497790 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 1 | 0x497790 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x497790 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x497790 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x497790 | (unique, 0x10000120, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x497790 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b8, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4977a8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 7 | 0x4977ac | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 8 | 0x4977b0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 9 | 0x4977b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 10 | 0x4977b8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x4977c4 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 12 | 0x4977c8 | (register, 0x40c8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c8, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x4977d4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x4977d8 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x4977dc | (register, 0x40e0, 8) = int_and((register, 0x4098, 8), (const, 0xf, 8)) | (register, 0x40e0, 8) | (register, 0x4098, 8), (const, 0xf, 8) | inferred |
| 16 | 0x4977e0 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4098, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4098, 4) | exact |
| 17 | 0x4977e0 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 18 | 0x4977e4 | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 19 | 0x4977e8 | (register, 0x5120, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x4977ec | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x4977f0 | (unique, 0x2b00, 1) = float_less((const, 0x40400000, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (const, 0x40400000, 4), (register, 0x5120, 4) | inferred |
| 22 | 0x4977f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4978b4, 1) |  | (ram, 0x4978b4, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x4977f4 | (unique, 0x79a00, 4) = (register, 0x40c8, 4) - (register, 0x40d8, 4) | (unique, 0x79a00, 4) | (register, 0x40c8, 4), (register, 0x40d8, 4) | exact |
| 24 | 0x4977f4 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 25 | 0x4977f8 | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 26 | 0x4977fc | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x497804 | (unique, 0x2b00, 1) = float_less((const, 0x40400000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40400000, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x497804 | if ((unique, 0x2b00, 1)) goto (ram, 0x4978b4, 1) |  | (ram, 0x4978b4, 1), (unique, 0x2b00, 1) | inferred |
| 29 | 0x49780c | (unique, 0x51700, 8) = int_mult((register, 0x40d8, 8), (const, 0x78, 8)) | (unique, 0x51700, 8) | (register, 0x40d8, 8), (const, 0x78, 8) | inferred |
| 30 | 0x49780c | (register, 0x40c0, 8) = (register, 0x4098, 8) + (unique, 0x51700, 8) | (register, 0x40c0, 8) | (register, 0x4098, 8), (unique, 0x51700, 8) | exact |
| 31 | 0x497814 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 32 | 0x497814 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 33 | 0x497814 | (unique, 0xe300, 8) = ptradd((unique, 0x10000088, 8), (register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8), (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 34 | 0x497814 | (unique, 0x10000130, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 35 | 0x497814 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 36 | 0x497814 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 37 | 0x497818 | (unique, 0x10000075, 1) = int_notequal((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 1) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 38 | 0x497818 | if ((unique, 0x10000075, 1)) goto (ram, 0x497844, 1) |  | (ram, 0x497844, 1), (unique, 0x10000075, 1) | inferred |
| 39 | 0x497818 | (unique, 0x1000006d, 8) = phi((register, 0x40a0, 8), (unique, 0x48700, 8)) | (unique, 0x1000006d, 8) | (register, 0x40a0, 8), (unique, 0x48700, 8) | inferred |
| 40 | 0x49781c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 41 | 0x49781c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 42 | 0x49781c | (register, 0x40a0, 8) = phi((unique, 0x1000006d, 8), (unique, 0x48700, 8)) | (register, 0x40a0, 8) | (unique, 0x1000006d, 8), (unique, 0x48700, 8) | inferred |
| 43 | 0x49781c | (unique, 0x10000178, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x49781c | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 45 | 0x497820 | (unique, 0x100001a8, 8) = (unique, 0x100001a0, 8) + (const, 0x29, 8) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x29, 8) | exact |
| 46 | 0x497820 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x497820 | (unique, 0x100001a0, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001a0, 8) | (unique, 0x48400, 8) | inferred |
| 48 | 0x497820 | (unique, 0xbc00, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a8, 8) | inferred |
| 49 | 0x497824 | (unique, 0x1000004f, 1) = int_and((unique, 0x4a100, 1), (const, 0x24, 1)) | (unique, 0x1000004f, 1) | (unique, 0x4a100, 1), (const, 0x24, 1) | inferred |
| 50 | 0x497828 | (unique, 0x31500, 1) = int_equal((unique, 0x1000004f, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000004f, 1), (const, 0x0, 1) | inferred |
| 51 | 0x497828 | if ((unique, 0x31500, 1)) goto (ram, 0x497834, 1) |  | (ram, 0x497834, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x49782c | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 53 | 0x49782c | if ((unique, 0x31400, 1)) goto (ram, 0x49781c, 1) |  | (ram, 0x49781c, 1), (unique, 0x31400, 1) | inferred |
| 54 | 0x497834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b0, 8) | exact |
| 55 | 0x497834 | (unique, 0x100001b0, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001b0, 8) | (unique, 0x48400, 8) | inferred |
| 56 | 0x497838 | (unique, 0x100001b8, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x100001b8, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 57 | 0x497838 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x497838 | (unique, 0xc200, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b8, 8) | inferred |
| 59 | 0x49783c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 60 | 0x497844 | (unique, 0x7ff00, 8) = int_left((unique, 0x10000058, 8), (const, 0x4, 8)) | (unique, 0x7ff00, 8) | (unique, 0x10000058, 8), (const, 0x4, 8) | inferred |
| 61 | 0x497844 | (unique, 0x10000058, 8) = int_and((register, 0x40d8, 8), (const, 0xf, 8)) | (unique, 0x10000058, 8) | (register, 0x40d8, 8), (const, 0xf, 8) | inferred |
| 62 | 0x497848 | (register, 0x4040, 8) = int_or((unique, 0x7ff00, 8), (register, 0x40e0, 8)) | (register, 0x4040, 8) | (unique, 0x7ff00, 8), (register, 0x40e0, 8) | inferred |
| 63 | 0x497850 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 64 | 0x497850 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 65 | 0x497850 | (unique, 0x100000f8, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000a0, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 66 | 0x497850 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x497850 | (unique, 0x10000138, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 68 | 0x497850 | (unique, 0xc200, 8) = ptradd((unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 69 | 0x497850 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 70 | 0x497854 | (unique, 0x1000007e, 1) = int_notequal((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 1) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 71 | 0x497854 | if ((unique, 0x1000007e, 1)) goto (ram, 0x497880, 1) |  | (ram, 0x497880, 1), (unique, 0x1000007e, 1) | inferred |
| 72 | 0x497854 | (unique, 0x10000076, 8) = phi((register, 0x40a0, 8), (unique, 0x48700, 8)) | (unique, 0x10000076, 8) | (register, 0x40a0, 8), (unique, 0x48700, 8) | inferred |
| 73 | 0x497858 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 74 | 0x497858 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 75 | 0x497858 | (register, 0x40a0, 8) = phi((unique, 0x10000076, 8), (unique, 0x48700, 8)) | (register, 0x40a0, 8) | (unique, 0x10000076, 8), (unique, 0x48700, 8) | inferred |
| 76 | 0x497858 | (unique, 0x10000148, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 77 | 0x497858 | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 78 | 0x49785c | (unique, 0x100001c8, 8) = (unique, 0x100001c0, 8) + (const, 0x29, 8) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x29, 8) | exact |
| 79 | 0x49785c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x49785c | (unique, 0x100001c0, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001c0, 8) | (unique, 0x48400, 8) | inferred |
| 81 | 0x49785c | (unique, 0xbc00, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c8, 8) | inferred |
| 82 | 0x497860 | (unique, 0x10000060, 1) = int_and((unique, 0x4a100, 1), (const, 0x24, 1)) | (unique, 0x10000060, 1) | (unique, 0x4a100, 1), (const, 0x24, 1) | inferred |
| 83 | 0x497864 | (unique, 0x31500, 1) = int_equal((unique, 0x10000060, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000060, 1), (const, 0x0, 1) | inferred |
| 84 | 0x497864 | if ((unique, 0x31500, 1)) goto (ram, 0x497870, 1) |  | (ram, 0x497870, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x497868 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 86 | 0x497868 | if ((unique, 0x31400, 1)) goto (ram, 0x497858, 1) |  | (ram, 0x497858, 1), (unique, 0x31400, 1) | inferred |
| 87 | 0x497870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 88 | 0x497870 | (unique, 0x100001d0, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001d0, 8) | (unique, 0x48400, 8) | inferred |
| 89 | 0x497874 | (unique, 0x100001d8, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x100001d8, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 90 | 0x497874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x497874 | (unique, 0xc200, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d8, 8) | inferred |
| 92 | 0x497878 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 93 | 0x497884 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 94 | 0x497884 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 95 | 0x497884 | (unique, 0x10000110, 8) = ptradd((unique, 0x10000090, 8), (register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000090, 8), (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 96 | 0x497884 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 97 | 0x497884 | (unique, 0x10000158, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 98 | 0x497884 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 99 | 0x497888 | (unique, 0x10000087, 1) = int_notequal((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x10000087, 1) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 100 | 0x497888 | if ((unique, 0x10000087, 1)) goto (ram, 0x4978b4, 1) |  | (ram, 0x4978b4, 1), (unique, 0x10000087, 1) | inferred |
| 101 | 0x497888 | (unique, 0x1000007f, 8) = phi((register, 0x40a0, 8), (unique, 0x48700, 8)) | (unique, 0x1000007f, 8) | (register, 0x40a0, 8), (unique, 0x48700, 8) | inferred |
| 102 | 0x49788c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 103 | 0x49788c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 104 | 0x49788c | (register, 0x40a0, 8) = phi((unique, 0x1000007f, 8), (unique, 0x48700, 8)) | (register, 0x40a0, 8) | (unique, 0x1000007f, 8), (unique, 0x48700, 8) | inferred |
| 105 | 0x49788c | (unique, 0x10000160, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 106 | 0x49788c | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 107 | 0x497890 | (unique, 0x100001e8, 8) = (unique, 0x100001e0, 8) + (const, 0x29, 8) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x29, 8) | exact |
| 108 | 0x497890 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x497890 | (unique, 0x100001e0, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001e0, 8) | (unique, 0x48400, 8) | inferred |
| 110 | 0x497890 | (unique, 0xbc00, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e8, 8) | inferred |
| 111 | 0x497894 | (unique, 0x10000061, 1) = int_and((unique, 0x4a100, 1), (const, 0x24, 1)) | (unique, 0x10000061, 1) | (unique, 0x4a100, 1), (const, 0x24, 1) | inferred |
| 112 | 0x497898 | (unique, 0x31500, 1) = int_equal((unique, 0x10000061, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000061, 1), (const, 0x0, 1) | inferred |
| 113 | 0x497898 | if ((unique, 0x31500, 1)) goto (ram, 0x4978a4, 1) |  | (ram, 0x4978a4, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x49789c | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 115 | 0x49789c | if ((unique, 0x31400, 1)) goto (ram, 0x49788c, 1) |  | (ram, 0x49788c, 1), (unique, 0x31400, 1) | inferred |
| 116 | 0x4978a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 117 | 0x4978a4 | (unique, 0x100001f0, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001f0, 8) | (unique, 0x48400, 8) | inferred |
| 118 | 0x4978a8 | (unique, 0x100001f8, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x100001f8, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 119 | 0x4978a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x4978a8 | (unique, 0xc200, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f8, 8) | inferred |
| 121 | 0x4978ac | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 122 | 0x4978b4 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 123 | 0x4978b8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x78, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x78, 8) | inferred |
| 124 | 0x4978bc | if ((register, 0x108, 1)) goto (ram, 0x4977ec, 1) |  | (ram, 0x4977ec, 1), (register, 0x108, 1) | inferred |
| 125 | 0x4978c0 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 126 | 0x4978c4 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x78, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x78, 8) | inferred |
| 127 | 0x4978c8 | if ((register, 0x108, 1)) goto (ram, 0x4977d4, 1) |  | (ram, 0x4977d4, 1), (register, 0x108, 1) | inferred |
| 128 | 0x4978ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x497760\n0x4977d0"]
    BB1["Block 1\n0x4977d4\n0x4977e8"]
    BB2["Block 2\n0x4977ec\n0x4977f0"]
    BB3["Block 3\n0x4977f4\n0x497804"]
    BB4["Block 4\n0x497808\n0x497818"]
    BB5["Block 5\n0x497818\n0x497818"]
    BB6["Block 6\n0x49781c\n0x497828"]
    BB7["Block 7\n0x497834\n0x497840"]
    BB8["Block 8\n0x49782c\n0x49782c"]
    BB9["Block 9\n0x497844\n0x497854"]
    BB10["Block 10\n0x497854\n0x497854"]
    BB11["Block 11\n0x497858\n0x497864"]
    BB12["Block 12\n0x497870\n0x49787c"]
    BB13["Block 13\n0x497868\n0x497868"]
    BB14["Block 14\n0x497880\n0x497888"]
    BB15["Block 15\n0x497888\n0x497888"]
    BB16["Block 16\n0x49788c\n0x497898"]
    BB17["Block 17\n0x4978a4\n0x4978b0"]
    BB18["Block 18\n0x49789c\n0x49789c"]
    BB19["Block 19\n0x4978b4\n0x4978bc"]
    BB20["Block 20\n0x4978c0\n0x4978c8"]
    BB21["Block 21\n0x4978cc\n0x4978ec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB5
    BB8 -->|"branch false"| BB6
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB10
    BB13 -->|"branch false"| BB11
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB15
    BB18 -->|"branch false"| BB16
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB2
    BB20 -->|"branch false"| BB1
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x497760 | 0x4977d0 | 0 | 1 |
| 1 | 0x4977d4 | 0x4977e8 | 2 | 1 |
| 2 | 0x4977ec | 0x4977f0 | 2 | 2 |
| 3 | 0x4977f4 | 0x497804 | 1 | 2 |
| 4 | 0x497808 | 0x497818 | 1 | 1 |
| 5 | 0x497818 | 0x497818 | 2 | 2 |
| 6 | 0x49781c | 0x497828 | 2 | 2 |
| 7 | 0x497834 | 0x497840 | 1 | 1 |
| 8 | 0x49782c | 0x49782c | 1 | 2 |
| 9 | 0x497844 | 0x497854 | 2 | 1 |
| 10 | 0x497854 | 0x497854 | 2 | 2 |
| 11 | 0x497858 | 0x497864 | 2 | 2 |
| 12 | 0x497870 | 0x49787c | 1 | 1 |
| 13 | 0x497868 | 0x497868 | 1 | 2 |
| 14 | 0x497880 | 0x497888 | 2 | 1 |
| 15 | 0x497888 | 0x497888 | 2 | 2 |
| 16 | 0x49788c | 0x497898 | 2 | 2 |
| 17 | 0x4978a4 | 0x4978b0 | 1 | 1 |
| 18 | 0x49789c | 0x49789c | 1 | 2 |
| 19 | 0x4978b4 | 0x4978bc | 4 | 2 |
| 20 | 0x4978c0 | 0x4978c8 | 1 | 2 |
| 21 | 0x4978cc | 0x4978ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x497760\n0x4977d3"]
    BB1["Block 1\n0x4977d4\n0x4977eb"]
    BB2["Block 2\n0x4977ec\n0x4977f3"]
    BB3["Block 3\n0x4977f4\n0x497807"]
    BB4["Block 4\n0x497808\n0x49781b"]
    BB5["Block 5\n0x49781c\n0x49782b"]
    BB6["Block 6\n0x49782c\n0x49782f"]
    BB7["Block 7\n0x497830\n0x497833"]
    BB8["Block 8\n0x497834\n0x497843"]
    BB9["Block 9\n0x497844\n0x497857"]
    BB10["Block 10\n0x497858\n0x497867"]
    BB11["Block 11\n0x497868\n0x49786b"]
    BB12["Block 12\n0x49786c\n0x49786f"]
    BB13["Block 13\n0x497870\n0x49787f"]
    BB14["Block 14\n0x497880\n0x49788b"]
    BB15["Block 15\n0x49788c\n0x49789b"]
    BB16["Block 16\n0x49789c\n0x49789f"]
    BB17["Block 17\n0x4978a0\n0x4978a3"]
    BB18["Block 18\n0x4978a4\n0x4978b3"]
    BB19["Block 19\n0x4978b4\n0x4978bf"]
    BB20["Block 20\n0x4978c0\n0x4978cb"]
    BB21["Block 21\n0x4978cc\n0x4978ef"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"CONDITIONAL JUMP"| BB15
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB1
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x497760 | 0x4977d3 | 29 |
| 1 | 0x4977d4 | 0x4977eb | 6 |
| 2 | 0x4977ec | 0x4977f3 | 2 |
| 3 | 0x4977f4 | 0x497807 | 5 |
| 4 | 0x497808 | 0x49781b | 5 |
| 5 | 0x49781c | 0x49782b | 4 |
| 6 | 0x49782c | 0x49782f | 1 |
| 7 | 0x497830 | 0x497833 | 1 |
| 8 | 0x497834 | 0x497843 | 4 |
| 9 | 0x497844 | 0x497857 | 5 |
| 10 | 0x497858 | 0x497867 | 4 |
| 11 | 0x497868 | 0x49786b | 1 |
| 12 | 0x49786c | 0x49786f | 1 |
| 13 | 0x497870 | 0x49787f | 4 |
| 14 | 0x497880 | 0x49788b | 3 |
| 15 | 0x49788c | 0x49789b | 4 |
| 16 | 0x49789c | 0x49789f | 1 |
| 17 | 0x4978a0 | 0x4978a3 | 1 |
| 18 | 0x4978a4 | 0x4978b3 | 4 |
| 19 | 0x4978b4 | 0x4978bf | 3 |
| 20 | 0x4978c0 | 0x4978cb | 3 |
| 21 | 0x4978cc | 0x4978ef | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 2 | 19 |
| 19 | 20 |
| 20 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObjectsAfterDeath["DeleteRwObjectsAfterDeath"]
    DeleteRwObjectsAfterDeath_caller["DeleteRwObjectsAfterDeath"]
    DeleteRwObjectsAfterDeath_caller --> DeleteRwObjectsAfterDeath
    None_callee[""]
    DeleteRwObjectsAfterDeath --->|"indirect"| None_callee
    None_callee[""]
    DeleteRwObjectsAfterDeath --->|"indirect"| None_callee
    None_callee[""]
    DeleteRwObjectsAfterDeath --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteRwObjectsAfterDeath` | `CStreaming` | `0x3265e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x49783c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x497878` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4978ac` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9443a0` | — | — | DATA | No | Yes |
| `0x3265ec` | CStreaming::DeleteRwObjectsAfterDeath | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870b50` | — | — | INDIRECTION | No | Yes |
| `0x8b0530` | — | — | DATA | No | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

