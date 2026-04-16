# Function: `RemoveFallenPeds`

> **Qualified Name:** `CWorld::RemoveFallenPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60c984` |
| **Signature** | `void RemoveFallenPeds(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x60c984` .. `0x60cb63` |

## Function Metadata

**Comment:**

World.cpp:4042
DWARF DIE: ad67d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60c984
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void RemoveFallenPeds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindNodeClosestToCoors @ 0x31ed20 | CPathFind
 * CALLEE: RemovePed @ 0x321190 | CPopulation
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: CPathNode * | CPathNode
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: bool | bool
 * TYPE: CPedPool * | CPedPool
 * TYPE: uint | uint
 * TYPE: RwV3d * | RwV3d
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: uint8 * | uint8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:4042
   DWARF DIE: ad67d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::RemoveFallenPeds(void)

{
  uint8 *puVar1;
  CPed *this;
  CSimpleTransform *pCVar2;
  RwV3d *pRVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  CPedPool *pCVar7;
  bool bVar8;
  CNodeAddress CVar9;
  long lVar10;
  CMatrix *pCVar11;
  CPathNode *pCVar12;
  StorageType *pauVar13;
  int iVar14;
  
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pPed@[???] */
  pCVar7 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
  iVar4 = CPools::ms_pPedPool->m_nSize;
  iVar14 = iVar4;
joined_r0x0060c9b8:
  if (iVar14 == 0) {
    return;
  }
  lVar10 = (long)iVar4;
  iVar14 = 1 - iVar4;
  lVar6 = (long)iVar4 * 0x9c8;
  do {
    lVar10 = lVar10 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
    if (-1 < (char)pCVar7->m_aFlags[lVar10]) {
      pauVar13 = pCVar7->m_aStorage;
      this = (CPed *)(pauVar13[-1] + lVar6);
      if (this != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pRVar3 = (RwV3d *)&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        pCVar2 = (CSimpleTransform *)pRVar3;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar11->tx;
        }
        if ((pCVar2->m_translate).super_RwV3d.z < -100.0) {
                    /* Begin: inline UInt8 GetCharCreatedBy(CPed * this) */
          if (pauVar13[-1][lVar6 + 0x548] == '\x01') {
            bVar8 = CPed::IsPlayer(this);
            if (!bVar8) {
              CPopulation::RemovePed(this);
              goto LAB_0060cab8;
            }
            pCVar11 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          }
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: CNodeAddress NearestNode@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          if (pCVar11 != (CMatrix *)0x0) {
            pRVar3 = (RwV3d *)&pCVar11->tx;
          }
          CVar9 = CPathFind::FindNodeClosestToCoors
                            (&ThePaths,(CVector)*pRVar3,'\x01',999999.9,false,false,false,false,
                             false);
          if ((~(uint)CVar9 & 0xffff) != 0) break;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
          ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = -95.0;
          puVar1 = pauVar13[-1] + lVar6 + 0x68;
          puVar1[0] = '\0';
          puVar1[1] = '\0';
          puVar1[2] = '\0';
          puVar1[3] = '\0';
          puVar1[4] = '\0';
          puVar1[5] = '\0';
          puVar1[6] = '\0';
          puVar1[7] = '\0';
          puVar1 = pauVar13[-1] + lVar6 + 0x70;
          puVar1[0] = '\0';
          puVar1[1] = '\0';
          puVar1[2] = '\0';
          puVar1[3] = '\0';
        }
      }
    }
LAB_0060cab8:
    iVar14 = iVar14 + 1;
    lVar6 = lVar6 + -0x9c8;
    if (iVar14 == 1) {
      return;
    }
  } while( true );
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  pCVar12 = ThePaths.pNodes[CVar9.Region];
  puVar1 = pauVar13[-1] + lVar6;
  uVar5 = (uint)CVar9 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
  iVar4 = -iVar14;
  (**(code **)(*(long *)puVar1 + 0x78))
            (SUB42((float)(int)pCVar12[uVar5].CoorsX * 0.125,0),
             SUB42((float)(int)pCVar12[uVar5].CoorsY * 0.125,0),
             SUB42((float)(int)pCVar12[uVar5].CoorsZ * 0.125 + 2.0,0),puVar1,0);
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
  puVar1[0x68] = '\0';
  puVar1[0x69] = '\0';
  puVar1[0x6a] = '\0';
  puVar1[0x6b] = '\0';
  puVar1[0x6c] = '\0';
  puVar1[0x6d] = '\0';
  puVar1[0x6e] = '\0';
  puVar1[0x6f] = '\0';
  puVar1[0x70] = '\0';
  puVar1[0x71] = '\0';
  puVar1[0x72] = '\0';
  puVar1[0x73] = '\0';
  goto joined_r0x0060c9b8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60c984` | **COPY** | `(unique, 0x100004f5, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x60c9b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x60c9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60c9b8` | **INT_EQUAL** | `(unique, 0x10000238, 1)` | `(unique, 0x10000241, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x60c9b8` | **CBRANCH** | `` | `(ram, 0x60cb40, 1), (unique, 0x10000238, 1)` | Conditional branch based on boolean condition |
| 5 | `0x60c9b8` | **MULTIEQUAL** | `(unique, 0x10000234, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x60c9b8` | **MULTIEQUAL** | `(unique, 0x10000239, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x60c9b8` | **MULTIEQUAL** | `(unique, 0x10000241, 4)` | `(unique, 0x1000052d, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x60c9b8` | **COPY** | `(unique, 0x1000052d, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 9 | `0x60c9e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000234, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x60c9f0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000234, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x60c9f0` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 12 | `0x60c9f0` | **INT_ADD** | `(register, 0x40e0, 8)` | `(unique, 0x1000014d, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 13 | `0x60c9f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (unique, 0x10000234, 4)` | Integer subtraction |
| 14 | `0x60c9f8` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x10000145, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 15 | `0x60c9f8` | **COPY** | `(unique, 0x1000051d, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 16 | `0x60c9fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x60c9fc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x60c9fc` | **MULTIEQUAL** | `(unique, 0x10000145, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x60c9fc` | **MULTIEQUAL** | `(unique, 0x1000014d, 8)` | `(unique, 0x1000051d, 8), (unique, 0x10000525, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x60c9fc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000239, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x60c9fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x60ca00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x60ca00` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x60ca04` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000531, 1)` | Signed integer less-than (<) |
| 25 | `0x60ca04` | **CBRANCH** | `` | `(ram, 0x60cab8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x60ca04` | **CAST** | `(unique, 0x10000531, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 27 | `0x60ca08` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 28 | `0x60ca08` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x60ca0c` | **PTRADD** | `(unique, 0x10000245, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x60ca0c` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x60ca0c` | **PTRADD** | `(unique, 0x10000532, 8)` | `(unique, 0x1000024d, 8), (unique, 0x1000014d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x60ca0c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000532, 8)` | Type cast without changing bit representation |
| 33 | `0x60ca10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x60ca10` | **CBRANCH** | `` | `(ram, 0x60cab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x60ca14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x60ca14` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x60ca14` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x60ca14` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x60ca14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000335, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x60ca18` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x60ca18` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x60ca18` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x60ca18` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x10000345, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x60ca18` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000053a, 8)` | Type cast without changing bit representation |
| 45 | `0x60ca1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x60ca20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x60ca24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x60ca24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000050d, 8), (unique, 0x10000515, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x60ca24` | **COPY** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000542, 8)` | Direct copy/assignment of a value |
| 50 | `0x60ca24` | **COPY** | `(unique, 0x10000515, 8)` | `(unique, 0x1000054a, 8)` | Direct copy/assignment of a value |
| 51 | `0x60ca24` | **CAST** | `(unique, 0x10000542, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x60ca24` | **CAST** | `(unique, 0x1000054a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x60ca28` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x60ca28` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x60ca28` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x60ca28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x60ca2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000005c, 4), (const, 0xc2c80000, 4)` | Floating-point less-than |
| 58 | `0x60ca30` | **CBRANCH** | `` | `(ram, 0x60cab8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x60ca38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x60ca38` | **INT_ADD** | `(unique, 0x10000285, 8)` | `(unique, 0x1000014d, 8), (const, 0x548, 8)` | Integer addition |
| 61 | `0x60ca38` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x60ca38` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x60ca38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000295, 8), (unique, 0x10000285, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x60ca3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 65 | `0x60ca40` | **CBRANCH** | `` | `(ram, 0x60ca54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x60ca48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x24100, 8)` | Direct function call |
| 67 | `0x60ca48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x60ca4c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 69 | `0x60ca4c` | **CBRANCH** | `` | `(ram, 0x60cab0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x60ca50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x60ca50` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x60ca50` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x60ca50` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x60ca50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000355, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x60ca54` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x60ca54` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x60ca54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x60ca58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x60ca5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x60ca5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004fd, 8), (unique, 0x10000505, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x60ca5c` | **COPY** | `(unique, 0x100004fd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x60ca5c` | **COPY** | `(unique, 0x10000505, 8)` | `(unique, 0x10000552, 8)` | Direct copy/assignment of a value |
| 83 | `0x60ca5c` | **CAST** | `(unique, 0x10000552, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x60ca64` | **LOAD** | `(unique, 0x1000015d, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 85 | `0x60ca88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed20, 8), (unique, 0x10000174, 8), (unique, 0x1000055a, 12)...` | Direct function call |
| 86 | `0x60ca88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x60ca88` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x60ca88` | **CAST** | `(unique, 0x1000055a, 12)` | `(unique, 0x1000015d, 12)` | Type cast without changing bit representation |
| 89 | `0x60ca8c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000566, 4)` | Bitwise NOT (one's complement) |
| 90 | `0x60ca8c` | **CAST** | `(unique, 0x10000566, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 91 | `0x60ca90` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 92 | `0x60ca94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x60ca94` | **CBRANCH** | `` | `(ram, 0x60cad0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x60ca98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x60ca98` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x60ca98` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x60ca98` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x60ca98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000365, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x60caa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2be0000, 4)` | Store value to memory address |
| 100 | `0x60caa0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x60caa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x60caa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000435, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x60caa4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x60caa4` | **INT_ADD** | `(unique, 0x100002d5, 8)` | `(unique, 0x1000014d, 8), (const, 0x68, 8)` | Integer addition |
| 105 | `0x60caa4` | **PTRADD** | `(unique, 0x100002dd, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x60caa4` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x60caa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002e5, 8), (unique, 0x100002d5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x60caa4` | **PTRADD** | `(unique, 0x10000435, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x60caa4` | **PTRADD** | `(unique, 0x1000043d, 8)` | `(unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x60caa4` | **PTRADD** | `(unique, 0x10000445, 8)` | `(unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x60caa4` | **PTRADD** | `(unique, 0x1000044d, 8)` | `(unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x60caa4` | **PTRADD** | `(unique, 0x10000455, 8)` | `(unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x60caa4` | **PTRADD** | `(unique, 0x1000045d, 8)` | `(unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x60caa4` | **PTRADD** | `(unique, 0x10000465, 8)` | `(unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x60caa4` | **PTRADD** | `(unique, 0x1000046d, 8)` | `(unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x60caa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x60caa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000445, 8), (const, 0x0, 1)` | Store value to memory address |
| 118 | `0x60caa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8), (const, 0x0, 1)` | Store value to memory address |
| 119 | `0x60caa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000455, 8), (const, 0x0, 1)` | Store value to memory address |
| 120 | `0x60caa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045d, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x60caa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000465, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x60caa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046d, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x60caa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000475, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x60caa8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x60caa8` | **INT_ADD** | `(unique, 0x100002f5, 8)` | `(unique, 0x1000014d, 8), (const, 0x70, 8)` | Integer addition |
| 126 | `0x60caa8` | **PTRADD** | `(unique, 0x100002fd, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x60caa8` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x60caa8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000305, 8), (unique, 0x100002f5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x60caa8` | **PTRADD** | `(unique, 0x10000475, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x60caa8` | **PTRADD** | `(unique, 0x1000047d, 8)` | `(unique, 0xc000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x60caa8` | **PTRADD** | `(unique, 0x10000485, 8)` | `(unique, 0xc000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x60caa8` | **PTRADD** | `(unique, 0x1000048d, 8)` | `(unique, 0xc000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x60caa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047d, 8), (const, 0x0, 1)` | Store value to memory address |
| 134 | `0x60caa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000485, 8), (const, 0x0, 1)` | Store value to memory address |
| 135 | `0x60caa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048d, 8), (const, 0x0, 1)` | Store value to memory address |
| 136 | `0x60caac` | **BRANCH** | `` | `(ram, 0x60cab8, 1)` | Unconditional jump to target address |
| 137 | `0x60cab4` | **CALL** | `` | `(ram, 0x321190, 8), (unique, 0x24100, 8)` | Direct function call |
| 138 | `0x60cab4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x60cab8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 140 | `0x60cab8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x60cac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 142 | `0x60cac8` | **CBRANCH** | `` | `(ram, 0x60c9fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x60cac8` | **COPY** | `(unique, 0x10000525, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 144 | `0x60cad0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 145 | `0x60cad0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x60cad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x60cad4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x60cad4` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000017c, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x60cad4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000224, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x60cad8` | **PTRADD** | `(unique, 0x1000031d, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x60cad8` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x60cad8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000325, 8), (unique, 0x1000014d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x60cadc` | **INT_RIGHT** | `(unique, 0x10000115, 4)` | `(unique, 0x1000056a, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 154 | `0x60cadc` | **INT_ZEXT** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000115, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x60cadc` | **INT_ZEXT** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000115, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x60cadc` | **INT_ZEXT** | `(unique, 0x100003b5, 8)` | `(unique, 0x10000115, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x60cadc` | **CAST** | `(unique, 0x1000056a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 158 | `0x60cae4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056e, 8)` | Load value from memory address |
| 159 | `0x60cae4` | **CAST** | `(unique, 0x1000056e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 160 | `0x60caf0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 161 | `0x60caf0` | **PTRADD** | `(unique, 0x100003bd, 8)` | `(register, 0x4040, 8), (unique, 0x100003a5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x60caf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x60caf4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 164 | `0x60caf4` | **PTRADD** | `(unique, 0x100003cd, 8)` | `(register, 0x4040, 8), (unique, 0x100003ad, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x60caf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003cd, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x60caf8` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 167 | `0x60caf8` | **PTRADD** | `(unique, 0x100003dd, 8)` | `(register, 0x4040, 8), (unique, 0x100003b5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x60caf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003dd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x60cafc` | **INT_ADD** | `(unique, 0x10000576, 8)` | `(register, 0x4050, 8), (const, 0x78, 8)` | Integer addition |
| 170 | `0x60cafc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x60cafc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000576, 8)` | Type cast without changing bit representation |
| 172 | `0x60cb0c` | **INT2FLOAT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000044, 4)` | P-code operation |
| 173 | `0x60cb0c` | **INT_SEXT** | `(unique, 0x10000044, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 174 | `0x60cb10` | **INT2FLOAT** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000007a, 4)` | P-code operation |
| 175 | `0x60cb10` | **INT_SEXT** | `(unique, 0x1000007a, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 176 | `0x60cb14` | **INT2FLOAT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000ac, 4)` | P-code operation |
| 177 | `0x60cb14` | **INT_SEXT** | `(unique, 0x100000ac, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 178 | `0x60cb18` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 179 | `0x60cb18` | **SUBPIECE** | `(register, 0x5000, 2)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x60cb1c` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 181 | `0x60cb1c` | **SUBPIECE** | `(register, 0x5020, 2)` | `(unique, 0x100000a2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x60cb20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000d0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 183 | `0x60cb20` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 184 | `0x60cb20` | **SUBPIECE** | `(register, 0x5040, 2)` | `(unique, 0x100000d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x60cb2c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40d8, 4)` | Two's complement negation (unary minus) |
| 186 | `0x60cb30` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 2), (register, 0x5020, 2), ...` | Indirect (virtual/computed) function call |
| 187 | `0x60cb30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x60cb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000495, 8), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x60cb34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x60cb34` | **PTRADD** | `(unique, 0x10000495, 8)` | `(unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x60cb34` | **PTRADD** | `(unique, 0x1000049d, 8)` | `(unique, 0x24100, 8), (const, 0x69, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x60cb34` | **PTRADD** | `(unique, 0x100004a5, 8)` | `(unique, 0x24100, 8), (const, 0x6a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x60cb34` | **PTRADD** | `(unique, 0x100004ad, 8)` | `(unique, 0x24100, 8), (const, 0x6b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x60cb34` | **PTRADD** | `(unique, 0x100004b5, 8)` | `(unique, 0x24100, 8), (const, 0x6c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x60cb34` | **PTRADD** | `(unique, 0x100004bd, 8)` | `(unique, 0x24100, 8), (const, 0x6d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x60cb34` | **PTRADD** | `(unique, 0x100004c5, 8)` | `(unique, 0x24100, 8), (const, 0x6e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x60cb34` | **PTRADD** | `(unique, 0x100004cd, 8)` | `(unique, 0x24100, 8), (const, 0x6f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x60cb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049d, 8), (const, 0x0, 1)` | Store value to memory address |
| 199 | `0x60cb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a5, 8), (const, 0x0, 1)` | Store value to memory address |
| 200 | `0x60cb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ad, 8), (const, 0x0, 1)` | Store value to memory address |
| 201 | `0x60cb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8), (const, 0x0, 1)` | Store value to memory address |
| 202 | `0x60cb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bd, 8), (const, 0x0, 1)` | Store value to memory address |
| 203 | `0x60cb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c5, 8), (const, 0x0, 1)` | Store value to memory address |
| 204 | `0x60cb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cd, 8), (const, 0x0, 1)` | Store value to memory address |
| 205 | `0x60cb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d5, 8), (const, 0x0, 1)` | Store value to memory address |
| 206 | `0x60cb38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x60cb38` | **PTRADD** | `(unique, 0x100004d5, 8)` | `(unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x60cb38` | **PTRADD** | `(unique, 0x100004dd, 8)` | `(unique, 0x24100, 8), (const, 0x71, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x60cb38` | **PTRADD** | `(unique, 0x100004e5, 8)` | `(unique, 0x24100, 8), (const, 0x72, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x60cb38` | **PTRADD** | `(unique, 0x100004ed, 8)` | `(unique, 0x24100, 8), (const, 0x73, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x60cb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004dd, 8), (const, 0x0, 1)` | Store value to memory address |
| 212 | `0x60cb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e5, 8), (const, 0x0, 1)` | Store value to memory address |
| 213 | `0x60cb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ed, 8), (const, 0x0, 1)` | Store value to memory address |
| 214 | `0x60cb40` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000239, 8)` | Direct copy/assignment of a value |
| 215 | `0x60cb60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 216 | `0x60cb60` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 217 | `0x60cb60` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 218 | `0x60cb60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_2COMP | Two's complement negation (unary minus) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 289 | 1382 | 1093 |
| iVar14 | (unique, 0x79a00, 4) | ? | — | 97 | 1382 | 1285 |
| iVar14 | (unique, 0x10000241, 4) | ? | — | 59 | 1622 | 1563 |
| iVar14 | (unique, 0x1000052d, 4) | ? | — | 1622 | 1739 | 117 |
| iVar14 | (register, 0x40d8, 4) | ? | — | 289 | 1622 | 1333 |
| pauVar13 | (register, 0x40b0, 8) | ? | — | 114 | 1650 | 1536 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 379 | 1674 | 1295 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 218 | 1609 | 1391 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 125 | 1605 | 1480 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 205 | 869 | 664 |
| lVar10 | (unique, 0x10000145, 8) | ? | — | 99 | 1419 | 1320 |
| lVar10 | (register, 0x4040, 8) | ? | — | 90 | 1419 | 1329 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 99 | 1419 | 1320 |
| CVar9 | (register, 0x4000, 4) | ? | — | 261 | 1748 | 1487 |
| bVar8 | (register, 0x4000, 1) | ? | — | 198 | 201 | 3 |
| pCVar7 | (unique, 0x100004f5, 8) | ? | — | 1599 | 1732 | 133 |
| lVar6 | (unique, 0x1000014d, 8) | ? | — | 96 | 1652 | 1556 |
| lVar6 | (unique, 0x1000051d, 8) | ? | — | 1420 | 1737 | 317 |
| lVar6 | (unique, 0x10000525, 8) | ? | — | 1420 | 1738 | 318 |
| uVar5 | (unique, 0x10000115, 4) | ? | — | 1403 | 1669 | 266 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 57 | 1739 | 1682 |
| iVar4 | (unique, 0x56900, 4) | ? | — | 470 | 1619 | 1149 |
| iVar4 | (unique, 0x10000234, 4) | ? | — | 90 | 1619 | 1529 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 1733 | 1743 | 10 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 644 | 1424 | 780 |
| pRVar3 | (unique, 0x100004fd, 8) | ? | — | 644 | 1733 | 1089 |
| pRVar3 | (unique, 0x10000505, 8) | ? | — | 644 | 1734 | 1090 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 648 | 1680 | 1032 |
| pCVar2 | (unique, 0x1000050d, 8) | ? | — | 648 | 1735 | 1087 |
| pCVar2 | (unique, 0x10000515, 8) | ? | — | 648 | 1736 | 1088 |
| this | (unique, 0x24100, 8) | ? | — | 122 | 1741 | 1619 |
| puVar1 | (unique, 0xc000, 8) | ? | — | 1648 | 1706 | 58 |
| puVar1 | (unique, 0xc200, 8) | ? | — | 1644 | 1695 | 51 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 474 | 1749 | 1275 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar14 | (unique, 0x10000241, 4) | 0x60c9b8 | INT_EQUAL@0x60c9b8 |
| iVar14 | (register, 0x40d8, 4) | 0x60c9fc | MULTIEQUAL@0x60c9b8, INT_2COMP@0x60cb2c, INT_ADD@0x60cab8 |
| pCVar11 | (register, 0x4040, 8) | 0x60ca54 | PTRSUB@0x60ca54, INT_NOTEQUAL@0x60ca58 |
| lVar10 | (unique, 0x10000145, 8) | 0x60c9fc | INT_ADD@0x60c9f8 |
| lVar6 | (unique, 0x1000014d, 8) | 0x60c9fc | INT_ADD@0x60c9f0, PTRADD@0x60ca0c, INT_ADD@0x60ca38, PTRADD@0x60cad8, INT_ADD@0x60caa4,... |
| iVar4 | (unique, 0x10000234, 4) | 0x60c9b8 | INT_SEXT@0x60c9e4, INT_SEXT@0x60c9f0, INT_SUB@0x60c9f4 |
| pRVar3 | (unique, 0x3b500, 8) | 0x60ca5c | LOAD@0x60ca64 |
| pCVar2 | (unique, 0x3b500, 8) | 0x60ca24 | PTRSUB@0x60ca28 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 124

## Decompiler AST

Nodes: 459 | Edges: 458

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60c984 | — |
| block_1 | BlockNode | B1 | 0x60c9b8 | — |
| block_2 | BlockNode | B2 | 0x60cb40 | — |
| block_3 | BlockNode | B3 | 0x60c9e4 | — |
| block_4 | BlockNode | B4 | 0x60c9fc | — |
| block_5 | BlockNode | B5 | 0x60ca08 | — |
| block_6 | BlockNode | B6 | 0x60ca14 | — |
| block_7 | BlockNode | B7 | 0x60ca24 | — |
| block_8 | BlockNode | B8 | 0x60ca24 | — |
| block_9 | BlockNode | B9 | 0x60ca34 | — |
| block_10 | BlockNode | B10 | 0x60ca44 | — |
| block_11 | BlockNode | B11 | 0x60cab0 | — |
| block_12 | BlockNode | B12 | 0x60ca50 | — |
| block_13 | BlockNode | B13 | 0x60ca54 | — |
| block_14 | BlockNode | B14 | 0x60ca5c | — |
| block_15 | BlockNode | B15 | 0x60ca5c | — |
| block_16 | BlockNode | B16 | 0x60cad0 | — |
| block_17 | BlockNode | B17 | 0x60ca98 | — |
| block_18 | BlockNode | B18 | 0x60cab8 | — |
| block_19 | BlockNode | B19 | 0x60cb40 | — |
| stmt_0 | StmtNode | assignment | 0x60c984 | 0 |
| expr_1 | ExprNode | (unique, 0x100004f5, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60c9b4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60c9b4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60c9b8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000238, 1) (unique, 0x10000241, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x60c9b8 | 4 |
| expr_9 | ExprNode | None (ram, 0x60cb40, 1), (unique, 0x10000238, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x60c9b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000234, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60c9b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000239, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60c9b8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000241, 4) (unique, 0x1000052d, 4), (register, 0x40d8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60c9b8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000052d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60c9e4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x10000234, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60c9f0 | 10 |
| expr_21 | ExprNode | (unique, 0x6db00, 8) (unique, 0x10000234, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x60c9f0 | 11 |
| expr_23 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x9c8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60c9f0 | 12 |
| expr_25 | ExprNode | (register, 0x40e0, 8) (unique, 0x1000014d, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60c9f4 | 13 |
| expr_27 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (unique, 0x10000234, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x60c9f8 | 14 |
| expr_29 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000145, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60c9f8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x6df00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x60c9fc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x60c9fc | 17 |
| expr_35 | ExprNode | (register, 0x40d8, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x60c9fc | 18 |
| expr_37 | ExprNode | (unique, 0x10000145, 8) (register, 0x4040, 8), (register, 0x40d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60c9fc | 19 |
| expr_39 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x1000051d, 8), (unique, 0x10000525, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60c9fc | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x10000239, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60c9fc | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004f5, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x60ca00 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1... | — | — |
| stmt_46 | StmtNode | load | 0x60ca00 | 23 |
| expr_47 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60ca04 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000531, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x60ca04 | 25 |
| expr_51 | ExprNode | None (ram, 0x60cab8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x60ca04 | 26 |
| expr_53 | ExprNode | (unique, 0x10000531, 1) (unique, 0x4b700, 1) | — | — |
| stmt_54 | StmtNode | load | 0x60ca08 | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60ca08 | 28 |
| expr_57 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100004f5, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x60ca0c | 29 |
| expr_59 | ExprNode | (unique, 0x10000245, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_60 | StmtNode | assignment | 0x60ca0c | 30 |
| expr_61 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60ca0c | 31 |
| expr_63 | ExprNode | (unique, 0x10000532, 8) (unique, 0x1000024d, 8), (unique, 0x1000014d, 8), (co... | — | — |
| stmt_64 | StmtNode | assignment | 0x60ca0c | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000532, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60ca10 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x60ca10 | 34 |
| expr_69 | ExprNode | None (ram, 0x60cab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x60ca14 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x60ca14 | 36 |
| expr_73 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60ca14 | 37 |
| expr_75 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x60ca14 | 38 |
| expr_77 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x60ca14 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000335, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x60ca18 | 40 |
| expr_81 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x60ca18 | 41 |
| expr_83 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x60ca18 | 42 |
| expr_85 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60ca18 | 43 |
| expr_87 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x10000345, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60ca18 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000053a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x60ca1c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60ca20 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x60ca24 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x60ca24 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000050d, 8), (unique, 0x10000515, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x60ca24 | 49 |
| expr_99 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x10000542, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60ca24 | 50 |
| expr_101 | ExprNode | (unique, 0x10000515, 8) (unique, 0x1000054a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x60ca24 | 51 |
| expr_103 | ExprNode | (unique, 0x10000542, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x60ca24 | 52 |
| expr_105 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | load | 0x60ca28 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005c, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60ca28 | 54 |
| expr_109 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x60ca28 | 55 |
| expr_111 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60ca28 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041d, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x60ca2c | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (unique, 0x1000005c, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x60ca30 | 58 |
| expr_117 | ExprNode | None (ram, 0x60cab8, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | load | 0x60ca38 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60ca38 | 60 |
| expr_121 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000014d, 8), (const, 0x548, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x60ca38 | 61 |
| expr_123 | ExprNode | (unique, 0x1000028d, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_124 | StmtNode | assignment | 0x60ca38 | 62 |
| expr_125 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x60ca38 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000295, 8), (unique, 0x10000285, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x60ca3c | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x60ca40 | 65 |
| expr_131 | ExprNode | None (ram, 0x60ca54, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | call | 0x60ca48 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x24100, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x60ca48 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x60ca4c | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x60ca4c | 69 |
| expr_139 | ExprNode | None (ram, 0x60cab0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | load | 0x60ca50 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x60ca50 | 71 |
| expr_143 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x60ca50 | 72 |
| expr_145 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x60ca50 | 73 |
| expr_147 | ExprNode | (unique, 0x10000355, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x60ca50 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000355, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x60ca54 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x60ca54 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x60ca54 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x60ca58 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x60ca5c | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x60ca5c | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004fd, 8), (unique, 0x10000505, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x60ca5c | 81 |
| expr_163 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x60ca5c | 82 |
| expr_165 | ExprNode | (unique, 0x10000505, 8) (unique, 0x10000552, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x60ca5c | 83 |
| expr_167 | ExprNode | (unique, 0x10000552, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | load | 0x60ca64 | 84 |
| expr_169 | ExprNode | (unique, 0x1000015d, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_170 | StmtNode | call | 0x60ca88 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (ram, 0x31ed20, 8), (unique, 0x10000174, 8), (unique, 0... | — | — |
| stmt_172 | StmtNode | assignment | 0x60ca88 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x105, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x60ca88 | 87 |
| expr_175 | ExprNode | (unique, 0x10000174, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x60ca88 | 88 |
| expr_177 | ExprNode | (unique, 0x1000055a, 12) (unique, 0x1000015d, 12) | — | — |
| stmt_178 | StmtNode | assignment | 0x60ca8c | 89 |
| expr_179 | ExprNode | (unique, 0x56300, 4) (unique, 0x10000566, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x60ca8c | 90 |
| expr_181 | ExprNode | (unique, 0x10000566, 4) (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x60ca90 | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x60ca94 | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x60ca94 | 93 |
| expr_187 | ExprNode | None (ram, 0x60cad0, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | load | 0x60ca98 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x60ca98 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x60ca98 | 96 |
| expr_193 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x60ca98 | 97 |
| expr_195 | ExprNode | (unique, 0x10000365, 8) (unique, 0x100002b5, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x60ca98 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000365, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | store | 0x60caa0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2be0000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x60caa0 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x116, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x60caa0 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_204 | StmtNode | store | 0x60caa4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000435, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x60caa4 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x119, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x60caa4 | 104 |
| expr_209 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x1000014d, 8), (const, 0x68, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x60caa4 | 105 |
| expr_211 | ExprNode | (unique, 0x100002dd, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_212 | StmtNode | assignment | 0x60caa4 | 106 |
| expr_213 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x60caa4 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e5, 8), (unique, 0x100002d5, 8), (const,... | — | — |
| stmt_216 | StmtNode | assignment | 0x60caa4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000435, 8) (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x60caa4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000043d, 8) (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x60caa4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000445, 8) (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x60caa4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000044d, 8) (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x60caa4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000455, 8) (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x60caa4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000045d, 8) (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x60caa4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000465, 8) (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x60caa4 | 115 |
| expr_231 | ExprNode | (unique, 0x1000046d, 8) (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | store | 0x60caa4 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043d, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | store | 0x60caa4 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000445, 8), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | store | 0x60caa4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044d, 8), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | store | 0x60caa4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000455, 8), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | store | 0x60caa4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045d, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | store | 0x60caa4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000465, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | store | 0x60caa4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046d, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x60caa8 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000475, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x60caa8 | 124 |
| expr_249 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x11c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x60caa8 | 125 |
| expr_251 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x1000014d, 8), (const, 0x70, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x60caa8 | 126 |
| expr_253 | ExprNode | (unique, 0x100002fd, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_254 | StmtNode | assignment | 0x60caa8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x60caa8 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000305, 8), (unique, 0x100002f5, 8), (const,... | — | — |
| stmt_258 | StmtNode | assignment | 0x60caa8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000475, 8) (unique, 0xc000, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x60caa8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000047d, 8) (unique, 0xc000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x60caa8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000485, 8) (unique, 0xc000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x60caa8 | 132 |
| expr_265 | ExprNode | (unique, 0x1000048d, 8) (unique, 0xc000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | store | 0x60caa8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047d, 8), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | store | 0x60caa8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000485, 8), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | store | 0x60caa8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048d, 8), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x60caac | 136 |
| expr_273 | ExprNode | None (ram, 0x60cab8, 1) | — | — |
| stmt_274 | StmtNode | call | 0x60cab4 | 137 |
| expr_275 | ExprNode | None (ram, 0x321190, 8), (unique, 0x24100, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x60cab4 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1e5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x60cab8 | 139 |
| expr_279 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x60cab8 | 140 |
| expr_281 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_282 | StmtNode | assignment | 0x60cac0 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x60cac8 | 142 |
| expr_285 | ExprNode | None (ram, 0x60c9fc, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x60cac8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000525, 8) (register, 0x40e0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x60cad0 | 144 |
| expr_289 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x60cad0 | 145 |
| expr_291 | ExprNode | (unique, 0xa700, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | load | 0x60cad4 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x60cad4 | 147 |
| expr_295 | ExprNode | (unique, 0x1000017c, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x60cad4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000017c, 8), (const, 0x1008, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x60cad4 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000224, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_300 | StmtNode | assignment | 0x60cad8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000031d, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_302 | StmtNode | assignment | 0x60cad8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x60cad8 | 152 |
| expr_305 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000325, 8), (unique, 0x1000014d, 8), (const... | — | — |
| stmt_306 | StmtNode | assignment | 0x60cadc | 153 |
| expr_307 | ExprNode | (unique, 0x10000115, 4) (unique, 0x1000056a, 4), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x60cadc | 154 |
| expr_309 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000115, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x60cadc | 155 |
| expr_311 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x10000115, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x60cadc | 156 |
| expr_313 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x10000115, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x60cadc | 157 |
| expr_315 | ExprNode | (unique, 0x1000056a, 4) (register, 0x4000, 4) | — | — |
| stmt_316 | StmtNode | load | 0x60cae4 | 158 |
| expr_317 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000056e, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x60cae4 | 159 |
| expr_319 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x24100, 8) | — | — |
| stmt_320 | StmtNode | load | 0x60caf0 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x60caf0 | 161 |
| expr_323 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4040, 8), (unique, 0x100003a5, 8), (cons... | — | — |
| stmt_324 | StmtNode | assignment | 0x60caf0 | 162 |
| expr_325 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003bd, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | load | 0x60caf4 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x60caf4 | 164 |
| expr_329 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4040, 8), (unique, 0x100003ad, 8), (cons... | — | — |
| stmt_330 | StmtNode | assignment | 0x60caf4 | 165 |
| expr_331 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003cd, 8), (const, 0x12, 8) | — | — |
| stmt_332 | StmtNode | load | 0x60caf8 | 166 |
| expr_333 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x60caf8 | 167 |
| expr_335 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4040, 8), (unique, 0x100003b5, 8), (cons... | — | — |
| stmt_336 | StmtNode | assignment | 0x60caf8 | 168 |
| expr_337 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003dd, 8), (const, 0x14, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x60cafc | 169 |
| expr_339 | ExprNode | (unique, 0x10000576, 8) (register, 0x4050, 8), (const, 0x78, 8) | — | — |
| stmt_340 | StmtNode | load | 0x60cafc | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x60cafc | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000576, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x60cb0c | 172 |
| expr_345 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x10000044, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x60cb0c | 173 |
| expr_347 | ExprNode | (unique, 0x10000044, 4) (register, 0x5000, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x60cb10 | 174 |
| expr_349 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x1000007a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x60cb10 | 175 |
| expr_351 | ExprNode | (unique, 0x1000007a, 4) (register, 0x5020, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x60cb14 | 176 |
| expr_353 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x100000ac, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x60cb14 | 177 |
| expr_355 | ExprNode | (unique, 0x100000ac, 4) (register, 0x5040, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x60cb18 | 178 |
| expr_357 | ExprNode | (unique, 0x10000070, 4) (unique, 0x1000006c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x60cb18 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 2) (unique, 0x10000070, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x60cb1c | 180 |
| expr_361 | ExprNode | (unique, 0x100000a2, 4) (unique, 0x1000009e, 4), (const, 0x3e000000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x60cb1c | 181 |
| expr_363 | ExprNode | (register, 0x5020, 2) (unique, 0x100000a2, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x60cb20 | 182 |
| expr_365 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000d0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x60cb20 | 183 |
| expr_367 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x176400, 4), (const, 0x40000000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x60cb20 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 2) (unique, 0x100000d4, 4), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x60cb2c | 185 |
| expr_371 | ExprNode | (unique, 0x56900, 4) (register, 0x40d8, 4) | — | — |
| stmt_372 | StmtNode | call | 0x60cb30 | 186 |
| expr_373 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 2), (register, 0x5020, 2), (re... | — | — |
| stmt_374 | StmtNode | assignment | 0x60cb30 | 187 |
| expr_375 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1da, 4) | — | — |
| stmt_376 | StmtNode | store | 0x60cb34 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000495, 8), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x60cb34 | 189 |
| expr_379 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1dd, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x60cb34 | 190 |
| expr_381 | ExprNode | (unique, 0x10000495, 8) (unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x60cb34 | 191 |
| expr_383 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x24100, 8), (const, 0x69, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x60cb34 | 192 |
| expr_385 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x24100, 8), (const, 0x6a, 8), (const, 0x1, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x60cb34 | 193 |
| expr_387 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x24100, 8), (const, 0x6b, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x60cb34 | 194 |
| expr_389 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x24100, 8), (const, 0x6c, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x60cb34 | 195 |
| expr_391 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x24100, 8), (const, 0x6d, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x60cb34 | 196 |
| expr_393 | ExprNode | (unique, 0x100004c5, 8) (unique, 0x24100, 8), (const, 0x6e, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x60cb34 | 197 |
| expr_395 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x24100, 8), (const, 0x6f, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | store | 0x60cb34 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049d, 8), (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | store | 0x60cb34 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a5, 8), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | store | 0x60cb34 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ad, 8), (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | store | 0x60cb34 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b5, 8), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | store | 0x60cb34 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bd, 8), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | store | 0x60cb34 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c5, 8), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | store | 0x60cb34 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cd, 8), (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | store | 0x60cb38 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d5, 8), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x60cb38 | 206 |
| expr_413 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1e0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x60cb38 | 207 |
| expr_415 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x60cb38 | 208 |
| expr_417 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x24100, 8), (const, 0x71, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x60cb38 | 209 |
| expr_419 | ExprNode | (unique, 0x100004e5, 8) (unique, 0x24100, 8), (const, 0x72, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x60cb38 | 210 |
| expr_421 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x24100, 8), (const, 0x73, 8), (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | store | 0x60cb38 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004dd, 8), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | store | 0x60cb38 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e5, 8), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | store | 0x60cb38 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ed, 8), (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x60cb40 | 214 |
| expr_429 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x10000239, 8) | — | — |
| stmt_430 | StmtNode | return | 0x60cb60 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x60cb60 | 216 |
| expr_433 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x60cb60 | 217 |
| expr_435 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_436 | StmtNode | return | 0x60cb60 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60c984 | (unique, 0x100004f5, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100004f5, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x60c9b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x60c9b4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 3 | 0x60c9b8 | (unique, 0x10000238, 1) = int_equal((unique, 0x10000241, 4), (const, 0x0, 4)) | (unique, 0x10000238, 1) | (unique, 0x10000241, 4), (const, 0x0, 4) | inferred |
| 4 | 0x60c9b8 | if ((unique, 0x10000238, 1)) goto (ram, 0x60cb40, 1) |  | (ram, 0x60cb40, 1), (unique, 0x10000238, 1) | inferred |
| 5 | 0x60c9b8 | (unique, 0x10000234, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (unique, 0x10000234, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 6 | 0x60c9b8 | (unique, 0x10000239, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (unique, 0x10000239, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 7 | 0x60c9b8 | (unique, 0x10000241, 4) = phi((unique, 0x1000052d, 4), (register, 0x40d8, 4)) | (unique, 0x10000241, 4) | (unique, 0x1000052d, 4), (register, 0x40d8, 4) | inferred |
| 8 | 0x60c9b8 | (unique, 0x1000052d, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000052d, 4) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x60c9e4 | (register, 0x4040, 8) = int_sext((unique, 0x10000234, 4)) | (register, 0x4040, 8) | (unique, 0x10000234, 4) | inferred |
| 10 | 0x60c9f0 | (unique, 0x6db00, 8) = int_sext((unique, 0x10000234, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000234, 4) | inferred |
| 11 | 0x60c9f0 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x9c8, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x9c8, 8) | inferred |
| 12 | 0x60c9f0 | (register, 0x40e0, 8) = (unique, 0x1000014d, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40e0, 8) | (unique, 0x1000014d, 8), (const, 0xfffffffffffff638, 8) | exact |
| 13 | 0x60c9f4 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (unique, 0x10000234, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (unique, 0x10000234, 4) | exact |
| 14 | 0x60c9f8 | (register, 0x40d0, 8) = (unique, 0x10000145, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d0, 8) | (unique, 0x10000145, 8), (const, 0xffffffffffffffff, 8) | exact |
| 15 | 0x60c9f8 | (unique, 0x1000051d, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x1000051d, 8) | (unique, 0x6df00, 8) | inferred |
| 16 | 0x60c9fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x60c9fc | (register, 0x40d8, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 18 | 0x60c9fc | (unique, 0x10000145, 8) = phi((register, 0x4040, 8), (register, 0x40d0, 8)) | (unique, 0x10000145, 8) | (register, 0x4040, 8), (register, 0x40d0, 8) | inferred |
| 19 | 0x60c9fc | (unique, 0x1000014d, 8) = phi((unique, 0x1000051d, 8), (unique, 0x10000525, 8)) | (unique, 0x1000014d, 8) | (unique, 0x1000051d, 8), (unique, 0x10000525, 8) | inferred |
| 20 | 0x60c9fc | (ram, 0xcc3bb8, 8) = phi((unique, 0x10000239, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x10000239, 8), (ram, 0xcc3bb8, 8) | inferred |
| 21 | 0x60c9fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f5, 8), (const, 0x8, 8) | inferred |
| 22 | 0x60ca00 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 23 | 0x60ca00 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x60ca04 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000531, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000531, 1) | inferred |
| 25 | 0x60ca04 | if ((unique, 0x30c00, 1)) goto (ram, 0x60cab8, 1) |  | (ram, 0x60cab8, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x60ca04 | (unique, 0x10000531, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000531, 1) | (unique, 0x4b700, 1) | inferred |
| 27 | 0x60ca08 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 28 | 0x60ca08 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100004f5, 8), (const, 0x0, 8) | inferred |
| 29 | 0x60ca0c | (unique, 0x10000245, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000245, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 30 | 0x60ca0c | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 31 | 0x60ca0c | (unique, 0x10000532, 8) = ptradd((unique, 0x1000024d, 8), (unique, 0x1000014d, 8), (const, 0x1, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000024d, 8), (unique, 0x1000014d, 8), (const, 0x1, 8) | inferred |
| 32 | 0x60ca0c | (unique, 0x24100, 8) = cast((unique, 0x10000532, 8)) | (unique, 0x24100, 8) | (unique, 0x10000532, 8) | inferred |
| 33 | 0x60ca10 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 34 | 0x60ca10 | if ((unique, 0x31600, 1)) goto (ram, 0x60cab8, 1) |  | (ram, 0x60cab8, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x60ca14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x60ca14 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 37 | 0x60ca14 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 38 | 0x60ca14 | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 39 | 0x60ca14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000335, 8), (const, 0x18, 8) | inferred |
| 40 | 0x60ca18 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 41 | 0x60ca18 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 42 | 0x60ca18 | (unique, 0x10000345, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 43 | 0x60ca18 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x8, 8)) | (unique, 0x1000053a, 8) | (unique, 0x10000345, 8), (const, 0x8, 8) | inferred |
| 44 | 0x60ca18 | (unique, 0x23700, 8) = cast((unique, 0x1000053a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000053a, 8) | inferred |
| 45 | 0x60ca1c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 46 | 0x60ca20 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x60ca24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x60ca24 | (unique, 0x3b500, 8) = phi((unique, 0x1000050d, 8), (unique, 0x10000515, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000050d, 8), (unique, 0x10000515, 8) | inferred |
| 49 | 0x60ca24 | (unique, 0x1000050d, 8) = copy((unique, 0x10000542, 8)) | (unique, 0x1000050d, 8) | (unique, 0x10000542, 8) | inferred |
| 50 | 0x60ca24 | (unique, 0x10000515, 8) = copy((unique, 0x1000054a, 8)) | (unique, 0x10000515, 8) | (unique, 0x1000054a, 8) | inferred |
| 51 | 0x60ca24 | (unique, 0x10000542, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000542, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x60ca24 | (unique, 0x1000054a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000054a, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x60ca28 | (unique, 0x1000005c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000005c, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x60ca28 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x60ca28 | (unique, 0x1000041d, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 56 | 0x60ca28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041d, 8), (const, 0x8, 8) | inferred |
| 57 | 0x60ca2c | (register, 0x100, 1) = float_less((unique, 0x1000005c, 4), (const, 0xc2c80000, 4)) | (register, 0x100, 1) | (unique, 0x1000005c, 4), (const, 0xc2c80000, 4) | inferred |
| 58 | 0x60ca30 | if ((register, 0x100, 1)) goto (ram, 0x60cab8, 1) |  | (ram, 0x60cab8, 1), (register, 0x100, 1) | inferred |
| 59 | 0x60ca38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x60ca38 | (unique, 0x10000285, 8) = (unique, 0x1000014d, 8) + (const, 0x548, 8) | (unique, 0x10000285, 8) | (unique, 0x1000014d, 8), (const, 0x548, 8) | exact |
| 61 | 0x60ca38 | (unique, 0x1000028d, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000028d, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 62 | 0x60ca38 | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 63 | 0x60ca38 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000295, 8), (unique, 0x10000285, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000295, 8), (unique, 0x10000285, 8), (const, 0x1, 8) | inferred |
| 64 | 0x60ca3c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 65 | 0x60ca40 | if ((register, 0x108, 1)) goto (ram, 0x60ca54, 1) |  | (ram, 0x60ca54, 1), (register, 0x108, 1) | inferred |
| 66 | 0x60ca48 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x24100, 8) | inferred |
| 67 | 0x60ca48 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc6, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc6, 4) | inferred |
| 68 | 0x60ca4c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 69 | 0x60ca4c | if ((unique, 0x30c00, 1)) goto (ram, 0x60cab0, 1) |  | (ram, 0x60cab0, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x60ca50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x60ca50 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 72 | 0x60ca50 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 73 | 0x60ca50 | (unique, 0x10000355, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 74 | 0x60ca50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000355, 8), (const, 0x18, 8) | inferred |
| 75 | 0x60ca54 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 76 | 0x60ca54 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 77 | 0x60ca54 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 78 | 0x60ca58 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x60ca5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x60ca5c | (unique, 0x3b500, 8) = phi((unique, 0x100004fd, 8), (unique, 0x10000505, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004fd, 8), (unique, 0x10000505, 8) | inferred |
| 81 | 0x60ca5c | (unique, 0x100004fd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004fd, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x60ca5c | (unique, 0x10000505, 8) = copy((unique, 0x10000552, 8)) | (unique, 0x10000505, 8) | (unique, 0x10000552, 8) | inferred |
| 83 | 0x60ca5c | (unique, 0x10000552, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000552, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x60ca64 | (unique, 0x1000015d, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000015d, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 85 | 0x60ca88 | (register, 0x4000, 4) = (ram, 0x31ed20, 8)((unique, 0x10000174, 8), (unique, 0x1000055a, 12), (const, 0x1, 1), (const, 0x497423fe, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31ed20, 8), (unique, 0x10000174, 8), (unique, 0x1000055a, 1... | inferred |
| 86 | 0x60ca88 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x105, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x105, 4) | inferred |
| 87 | 0x60ca88 | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 88 | 0x60ca88 | (unique, 0x1000055a, 12) = cast((unique, 0x1000015d, 12)) | (unique, 0x1000055a, 12) | (unique, 0x1000015d, 12) | inferred |
| 89 | 0x60ca8c | (unique, 0x56300, 4) = int_negate((unique, 0x10000566, 4)) | (unique, 0x56300, 4) | (unique, 0x10000566, 4) | inferred |
| 90 | 0x60ca8c | (unique, 0x10000566, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000566, 4) | (register, 0x4000, 4) | inferred |
| 91 | 0x60ca90 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 92 | 0x60ca94 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 93 | 0x60ca94 | if ((unique, 0x31300, 1)) goto (ram, 0x60cad0, 1) |  | (ram, 0x60cad0, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x60ca98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x60ca98 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 96 | 0x60ca98 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 97 | 0x60ca98 | (unique, 0x10000365, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 98 | 0x60ca98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000365, 8), (const, 0x18, 8) | inferred |
| 99 | 0x60caa0 | *((unique, 0xc000, 8)) = (const, 0xc2be0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2be0000, 4) | exact |
| 100 | 0x60caa0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x116, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x116, 4) | inferred |
| 101 | 0x60caa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 102 | 0x60caa4 | *((unique, 0x10000435, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000435, 8), (const, 0x0, 1) | exact |
| 103 | 0x60caa4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x119, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x119, 4) | inferred |
| 104 | 0x60caa4 | (unique, 0x100002d5, 8) = (unique, 0x1000014d, 8) + (const, 0x68, 8) | (unique, 0x100002d5, 8) | (unique, 0x1000014d, 8), (const, 0x68, 8) | exact |
| 105 | 0x60caa4 | (unique, 0x100002dd, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100002dd, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 106 | 0x60caa4 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 107 | 0x60caa4 | (unique, 0xc200, 8) = ptradd((unique, 0x100002e5, 8), (unique, 0x100002d5, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e5, 8), (unique, 0x100002d5, 8), (const, 0x1, 8) | inferred |
| 108 | 0x60caa4 | (unique, 0x10000435, 8) = ptradd((unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000435, 8) | (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 109 | 0x60caa4 | (unique, 0x1000043d, 8) = ptradd((unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000043d, 8) | (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 110 | 0x60caa4 | (unique, 0x10000445, 8) = ptradd((unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000445, 8) | (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 111 | 0x60caa4 | (unique, 0x1000044d, 8) = ptradd((unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000044d, 8) | (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 112 | 0x60caa4 | (unique, 0x10000455, 8) = ptradd((unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000455, 8) | (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 113 | 0x60caa4 | (unique, 0x1000045d, 8) = ptradd((unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x1000045d, 8) | (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 114 | 0x60caa4 | (unique, 0x10000465, 8) = ptradd((unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000465, 8) | (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 115 | 0x60caa4 | (unique, 0x1000046d, 8) = ptradd((unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x1000046d, 8) | (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 116 | 0x60caa4 | *((unique, 0x1000043d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000043d, 8), (const, 0x0, 1) | exact |
| 117 | 0x60caa4 | *((unique, 0x10000445, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000445, 8), (const, 0x0, 1) | exact |
| 118 | 0x60caa4 | *((unique, 0x1000044d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000044d, 8), (const, 0x0, 1) | exact |
| 119 | 0x60caa4 | *((unique, 0x10000455, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000455, 8), (const, 0x0, 1) | exact |
| 120 | 0x60caa4 | *((unique, 0x1000045d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000045d, 8), (const, 0x0, 1) | exact |
| 121 | 0x60caa4 | *((unique, 0x10000465, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000465, 8), (const, 0x0, 1) | exact |
| 122 | 0x60caa4 | *((unique, 0x1000046d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000046d, 8), (const, 0x0, 1) | exact |
| 123 | 0x60caa8 | *((unique, 0x10000475, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000475, 8), (const, 0x0, 1) | exact |
| 124 | 0x60caa8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x11c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x11c, 4) | inferred |
| 125 | 0x60caa8 | (unique, 0x100002f5, 8) = (unique, 0x1000014d, 8) + (const, 0x70, 8) | (unique, 0x100002f5, 8) | (unique, 0x1000014d, 8), (const, 0x70, 8) | exact |
| 126 | 0x60caa8 | (unique, 0x100002fd, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100002fd, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 127 | 0x60caa8 | (unique, 0x10000305, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 128 | 0x60caa8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000305, 8), (unique, 0x100002f5, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000305, 8), (unique, 0x100002f5, 8), (const, 0x1, 8) | inferred |
| 129 | 0x60caa8 | (unique, 0x10000475, 8) = ptradd((unique, 0xc000, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000475, 8) | (unique, 0xc000, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 130 | 0x60caa8 | (unique, 0x1000047d, 8) = ptradd((unique, 0xc000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000047d, 8) | (unique, 0xc000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 131 | 0x60caa8 | (unique, 0x10000485, 8) = ptradd((unique, 0xc000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000485, 8) | (unique, 0xc000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 132 | 0x60caa8 | (unique, 0x1000048d, 8) = ptradd((unique, 0xc000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000048d, 8) | (unique, 0xc000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 133 | 0x60caa8 | *((unique, 0x1000047d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000047d, 8), (const, 0x0, 1) | exact |
| 134 | 0x60caa8 | *((unique, 0x10000485, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000485, 8), (const, 0x0, 1) | exact |
| 135 | 0x60caa8 | *((unique, 0x1000048d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000048d, 8), (const, 0x0, 1) | exact |
| 136 | 0x60caac | branch((ram, 0x60cab8, 1)) |  | (ram, 0x60cab8, 1) | inferred |
| 137 | 0x60cab4 | (ram, 0x321190, 8)((unique, 0x24100, 8)) |  | (ram, 0x321190, 8), (unique, 0x24100, 8) | inferred |
| 138 | 0x60cab4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1e5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1e5, 4) | inferred |
| 139 | 0x60cab8 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 140 | 0x60cab8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 141 | 0x60cac0 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 142 | 0x60cac8 | if ((register, 0x108, 1)) goto (ram, 0x60c9fc, 1) |  | (ram, 0x60c9fc, 1), (register, 0x108, 1) | inferred |
| 143 | 0x60cac8 | (unique, 0x10000525, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10000525, 8) | (register, 0x40e0, 8) | inferred |
| 144 | 0x60cad0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 145 | 0x60cad0 | (unique, 0xa700, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 146 | 0x60cad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x60cad4 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 148 | 0x60cad4 | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x1008, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000017c, 8), (const, 0x1008, 8) | inferred |
| 149 | 0x60cad4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000224, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000224, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 150 | 0x60cad8 | (unique, 0x1000031d, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000031d, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 151 | 0x60cad8 | (unique, 0x10000325, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 152 | 0x60cad8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000325, 8), (unique, 0x1000014d, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000325, 8), (unique, 0x1000014d, 8), (const, 0x1, 8) | inferred |
| 153 | 0x60cadc | (unique, 0x10000115, 4) = int_right((unique, 0x1000056a, 4), (const, 0x10, 8)) | (unique, 0x10000115, 4) | (unique, 0x1000056a, 4), (const, 0x10, 8) | inferred |
| 154 | 0x60cadc | (unique, 0x100003a5, 8) = int_zext((unique, 0x10000115, 4)) | (unique, 0x100003a5, 8) | (unique, 0x10000115, 4) | inferred |
| 155 | 0x60cadc | (unique, 0x100003ad, 8) = int_zext((unique, 0x10000115, 4)) | (unique, 0x100003ad, 8) | (unique, 0x10000115, 4) | inferred |
| 156 | 0x60cadc | (unique, 0x100003b5, 8) = int_zext((unique, 0x10000115, 4)) | (unique, 0x100003b5, 8) | (unique, 0x10000115, 4) | inferred |
| 157 | 0x60cadc | (unique, 0x1000056a, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000056a, 4) | (register, 0x4000, 4) | inferred |
| 158 | 0x60cae4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000056e, 8) | exact |
| 159 | 0x60cae4 | (unique, 0x1000056e, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000056e, 8) | (unique, 0x24100, 8) | inferred |
| 160 | 0x60caf0 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 161 | 0x60caf0 | (unique, 0x100003bd, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003a5, 8), (const, 0x28, 8)) | (unique, 0x100003bd, 8) | (register, 0x4040, 8), (unique, 0x100003a5, 8), (const, 0x28, 8) | inferred |
| 162 | 0x60caf0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003bd, 8), (const, 0x10, 8) | inferred |
| 163 | 0x60caf4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 164 | 0x60caf4 | (unique, 0x100003cd, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003ad, 8), (const, 0x28, 8)) | (unique, 0x100003cd, 8) | (register, 0x4040, 8), (unique, 0x100003ad, 8), (const, 0x28, 8) | inferred |
| 165 | 0x60caf4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003cd, 8), (const, 0x12, 8) | inferred |
| 166 | 0x60caf8 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 167 | 0x60caf8 | (unique, 0x100003dd, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003b5, 8), (const, 0x28, 8)) | (unique, 0x100003dd, 8) | (register, 0x4040, 8), (unique, 0x100003b5, 8), (const, 0x28, 8) | inferred |
| 168 | 0x60caf8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003dd, 8), (const, 0x14, 8) | inferred |
| 169 | 0x60cafc | (unique, 0x10000576, 8) = (register, 0x4050, 8) + (const, 0x78, 8) | (unique, 0x10000576, 8) | (register, 0x4050, 8), (const, 0x78, 8) | exact |
| 170 | 0x60cafc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x60cafc | (unique, 0xc200, 8) = cast((unique, 0x10000576, 8)) | (unique, 0xc200, 8) | (unique, 0x10000576, 8) | inferred |
| 172 | 0x60cb0c | (unique, 0x1000006c, 4) = int2float((unique, 0x10000044, 4)) | (unique, 0x1000006c, 4) | (unique, 0x10000044, 4) | inferred |
| 173 | 0x60cb0c | (unique, 0x10000044, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000044, 4) | (register, 0x5000, 2) | inferred |
| 174 | 0x60cb10 | (unique, 0x1000009e, 4) = int2float((unique, 0x1000007a, 4)) | (unique, 0x1000009e, 4) | (unique, 0x1000007a, 4) | inferred |
| 175 | 0x60cb10 | (unique, 0x1000007a, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000007a, 4) | (register, 0x5020, 2) | inferred |
| 176 | 0x60cb14 | (unique, 0x100000d0, 4) = int2float((unique, 0x100000ac, 4)) | (unique, 0x100000d0, 4) | (unique, 0x100000ac, 4) | inferred |
| 177 | 0x60cb14 | (unique, 0x100000ac, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000ac, 4) | (register, 0x5040, 2) | inferred |
| 178 | 0x60cb18 | (unique, 0x10000070, 4) = float_mult((unique, 0x1000006c, 4), (const, 0x3e000000, 4)) | (unique, 0x10000070, 4) | (unique, 0x1000006c, 4), (const, 0x3e000000, 4) | inferred |
| 179 | 0x60cb18 | (register, 0x5000, 2) = subpiece((unique, 0x10000070, 4), (const, 0x0, 4)) | (register, 0x5000, 2) | (unique, 0x10000070, 4), (const, 0x0, 4) | inferred |
| 180 | 0x60cb1c | (unique, 0x100000a2, 4) = float_mult((unique, 0x1000009e, 4), (const, 0x3e000000, 4)) | (unique, 0x100000a2, 4) | (unique, 0x1000009e, 4), (const, 0x3e000000, 4) | inferred |
| 181 | 0x60cb1c | (register, 0x5020, 2) = subpiece((unique, 0x100000a2, 4), (const, 0x0, 4)) | (register, 0x5020, 2) | (unique, 0x100000a2, 4), (const, 0x0, 4) | inferred |
| 182 | 0x60cb20 | (unique, 0x176400, 4) = float_mult((unique, 0x100000d0, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100000d0, 4), (const, 0x3e000000, 4) | inferred |
| 183 | 0x60cb20 | (unique, 0x100000d4, 4) = float_add((unique, 0x176400, 4), (const, 0x40000000, 4)) | (unique, 0x100000d4, 4) | (unique, 0x176400, 4), (const, 0x40000000, 4) | inferred |
| 184 | 0x60cb20 | (register, 0x5040, 2) = subpiece((unique, 0x100000d4, 4), (const, 0x0, 4)) | (register, 0x5040, 2) | (unique, 0x100000d4, 4), (const, 0x0, 4) | inferred |
| 185 | 0x60cb2c | (unique, 0x56900, 4) = int_2comp((register, 0x40d8, 4)) | (unique, 0x56900, 4) | (register, 0x40d8, 4) | inferred |
| 186 | 0x60cb30 | (register, 0x4040, 8)((register, 0x5000, 2), (register, 0x5020, 2), (register, 0x5040, 2), (unique, 0x24100, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 2), (register, 0x5020, 2)... | inferred |
| 187 | 0x60cb30 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1da, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1da, 4) | inferred |
| 188 | 0x60cb34 | *((unique, 0x10000495, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000495, 8), (const, 0x0, 1) | exact |
| 189 | 0x60cb34 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1dd, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1dd, 4) | inferred |
| 190 | 0x60cb34 | (unique, 0x10000495, 8) = ptradd((unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8)) | (unique, 0x10000495, 8) | (unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8) | inferred |
| 191 | 0x60cb34 | (unique, 0x1000049d, 8) = ptradd((unique, 0x24100, 8), (const, 0x69, 8), (const, 0x1, 8)) | (unique, 0x1000049d, 8) | (unique, 0x24100, 8), (const, 0x69, 8), (const, 0x1, 8) | inferred |
| 192 | 0x60cb34 | (unique, 0x100004a5, 8) = ptradd((unique, 0x24100, 8), (const, 0x6a, 8), (const, 0x1, 8)) | (unique, 0x100004a5, 8) | (unique, 0x24100, 8), (const, 0x6a, 8), (const, 0x1, 8) | inferred |
| 193 | 0x60cb34 | (unique, 0x100004ad, 8) = ptradd((unique, 0x24100, 8), (const, 0x6b, 8), (const, 0x1, 8)) | (unique, 0x100004ad, 8) | (unique, 0x24100, 8), (const, 0x6b, 8), (const, 0x1, 8) | inferred |
| 194 | 0x60cb34 | (unique, 0x100004b5, 8) = ptradd((unique, 0x24100, 8), (const, 0x6c, 8), (const, 0x1, 8)) | (unique, 0x100004b5, 8) | (unique, 0x24100, 8), (const, 0x6c, 8), (const, 0x1, 8) | inferred |
| 195 | 0x60cb34 | (unique, 0x100004bd, 8) = ptradd((unique, 0x24100, 8), (const, 0x6d, 8), (const, 0x1, 8)) | (unique, 0x100004bd, 8) | (unique, 0x24100, 8), (const, 0x6d, 8), (const, 0x1, 8) | inferred |
| 196 | 0x60cb34 | (unique, 0x100004c5, 8) = ptradd((unique, 0x24100, 8), (const, 0x6e, 8), (const, 0x1, 8)) | (unique, 0x100004c5, 8) | (unique, 0x24100, 8), (const, 0x6e, 8), (const, 0x1, 8) | inferred |
| 197 | 0x60cb34 | (unique, 0x100004cd, 8) = ptradd((unique, 0x24100, 8), (const, 0x6f, 8), (const, 0x1, 8)) | (unique, 0x100004cd, 8) | (unique, 0x24100, 8), (const, 0x6f, 8), (const, 0x1, 8) | inferred |
| 198 | 0x60cb34 | *((unique, 0x1000049d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000049d, 8), (const, 0x0, 1) | exact |
| 199 | 0x60cb34 | *((unique, 0x100004a5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004a5, 8), (const, 0x0, 1) | exact |
| 200 | 0x60cb34 | *((unique, 0x100004ad, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004ad, 8), (const, 0x0, 1) | exact |
| 201 | 0x60cb34 | *((unique, 0x100004b5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004b5, 8), (const, 0x0, 1) | exact |
| 202 | 0x60cb34 | *((unique, 0x100004bd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004bd, 8), (const, 0x0, 1) | exact |
| 203 | 0x60cb34 | *((unique, 0x100004c5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004c5, 8), (const, 0x0, 1) | exact |
| 204 | 0x60cb34 | *((unique, 0x100004cd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004cd, 8), (const, 0x0, 1) | exact |
| 205 | 0x60cb38 | *((unique, 0x100004d5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004d5, 8), (const, 0x0, 1) | exact |
| 206 | 0x60cb38 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1e0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1e0, 4) | inferred |
| 207 | 0x60cb38 | (unique, 0x100004d5, 8) = ptradd((unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8)) | (unique, 0x100004d5, 8) | (unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8) | inferred |
| 208 | 0x60cb38 | (unique, 0x100004dd, 8) = ptradd((unique, 0x24100, 8), (const, 0x71, 8), (const, 0x1, 8)) | (unique, 0x100004dd, 8) | (unique, 0x24100, 8), (const, 0x71, 8), (const, 0x1, 8) | inferred |
| 209 | 0x60cb38 | (unique, 0x100004e5, 8) = ptradd((unique, 0x24100, 8), (const, 0x72, 8), (const, 0x1, 8)) | (unique, 0x100004e5, 8) | (unique, 0x24100, 8), (const, 0x72, 8), (const, 0x1, 8) | inferred |
| 210 | 0x60cb38 | (unique, 0x100004ed, 8) = ptradd((unique, 0x24100, 8), (const, 0x73, 8), (const, 0x1, 8)) | (unique, 0x100004ed, 8) | (unique, 0x24100, 8), (const, 0x73, 8), (const, 0x1, 8) | inferred |
| 211 | 0x60cb38 | *((unique, 0x100004dd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004dd, 8), (const, 0x0, 1) | exact |
| 212 | 0x60cb38 | *((unique, 0x100004e5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004e5, 8), (const, 0x0, 1) | exact |
| 213 | 0x60cb38 | *((unique, 0x100004ed, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004ed, 8), (const, 0x0, 1) | exact |
| 214 | 0x60cb40 | (ram, 0xcc3bb8, 8) = copy((unique, 0x10000239, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x10000239, 8) | inferred |
| 215 | 0x60cb60 | return  |  | (const, 0x0, 8) | inferred |
| 216 | 0x60cb60 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 217 | 0x60cb60 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 218 | 0x60cb60 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x60c984\n0x60c9b8"]
    BB1["Block 1\n0x60c9b8\n0x60c9b8"]
    BB2["Block 2\n0x60cb40\n0x60cb60"]
    BB3["Block 3\n0x60c9e4\n0x60c9f8"]
    BB4["Block 4\n0x60c9fc\n0x60ca04"]
    BB5["Block 5\n0x60ca08\n0x60ca10"]
    BB6["Block 6\n0x60ca14\n0x60ca24"]
    BB7["Block 7\n0x60ca24\n0x60ca24"]
    BB8["Block 8\n0x60ca24\n0x60ca30"]
    BB9["Block 9\n0x60ca34\n0x60ca40"]
    BB10["Block 10\n0x60ca44\n0x60ca4c"]
    BB11["Block 11\n0x60cab0\n0x60cab4"]
    BB12["Block 12\n0x60ca50\n0x60ca50"]
    BB13["Block 13\n0x60ca54\n0x60ca5c"]
    BB14["Block 14\n0x60ca5c\n0x60ca5c"]
    BB15["Block 15\n0x60ca5c\n0x60ca94"]
    BB16["Block 16\n0x60cad0\n0x60cb3c"]
    BB17["Block 17\n0x60ca98\n0x60caac"]
    BB18["Block 18\n0x60cab8\n0x60cac8"]
    BB19["Block 19\n0x60cb40\n0x60cb60"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB19
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB1
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB4
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60c984 | 0x60c9b8 | 0 | 1 |
| 1 | 0x60c9b8 | 0x60c9b8 | 2 | 2 |
| 2 | 0x60cb40 | 0x60cb60 | 1 | 0 |
| 3 | 0x60c9e4 | 0x60c9f8 | 1 | 1 |
| 4 | 0x60c9fc | 0x60ca04 | 2 | 2 |
| 5 | 0x60ca08 | 0x60ca10 | 1 | 2 |
| 6 | 0x60ca14 | 0x60ca24 | 1 | 2 |
| 7 | 0x60ca24 | 0x60ca24 | 1 | 1 |
| 8 | 0x60ca24 | 0x60ca30 | 2 | 2 |
| 9 | 0x60ca34 | 0x60ca40 | 1 | 2 |
| 10 | 0x60ca44 | 0x60ca4c | 1 | 2 |
| 11 | 0x60cab0 | 0x60cab4 | 1 | 1 |
| 12 | 0x60ca50 | 0x60ca50 | 1 | 1 |
| 13 | 0x60ca54 | 0x60ca5c | 2 | 2 |
| 14 | 0x60ca5c | 0x60ca5c | 1 | 1 |
| 15 | 0x60ca5c | 0x60ca94 | 2 | 2 |
| 16 | 0x60cad0 | 0x60cb3c | 1 | 1 |
| 17 | 0x60ca98 | 0x60caac | 1 | 1 |
| 18 | 0x60cab8 | 0x60cac8 | 5 | 2 |
| 19 | 0x60cb40 | 0x60cb60 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x60c984\n0x60c9bb"]
    BB1["Block 1\n0x60c9bc\n0x60c9e3"]
    BB2["Block 2\n0x60c9e4\n0x60c9fb"]
    BB3["Block 3\n0x60c9fc\n0x60ca07"]
    BB4["Block 4\n0x60ca08\n0x60ca13"]
    BB5["Block 5\n0x60ca14\n0x60ca33"]
    BB6["Block 6\n0x60ca34\n0x60ca43"]
    BB7["Block 7\n0x60ca44\n0x60ca4f"]
    BB8["Block 8\n0x60ca50\n0x60ca53"]
    BB9["Block 9\n0x60ca54\n0x60ca97"]
    BB10["Block 10\n0x60ca98\n0x60caaf"]
    BB11["Block 11\n0x60cab0\n0x60cab7"]
    BB12["Block 12\n0x60cab8\n0x60cacb"]
    BB13["Block 13\n0x60cacc\n0x60cacf"]
    BB14["Block 14\n0x60cad0\n0x60cb3f"]
    BB15["Block 15\n0x60cb40\n0x60cb63"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60c984 | 0x60c9bb | 14 |
| 1 | 0x60c9bc | 0x60c9e3 | 10 |
| 2 | 0x60c9e4 | 0x60c9fb | 6 |
| 3 | 0x60c9fc | 0x60ca07 | 3 |
| 4 | 0x60ca08 | 0x60ca13 | 3 |
| 5 | 0x60ca14 | 0x60ca33 | 8 |
| 6 | 0x60ca34 | 0x60ca43 | 4 |
| 7 | 0x60ca44 | 0x60ca4f | 3 |
| 8 | 0x60ca50 | 0x60ca53 | 1 |
| 9 | 0x60ca54 | 0x60ca97 | 17 |
| 10 | 0x60ca98 | 0x60caaf | 6 |
| 11 | 0x60cab0 | 0x60cab7 | 2 |
| 12 | 0x60cab8 | 0x60cacb | 5 |
| 13 | 0x60cacc | 0x60cacf | 1 |
| 14 | 0x60cad0 | 0x60cb3f | 28 |
| 15 | 0x60cb40 | 0x60cb63 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 3 |
| 4 | 5 |
| 5 | 6 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ed20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000435, 8) |
| global_write | addr: (unique, 0x1000043d, 8) |
| global_write | addr: (unique, 0x10000445, 8) |
| global_write | addr: (unique, 0x1000044d, 8) |
| global_write | addr: (unique, 0x10000455, 8) |
| global_write | addr: (unique, 0x1000045d, 8) |
| global_write | addr: (unique, 0x10000465, 8) |
| global_write | addr: (unique, 0x1000046d, 8) |
| global_write | addr: (unique, 0x10000475, 8) |
| global_write | addr: (unique, 0x1000047d, 8) |
| global_write | addr: (unique, 0x10000485, 8) |
| global_write | addr: (unique, 0x1000048d, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000495, 8) |
| global_write | addr: (unique, 0x1000049d, 8) |
| global_write | addr: (unique, 0x100004a5, 8) |
| global_write | addr: (unique, 0x100004ad, 8) |
| global_write | addr: (unique, 0x100004b5, 8) |
| global_write | addr: (unique, 0x100004bd, 8) |
| global_write | addr: (unique, 0x100004c5, 8) |
| global_write | addr: (unique, 0x100004cd, 8) |
| global_write | addr: (unique, 0x100004d5, 8) |
| global_write | addr: (unique, 0x100004dd, 8) |
| global_write | addr: (unique, 0x100004e5, 8) |
| global_write | addr: (unique, 0x100004ed, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveFallenPeds["RemoveFallenPeds"]
    Process_caller["Process"]
    Process_caller --> RemoveFallenPeds
    IsPlayer_callee["IsPlayer"]
    RemoveFallenPeds -->|"call"| IsPlayer_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    RemoveFallenPeds -->|"call"| FindNodeClosestToCoors_callee
    RemovePed_callee["RemovePed"]
    RemoveFallenPeds -->|"call"| RemovePed_callee
    None_callee[""]
    RemoveFallenPeds --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CWorld` | `0x60be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x60ca48` | No | Yes | IsPlayer |
| `FindNodeClosestToCoors` | `CPathFind` | `0x31ed20` | `0x60ca88` | No | Yes | FindNodeClosestToCoors |
| `RemovePed` | `CPopulation` | `0x321190` | `0x60cab4` | No | Yes | RemovePed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60cb30` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c68` | — | — | INDIRECTION | No | Yes |
| `0x8d5460` | — | — | DATA | No | Yes |
| `0x60c6b8` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CWorld::RemoveFallenPeds | CWorld | WRITE | Yes | Yes |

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

