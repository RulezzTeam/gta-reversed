# Function: `IsProjectileInRange`

> **Qualified Name:** `CProjectileInfo::IsProjectileInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ffef0` |
| **Signature** | `bool IsProjectileInRange(float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool bRemoveThem)` |
| **Return Type** | `bool` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x7ffef0` .. `0x800067` |

## Function Metadata

**Comment:**

ProjectileInfo.cpp:1202
DWARF DIE: 130a539
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ffef0
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: bool IsProjectileInRange(float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool bRemoveThem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* ProjectileInfo.cpp:1202
   DWARF DIE: 130a539
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CProjectileInfo::IsProjectileInRange
               (float MinX,float MaxX,float MinY,float MaxY,float MinZ,float MaxZ,bool bRemoveThem)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  bool bVar3;
  CMatrix *pCVar4;
  CEntity *pEntity;
  long lVar5;
  bool *pbVar6;
  float fVar7;
  
                    /* Unresolved local var: bool bReturnVal@[???] */
  lVar5 = 0;
  bVar3 = false;
  pbVar6 = &gaProjectileInfo[0].m_bProjectileActive;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: CProjectile * pProj@[???]
                       Unresolved local var: CProjectileInfo * pProjInfo@[???] */
    if ((*pbVar6 != false) &&
       (((CProjectileInfo *)(pbVar6 + -0x1c))->m_eProjectileType - WEAPONTYPE_GRENADE < 5)) {
      pEntity = *(CEntity **)((long)ms_apProjectile + lVar5);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pEntity->super_CPlaceable).m_pMat;
      pCVar1 = &(pEntity->super_CPlaceable).m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
      fVar7 = (pCVar1->m_translate).super_RwV3d.x;
      if ((((MinX <= fVar7) && (fVar7 <= MaxX)) &&
          (fVar7 = (pCVar1->m_translate).super_RwV3d.y, MinY <= fVar7)) &&
         ((fVar7 <= MaxY && (fVar7 = (pCVar1->m_translate).super_RwV3d.z, MinZ <= fVar7)))) {
        if (fVar7 <= MaxZ && bRemoveThem) {
                    /* Begin: inline void RemoveFXSystem(CProjectileInfo * this, bool8 instantly) */
          *pbVar6 = false;
          if (*(FxSystem_c **)(pbVar6 + 0x14) != (FxSystem_c *)0x0) {
            FxSystem_c::Kill(*(FxSystem_c **)(pbVar6 + 0x14));
            *(FxSystem_c **)(pbVar6 + 0x14) = (FxSystem_c *)0x0;
          }
                    /* Begin: inline int32 GetIndex(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pT)
                       Unresolved local var: int32 index@[???] */
          iVar2 = (int)((long)pEntity - (long)CPools::ms_pObjectPool->m_aStorage >> 5);
          CRadar::ClearBlipForEntity
                    (BLIPTYPE_OBJECT,
                     (uint)CPools::ms_pObjectPool->m_aFlags[iVar2 * -0xf0f0f0f] | iVar2 * -0xf0f0f00
                    );
          CWorld::Remove(pEntity);
          (*(pEntity->super_CPlaceable)._vptr_CPlaceable[1])(pEntity);
          bVar3 = true;
        }
        else {
          bVar3 = (bool)(bVar3 | fVar7 <= MaxZ);
        }
      }
    }
    lVar5 = lVar5 + 8;
    pbVar6 = pbVar6 + 0x38;
  } while (lVar5 != 0x100);
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fff48` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7fff4c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7fff54` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fff54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fff5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 5 | `0x7fff5c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7fff5c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7fff5c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7fff5c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7fff60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x7fff60` | **CBRANCH** | `` | `(ram, 0x800030, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7fff64` | **PTRADD** | `(unique, 0x100001da, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7fff64` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 13 | `0x7fff64` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7fff64` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 15 | `0x7fff68` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49100, 4), (const, 0x10, 4)` | Integer subtraction |
| 16 | `0x7fff70` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 17 | `0x7fff70` | **CBRANCH** | `` | `(ram, 0x800030, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7fff74` | **INT_ADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (register, 0x40a0, 8)` | Integer addition |
| 19 | `0x7fff74` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x7fff74` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xe29c08, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7fff74` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 22 | `0x7fff74` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 23 | `0x7fff78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x7fff78` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7fff78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7fff7c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fff7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fff80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7fff84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x7fff88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7fff88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ca, 8), (unique, 0x100001d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7fff88` | **COPY** | `(unique, 0x100001ca, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x7fff88` | **COPY** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001f2, 8)` | Direct copy/assignment of a value |
| 34 | `0x7fff88` | **CAST** | `(unique, 0x100001f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x7fff8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 36 | `0x7fff8c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7fff8c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7fff8c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7fff90` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 40 | `0x7fff94` | **CBRANCH** | `` | `(ram, 0x800030, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7fff9c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 42 | `0x7fff9c` | **CBRANCH** | `` | `(ram, 0x800030, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7fffa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x7fffa0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7fffa0` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7fffa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000182, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7fffa4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 48 | `0x7fffa8` | **CBRANCH** | `` | `(ram, 0x800030, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7fffb0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 50 | `0x7fffb0` | **CBRANCH** | `` | `(ram, 0x800030, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7fffb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x7fffb4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7fffb4` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7fffb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7fffb8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 56 | `0x7fffbc` | **CBRANCH** | `` | `(ram, 0x800030, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7fffcc` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 58 | `0x7fffd0` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(unique, 0x100000bb, 1), (register, 0x4000, 1)` | Boolean AND |
| 59 | `0x7fffd0` | **CBRANCH** | `` | `(ram, 0x7fffdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7fffd0` | **FLOAT_LESSEQUAL** | `(unique, 0x100000bb, 1)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 61 | `0x7fffd4` | **INT_OR** | `(unique, 0x1000021a, 1)` | `(register, 0x4040, 1), (unique, 0x5d00, 1)` | Bitwise OR |
| 62 | `0x7fffd4` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x1000021a, 1)` | Type cast without changing bit representation |
| 63 | `0x7fffd8` | **BRANCH** | `` | `(ram, 0x800030, 1)` | Unconditional jump to target address |
| 64 | `0x7fffdc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7fffdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 66 | `0x7fffdc` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 67 | `0x7fffe0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x7fffe0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7fffe4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x7fffe4` | **CBRANCH** | `` | `(ram, 0x7ffff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7fffe8` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x7fffe8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7fffec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7fffec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x7fffec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7fffec` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 77 | `0x7ffff0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7ffff8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 79 | `0x7ffff8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 80 | `0x7ffff8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ffff8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7ffffc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000020a, 8), (unique, 0x10000212, 8)` | Integer subtraction |
| 83 | `0x7ffffc` | **CAST** | `(unique, 0x1000020a, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 84 | `0x7ffffc` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 85 | `0x800000` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 86 | `0x800004` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000087, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 87 | `0x800008` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x800008` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x800008` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 90 | `0x800008` | **SUBPIECE** | `(unique, 0x10000087, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x80000c` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x100000a7, 4)` | Bitwise OR |
| 92 | `0x80000c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x80000c` | **INT_MULT** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000087, 4), (const, 0xf0f0f100, 4)` | Integer multiplication |
| 94 | `0x800010` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4)` | Direct function call |
| 95 | `0x800010` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x800018` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4098, 8)` | Direct function call |
| 97 | `0x800018` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x80001c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 99 | `0x80001c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x80001c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x800024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x800024` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x800028` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 104 | `0x800028` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x80002c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 106 | `0x800030` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 107 | `0x800030` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x800030` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x800034` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 110 | `0x800038` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x80003c` | **CBRANCH** | `` | `(ram, 0x7fff5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x800064` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 113 | `0x800064` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 114 | `0x800064` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_AND | Boolean AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 555 | 1271 | 716 |
| pCVar1 | (unique, 0x100001ca, 8) | ? | — | 555 | 1289 | 734 |
| pCVar1 | (unique, 0x100001d2, 8) | ? | — | 555 | 1290 | 735 |
| iVar2 | (unique, 0x10000087, 4) | ? | — | 381 | 1098 | 717 |
| MaxX | (register, 0x5020, 4) | ? | — | 180 | 180 | 0 |
| bVar3 | (unique, 0x5a100, 1) | ? | — | 1242 | 1299 | 57 |
| bVar3 | (register, 0x4040, 1) | ? | — | 671 | 1244 | 573 |
| bVar3 | (register, 0x4040, 1) | ? | — | 1241 | 1244 | 3 |
| bVar3 | (register, 0x4040, 1) | ? | — | 1242 | 1243 | 1 |
| bVar3 | (register, 0x4040, 1) | ? | — | 1244 | 1245 | 1 |
| MinX | (register, 0x5000, 4) | ? | — | 1049 | 1049 | 0 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 117 | 1267 | 1150 |
| MaxY | (register, 0x5060, 4) | ? | — | 216 | 216 | 0 |
| pEntity | (register, 0x4098, 8) | ? | — | 115 | 1297 | 1182 |
| MinY | (register, 0x5040, 4) | ? | — | 1062 | 1062 | 0 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 270 | 735 | 465 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 114 | 735 | 621 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 74 | 735 | 661 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 257 | 1103 | 846 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 737 | 1262 | 525 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 287 | 737 | 450 |
| pbVar6 | (register, 0x40c0, 8) | ? | — | 89 | 737 | 648 |
| MinZ | (register, 0x5080, 4) | ? | — | 1075 | 1075 | 0 |
| fVar7 | (register, 0x5000, 4) | ? | — | 147 | 1049 | 902 |
| fVar7 | (register, 0x5000, 4) | ? | — | 183 | 1062 | 879 |
| fVar7 | (register, 0x5000, 4) | ? | — | 219 | 1103 | 884 |
| bRemoveThem | (register, 0x4000, 1) | ? | — | 261 | 261 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MaxX | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MinY | float | 1 |
| MaxZ | float | 1 |
| MinZ | float | 1 |
| bRemoveThem | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bRemoveThem | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7fff88 | PTRSUB@0x7fff8c, PTRSUB@0x7fffa0, PTRSUB@0x7fffb4 |
| bVar3 | (register, 0x4040, 1) | 0x800030 | MULTIEQUAL@0x7fff5c, COPY@0x800064 |
| bVar3 | (register, 0x4040, 1) | 0x7fff5c | INT_OR@0x7fffd4, MULTIEQUAL@0x800030, MULTIEQUAL@0x800030, MULTIEQUAL@0x800030, MULTIEQ... |
| lVar5 | (register, 0x40a0, 8) | 0x7fff5c | INT_ADD@0x7fff74, INT_ADD@0x800030 |
| pbVar6 | (register, 0x40c0, 8) | 0x7fff5c | LOAD@0x7fff5c, PTRADD@0x7fff64, PTRADD@0x7fffdc, STORE@0x7fffe0, PTRADD@0x7fffec, PTRAD... |

### SSA Def-Use Graph

Nodes: 27 | Edges: 76

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ffef0 | — |
| block_1 | BlockNode | B1 | 0x7fff5c | — |
| block_2 | BlockNode | B2 | 0x7fff64 | — |
| block_3 | BlockNode | B3 | 0x7fff74 | — |
| block_4 | BlockNode | B4 | 0x7fff88 | — |
| block_5 | BlockNode | B5 | 0x7fff88 | — |
| block_6 | BlockNode | B6 | 0x7fff98 | — |
| block_7 | BlockNode | B7 | 0x7fffa0 | — |
| block_8 | BlockNode | B8 | 0x7fffac | — |
| block_9 | BlockNode | B9 | 0x7fffb4 | — |
| block_10 | BlockNode | B10 | 0x7fffc0 | — |
| block_11 | BlockNode | B11 | 0x7fffdc | — |
| block_12 | BlockNode | B12 | 0x7fffe8 | — |
| block_13 | BlockNode | B13 | 0x7ffff0 | — |
| block_14 | BlockNode | B14 | 0x7fffd4 | — |
| block_15 | BlockNode | B15 | 0x800030 | — |
| block_16 | BlockNode | B16 | 0x800040 | — |
| stmt_0 | StmtNode | assignment | 0x7fff48 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fff4c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fff54 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fff54 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e2, 8), (const, 0x1c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7fff5c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fff5c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fff5c | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fff5c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fff5c | 8 |
| expr_17 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fff60 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x7fff60 | 10 |
| expr_21 | ExprNode | None (ram, 0x800030, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fff64 | 11 |
| expr_23 | ExprNode | (unique, 0x100001da, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffe4, 8)... | — | — |
| stmt_24 | StmtNode | load | 0x7fff64 | 12 |
| expr_25 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fff64 | 13 |
| expr_27 | ExprNode | (unique, 0x10000162, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fff64 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001da, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fff68 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49100, 4), (const, 0x10, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fff70 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7fff70 | 17 |
| expr_35 | ExprNode | None (ram, 0x800030, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fff74 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7fff74 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fff74 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xe29c08, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fff74 | 21 |
| expr_43 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fff74 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ea, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7fff78 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fff78 | 24 |
| expr_49 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fff78 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fff7c | 26 |
| expr_53 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fff7c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010a, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fff80 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fff84 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7fff88 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fff88 | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ca, 8), (unique, 0x100001d2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fff88 | 32 |
| expr_65 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fff88 | 33 |
| expr_67 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fff88 | 34 |
| expr_69 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7fff8c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fff8c | 36 |
| expr_73 | ExprNode | (unique, 0x10000122, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fff8c | 37 |
| expr_75 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fff8c | 38 |
| expr_77 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fff90 | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7fff94 | 40 |
| expr_81 | ExprNode | None (ram, 0x800030, 1), (register, 0x100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fff9c | 41 |
| expr_83 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7fff9c | 42 |
| expr_85 | ExprNode | None (ram, 0x800030, 1), (unique, 0x2800, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7fffa0 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fffa0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fffa0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fffa0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000182, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fffa4 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7fffa8 | 48 |
| expr_97 | ExprNode | None (ram, 0x800030, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fffb0 | 49 |
| expr_99 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7fffb0 | 50 |
| expr_101 | ExprNode | None (ram, 0x800030, 1), (unique, 0x2800, 1) | — | — |
| stmt_102 | StmtNode | load | 0x7fffb4 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fffb4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fffb4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fffb4 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000192, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fffb8 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7fffbc | 56 |
| expr_113 | ExprNode | None (ram, 0x800030, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fffcc | 57 |
| expr_115 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fffd0 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000bb, 1), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x7fffd0 | 59 |
| expr_119 | ExprNode | None (ram, 0x7fffdc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fffd0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000bb, 1) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fffd4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000021a, 1) (register, 0x4040, 1), (unique, 0x5d00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fffd4 | 62 |
| expr_125 | ExprNode | (unique, 0x5a100, 1) (unique, 0x1000021a, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x7fffd8 | 63 |
| expr_127 | ExprNode | None (ram, 0x800030, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fffdc | 64 |
| expr_129 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7fffdc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fffdc | 66 |
| expr_133 | ExprNode | (unique, 0x100001fa, 8) (unique, 0xcb00, 8) | — | — |
| stmt_134 | StmtNode | store | 0x7fffe0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fffe0 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x167, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fffe4 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x7fffe4 | 70 |
| expr_141 | ExprNode | None (ram, 0x7ffff0, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | call | 0x7fffe8 | 71 |
| expr_143 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fffe8 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x16b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fffec | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | store | 0x7fffec | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fffec | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x16f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fffec | 76 |
| expr_153 | ExprNode | (unique, 0x10000202, 8) (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ffff0 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7ffff8 | 78 |
| expr_157 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7ffff8 | 79 |
| expr_159 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ffff8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000014a, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ffff8 | 81 |
| expr_163 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ffffc | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (unique, 0x1000020a, 8), (unique, 0x10000212, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ffffc | 83 |
| expr_167 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4098, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ffffc | 84 |
| expr_169 | ExprNode | (unique, 0x10000212, 8) (unique, 0x48400, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x800000 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x800004 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 4) (unique, 0x10000087, 4), (const, 0xf0f0f0f1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x800008 | 87 |
| expr_175 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x800008 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | load | 0x800008 | 89 |
| expr_179 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x800008 | 90 |
| expr_181 | ExprNode | (unique, 0x10000087, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x80000c | 91 |
| expr_183 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x100000a7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x80000c | 92 |
| expr_185 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x80000c | 93 |
| expr_187 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x10000087, 4), (const, 0xf0f0f100, 4) | — | — |
| stmt_188 | StmtNode | call | 0x800010 | 94 |
| expr_189 | ExprNode | None (ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x800010 | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x196, 4) | — | — |
| stmt_192 | StmtNode | call | 0x800018 | 96 |
| expr_193 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4098, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x800018 | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x199, 4) | — | — |
| stmt_196 | StmtNode | load | 0x80001c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x80001c | 99 |
| expr_199 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x80001c | 100 |
| expr_201 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x800024 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x800024 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | call | 0x800028 | 103 |
| expr_207 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x800028 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1a1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x80002c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x800030 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x800030 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x800030 | 108 |
| expr_217 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_218 | StmtNode | assignment | 0x800034 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x800038 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x80003c | 111 |
| expr_223 | ExprNode | None (ram, 0x7fff5c, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | return | 0x800064 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x800064 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x800064 | 114 |
| expr_229 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fff48 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7fff4c | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7fff54 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 3 | 0x7fff54 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e2, 8), (const, 0x1c, 8) | inferred |
| 4 | 0x7fff5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 5 | 0x7fff5c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x7fff5c | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x7fff5c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 8 | 0x7fff5c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 9 | 0x7fff60 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x7fff60 | if ((unique, 0x31500, 1)) goto (ram, 0x800030, 1) |  | (ram, 0x800030, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7fff64 | (unique, 0x100001da, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (unique, 0x100001da, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 12 | 0x7fff64 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 13 | 0x7fff64 | (unique, 0x10000162, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7fff64 | (unique, 0xcb00, 8) = cast((unique, 0x100001da, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001da, 8) | inferred |
| 15 | 0x7fff68 | (unique, 0x78c00, 4) = (unique, 0x49100, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (unique, 0x49100, 4), (const, 0x10, 4) | exact |
| 16 | 0x7fff70 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 17 | 0x7fff70 | if ((unique, 0x1d00, 1)) goto (ram, 0x800030, 1) |  | (ram, 0x800030, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x7fff74 | (unique, 0x100001ea, 8) = (unique, 0x100001e2, 8) + (register, 0x40a0, 8) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (register, 0x40a0, 8) | exact |
| 19 | 0x7fff74 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x7fff74 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xe29c08, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xe29c08, 8) | inferred |
| 21 | 0x7fff74 | (unique, 0x100001e2, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100000ea, 8) | inferred |
| 22 | 0x7fff74 | (unique, 0xe300, 8) = cast((unique, 0x100001ea, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ea, 8) | inferred |
| 23 | 0x7fff78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x7fff78 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7fff78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8), (const, 0x18, 8) | inferred |
| 26 | 0x7fff7c | (unique, 0x1000010a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7fff7c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8) | inferred |
| 28 | 0x7fff80 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 29 | 0x7fff84 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7fff88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7fff88 | (unique, 0x3b500, 8) = phi((unique, 0x100001ca, 8), (unique, 0x100001d2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ca, 8), (unique, 0x100001d2, 8) | inferred |
| 32 | 0x7fff88 | (unique, 0x100001ca, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ca, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x7fff88 | (unique, 0x100001d2, 8) = copy((unique, 0x100001f2, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001f2, 8) | inferred |
| 34 | 0x7fff88 | (unique, 0x100001f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f2, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x7fff8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 36 | 0x7fff8c | (unique, 0x10000122, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7fff8c | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7fff8c | (unique, 0x100001aa, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7fff90 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x7fff94 | if ((register, 0x100, 1)) goto (ram, 0x800030, 1) |  | (ram, 0x800030, 1), (register, 0x100, 1) | inferred |
| 41 | 0x7fff9c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x7fff9c | if ((unique, 0x2800, 1)) goto (ram, 0x800030, 1) |  | (ram, 0x800030, 1), (unique, 0x2800, 1) | inferred |
| 43 | 0x7fffa0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x7fffa0 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7fffa0 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7fffa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000182, 8), (const, 0x4, 8) | inferred |
| 47 | 0x7fffa4 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x7fffa8 | if ((register, 0x100, 1)) goto (ram, 0x800030, 1) |  | (ram, 0x800030, 1), (register, 0x100, 1) | inferred |
| 49 | 0x7fffb0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 50 | 0x7fffb0 | if ((unique, 0x2800, 1)) goto (ram, 0x800030, 1) |  | (ram, 0x800030, 1), (unique, 0x2800, 1) | inferred |
| 51 | 0x7fffb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x7fffb4 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7fffb4 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7fffb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000192, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7fffb8 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x7fffbc | if ((register, 0x100, 1)) goto (ram, 0x800030, 1) |  | (ram, 0x800030, 1), (register, 0x100, 1) | inferred |
| 57 | 0x7fffcc | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 58 | 0x7fffd0 | (unique, 0x30c00, 1) = bool_and((unique, 0x100000bb, 1), (register, 0x4000, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000bb, 1), (register, 0x4000, 1) | inferred |
| 59 | 0x7fffd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fffdc, 1) |  | (ram, 0x7fffdc, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x7fffd0 | (unique, 0x100000bb, 1) = float_lessequal((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x100000bb, 1) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 61 | 0x7fffd4 | (unique, 0x1000021a, 1) = int_or((register, 0x4040, 1), (unique, 0x5d00, 1)) | (unique, 0x1000021a, 1) | (register, 0x4040, 1), (unique, 0x5d00, 1) | inferred |
| 62 | 0x7fffd4 | (unique, 0x5a100, 1) = cast((unique, 0x1000021a, 1)) | (unique, 0x5a100, 1) | (unique, 0x1000021a, 1) | inferred |
| 63 | 0x7fffd8 | branch((ram, 0x800030, 1)) |  | (ram, 0x800030, 1) | inferred |
| 64 | 0x7fffdc | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 65 | 0x7fffdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 66 | 0x7fffdc | (unique, 0x100001fa, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001fa, 8) | (unique, 0xcb00, 8) | inferred |
| 67 | 0x7fffe0 | *((register, 0x40c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 1) | exact |
| 68 | 0x7fffe0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x167, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x167, 4) | inferred |
| 69 | 0x7fffe4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7fffe4 | if ((unique, 0x31600, 1)) goto (ram, 0x7ffff0, 1) |  | (ram, 0x7ffff0, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x7fffe8 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x7fffe8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x16b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x16b, 4) | inferred |
| 73 | 0x7fffec | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 74 | 0x7fffec | *((unique, 0x10000202, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 8) | exact |
| 75 | 0x7fffec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x16f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x16f, 4) | inferred |
| 76 | 0x7fffec | (unique, 0x10000202, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000202, 8) | (unique, 0xcb00, 8) | inferred |
| 77 | 0x7ffff0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 78 | 0x7ffff8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 79 | 0x7ffff8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 80 | 0x7ffff8 | (unique, 0x1000014a, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7ffff8 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 82 | 0x7ffffc | (register, 0x4048, 8) = (unique, 0x1000020a, 8) - (unique, 0x10000212, 8) | (register, 0x4048, 8) | (unique, 0x1000020a, 8), (unique, 0x10000212, 8) | exact |
| 83 | 0x7ffffc | (unique, 0x1000020a, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000020a, 8) | (register, 0x4098, 8) | inferred |
| 84 | 0x7ffffc | (unique, 0x10000212, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000212, 8) | (unique, 0x48400, 8) | inferred |
| 85 | 0x800000 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 86 | 0x800004 | (register, 0x4048, 4) = int_mult((unique, 0x10000087, 4), (const, 0xf0f0f0f1, 4)) | (register, 0x4048, 4) | (unique, 0x10000087, 4), (const, 0xf0f0f0f1, 4) | inferred |
| 87 | 0x800008 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 88 | 0x800008 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 89 | 0x800008 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 90 | 0x800008 | (unique, 0x10000087, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000087, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 91 | 0x80000c | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x100000a7, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x100000a7, 4) | inferred |
| 92 | 0x80000c | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 93 | 0x80000c | (unique, 0x100000a7, 4) = int_mult((unique, 0x10000087, 4), (const, 0xf0f0f100, 4)) | (unique, 0x100000a7, 4) | (unique, 0x10000087, 4), (const, 0xf0f0f100, 4) | inferred |
| 94 | 0x800010 | (ram, 0x326990, 8)((const, 0x3, 4), (unique, 0x28400, 4)) |  | (ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4) | inferred |
| 95 | 0x800010 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x196, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x196, 4) | inferred |
| 96 | 0x800018 | (ram, 0x32e6a0, 8)((register, 0x4098, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4098, 8) | inferred |
| 97 | 0x800018 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x199, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x199, 4) | inferred |
| 98 | 0x80001c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 99 | 0x80001c | (unique, 0x1000015a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 100 | 0x80001c | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 101 | 0x800024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x800024 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 103 | 0x800028 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 104 | 0x800028 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1a1, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1a1, 4) | inferred |
| 105 | 0x80002c | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 106 | 0x800030 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 107 | 0x800030 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x5a100, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 108 | 0x800030 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 109 | 0x800034 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 110 | 0x800038 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 111 | 0x80003c | if ((register, 0x108, 1)) goto (ram, 0x7fff5c, 1) |  | (ram, 0x7fff5c, 1), (register, 0x108, 1) | inferred |
| 112 | 0x800064 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 113 | 0x800064 | (register, 0x4000, 1) = copy((register, 0x4040, 1)) | (register, 0x4000, 1) | (register, 0x4040, 1) | inferred |
| 114 | 0x800064 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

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

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7ffef0\n0x7fff58"]
    BB1["Block 1\n0x7fff5c\n0x7fff60"]
    BB2["Block 2\n0x7fff64\n0x7fff70"]
    BB3["Block 3\n0x7fff74\n0x7fff88"]
    BB4["Block 4\n0x7fff88\n0x7fff88"]
    BB5["Block 5\n0x7fff88\n0x7fff94"]
    BB6["Block 6\n0x7fff98\n0x7fff9c"]
    BB7["Block 7\n0x7fffa0\n0x7fffa8"]
    BB8["Block 8\n0x7fffac\n0x7fffb0"]
    BB9["Block 9\n0x7fffb4\n0x7fffbc"]
    BB10["Block 10\n0x7fffc0\n0x7fffd0"]
    BB11["Block 11\n0x7fffdc\n0x7fffe4"]
    BB12["Block 12\n0x7fffe8\n0x7fffec"]
    BB13["Block 13\n0x7ffff0\n0x80002c"]
    BB14["Block 14\n0x7fffd4\n0x7fffd8"]
    BB15["Block 15\n0x800030\n0x80003c"]
    BB16["Block 16\n0x800040\n0x800064"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ffef0 | 0x7fff58 | 0 | 1 |
| 1 | 0x7fff5c | 0x7fff60 | 2 | 2 |
| 2 | 0x7fff64 | 0x7fff70 | 1 | 2 |
| 3 | 0x7fff74 | 0x7fff88 | 1 | 2 |
| 4 | 0x7fff88 | 0x7fff88 | 1 | 1 |
| 5 | 0x7fff88 | 0x7fff94 | 2 | 2 |
| 6 | 0x7fff98 | 0x7fff9c | 1 | 2 |
| 7 | 0x7fffa0 | 0x7fffa8 | 1 | 2 |
| 8 | 0x7fffac | 0x7fffb0 | 1 | 2 |
| 9 | 0x7fffb4 | 0x7fffbc | 1 | 2 |
| 10 | 0x7fffc0 | 0x7fffd0 | 1 | 2 |
| 11 | 0x7fffdc | 0x7fffe4 | 1 | 2 |
| 12 | 0x7fffe8 | 0x7fffec | 1 | 1 |
| 13 | 0x7ffff0 | 0x80002c | 2 | 1 |
| 14 | 0x7fffd4 | 0x7fffd8 | 1 | 1 |
| 15 | 0x800030 | 0x80003c | 9 | 2 |
| 16 | 0x800040 | 0x800064 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7ffef0\n0x7fff5b"]
    BB1["Block 1\n0x7fff5c\n0x7fff63"]
    BB2["Block 2\n0x7fff64\n0x7fff73"]
    BB3["Block 3\n0x7fff74\n0x7fff97"]
    BB4["Block 4\n0x7fff98\n0x7fff9f"]
    BB5["Block 5\n0x7fffa0\n0x7fffab"]
    BB6["Block 6\n0x7fffac\n0x7fffb3"]
    BB7["Block 7\n0x7fffb4\n0x7fffbf"]
    BB8["Block 8\n0x7fffc0\n0x7fffd3"]
    BB9["Block 9\n0x7fffd4\n0x7fffdb"]
    BB10["Block 10\n0x7fffdc\n0x7fffe7"]
    BB11["Block 11\n0x7fffe8\n0x7fffef"]
    BB12["Block 12\n0x7ffff0\n0x80002f"]
    BB13["Block 13\n0x800030\n0x80003f"]
    BB14["Block 14\n0x800040\n0x800067"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ffef0 | 0x7fff5b | 27 |
| 1 | 0x7fff5c | 0x7fff63 | 2 |
| 2 | 0x7fff64 | 0x7fff73 | 4 |
| 3 | 0x7fff74 | 0x7fff97 | 9 |
| 4 | 0x7fff98 | 0x7fff9f | 2 |
| 5 | 0x7fffa0 | 0x7fffab | 3 |
| 6 | 0x7fffac | 0x7fffb3 | 2 |
| 7 | 0x7fffb4 | 0x7fffbf | 3 |
| 8 | 0x7fffc0 | 0x7fffd3 | 5 |
| 9 | 0x7fffd4 | 0x7fffdb | 2 |
| 10 | 0x7fffdc | 0x7fffe7 | 3 |
| 11 | 0x7fffe8 | 0x7fffef | 2 |
| 12 | 0x7ffff0 | 0x80002f | 16 |
| 13 | 0x800030 | 0x80003f | 4 |
| 14 | 0x800040 | 0x800067 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MaxX | float |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MinY | float |
| parameter | MaxZ | float |
| parameter | MinZ | float |
| parameter | bRemoveThem | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0x10000202, 8) |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsProjectileInRange["IsProjectileInRange"]
    IsProjectileInRange_caller["IsProjectileInRange"]
    IsProjectileInRange_caller --> IsProjectileInRange
    Kill_callee["Kill"]
    IsProjectileInRange -->|"call"| Kill_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    IsProjectileInRange -->|"call"| ClearBlipForEntity_callee
    Remove_callee["Remove"]
    IsProjectileInRange -->|"call"| Remove_callee
    None_callee[""]
    IsProjectileInRange --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsProjectileInRange` | `CProjectileInfo` | `0x31bbd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x7fffe8` | No | Yes | Kill |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x800010` | No | Yes | ClearBlipForEntity |
| `Remove` | `CWorld` | `0x32e6a0` | `0x800018` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x800028` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee98` | — | — | DATA | No | Yes |
| `0x31bbdc` | CProjectileInfo::IsProjectileInRange | CProjectileInfo | COMPUTED_CALL | Yes | Yes |
| `0x887a58` | — | — | INDIRECTION | No | Yes |
| `0x90fd50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CProjectileInfo::IsProjectileInRange | CProjectileInfo | WRITE | Yes | Yes |

## Class Context: `CProjectileInfo`

```mermaid
classDiagram
    class CProjectileInfo {
        eWeaponType m_eProjectileType
        CEntity * m_pEntProjectileOwner
        CEntity * m_pTargetEntity
        UInt32 m_fTimeExpires
        bool m_bProjectileActive
        RemoveAllProjectiles()
        IsProjectileInRange()
        RemoveIfThisIsAProjectile()
        Initialise()
        AddProjectile()
    }
    note "No inheritance relations found"
```

