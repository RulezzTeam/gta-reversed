# Function: `SetPedsOnFire`

> **Qualified Name:** `CWorld::SetPedsOnFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60f738` |
| **Signature** | `void SetPedsOnFire(float CenterX, float CenterY, float CenterZ, float Radius, CEntity * pCulprit)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x60f738` .. `0x60f8df` |

## Function Metadata

**Comment:**

World.cpp:3688
DWARF DIE: adad7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60f738
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void SetPedsOnFire(float CenterX, float CenterY, float CenterZ, float Radius, CEntity * pCulprit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: StartFire @ 0x325d50 | CFireManager
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: StorageType * | StorageType
 * TYPE: bool | bool
 * TYPE: CPedPool * | CPedPool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:3688
   DWARF DIE: adad7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::SetPedsOnFire(float CenterX,float CenterY,float CenterZ,float Radius,CEntity *pCulprit)

{
  CEntity *pBurningEntity;
  CSimpleTransform *pCVar1;
  long lVar2;
  CPedPool *pCVar3;
  bool bVar4;
  long lVar5;
  StorageType *pauVar6;
  CMatrix *pCVar7;
  int iVar8;
  long lVar9;
  float fVar10;
  
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pPed@[???] */
  pCVar3 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
  iVar8 = CPools::ms_pPedPool->m_nSize;
  if (iVar8 != 0) {
    lVar5 = (long)iVar8;
    lVar2 = lVar5 * 0x9c8;
    do {
      lVar9 = lVar2 + -0x9c8;
      lVar5 = lVar5 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline int32 GetPedState(CPed * this) */
      if (((((-1 < (char)pCVar3->m_aFlags[lVar5]) &&
            (pauVar6 = pCVar3->m_aStorage, (StorageType *)-lVar9 != pauVar6)) &&
           (*(int *)(pauVar6[-1] + lVar2 + 0x54c) != 0x37)) &&
          (((pauVar6[-1][lVar2 + 0x585] & 1) == 0 && (*(long *)(pauVar6[-1] + lVar2 + 0x900) == 0)))
          ) && ((*(uint *)(pauVar6[-1] + lVar2 + 100) >> 0x13 & 1) == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pBurningEntity = (CEntity *)(pauVar6[-1] + lVar2);
        pCVar7 = (pBurningEntity->super_CPlaceable).m_pMat;
        pCVar1 = &(pBurningEntity->super_CPlaceable).m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar7->tx;
        }
        if (ABS((pCVar1->m_translate).super_RwV3d.z - CenterZ) < 5.0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float RadiusMultiplier@[???] */
          fVar10 = 0.5;
          if ((long)pCulprit - (long)pauVar6 != lVar9) {
            fVar10 = 1.0;
          }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
          if (((ABS((pCVar1->m_translate).super_RwV3d.x - CenterX) < fVar10 * Radius) &&
              (ABS((pCVar1->m_translate).super_RwV3d.y - CenterY) < fVar10 * Radius)) &&
             (((pCulprit == (CEntity *)0x0 ||
               ((*(uint *)(pauVar6[-1] + lVar2 + 100) >> 0x16 & 1) == 0)) ||
              ((((byte)pCulprit->m_info & 7) == 3 &&
               (bVar4 = CPed::IsPlayer((CPed *)pCulprit), bVar4)))))) {
            CFireManager::StartFire(&gFireManager,pBurningEntity,pCulprit,0.8,'\x01',7000,'\x02');
          }
        }
      }
      iVar8 = iVar8 + -1;
      lVar2 = lVar9;
    } while (iVar8 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60f738` | **COPY** | `(unique, 0x10000231, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x60f780` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x60f780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60f784` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x60f784` | **CBRANCH** | `` | `(ram, 0x60f8b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x60f798` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x60f7a0` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x1000008c, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x60f7a4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 8 | `0x60f7ac` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000094, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 9 | `0x60f7b4` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 10 | `0x60f7b4` | **COPY** | `(unique, 0x1000024d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 11 | `0x60f7b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x60f7b8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x60f7b8` | **MULTIEQUAL** | `(unique, 0x1000008c, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x60f7b8` | **MULTIEQUAL** | `(unique, 0x10000094, 8)` | `(unique, 0x1000024d, 8), (unique, 0x10000255, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x60f7b8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x60f7b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x60f7bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x60f7bc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x60f7c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000025d, 1)` | Signed integer less-than (<) |
| 20 | `0x60f7c0` | **CBRANCH** | `` | `(ram, 0x60f8a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x60f7c0` | **CAST** | `(unique, 0x1000025d, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 22 | `0x60f7c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 23 | `0x60f7c4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x60f7cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000003a, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 25 | `0x60f7cc` | **INT_2COMP** | `(unique, 0x1000025e, 8)` | `(register, 0x40c8, 8)` | Two's complement negation (unary minus) |
| 26 | `0x60f7cc` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000025e, 8)` | Type cast without changing bit representation |
| 27 | `0x60f7d0` | **CBRANCH** | `` | `(ram, 0x60f8a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x60f7d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 29 | `0x60f7d8` | **INT_ADD** | `(unique, 0x10000139, 8)` | `(unique, 0x10000094, 8), (const, 0x54c, 8)` | Integer addition |
| 30 | `0x60f7d8` | **PTRADD** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x60f7d8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x60f7d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000149, 8), (unique, 0x10000139, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x60f7d8` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 34 | `0x60f7dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 35 | `0x60f7e0` | **CBRANCH** | `` | `(ram, 0x60f8a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x60f7e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x60f7e4` | **INT_ADD** | `(unique, 0x10000159, 8)` | `(unique, 0x10000094, 8), (const, 0x585, 8)` | Integer addition |
| 38 | `0x60f7e4` | **PTRADD** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x60f7e4` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x60f7e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000169, 8), (unique, 0x10000159, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x60f7e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x60f7e8` | **CBRANCH** | `` | `(ram, 0x60f8a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x60f7e8` | **INT_AND** | `(unique, 0x1000008b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x60f7f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 45 | `0x60f7f0` | **INT_ADD** | `(unique, 0x10000189, 8)` | `(unique, 0x10000094, 8), (const, 0x900, 8)` | Integer addition |
| 46 | `0x60f7f0` | **PTRADD** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x60f7f0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x60f7f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8), (unique, 0x10000189, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x60f7f0` | **CAST** | `(unique, 0x1000026e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 50 | `0x60f7f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x60f7f4` | **CBRANCH** | `` | `(ram, 0x60f8a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x60f7f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000276, 8)` | Load value from memory address |
| 53 | `0x60f7f8` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000094, 8), (const, 0x64, 8)` | Integer addition |
| 54 | `0x60f7f8` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x60f7f8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x60f7f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001b9, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x60f7f8` | **CAST** | `(unique, 0x10000276, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 58 | `0x60f7fc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x60f7fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 60 | `0x60f7fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x60f7fc` | **CBRANCH** | `` | `(ram, 0x60f8a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x60f800` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x60f800` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x60f800` | **PTRADD** | `(unique, 0x1000027e, 8)` | `(unique, 0x100001d1, 8), (unique, 0x10000094, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x60f800` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 66 | `0x60f804` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x60f804` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x60f804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x60f808` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x60f808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x60f80c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x60f810` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x60f814` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x60f814` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000239, 8), (unique, 0x10000241, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x60f814` | **COPY** | `(unique, 0x10000239, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x60f814` | **COPY** | `(unique, 0x10000241, 8)` | `(unique, 0x10000286, 8)` | Direct copy/assignment of a value |
| 77 | `0x60f814` | **CAST** | `(unique, 0x10000286, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x60f818` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x60f818` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x60f818` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x60f818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x60f81c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 83 | `0x60f820` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 84 | `0x60f824` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 85 | `0x60f828` | **CBRANCH** | `` | `(ram, 0x60f8a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x60f82c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 87 | `0x60f82c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x60f82c` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x60f82c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x60f830` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x1000028e, 8), (unique, 0x10000296, 8)` | Integer subtraction |
| 91 | `0x60f830` | **CAST** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x60f830` | **CAST** | `(unique, 0x10000296, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 93 | `0x60f834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 94 | `0x60f838` | **CBRANCH** | `` | `(ram, 0x60f83c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x60f838` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 96 | `0x60f838` | **COPY** | `(unique, 0x10000249, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 97 | `0x60f83c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 98 | `0x60f83c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000249, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x60f840` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 100 | `0x60f844` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 101 | `0x60f848` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 102 | `0x60f84c` | **CBRANCH** | `` | `(ram, 0x60f8a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x60f850` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x60f850` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x60f850` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x60f850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000209, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x60f854` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 108 | `0x60f858` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 109 | `0x60f85c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 110 | `0x60f860` | **CBRANCH** | `` | `(ram, 0x60f8a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 111 | `0x60f864` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 112 | `0x60f864` | **CBRANCH** | `` | `(ram, 0x60f888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x60f868` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x60f868` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 115 | `0x60f868` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x60f868` | **CBRANCH** | `` | `(ram, 0x60f888, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x60f86c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x60f86c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x60f870` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000029e, 1), (const, 0x7, 1)` | Bitwise AND |
| 120 | `0x60f870` | **CAST** | `(unique, 0x1000029e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 121 | `0x60f874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 122 | `0x60f878` | **CBRANCH** | `` | `(ram, 0x60f8a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x60f880` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x1000029f, 8)` | Direct function call |
| 124 | `0x60f880` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x60f880` | **CAST** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 126 | `0x60f884` | **CBRANCH** | `` | `(ram, 0x60f8a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 127 | `0x60f888` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x60f8a4` | **CALL** | `` | `(ram, 0x325d50, 8), (unique, 0x100000b1, 8), (unique, 0x24100, 8), (r...` | Direct function call |
| 129 | `0x60f8a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x60f8a4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x60f8a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x60f8ac` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 133 | `0x60f8b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 134 | `0x60f8b4` | **CBRANCH** | `` | `(ram, 0x60f7b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x60f8b4` | **COPY** | `(unique, 0x10000255, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 136 | `0x60f8b8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x60f8dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x60f8dc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| INT_2COMP | Two's complement negation (unary minus) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CenterZ | (register, 0x5040, 4) | ? | — | 219 | 219 | 0 |
| fVar10 | (unique, 0x10000249, 4) | ? | — | 814 | 1307 | 493 |
| fVar10 | (register, 0x5020, 4) | ? | — | 281 | 814 | 533 |
| fVar10 | (register, 0x5020, 4) | ? | — | 266 | 814 | 548 |
| CenterY | (register, 0x5020, 4) | ? | — | 306 | 306 | 0 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 91 | 1309 | 1218 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 68 | 1070 | 1002 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 374 | 1070 | 696 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 374 | 1070 | 696 |
| pCulprit | (register, 0x4000, 8) | ? | — | 330 | 1320 | 990 |
| Radius | (register, 0x5060, 4) | ? | — | 281 | 281 | 0 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 184 | 1264 | 1080 |
| lVar2 | (unique, 0x10000094, 8) | ? | — | 91 | 1293 | 1202 |
| lVar2 | (unique, 0x1000024d, 8) | ? | — | 1121 | 1308 | 187 |
| lVar2 | (unique, 0x10000255, 8) | ? | — | 1121 | 1309 | 188 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 554 | 1268 | 714 |
| pCVar1 | (unique, 0x10000239, 8) | ? | — | 554 | 1305 | 751 |
| pCVar1 | (unique, 0x10000241, 8) | ? | — | 554 | 1306 | 752 |
| pBurningEntity | (unique, 0x24100, 8) | ? | — | 372 | 1315 | 943 |
| pauVar6 | (register, 0x4040, 8) | ? | — | 116 | 1318 | 1202 |
| lVar5 | (unique, 0x1000008c, 8) | ? | — | 84 | 1120 | 1036 |
| lVar5 | (register, 0x4040, 8) | ? | — | 82 | 1120 | 1038 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 84 | 1120 | 1036 |
| bVar4 | (register, 0x4000, 1) | ? | — | 356 | 361 | 5 |
| pCVar3 | (unique, 0x10000231, 8) | ? | — | 1258 | 1304 | 46 |
| CenterX | (register, 0x5000, 4) | ? | — | 271 | 271 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CenterZ | float | 1 |
| CenterY | float | 1 |
| pCulprit | CEntity * | 1 |
| Radius | float | 1 |
| CenterX | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5020, 4) | 0x60f83c | FLOAT_MULT@0x60f844 |
| iVar8 | (register, 0x40b8, 4) | 0x60f7b8 | INT_ADD@0x60f8ac |
| lVar2 | (unique, 0x10000094, 8) | 0x60f7b8 | INT_ADD@0x60f7ac, INT_ADD@0x60f7d8, INT_ADD@0x60f7e4, INT_ADD@0x60f7f0, INT_ADD@0x60f7f... |
| pCVar1 | (unique, 0x3b500, 8) | 0x60f814 | PTRSUB@0x60f818, PTRSUB@0x60f82c, PTRSUB@0x60f850 |
| lVar5 | (unique, 0x1000008c, 8) | 0x60f7b8 | INT_ADD@0x60f7a0 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 75

## Decompiler AST

Nodes: 301 | Edges: 300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60f738 | — |
| block_1 | BlockNode | B1 | 0x60f788 | — |
| block_2 | BlockNode | B2 | 0x60f7b8 | — |
| block_3 | BlockNode | B3 | 0x60f7c4 | — |
| block_4 | BlockNode | B4 | 0x60f7d4 | — |
| block_5 | BlockNode | B5 | 0x60f7e4 | — |
| block_6 | BlockNode | B6 | 0x60f7ec | — |
| block_7 | BlockNode | B7 | 0x60f7f8 | — |
| block_8 | BlockNode | B8 | 0x60f800 | — |
| block_9 | BlockNode | B9 | 0x60f814 | — |
| block_10 | BlockNode | B10 | 0x60f814 | — |
| block_11 | BlockNode | B11 | 0x60f82c | — |
| block_12 | BlockNode | B12 | 0x60f838 | — |
| block_13 | BlockNode | B13 | 0x60f83c | — |
| block_14 | BlockNode | B14 | 0x60f850 | — |
| block_15 | BlockNode | B15 | 0x60f864 | — |
| block_16 | BlockNode | B16 | 0x60f868 | — |
| block_17 | BlockNode | B17 | 0x60f86c | — |
| block_18 | BlockNode | B18 | 0x60f87c | — |
| block_19 | BlockNode | B19 | 0x60f888 | — |
| block_20 | BlockNode | B20 | 0x60f8a8 | — |
| block_21 | BlockNode | B21 | 0x60f8b8 | — |
| stmt_0 | StmtNode | assignment | 0x60f738 | 0 |
| expr_1 | ExprNode | (unique, 0x10000231, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60f780 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60f780 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60f784 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x60f784 | 4 |
| expr_9 | ExprNode | None (ram, 0x60f8b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x60f798 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60f7a0 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000008c, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60f7a4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60f7ac | 8 |
| expr_17 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000094, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60f7b4 | 9 |
| expr_19 | ExprNode | (register, 0x51e0, 4) (const, 0x3f000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60f7b4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | load | 0x60f7b8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60f7b8 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x60f7b8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4040, 8), (register, 0x40c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60f7b8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000024d, 8), (unique, 0x10000255, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60f7b8 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60f7b8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000231, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x60f7bc | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | load | 0x60f7bc | 18 |
| expr_37 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60f7c0 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000025d, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x60f7c0 | 20 |
| expr_41 | ExprNode | None (ram, 0x60f8a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x60f7c0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000025d, 1) (unique, 0x4b700, 1) | — | — |
| stmt_44 | StmtNode | load | 0x60f7c4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60f7c4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60f7cc | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x1000003a, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x60f7cc | 25 |
| expr_51 | ExprNode | (unique, 0x1000025e, 8) (register, 0x40c8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60f7cc | 26 |
| expr_53 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000025e, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x60f7d0 | 27 |
| expr_55 | ExprNode | None (ram, 0x60f8a8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x60f7d8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x60f7d8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000094, 8), (const, 0x54c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60f7d8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_62 | StmtNode | assignment | 0x60f7d8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x60f7d8 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000149, 8), (unique, 0x10000139, 8), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x60f7d8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000266, 8) (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x60f7dc | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x60f7e0 | 35 |
| expr_71 | ExprNode | None (ram, 0x60f8a8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x60f7e4 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60f7e4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000094, 8), (const, 0x585, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x60f7e4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_78 | StmtNode | assignment | 0x60f7e4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x60f7e4 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000169, 8), (unique, 0x10000159, 8), (const,... | — | — |
| stmt_82 | StmtNode | assignment | 0x60f7e8 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008b, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x60f7e8 | 42 |
| expr_85 | ExprNode | None (ram, 0x60f8a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x60f7e8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | load | 0x60f7f0 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x60f7f0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000094, 8), (const, 0x900, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60f7f0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_94 | StmtNode | assignment | 0x60f7f0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x60f7f0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8), (unique, 0x10000189, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x60f7f0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000026e, 8) (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60f7f4 | 50 |
| expr_101 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x60f7f4 | 51 |
| expr_103 | ExprNode | None (ram, 0x60f8a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_104 | StmtNode | load | 0x60f7f8 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000276, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60f7f8 | 53 |
| expr_107 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000094, 8), (const, 0x64, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60f7f8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_110 | StmtNode | assignment | 0x60f7f8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60f7f8 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b9, 8), (unique, 0x100001a9, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x60f7f8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000276, 8) (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x60f7fc | 58 |
| expr_117 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x13, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x60f7fc | 59 |
| expr_119 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x60f7fc | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x60f7fc | 61 |
| expr_123 | ExprNode | None (ram, 0x60f8a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x60f800 | 62 |
| expr_125 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_126 | StmtNode | assignment | 0x60f800 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x60f800 | 64 |
| expr_129 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x100001d1, 8), (unique, 0x10000094, 8), (co... | — | — |
| stmt_130 | StmtNode | assignment | 0x60f800 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_132 | StmtNode | load | 0x60f804 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x60f804 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x60f804 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x60f808 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60f808 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e1, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x60f80c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x60f810 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x60f814 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x60f814 | 74 |
| expr_149 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000239, 8), (unique, 0x10000241, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x60f814 | 75 |
| expr_151 | ExprNode | (unique, 0x10000239, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x60f814 | 76 |
| expr_153 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000286, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x60f814 | 77 |
| expr_155 | ExprNode | (unique, 0x10000286, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | load | 0x60f818 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x60f818 | 79 |
| expr_159 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x60f818 | 80 |
| expr_161 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x60f818 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x60f81c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x60f820 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x60f824 | 84 |
| expr_169 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x60f828 | 85 |
| expr_171 | ExprNode | None (ram, 0x60f8a8, 1), (register, 0x100, 1) | — | — |
| stmt_172 | StmtNode | load | 0x60f82c | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x60f82c | 87 |
| expr_175 | ExprNode | (unique, 0x10000109, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x60f82c | 88 |
| expr_177 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x60f82c | 89 |
| expr_179 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x60f830 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x1000028e, 8), (unique, 0x10000296, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x60f830 | 91 |
| expr_183 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x60f830 | 92 |
| expr_185 | ExprNode | (unique, 0x10000296, 8) (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x60f834 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40c8, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x60f838 | 94 |
| expr_189 | ExprNode | None (ram, 0x60f83c, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x60f838 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x60f838 | 96 |
| expr_193 | ExprNode | (unique, 0x10000249, 4) (register, 0x51e0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x60f83c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x60f83c | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (unique, 0x10000249, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x60f840 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x60f844 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x60f848 | 101 |
| expr_203 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x60f84c | 102 |
| expr_205 | ExprNode | None (ram, 0x60f8a8, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | load | 0x60f850 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x60f850 | 104 |
| expr_209 | ExprNode | (unique, 0x10000111, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x60f850 | 105 |
| expr_211 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x60f850 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000209, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x60f854 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x60f858 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x60f85c | 109 |
| expr_219 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x60f860 | 110 |
| expr_221 | ExprNode | None (ram, 0x60f8a8, 1), (register, 0x100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x60f864 | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x60f864 | 112 |
| expr_225 | ExprNode | None (ram, 0x60f888, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x60f868 | 113 |
| expr_227 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x60f868 | 114 |
| expr_229 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x60f868 | 115 |
| expr_231 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x60f868 | 116 |
| expr_233 | ExprNode | None (ram, 0x60f888, 1), (unique, 0x30c00, 1) | — | — |
| stmt_234 | StmtNode | load | 0x60f86c | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x60f86c | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x60f870 | 119 |
| expr_239 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000029e, 1), (const, 0x7, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x60f870 | 120 |
| expr_241 | ExprNode | (unique, 0x1000029e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x60f874 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x60f878 | 122 |
| expr_245 | ExprNode | None (ram, 0x60f8a8, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | call | 0x60f880 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x1000029f, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x60f880 | 124 |
| expr_249 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x164, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x60f880 | 125 |
| expr_251 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x60f884 | 126 |
| expr_253 | ExprNode | None (ram, 0x60f8a8, 1), (register, 0x4000, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x60f888 | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x60f8a4 | 128 |
| expr_257 | ExprNode | None (ram, 0x325d50, 8), (unique, 0x100000b1, 8), (unique, 0x24100, 8), (regi... | — | — |
| stmt_258 | StmtNode | assignment | 0x60f8a4 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x174, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x60f8a4 | 130 |
| expr_261 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x60f8a8 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_264 | StmtNode | assignment | 0x60f8ac | 132 |
| expr_265 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x60f8b4 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x60f8b4 | 134 |
| expr_269 | ExprNode | None (ram, 0x60f7b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x60f8b4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000255, 8) (register, 0x40c8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x60f8b8 | 136 |
| expr_273 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_274 | StmtNode | return | 0x60f8dc | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x60f8dc | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60f738 | (unique, 0x10000231, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000231, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x60f780 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x60f780 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 3 | 0x60f784 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x60f784 | if ((unique, 0x31500, 1)) goto (ram, 0x60f8b8, 1) |  | (ram, 0x60f8b8, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x60f798 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x60f7a0 | (register, 0x40c0, 8) = (unique, 0x1000008c, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c0, 8) | (unique, 0x1000008c, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x60f7a4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 8 | 0x60f7ac | (register, 0x40c8, 8) = (unique, 0x10000094, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40c8, 8) | (unique, 0x10000094, 8), (const, 0xfffffffffffff638, 8) | exact |
| 9 | 0x60f7b4 | (register, 0x51e0, 4) = copy((const, 0x3f000000, 4)) | (register, 0x51e0, 4) | (const, 0x3f000000, 4) | inferred |
| 10 | 0x60f7b4 | (unique, 0x1000024d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000024d, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x60f7b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x60f7b8 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 13 | 0x60f7b8 | (unique, 0x1000008c, 8) = phi((register, 0x4040, 8), (register, 0x40c0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4040, 8), (register, 0x40c0, 8) | inferred |
| 14 | 0x60f7b8 | (unique, 0x10000094, 8) = phi((unique, 0x1000024d, 8), (unique, 0x10000255, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000024d, 8), (unique, 0x10000255, 8) | inferred |
| 15 | 0x60f7b8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 16 | 0x60f7b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 17 | 0x60f7bc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 18 | 0x60f7bc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x60f7c0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000025d, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000025d, 1) | inferred |
| 20 | 0x60f7c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x60f8a8, 1) |  | (ram, 0x60f8a8, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x60f7c0 | (unique, 0x1000025d, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000025d, 1) | (unique, 0x4b700, 1) | inferred |
| 22 | 0x60f7c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 23 | 0x60f7c4 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 24 | 0x60f7cc | (register, 0x108, 1) = int_notequal((unique, 0x1000003a, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (unique, 0x1000003a, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x60f7cc | (unique, 0x1000025e, 8) = int_2comp((register, 0x40c8, 8)) | (unique, 0x1000025e, 8) | (register, 0x40c8, 8) | inferred |
| 26 | 0x60f7cc | (unique, 0x1000003a, 8) = cast((unique, 0x1000025e, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000025e, 8) | inferred |
| 27 | 0x60f7d0 | if ((register, 0x108, 1)) goto (ram, 0x60f8a8, 1) |  | (ram, 0x60f8a8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x60f7d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 29 | 0x60f7d8 | (unique, 0x10000139, 8) = (unique, 0x10000094, 8) + (const, 0x54c, 8) | (unique, 0x10000139, 8) | (unique, 0x10000094, 8), (const, 0x54c, 8) | exact |
| 30 | 0x60f7d8 | (unique, 0x10000141, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000141, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 31 | 0x60f7d8 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 32 | 0x60f7d8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000149, 8), (unique, 0x10000139, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000149, 8), (unique, 0x10000139, 8), (const, 0x1, 8) | inferred |
| 33 | 0x60f7d8 | (unique, 0x10000266, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000266, 8) | (unique, 0xc000, 8) | inferred |
| 34 | 0x60f7dc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 35 | 0x60f7e0 | if ((register, 0x108, 1)) goto (ram, 0x60f8a8, 1) |  | (ram, 0x60f8a8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x60f7e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x60f7e4 | (unique, 0x10000159, 8) = (unique, 0x10000094, 8) + (const, 0x585, 8) | (unique, 0x10000159, 8) | (unique, 0x10000094, 8), (const, 0x585, 8) | exact |
| 38 | 0x60f7e4 | (unique, 0x10000161, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000161, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 39 | 0x60f7e4 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 40 | 0x60f7e4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000169, 8), (unique, 0x10000159, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000169, 8), (unique, 0x10000159, 8), (const, 0x1, 8) | inferred |
| 41 | 0x60f7e8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008b, 1), (const, 0x0, 1) | inferred |
| 42 | 0x60f7e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x60f8a8, 1) |  | (ram, 0x60f8a8, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x60f7e8 | (unique, 0x1000008b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000008b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 44 | 0x60f7f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 45 | 0x60f7f0 | (unique, 0x10000189, 8) = (unique, 0x10000094, 8) + (const, 0x900, 8) | (unique, 0x10000189, 8) | (unique, 0x10000094, 8), (const, 0x900, 8) | exact |
| 46 | 0x60f7f0 | (unique, 0x10000191, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 47 | 0x60f7f0 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 48 | 0x60f7f0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000199, 8), (unique, 0x10000189, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8), (unique, 0x10000189, 8), (const, 0x1, 8) | inferred |
| 49 | 0x60f7f0 | (unique, 0x1000026e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000026e, 8) | (unique, 0xc200, 8) | inferred |
| 50 | 0x60f7f4 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 51 | 0x60f7f4 | if ((unique, 0x31400, 1)) goto (ram, 0x60f8a8, 1) |  | (ram, 0x60f8a8, 1), (unique, 0x31400, 1) | inferred |
| 52 | 0x60f7f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000276, 8) | exact |
| 53 | 0x60f7f8 | (unique, 0x100001a9, 8) = (unique, 0x10000094, 8) + (const, 0x64, 8) | (unique, 0x100001a9, 8) | (unique, 0x10000094, 8), (const, 0x64, 8) | exact |
| 54 | 0x60f7f8 | (unique, 0x100001b1, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100001b1, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 55 | 0x60f7f8 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 56 | 0x60f7f8 | (unique, 0xc000, 8) = ptradd((unique, 0x100001b9, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b9, 8), (unique, 0x100001a9, 8), (const, 0x1, 8) | inferred |
| 57 | 0x60f7f8 | (unique, 0x10000276, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000276, 8) | (unique, 0xc000, 8) | inferred |
| 58 | 0x60f7fc | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x13, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x13, 4) | inferred |
| 59 | 0x60f7fc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 60 | 0x60f7fc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x60f7fc | if ((unique, 0x30c00, 1)) goto (ram, 0x60f8a8, 1) |  | (ram, 0x60f8a8, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x60f800 | (unique, 0x100001c9, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100001c9, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 63 | 0x60f800 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 64 | 0x60f800 | (unique, 0x1000027e, 8) = ptradd((unique, 0x100001d1, 8), (unique, 0x10000094, 8), (const, 0x1, 8)) | (unique, 0x1000027e, 8) | (unique, 0x100001d1, 8), (unique, 0x10000094, 8), (const, 0x1, 8) | inferred |
| 65 | 0x60f800 | (unique, 0x24100, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000027e, 8) | inferred |
| 66 | 0x60f804 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x60f804 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 68 | 0x60f804 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8), (const, 0x18, 8) | inferred |
| 69 | 0x60f808 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 70 | 0x60f808 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e1, 8), (const, 0x8, 8) | inferred |
| 71 | 0x60f80c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 72 | 0x60f810 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 73 | 0x60f814 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x60f814 | (unique, 0x3b500, 8) = phi((unique, 0x10000239, 8), (unique, 0x10000241, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000239, 8), (unique, 0x10000241, 8) | inferred |
| 75 | 0x60f814 | (unique, 0x10000239, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000239, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x60f814 | (unique, 0x10000241, 8) = copy((unique, 0x10000286, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000286, 8) | inferred |
| 77 | 0x60f814 | (unique, 0x10000286, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000286, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x60f818 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x60f818 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x60f818 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 81 | 0x60f818 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 82 | 0x60f81c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x60f820 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 84 | 0x60f824 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 85 | 0x60f828 | if ((register, 0x100, 1)) goto (ram, 0x60f8a8, 1) |  | (ram, 0x60f8a8, 1), (register, 0x100, 1) | inferred |
| 86 | 0x60f82c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 87 | 0x60f82c | (unique, 0x10000109, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x60f82c | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 89 | 0x60f82c | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 90 | 0x60f830 | (register, 0x4040, 8) = (unique, 0x1000028e, 8) - (unique, 0x10000296, 8) | (register, 0x4040, 8) | (unique, 0x1000028e, 8), (unique, 0x10000296, 8) | exact |
| 91 | 0x60f830 | (unique, 0x1000028e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x60f830 | (unique, 0x10000296, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000296, 8) | (register, 0x4040, 8) | inferred |
| 93 | 0x60f834 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40c8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40c8, 8) | inferred |
| 94 | 0x60f838 | if ((register, 0x108, 1)) goto (ram, 0x60f83c, 1) |  | (ram, 0x60f83c, 1), (register, 0x108, 1) | inferred |
| 95 | 0x60f838 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 96 | 0x60f838 | (unique, 0x10000249, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000249, 4) | (register, 0x51e0, 4) | inferred |
| 97 | 0x60f83c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x60f83c | (register, 0x5020, 4) = phi((unique, 0x10000249, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000249, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x60f840 | (register, 0x5040, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 100 | 0x60f844 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 101 | 0x60f848 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x60f84c | if ((register, 0x100, 1)) goto (ram, 0x60f8a8, 1) |  | (ram, 0x60f8a8, 1), (register, 0x100, 1) | inferred |
| 103 | 0x60f850 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x60f850 | (unique, 0x10000111, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 105 | 0x60f850 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 106 | 0x60f850 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000209, 8), (const, 0x4, 8) | inferred |
| 107 | 0x60f854 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x60f858 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 109 | 0x60f85c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x60f860 | if ((register, 0x100, 1)) goto (ram, 0x60f8a8, 1) |  | (ram, 0x60f8a8, 1), (register, 0x100, 1) | inferred |
| 111 | 0x60f864 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x60f864 | if ((unique, 0x31600, 1)) goto (ram, 0x60f888, 1) |  | (ram, 0x60f888, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x60f868 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x16, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 114 | 0x60f868 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 115 | 0x60f868 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 116 | 0x60f868 | if ((unique, 0x30c00, 1)) goto (ram, 0x60f888, 1) |  | (ram, 0x60f888, 1), (unique, 0x30c00, 1) | inferred |
| 117 | 0x60f86c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x60f86c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 119 | 0x60f870 | (unique, 0x24300, 1) = int_and((unique, 0x1000029e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000029e, 1), (const, 0x7, 1) | inferred |
| 120 | 0x60f870 | (unique, 0x1000029e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000029e, 1) | (unique, 0x4a100, 1) | inferred |
| 121 | 0x60f874 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 122 | 0x60f878 | if ((register, 0x108, 1)) goto (ram, 0x60f8a8, 1) |  | (ram, 0x60f8a8, 1), (register, 0x108, 1) | inferred |
| 123 | 0x60f880 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x1000029f, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x1000029f, 8) | inferred |
| 124 | 0x60f880 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x164, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x164, 4) | inferred |
| 125 | 0x60f880 | (unique, 0x1000029f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x60f884 | if ((register, 0x4000, 1)) goto (ram, 0x60f8a8, 1) |  | (ram, 0x60f8a8, 1), (register, 0x4000, 1) | inferred |
| 127 | 0x60f888 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 128 | 0x60f8a4 | (ram, 0x325d50, 8)((unique, 0x100000b1, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (const, 0x3f4ccccd, 4), (const, 0x1, 1), (const, 0x1b58, 4), (const, 0x2, 1)) |  | (ram, 0x325d50, 8), (unique, 0x100000b1, 8), (unique, 0x24100, 8), ... | inferred |
| 129 | 0x60f8a4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x174, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x174, 4) | inferred |
| 130 | 0x60f8a4 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 131 | 0x60f8a8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 132 | 0x60f8ac | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 133 | 0x60f8b4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 134 | 0x60f8b4 | if ((unique, 0x31300, 1)) goto (ram, 0x60f7b8, 1) |  | (ram, 0x60f7b8, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x60f8b4 | (unique, 0x10000255, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000255, 8) | (register, 0x40c8, 8) | inferred |
| 136 | 0x60f8b8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 137 | 0x60f8dc | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x60f8dc | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x60f738\n0x60f784"]
    BB1["Block 1\n0x60f788\n0x60f7b4"]
    BB2["Block 2\n0x60f7b8\n0x60f7c0"]
    BB3["Block 3\n0x60f7c4\n0x60f7d0"]
    BB4["Block 4\n0x60f7d4\n0x60f7e0"]
    BB5["Block 5\n0x60f7e4\n0x60f7e8"]
    BB6["Block 6\n0x60f7ec\n0x60f7f4"]
    BB7["Block 7\n0x60f7f8\n0x60f7fc"]
    BB8["Block 8\n0x60f800\n0x60f814"]
    BB9["Block 9\n0x60f814\n0x60f814"]
    BB10["Block 10\n0x60f814\n0x60f828"]
    BB11["Block 11\n0x60f82c\n0x60f838"]
    BB12["Block 12\n0x60f838\n0x60f838"]
    BB13["Block 13\n0x60f83c\n0x60f84c"]
    BB14["Block 14\n0x60f850\n0x60f860"]
    BB15["Block 15\n0x60f864\n0x60f864"]
    BB16["Block 16\n0x60f868\n0x60f868"]
    BB17["Block 17\n0x60f86c\n0x60f878"]
    BB18["Block 18\n0x60f87c\n0x60f884"]
    BB19["Block 19\n0x60f888\n0x60f8a4"]
    BB20["Block 20\n0x60f8a8\n0x60f8b4"]
    BB21["Block 21\n0x60f8b8\n0x60f8dc"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60f738 | 0x60f784 | 0 | 2 |
| 1 | 0x60f788 | 0x60f7b4 | 1 | 1 |
| 2 | 0x60f7b8 | 0x60f7c0 | 2 | 2 |
| 3 | 0x60f7c4 | 0x60f7d0 | 1 | 2 |
| 4 | 0x60f7d4 | 0x60f7e0 | 1 | 2 |
| 5 | 0x60f7e4 | 0x60f7e8 | 1 | 2 |
| 6 | 0x60f7ec | 0x60f7f4 | 1 | 2 |
| 7 | 0x60f7f8 | 0x60f7fc | 1 | 2 |
| 8 | 0x60f800 | 0x60f814 | 1 | 2 |
| 9 | 0x60f814 | 0x60f814 | 1 | 1 |
| 10 | 0x60f814 | 0x60f828 | 2 | 2 |
| 11 | 0x60f82c | 0x60f838 | 1 | 2 |
| 12 | 0x60f838 | 0x60f838 | 1 | 1 |
| 13 | 0x60f83c | 0x60f84c | 2 | 2 |
| 14 | 0x60f850 | 0x60f860 | 1 | 2 |
| 15 | 0x60f864 | 0x60f864 | 1 | 2 |
| 16 | 0x60f868 | 0x60f868 | 1 | 2 |
| 17 | 0x60f86c | 0x60f878 | 1 | 2 |
| 18 | 0x60f87c | 0x60f884 | 1 | 2 |
| 19 | 0x60f888 | 0x60f8a4 | 3 | 1 |
| 20 | 0x60f8a8 | 0x60f8b4 | 12 | 2 |
| 21 | 0x60f8b8 | 0x60f8dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x60f738\n0x60f787"]
    BB1["Block 1\n0x60f788\n0x60f7b7"]
    BB2["Block 2\n0x60f7b8\n0x60f7c3"]
    BB3["Block 3\n0x60f7c4\n0x60f7d3"]
    BB4["Block 4\n0x60f7d4\n0x60f7e3"]
    BB5["Block 5\n0x60f7e4\n0x60f7eb"]
    BB6["Block 6\n0x60f7ec\n0x60f7f7"]
    BB7["Block 7\n0x60f7f8\n0x60f7ff"]
    BB8["Block 8\n0x60f800\n0x60f82b"]
    BB9["Block 9\n0x60f82c\n0x60f84f"]
    BB10["Block 10\n0x60f850\n0x60f863"]
    BB11["Block 11\n0x60f864\n0x60f867"]
    BB12["Block 12\n0x60f868\n0x60f86b"]
    BB13["Block 13\n0x60f86c\n0x60f87b"]
    BB14["Block 14\n0x60f87c\n0x60f887"]
    BB15["Block 15\n0x60f888\n0x60f8a7"]
    BB16["Block 16\n0x60f8a8\n0x60f8b7"]
    BB17["Block 17\n0x60f8b8\n0x60f8df"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60f738 | 0x60f787 | 20 |
| 1 | 0x60f788 | 0x60f7b7 | 12 |
| 2 | 0x60f7b8 | 0x60f7c3 | 3 |
| 3 | 0x60f7c4 | 0x60f7d3 | 4 |
| 4 | 0x60f7d4 | 0x60f7e3 | 4 |
| 5 | 0x60f7e4 | 0x60f7eb | 2 |
| 6 | 0x60f7ec | 0x60f7f7 | 3 |
| 7 | 0x60f7f8 | 0x60f7ff | 2 |
| 8 | 0x60f800 | 0x60f82b | 11 |
| 9 | 0x60f82c | 0x60f84f | 9 |
| 10 | 0x60f850 | 0x60f863 | 5 |
| 11 | 0x60f864 | 0x60f867 | 1 |
| 12 | 0x60f868 | 0x60f86b | 1 |
| 13 | 0x60f86c | 0x60f87b | 4 |
| 14 | 0x60f87c | 0x60f887 | 3 |
| 15 | 0x60f888 | 0x60f8a7 | 8 |
| 16 | 0x60f8a8 | 0x60f8b7 | 4 |
| 17 | 0x60f8b8 | 0x60f8df | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CenterZ | float |
| parameter | CenterY | float |
| parameter | pCulprit | CEntity * |
| parameter | Radius | float |
| parameter | CenterX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x325d50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedsOnFire["SetPedsOnFire"]
    SetPedsOnFire_caller["SetPedsOnFire"]
    SetPedsOnFire_caller --> SetPedsOnFire
    IsPlayer_callee["IsPlayer"]
    SetPedsOnFire -->|"call"| IsPlayer_callee
    StartFire_callee["StartFire"]
    SetPedsOnFire -->|"call"| StartFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedsOnFire` | `CWorld` | `0x31d4d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x60f880` | No | Yes | IsPlayer |
| `StartFire` | `CFireManager` | `0x325d50` | `0x60f8a4` | No | Yes | StartFire |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb18` | — | — | DATA | No | Yes |
| `0x31d4dc` | CWorld::SetPedsOnFire | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879d38` | — | — | INDIRECTION | No | Yes |
| `0x8d58d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CWorld::SetPedsOnFire | CWorld | WRITE | Yes | Yes |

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

