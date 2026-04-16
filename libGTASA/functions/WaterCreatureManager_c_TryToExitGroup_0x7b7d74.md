# Function: `TryToExitGroup`

> **Qualified Name:** `WaterCreatureManager_c::TryToExitGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b7d74` |
| **Signature** | `void TryToExitGroup(WaterCreatureManager_c * this, WaterCreature_c * pWaterCreature)` |
| **Return Type** | `void` |
| **Namespace** | `WaterCreatureManager_c` |
| **Class** | `WaterCreatureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x7b7d74` .. `0x7b7ee7` |

## Function Metadata

**Comment:**

WaterCreatures.cpp:695
DWARF DIE: 11dbdd2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void TryToExitGroup(WaterCreatureManager_c * this, WaterCreature_c * pWaterCreature)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b7d74
 * Qualified namespace: WaterCreatureManager_c
 * Class / struct (namespace): WaterCreatureManager_c
 * Signature: void TryToExitGroup(WaterCreatureManager_c * this, WaterCreature_c * pWaterCreature)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: WaterCreature_c * | WaterCreature_c
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: WaterCreatureManager_c * | WaterCreatureManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WaterCreatures.cpp:695
   DWARF DIE: 11dbdd2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void TryToExitGroup(WaterCreatureManager_c * this, WaterCreature_c *
   pWaterCreature) */

void __thiscall
WaterCreatureManager_c::TryToExitGroup(WaterCreatureManager_c *this,WaterCreature_c *pWaterCreature)

{
  long *plVar1;
  CSimpleTransform *pCVar2;
  float *pfVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  WaterCreature_c *pWVar10;
  WaterCreature_c *pWVar11;
  long lVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  long local_110 [32];
  
                    /* Unresolved local var: WaterCreature_c *[32] pCreaturesInGroup@[DW_OP_fbreg:
                       0]
                       Unresolved local var: int32 numCreaturesInGroup@[???]
                       Unresolved local var: WaterCreature_c * pLeader@[???]
                       Unresolved local var: WaterCreature_c * pCreature@[???] */
                    /* Begin: inline ListItem_c * GetHead(List_c * this) */
  pWVar10 = (WaterCreature_c *)(this->m_waterCreatureList).m_head;
  uVar5 = 0;
  uVar8 = 0;
  if (pWaterCreature->m_pLeader != (WaterCreature_c *)0x0) {
    pWaterCreature = pWaterCreature->m_pLeader;
  }
  while (pWVar11 = pWVar10, pWVar11 != (WaterCreature_c *)0x0) {
    pWVar10 = (WaterCreature_c *)(pWVar11->super_ListItem_c).m_next;
    if ((pWaterCreature == pWVar11) || (pWVar11->m_pLeader == pWaterCreature)) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: WaterCreature_c * pNextCreature@[???] */
      local_110[uVar8] = (long)pWVar11;
      uVar8 = uVar8 + 1;
      uVar5 = uVar5 + 1;
    }
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
  iVar7 = (int)uVar8;
  if (0 < iVar7) {
    lVar9 = 0;
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    uVar13 = (pCVar2->m_translate).super_RwV3d.y;
    uVar14 = (pCVar2->m_translate).super_RwV3d.z;
    do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: float distToPlayerSqr@[???]
                       Unresolved local var: CVector vec@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      lVar12 = *(long *)(*(long *)(local_110[lVar9] + 0x10) + 0x18);
      pfVar3 = (float *)(*(long *)(local_110[lVar9] + 0x10) + 8);
      if (lVar12 != 0) {
        pfVar3 = (float *)(lVar12 + 0x30);
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar16 = (float)*(undefined8 *)(pfVar3 + 1) - (float)uVar13;
      fVar17 = (float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20) - (float)uVar14;
      fVar15 = *pfVar3 - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17 <= 3600.0) {
        return;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < iVar7);
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
    if (0 < iVar7) {
      if ((uVar8 & 0xffffffff) < 2) {
        lVar9 = 0;
      }
      else {
        lVar9 = (uVar8 & 0xffffffff) - (uVar8 & 1);
        if (lVar9 != 0) {
          plVar6 = local_110 + 1;
          lVar12 = (ulong)uVar5 - (ulong)(uVar5 & 1);
          do {
            plVar1 = plVar6 + -1;
            lVar4 = *plVar6;
            lVar12 = lVar12 + -2;
            plVar6 = plVar6 + 2;
            *(undefined1 *)(*plVar1 + 0x19) = 1;
            *(undefined1 *)(lVar4 + 0x19) = 1;
          } while (lVar12 != 0);
          if ((uVar8 & 1) == 0) {
            return;
          }
        }
      }
      lVar12 = (ulong)uVar5 - lVar9;
      plVar6 = local_110 + lVar9;
      do {
        lVar12 = lVar12 + -1;
        *(undefined1 *)(*plVar6 + 0x19) = 1;
        plVar6 = plVar6 + 1;
      } while (lVar12 != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b7d7c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7b7d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b7d80` | **LOAD** | `(unique, 0x100002f3, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 3 | `0x7b7d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b7d80` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b7d80` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x100002f3, 8)` | Type cast without changing bit representation |
| 6 | `0x7b7d84` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7b7d88` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7b7d8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7b7d90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7b7d90` | **COPY** | `(unique, 0x100002bb, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 11 | `0x7b7d90` | **COPY** | `(unique, 0x100002c3, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 12 | `0x7b7d90` | **COPY** | `(unique, 0x100002e3, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 13 | `0x7b7d90` | **COPY** | `(unique, 0x100002eb, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 14 | `0x7b7d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000303, 8)` | Store value to memory address |
| 15 | `0x7b7d9c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7b7d9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000173, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7b7d9c` | **CAST** | `(unique, 0x10000303, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 18 | `0x7b7da0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x7b7da4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x7b7da4` | **COPY** | `(unique, 0x100002b3, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 21 | `0x7b7da4` | **COPY** | `(unique, 0x100002db, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 22 | `0x7b7da8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7b7da8` | **MULTIEQUAL** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002ab, 8), (unique, 0x100002b3, 8), (unique, 0x100002bb...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7b7da8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4), (register, 0x4040, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7b7da8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d3, 8), (unique, 0x100002db, 8), (unique, 0x100002e3...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7b7da8` | **COPY** | `(register, 0x4058, 8)` | `(unique, 0x100002cb, 8)` | Direct copy/assignment of a value |
| 27 | `0x7b7dac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x7b7dac` | **CBRANCH** | `` | `(ram, 0x7b7dcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7b7db0` | **LOAD** | `(unique, 0x100002fb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x7b7db0` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7b7db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b7db0` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x100002fb, 8)` | Type cast without changing bit representation |
| 33 | `0x7b7db4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b500, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 34 | `0x7b7db8` | **CBRANCH** | `` | `(ram, 0x7b7d9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7b7dbc` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x7b7dbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7b7dc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 38 | `0x7b7dc4` | **CBRANCH** | `` | `(ram, 0x7b7da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7b7dc4` | **COPY** | `(unique, 0x100002ab, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 40 | `0x7b7dc4` | **COPY** | `(unique, 0x100002d3, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 41 | `0x7b7dcc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x7b7dd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 43 | `0x7b7dd0` | **CBRANCH** | `` | `(ram, 0x7b7edc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7b7de4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x7b7dec` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7b7dec` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7b7dec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7b7df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7b7df4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x7b7df8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7b7df8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000028b, 8), (unique, 0x10000293, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7b7df8` | **COPY** | `(unique, 0x1000028b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x7b7df8` | **COPY** | `(unique, 0x10000293, 8)` | `(unique, 0x1000030b, 8)` | Direct copy/assignment of a value |
| 54 | `0x7b7df8` | **CAST** | `(unique, 0x1000030b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x7b7dfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000233, 8)` | Load value from memory address |
| 56 | `0x7b7dfc` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7b7dfc` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7b7dfc` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7b7e00` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7b7e00` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7b7e00` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7b7e00` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7b7e00` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7b7e00` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7b7e00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 66 | `0x7b7e00` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8)` | Load value from memory address |
| 67 | `0x7b7e04` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x7b7e0c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x7b7e0c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7b7e0c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7b7e0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bb, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7b7e10` | **INT_ADD** | `(unique, 0x10000313, 8)` | `(register, 0x4068, 8), (const, 0x10, 8)` | Integer addition |
| 73 | `0x7b7e10` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x7b7e10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000313, 8)` | Type cast without changing bit representation |
| 75 | `0x7b7e14` | **INT_ADD** | `(unique, 0x1000031b, 8)` | `(register, 0x4068, 8), (const, 0x18, 8)` | Integer addition |
| 76 | `0x7b7e14` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x7b7e14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000031b, 8)` | Type cast without changing bit representation |
| 78 | `0x7b7e18` | **INT_ADD** | `(unique, 0x10000323, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer addition |
| 79 | `0x7b7e18` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000323, 8)` | Type cast without changing bit representation |
| 80 | `0x7b7e1c` | **INT_ADD** | `(unique, 0x1000032b, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Integer addition |
| 81 | `0x7b7e1c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000032b, 8)` | Type cast without changing bit representation |
| 82 | `0x7b7e20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x7b7e24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7b7e24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000027b, 8), (unique, 0x10000283, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7b7e24` | **COPY** | `(unique, 0x1000027b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 86 | `0x7b7e24` | **COPY** | `(unique, 0x10000283, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 87 | `0x7b7e28` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 88 | `0x7b7e28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7b7e28` | **CAST** | `(unique, 0x10000333, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 90 | `0x7b7e2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 91 | `0x7b7e30` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x10000343, 4)` | Floating-point subtraction |
| 92 | `0x7b7e30` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (unique, 0x10000347, 4)` | Floating-point subtraction |
| 93 | `0x7b7e30` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x7b7e30` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000273, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x7b7e30` | **INT_RIGHT** | `(unique, 0x10000273, 8)` | `(unique, 0x1000033b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x7b7e30` | **CAST** | `(unique, 0x1000033b, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 97 | `0x7b7e30` | **CAST** | `(unique, 0x10000343, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 98 | `0x7b7e30` | **CAST** | `(unique, 0x10000347, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 99 | `0x7b7e34` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 100 | `0x7b7e38` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 101 | `0x7b7e38` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 102 | `0x7b7e3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 103 | `0x7b7e3c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x7b7e44` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5084, 4)` | Floating-point addition |
| 105 | `0x7b7e4c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x45610000, 4)` | Floating-point less-than-or-equal |
| 106 | `0x7b7e4c` | **CBRANCH** | `` | `(ram, 0x7b7edc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7b7e50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 108 | `0x7b7e58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 109 | `0x7b7e58` | **CBRANCH** | `` | `(ram, 0x7b7e0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7b7e60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 111 | `0x7b7e60` | **CBRANCH** | `` | `(ram, 0x7b7edc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7b7e64` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 113 | `0x7b7e6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 114 | `0x7b7e6c` | **CBRANCH** | `` | `(ram, 0x7b7e78, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7b7e70` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 116 | `0x7b7e74` | **BRANCH** | `` | `(ram, 0x7b7eb8, 1)` | Unconditional jump to target address |
| 117 | `0x7b7e78` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 118 | `0x7b7e7c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer subtraction |
| 119 | `0x7b7e80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x7b7e80` | **CBRANCH** | `` | `(ram, 0x7b7eb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7b7e88` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x7b7e8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 123 | `0x7b7e8c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 124 | `0x7b7e90` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7b7e90` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001cb, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x7b7e94` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8)` | Integer subtraction |
| 127 | `0x7b7e9c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 128 | `0x7b7e9c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 129 | `0x7b7e9c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7b7e9c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7b7e9c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7b7e9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7b7ea0` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 134 | `0x7b7ea4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7b7ea8` | **INT_ADD** | `(unique, 0x1000034b, 8)` | `(unique, 0x48400, 8), (const, 0x19, 8)` | Integer addition |
| 136 | `0x7b7ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 137 | `0x7b7ea8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7b7ea8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034b, 8)` | Type cast without changing bit representation |
| 139 | `0x7b7eac` | **INT_ADD** | `(unique, 0x10000353, 8)` | `(unique, 0x48700, 8), (const, 0x19, 8)` | Integer addition |
| 140 | `0x7b7eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 141 | `0x7b7eac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7b7eac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000353, 8)` | Type cast without changing bit representation |
| 143 | `0x7b7eb0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x7b7eb0` | **CBRANCH** | `` | `(ram, 0x7b7e9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7b7eb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 146 | `0x7b7eb4` | **CBRANCH** | `` | `(ram, 0x7b7edc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7b7eb8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7b7eb8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7b7ebc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 150 | `0x7b7ec0` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7b7ec0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001eb, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7b7ec4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer subtraction |
| 153 | `0x7b7ec8` | **COPY** | `(unique, 0x1000029b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 154 | `0x7b7ecc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 155 | `0x7b7ecc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000029b, 8), (unique, 0x100002a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7b7ecc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7b7ecc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7b7ecc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7b7ed0` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 160 | `0x7b7ed4` | **INT_ADD** | `(unique, 0x1000035b, 8)` | `(register, 0x4058, 8), (const, 0x19, 8)` | Integer addition |
| 161 | `0x7b7ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 162 | `0x7b7ed4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7b7ed4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035b, 8)` | Type cast without changing bit representation |
| 164 | `0x7b7ed8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x7b7ed8` | **CBRANCH** | `` | `(ram, 0x7b7ecc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7b7ed8` | **COPY** | `(unique, 0x100002a3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 167 | `0x7b7edc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7b7ee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 169 | `0x7b7ee4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 170 | `0x7b7ee4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 171 | `0x7b7ee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 172 | `0x7b7ee4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 173 | `0x7b7ee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x48700, 8) | ? | — | 329 | 344 | 15 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 71 | 600 | 529 |
| uVar5 | (register, 0x4040, 4) | ? | — | 71 | 600 | 529 |
| uVar5 | (register, 0x4040, 4) | ? | — | 599 | 600 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 430 | 732 | 302 |
| pCVar2 | (unique, 0x1000028b, 8) | ? | — | 430 | 741 | 311 |
| pCVar2 | (unique, 0x10000293, 8) | ? | — | 430 | 742 | 312 |
| pfVar3 | (unique, 0x3b500, 8) | ? | — | 184 | 686 | 502 |
| pfVar3 | (unique, 0x1000027b, 8) | ? | — | 427 | 739 | 312 |
| pfVar3 | (unique, 0x10000283, 8) | ? | — | 427 | 740 | 313 |
| plVar1 | (unique, 0xef00, 8) | ? | — | 327 | 688 | 361 |
| lVar12 | (register, 0x4048, 8) | ? | — | 292 | 512 | 220 |
| lVar12 | (register, 0x4048, 8) | ? | — | 287 | 512 | 225 |
| lVar12 | (register, 0x4048, 8) | ? | — | 292 | 512 | 220 |
| lVar12 | (register, 0x4060, 8) | ? | — | 332 | 524 | 192 |
| lVar12 | (register, 0x4060, 8) | ? | — | 324 | 524 | 200 |
| lVar12 | (register, 0x4060, 8) | ? | — | 332 | 524 | 192 |
| lVar12 | (register, 0x4070, 8) | ? | — | 149 | 169 | 20 |
| uVar13 | (register, 0x5020, 4) | ? | — | 736 | 764 | 28 |
| pWVar10 | (unique, 0x100002ab, 8) | ? | — | 523 | 745 | 222 |
| pWVar10 | (unique, 0x100002b3, 8) | ? | — | 523 | 746 | 223 |
| pWVar10 | (unique, 0x100002bb, 8) | ? | — | 523 | 747 | 224 |
| pWVar10 | (unique, 0x100002c3, 8) | ? | — | 523 | 748 | 225 |
| pWVar10 | (unique, 0x100002cb, 8) | ? | — | 523 | 749 | 226 |
| pWVar10 | (register, 0x4058, 8) | ? | — | 747 | 754 | 7 |
| pWVar10 | (register, 0x4058, 8) | ? | — | 745 | 755 | 10 |
| pWaterCreature | (unique, 0x3b500, 8) | ? | — | 35 | 751 | 716 |
| pWaterCreature | (unique, 0x100002d3, 8) | ? | — | 665 | 750 | 85 |
| pWaterCreature | (unique, 0x100002db, 8) | ? | — | 665 | 751 | 86 |
| pWaterCreature | (unique, 0x100002e3, 8) | ? | — | 665 | 752 | 87 |
| pWaterCreature | (unique, 0x100002eb, 8) | ? | — | 665 | 753 | 88 |
| pWaterCreature | (register, 0x4008, 8) | ? | — | 670 | 752 | 82 |
| pWVar11 | (register, 0x4058, 8) | ? | — | 27 | 756 | 729 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 64 | 514 | 450 |
| uVar8 | (register, 0x4048, 8) | ? | — | 64 | 714 | 650 |
| uVar8 | (register, 0x4048, 8) | ? | — | 9 | 514 | 505 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 234 | 518 | 284 |
| lVar9 | (register, 0x4048, 8) | ? | — | 287 | 720 | 433 |
| lVar9 | (register, 0x4048, 8) | ? | — | 275 | 513 | 238 |
| lVar9 | (register, 0x4048, 8) | ? | — | 310 | 513 | 203 |
| lVar9 | (register, 0x4050, 8) | ? | — | 234 | 718 | 484 |
| lVar9 | (register, 0x4050, 8) | ? | — | 97 | 518 | 421 |
| plVar6 | (unique, 0x23700, 8) | ? | — | 519 | 719 | 200 |
| plVar6 | (unique, 0x23700, 8) | ? | — | 519 | 689 | 170 |
| plVar6 | (unique, 0x1000029b, 8) | ? | — | 502 | 743 | 241 |
| plVar6 | (unique, 0x100002a3, 8) | ? | — | 502 | 744 | 242 |
| plVar6 | (register, 0x4040, 8) | ? | — | 291 | 693 | 402 |
| plVar6 | (register, 0x4058, 8) | ? | — | 329 | 689 | 360 |
| iVar7 | (register, 0x4048, 4) | ? | — | 85 | 505 | 420 |
| fVar16 | (register, 0x5080, 4) | ? | — | 189 | 199 | 10 |
| fVar17 | (register, 0x5084, 4) | ? | — | 190 | 200 | 10 |
| this | (register, 0x4000, 8) | ? | — | 671 | 671 | 0 |
| uVar14 | (register, 0x5024, 4) | ? | — | 737 | 765 | 28 |
| fVar15 | (register, 0x5060, 4) | ? | — | 194 | 204 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pWaterCreature | WaterCreature_c * | 6 |
| this | WaterCreatureManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4040, 4) | 0x7b7da8 | MULTIEQUAL@0x7b7da8, INT_ADD@0x7b7da4, INT_ZEXT@0x7b7e88, INT_AND@0x7b7e8c, INT_ZEXT@0x... |
| pCVar2 | (unique, 0x3b500, 8) | 0x7b7df8 | PTRSUB@0x7b7dfc, PTRSUB@0x7b7e00, PTRSUB@0x7b7e00 |
| pfVar3 | (unique, 0x3b500, 8) | 0x7b7e24 | PTRADD@0x7b7e28, LOAD@0x7b7e2c |
| lVar12 | (register, 0x4048, 8) | 0x7b7ecc | INT_ADD@0x7b7ed0 |
| lVar12 | (register, 0x4060, 8) | 0x7b7e9c | INT_ADD@0x7b7ea0 |
| pWVar10 | (unique, 0x100002cb, 8) | 0x7b7da8 | COPY@0x7b7da8 |
| pWaterCreature | (unique, 0x3b500, 8) | 0x7b7da8 | INT_EQUAL@0x7b7db4, INT_EQUAL@0x7b7dc0, COPY@0x7b7dc4, COPY@0x7b7da4 |
| uVar8 | (register, 0x4048, 8) | 0x7b7da8 | MULTIEQUAL@0x7b7da8, PTRADD@0x7b7d9c, INT_ADD@0x7b7da0, SUBPIECE@0x7b7dcc, INT_AND@0x7b... |
| lVar9 | (register, 0x4048, 8) | 0x7b7eb8 | PTRADD@0x7b7ec0, INT_SUB@0x7b7ec4 |
| lVar9 | (register, 0x4050, 8) | 0x7b7e0c | PTRADD@0x7b7e0c, INT_ADD@0x7b7e50 |
| plVar6 | (register, 0x4040, 8) | 0x7b7ecc | PTRADD@0x7b7ecc, LOAD@0x7b7ecc |
| plVar6 | (register, 0x4058, 8) | 0x7b7e9c | PTRADD@0x7b7e9c, LOAD@0x7b7e9c, PTRADD@0x7b7ea4 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 146

## Decompiler AST

Nodes: 375 | Edges: 374

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b7d74 | — |
| block_1 | BlockNode | B1 | 0x7b7d90 | — |
| block_2 | BlockNode | B2 | 0x7b7da8 | — |
| block_3 | BlockNode | B3 | 0x7b7db0 | — |
| block_4 | BlockNode | B4 | 0x7b7dbc | — |
| block_5 | BlockNode | B5 | 0x7b7d9c | — |
| block_6 | BlockNode | B6 | 0x7b7dcc | — |
| block_7 | BlockNode | B7 | 0x7b7dd4 | — |
| block_8 | BlockNode | B8 | 0x7b7df8 | — |
| block_9 | BlockNode | B9 | 0x7b7df8 | — |
| block_10 | BlockNode | B10 | 0x7b7e0c | — |
| block_11 | BlockNode | B11 | 0x7b7e24 | — |
| block_12 | BlockNode | B12 | 0x7b7e24 | — |
| block_13 | BlockNode | B13 | 0x7b7edc | — |
| block_14 | BlockNode | B14 | 0x7b7e50 | — |
| block_15 | BlockNode | B15 | 0x7b7e5c | — |
| block_16 | BlockNode | B16 | 0x7b7e64 | — |
| block_17 | BlockNode | B17 | 0x7b7e78 | — |
| block_18 | BlockNode | B18 | 0x7b7e84 | — |
| block_19 | BlockNode | B19 | 0x7b7e9c | — |
| block_20 | BlockNode | B20 | 0x7b7eb4 | — |
| block_21 | BlockNode | B21 | 0x7b7edc | — |
| block_22 | BlockNode | B22 | 0x7b7e70 | — |
| block_23 | BlockNode | B23 | 0x7b7eb8 | — |
| block_24 | BlockNode | B24 | 0x7b7ecc | — |
| block_25 | BlockNode | B25 | 0x7b7edc | — |
| stmt_0 | StmtNode | load | 0x7b7d7c | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b7d7c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7b7d80 | 2 |
| expr_5 | ExprNode | (unique, 0x100002f3, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b7d80 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2418, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b7d80 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b7d80 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (unique, 0x100002f3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b7d84 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b7d88 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b7d8c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7b7d90 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b7d90 | 10 |
| expr_21 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4058, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b7d90 | 11 |
| expr_23 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4058, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b7d90 | 12 |
| expr_25 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b7d90 | 13 |
| expr_27 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4050, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7b7d9c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000303, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b7d9c | 15 |
| expr_31 | ExprNode | (unique, 0x10000173, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b7d9c | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000173, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x7b7d9c | 17 |
| expr_35 | ExprNode | (unique, 0x10000303, 8) (register, 0x4058, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b7da0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b7da4 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b7da4 | 20 |
| expr_41 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4058, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b7da4 | 21 |
| expr_43 | ExprNode | (unique, 0x100002db, 8) (unique, 0x3b500, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b7da8 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_46 | StmtNode | assignment | 0x7b7da8 | 23 |
| expr_47 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002ab, 8), (unique, 0x100002b3, 8), (un... | — | — |
| stmt_48 | StmtNode | assignment | 0x7b7da8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4), (register,... | — | — |
| stmt_50 | StmtNode | assignment | 0x7b7da8 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002d3, 8), (unique, 0x100002db, 8), (uniqu... | — | — |
| stmt_52 | StmtNode | assignment | 0x7b7da8 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (unique, 0x100002cb, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b7dac | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7b7dac | 28 |
| expr_57 | ExprNode | None (ram, 0x7b7dcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7b7db0 | 29 |
| expr_59 | ExprNode | (unique, 0x100002fb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b7db0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b7db0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b7db0 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (unique, 0x100002fb, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b7db4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x3b500, 8), (register, 0x4058, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7b7db8 | 34 |
| expr_69 | ExprNode | None (ram, 0x7b7d9c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x7b7dbc | 35 |
| expr_71 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b7dbc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b7dc0 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (unique, 0x3b500, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7b7dc4 | 38 |
| expr_77 | ExprNode | None (ram, 0x7b7da8, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b7dc4 | 39 |
| expr_79 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4058, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b7dc4 | 40 |
| expr_81 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x3b500, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b7dcc | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b7dd0 | 42 |
| expr_85 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7b7dd0 | 43 |
| expr_87 | ExprNode | None (ram, 0x7b7edc, 1), (unique, 0x2400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b7de4 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b7dec | 45 |
| expr_91 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b7dec | 46 |
| expr_93 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b7dec | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b7df0 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b7df4 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7b7df8 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b7df8 | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000028b, 8), (unique, 0x10000293, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b7df8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b7df8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000030b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b7df8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7b7dfc | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000233, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b7dfc | 56 |
| expr_113 | ExprNode | (unique, 0x10000193, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b7dfc | 57 |
| expr_115 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b7dfc | 58 |
| expr_117 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b7e00 | 59 |
| expr_119 | ExprNode | (unique, 0x10000243, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b7e00 | 60 |
| expr_121 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b7e00 | 61 |
| expr_123 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b7e00 | 62 |
| expr_125 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b7e00 | 63 |
| expr_127 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b7e00 | 64 |
| expr_129 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7b7e00 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000253, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7b7e00 | 66 |
| expr_133 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000026b, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b7e04 | 67 |
| expr_135 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_136 | StmtNode | load | 0x7b7e0c | 68 |
| expr_137 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b7e0c | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b7e0c | 70 |
| expr_141 | ExprNode | (unique, 0x100001bb, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b7e0c | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001bb, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x7b7e10 | 72 |
| expr_145 | ExprNode | (unique, 0x10000313, 8) (register, 0x4068, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7b7e10 | 73 |
| expr_147 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b7e10 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000313, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b7e14 | 75 |
| expr_151 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4068, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7b7e14 | 76 |
| expr_153 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b7e14 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031b, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b7e18 | 78 |
| expr_157 | ExprNode | (unique, 0x10000323, 8) (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b7e18 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000323, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b7e1c | 80 |
| expr_161 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4070, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b7e1c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000032b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b7e20 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x7b7e24 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b7e24 | 84 |
| expr_169 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000027b, 8), (unique, 0x10000283, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b7e24 | 85 |
| expr_171 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b7e24 | 86 |
| expr_173 | ExprNode | (unique, 0x10000283, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7b7e28 | 87 |
| expr_175 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x10000333, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b7e28 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b7e28 | 89 |
| expr_179 | ExprNode | (unique, 0x10000333, 8) (unique, 0xcb00, 8) | — | — |
| stmt_180 | StmtNode | load | 0x7b7e2c | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b7e30 | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x10000343, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b7e30 | 92 |
| expr_185 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (unique, 0x10000347, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b7e30 | 93 |
| expr_187 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b7e30 | 94 |
| expr_189 | ExprNode | (register, 0x5084, 4) (unique, 0x10000273, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b7e30 | 95 |
| expr_191 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000033b, 8), (const, 0x20, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b7e30 | 96 |
| expr_193 | ExprNode | (unique, 0x1000033b, 8) (register, 0x5080, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b7e30 | 97 |
| expr_195 | ExprNode | (unique, 0x10000343, 4) (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b7e30 | 98 |
| expr_197 | ExprNode | (unique, 0x10000347, 4) (register, 0x5024, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b7e34 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b7e38 | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b7e38 | 101 |
| expr_203 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (register, 0x5084, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b7e3c | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b7e3c | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b7e44 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5084, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b7e4c | 105 |
| expr_211 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (const, 0x45610000, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x7b7e4c | 106 |
| expr_213 | ExprNode | None (ram, 0x7b7edc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b7e50 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b7e58 | 108 |
| expr_217 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x7b7e58 | 109 |
| expr_219 | ExprNode | None (ram, 0x7b7e0c, 1), (unique, 0x2400, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b7e60 | 110 |
| expr_221 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4048, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x7b7e60 | 111 |
| expr_223 | ExprNode | None (ram, 0x7b7edc, 1), (unique, 0x2400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b7e64 | 112 |
| expr_225 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b7e6c | 113 |
| expr_227 | ExprNode | (unique, 0x1d00, 1) (register, 0x4058, 8), (const, 0x2, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x7b7e6c | 114 |
| expr_229 | ExprNode | None (ram, 0x7b7e78, 1), (unique, 0x1d00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b7e70 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x7b7e74 | 116 |
| expr_233 | ExprNode | None (ram, 0x7b7eb8, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b7e78 | 117 |
| expr_235 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b7e7c | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (register, 0x4058, 8), (register, 0x4050, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b7e80 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x7b7e80 | 120 |
| expr_241 | ExprNode | None (ram, 0x7b7eb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b7e88 | 121 |
| expr_243 | ExprNode | (register, 0x4060, 8) (register, 0x4040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b7e8c | 122 |
| expr_245 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b7e8c | 123 |
| expr_247 | ExprNode | (register, 0x4068, 8) (unique, 0x24300, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b7e90 | 124 |
| expr_249 | ExprNode | (unique, 0x100001cb, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b7e90 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cb, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b7e94 | 126 |
| expr_253 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4068, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7b7e9c | 127 |
| expr_255 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_256 | StmtNode | load | 0x7b7e9c | 128 |
| expr_257 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b7e9c | 129 |
| expr_259 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b7e9c | 130 |
| expr_261 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b7e9c | 131 |
| expr_263 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b7e9c | 132 |
| expr_265 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_266 | StmtNode | assignment | 0x7b7ea0 | 133 |
| expr_267 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b7ea4 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b7ea8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x48400, 8), (const, 0x19, 8) | — | — |
| stmt_272 | StmtNode | store | 0x7b7ea8 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b7ea8 | 137 |
| expr_275 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x156, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b7ea8 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000034b, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b7eac | 139 |
| expr_279 | ExprNode | (unique, 0x10000353, 8) (unique, 0x48700, 8), (const, 0x19, 8) | — | — |
| stmt_280 | StmtNode | store | 0x7b7eac | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b7eac | 141 |
| expr_283 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x159, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b7eac | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000353, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b7eb0 | 143 |
| expr_287 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x7b7eb0 | 144 |
| expr_289 | ExprNode | None (ram, 0x7b7e9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b7eb4 | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x7b7eb4 | 146 |
| expr_293 | ExprNode | None (ram, 0x7b7edc, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b7eb8 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_296 | StmtNode | assignment | 0x7b7eb8 | 148 |
| expr_297 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b7ebc | 149 |
| expr_299 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b7ec0 | 150 |
| expr_301 | ExprNode | (unique, 0x100001eb, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b7ec0 | 151 |
| expr_303 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001eb, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_304 | StmtNode | assignment | 0x7b7ec4 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b7ec8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x24100, 8) | — | — |
| stmt_308 | StmtNode | load | 0x7b7ecc | 154 |
| expr_309 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b7ecc | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (unique, 0x1000029b, 8), (unique, 0x100002a3, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b7ecc | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b7ecc | 157 |
| expr_315 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b7ecc | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b7ed0 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b7ed4 | 160 |
| expr_321 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4058, 8), (const, 0x19, 8) | — | — |
| stmt_322 | StmtNode | store | 0x7b7ed4 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b7ed4 | 162 |
| expr_325 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x127, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b7ed4 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000035b, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b7ed8 | 164 |
| expr_329 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x7b7ed8 | 165 |
| expr_331 | ExprNode | None (ram, 0x7b7ecc, 1), (unique, 0x31400, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b7ed8 | 166 |
| expr_333 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b7edc | 167 |
| expr_335 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_336 | StmtNode | return | 0x7b7ee4 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b7ee4 | 169 |
| expr_339 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b7ee4 | 170 |
| expr_341 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_342 | StmtNode | return | 0x7b7ee4 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b7ee4 | 172 |
| expr_345 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_346 | StmtNode | return | 0x7b7ee4 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b7d7c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7b7d7c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 2 | 0x7b7d80 | (unique, 0x100002f3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002f3, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 3 | 0x7b7d80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2418, 8) | inferred |
| 4 | 0x7b7d80 | (unique, 0x100000b2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b7d80 | (register, 0x4058, 8) = cast((unique, 0x100002f3, 8)) | (register, 0x4058, 8) | (unique, 0x100002f3, 8) | inferred |
| 6 | 0x7b7d84 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7b7d88 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x7b7d8c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7b7d90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7b7d90 | (unique, 0x100002bb, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002bb, 8) | (register, 0x4058, 8) | inferred |
| 11 | 0x7b7d90 | (unique, 0x100002c3, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002c3, 8) | (register, 0x4058, 8) | inferred |
| 12 | 0x7b7d90 | (unique, 0x100002e3, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002e3, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x7b7d90 | (unique, 0x100002eb, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002eb, 8) | (register, 0x4050, 8) | inferred |
| 14 | 0x7b7d9c | *((unique, 0xe300, 8)) = (unique, 0x10000303, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000303, 8) | exact |
| 15 | 0x7b7d9c | (unique, 0x10000173, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x10000173, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 16 | 0x7b7d9c | (unique, 0xe300, 8) = ptradd((unique, 0x10000173, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000173, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7b7d9c | (unique, 0x10000303, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000303, 8) | (register, 0x4058, 8) | inferred |
| 18 | 0x7b7da0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 19 | 0x7b7da4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 20 | 0x7b7da4 | (unique, 0x100002b3, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002b3, 8) | (register, 0x4058, 8) | inferred |
| 21 | 0x7b7da4 | (unique, 0x100002db, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100002db, 8) | (unique, 0x3b500, 8) | inferred |
| 22 | 0x7b7da8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8),... | inferred |
| 23 | 0x7b7da8 | (unique, 0x100002cb, 8) = phi((unique, 0x100002ab, 8), (unique, 0x100002b3, 8), (unique, 0x100002bb, 8), (unique, 0x100002c3, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002ab, 8), (unique, 0x100002b3, 8), (unique, 0x100002... | inferred |
| 24 | 0x7b7da8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4), (register, 0x4040, 4),... | inferred |
| 25 | 0x7b7da8 | (unique, 0x3b500, 8) = phi((unique, 0x100002d3, 8), (unique, 0x100002db, 8), (unique, 0x100002e3, 8), (unique, 0x100002eb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d3, 8), (unique, 0x100002db, 8), (unique, 0x100002... | inferred |
| 26 | 0x7b7da8 | (register, 0x4058, 8) = copy((unique, 0x100002cb, 8)) | (register, 0x4058, 8) | (unique, 0x100002cb, 8) | inferred |
| 27 | 0x7b7dac | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7b7dac | if ((unique, 0x31600, 1)) goto (ram, 0x7b7dcc, 1) |  | (ram, 0x7b7dcc, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x7b7db0 | (unique, 0x100002fb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002fb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x7b7db0 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7b7db0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7b7db0 | (register, 0x4058, 8) = cast((unique, 0x100002fb, 8)) | (register, 0x4058, 8) | (unique, 0x100002fb, 8) | inferred |
| 33 | 0x7b7db4 | (register, 0x108, 1) = int_equal((unique, 0x3b500, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (unique, 0x3b500, 8), (register, 0x4058, 8) | inferred |
| 34 | 0x7b7db8 | if ((register, 0x108, 1)) goto (ram, 0x7b7d9c, 1) |  | (ram, 0x7b7d9c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x7b7dbc | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x7b7dbc | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 37 | 0x7b7dc0 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (unique, 0x3b500, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (unique, 0x3b500, 8) | inferred |
| 38 | 0x7b7dc4 | if ((register, 0x108, 1)) goto (ram, 0x7b7da8, 1) |  | (ram, 0x7b7da8, 1), (register, 0x108, 1) | inferred |
| 39 | 0x7b7dc4 | (unique, 0x100002ab, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002ab, 8) | (register, 0x4058, 8) | inferred |
| 40 | 0x7b7dc4 | (unique, 0x100002d3, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100002d3, 8) | (unique, 0x3b500, 8) | inferred |
| 41 | 0x7b7dcc | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 42 | 0x7b7dd0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4048, 4) | inferred |
| 43 | 0x7b7dd0 | if ((unique, 0x2400, 1)) goto (ram, 0x7b7edc, 1) |  | (ram, 0x7b7edc, 1), (unique, 0x2400, 1) | inferred |
| 44 | 0x7b7de4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x7b7dec | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 46 | 0x7b7dec | (unique, 0x100000ea, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7b7dec | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 48 | 0x7b7df0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 49 | 0x7b7df4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7b7df8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x7b7df8 | (unique, 0x3b500, 8) = phi((unique, 0x1000028b, 8), (unique, 0x10000293, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000028b, 8), (unique, 0x10000293, 8) | inferred |
| 52 | 0x7b7df8 | (unique, 0x1000028b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000028b, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x7b7df8 | (unique, 0x10000293, 8) = copy((unique, 0x1000030b, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000030b, 8) | inferred |
| 54 | 0x7b7df8 | (unique, 0x1000030b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030b, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x7b7dfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000233, 8) | exact |
| 56 | 0x7b7dfc | (unique, 0x10000193, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7b7dfc | (unique, 0x10000203, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7b7dfc | (unique, 0x10000233, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7b7e00 | (unique, 0x10000243, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7b7e00 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7b7e00 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x4, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x4, 8) | inferred |
| 62 | 0x7b7e00 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7b7e00 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7b7e00 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x8, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x8, 8) | inferred |
| 65 | 0x7b7e00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 66 | 0x7b7e00 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000026b, 8) | exact |
| 67 | 0x7b7e04 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 68 | 0x7b7e0c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x7b7e0c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x7b7e0c | (unique, 0x100001bb, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x100001bb, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 71 | 0x7b7e0c | (unique, 0xe300, 8) = ptradd((unique, 0x100001bb, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bb, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 72 | 0x7b7e10 | (unique, 0x10000313, 8) = (register, 0x4068, 8) + (const, 0x10, 8) | (unique, 0x10000313, 8) | (register, 0x4068, 8), (const, 0x10, 8) | exact |
| 73 | 0x7b7e10 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x7b7e10 | (unique, 0xc200, 8) = cast((unique, 0x10000313, 8)) | (unique, 0xc200, 8) | (unique, 0x10000313, 8) | inferred |
| 75 | 0x7b7e14 | (unique, 0x1000031b, 8) = (register, 0x4068, 8) + (const, 0x18, 8) | (unique, 0x1000031b, 8) | (register, 0x4068, 8), (const, 0x18, 8) | exact |
| 76 | 0x7b7e14 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x7b7e14 | (unique, 0xc200, 8) = cast((unique, 0x1000031b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031b, 8) | inferred |
| 78 | 0x7b7e18 | (unique, 0x10000323, 8) = (register, 0x4068, 8) + (const, 0x8, 8) | (unique, 0x10000323, 8) | (register, 0x4068, 8), (const, 0x8, 8) | exact |
| 79 | 0x7b7e18 | (unique, 0x23700, 8) = cast((unique, 0x10000323, 8)) | (unique, 0x23700, 8) | (unique, 0x10000323, 8) | inferred |
| 80 | 0x7b7e1c | (unique, 0x1000032b, 8) = (register, 0x4070, 8) + (const, 0x30, 8) | (unique, 0x1000032b, 8) | (register, 0x4070, 8), (const, 0x30, 8) | exact |
| 81 | 0x7b7e1c | (unique, 0x23700, 8) = cast((unique, 0x1000032b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032b, 8) | inferred |
| 82 | 0x7b7e20 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7b7e24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x7b7e24 | (unique, 0x3b500, 8) = phi((unique, 0x1000027b, 8), (unique, 0x10000283, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000027b, 8), (unique, 0x10000283, 8) | inferred |
| 85 | 0x7b7e24 | (unique, 0x1000027b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000027b, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x7b7e24 | (unique, 0x10000283, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000283, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x7b7e28 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 88 | 0x7b7e28 | (unique, 0xcb00, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 89 | 0x7b7e28 | (unique, 0x10000333, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000333, 8) | (unique, 0xcb00, 8) | inferred |
| 90 | 0x7b7e2c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 91 | 0x7b7e30 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (unique, 0x10000343, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x10000343, 4) | inferred |
| 92 | 0x7b7e30 | (register, 0x5084, 4) = float_sub((register, 0x5084, 4), (unique, 0x10000347, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (unique, 0x10000347, 4) | inferred |
| 93 | 0x7b7e30 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 94 | 0x7b7e30 | (register, 0x5084, 4) = subpiece((unique, 0x10000273, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000273, 8), (const, 0x0, 4) | inferred |
| 95 | 0x7b7e30 | (unique, 0x10000273, 8) = int_right((unique, 0x1000033b, 8), (const, 0x20, 4)) | (unique, 0x10000273, 8) | (unique, 0x1000033b, 8), (const, 0x20, 4) | inferred |
| 96 | 0x7b7e30 | (unique, 0x1000033b, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000033b, 8) | (register, 0x5080, 8) | inferred |
| 97 | 0x7b7e30 | (unique, 0x10000343, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000343, 4) | (register, 0x5020, 4) | inferred |
| 98 | 0x7b7e30 | (unique, 0x10000347, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000347, 4) | (register, 0x5024, 4) | inferred |
| 99 | 0x7b7e34 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x7b7e38 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 101 | 0x7b7e38 | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 102 | 0x7b7e3c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 103 | 0x7b7e3c | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x7b7e44 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5084, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5084, 4) | inferred |
| 105 | 0x7b7e4c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x45610000, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (const, 0x45610000, 4) | inferred |
| 106 | 0x7b7e4c | if ((unique, 0x2b00, 1)) goto (ram, 0x7b7edc, 1) |  | (ram, 0x7b7edc, 1), (unique, 0x2b00, 1) | inferred |
| 107 | 0x7b7e50 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 108 | 0x7b7e58 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 109 | 0x7b7e58 | if ((unique, 0x2400, 1)) goto (ram, 0x7b7e0c, 1) |  | (ram, 0x7b7e0c, 1), (unique, 0x2400, 1) | inferred |
| 110 | 0x7b7e60 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4048, 4) | inferred |
| 111 | 0x7b7e60 | if ((unique, 0x2400, 1)) goto (ram, 0x7b7edc, 1) |  | (ram, 0x7b7edc, 1), (unique, 0x2400, 1) | inferred |
| 112 | 0x7b7e64 | (register, 0x4058, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 113 | 0x7b7e6c | (unique, 0x1d00, 1) = int_less((register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0x1d00, 1) | (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 114 | 0x7b7e6c | if ((unique, 0x1d00, 1)) goto (ram, 0x7b7e78, 1) |  | (ram, 0x7b7e78, 1), (unique, 0x1d00, 1) | inferred |
| 115 | 0x7b7e70 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 116 | 0x7b7e74 | branch((ram, 0x7b7eb8, 1)) |  | (ram, 0x7b7eb8, 1) | inferred |
| 117 | 0x7b7e78 | (register, 0x4050, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 118 | 0x7b7e7c | (register, 0x4048, 8) = (register, 0x4058, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | exact |
| 119 | 0x7b7e80 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7b7e80 | if ((unique, 0x31600, 1)) goto (ram, 0x7b7eb8, 1) |  | (ram, 0x7b7eb8, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x7b7e88 | (register, 0x4060, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4060, 8) | (register, 0x4040, 4) | inferred |
| 122 | 0x7b7e8c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 123 | 0x7b7e8c | (register, 0x4068, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4068, 8) | (unique, 0x24300, 4) | inferred |
| 124 | 0x7b7e90 | (unique, 0x100001cb, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x100001cb, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 125 | 0x7b7e90 | (unique, 0x23700, 8) = ptradd((unique, 0x100001cb, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001cb, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 126 | 0x7b7e94 | (register, 0x4060, 8) = (register, 0x4060, 8) - (register, 0x4068, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4068, 8) | exact |
| 127 | 0x7b7e9c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 128 | 0x7b7e9c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 129 | 0x7b7e9c | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 130 | 0x7b7e9c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 131 | 0x7b7e9c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 132 | 0x7b7e9c | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 133 | 0x7b7ea0 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 134 | 0x7b7ea4 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 135 | 0x7b7ea8 | (unique, 0x1000034b, 8) = (unique, 0x48400, 8) + (const, 0x19, 8) | (unique, 0x1000034b, 8) | (unique, 0x48400, 8), (const, 0x19, 8) | exact |
| 136 | 0x7b7ea8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 137 | 0x7b7ea8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x156, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x156, 4) | inferred |
| 138 | 0x7b7ea8 | (unique, 0xbc00, 8) = cast((unique, 0x1000034b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034b, 8) | inferred |
| 139 | 0x7b7eac | (unique, 0x10000353, 8) = (unique, 0x48700, 8) + (const, 0x19, 8) | (unique, 0x10000353, 8) | (unique, 0x48700, 8), (const, 0x19, 8) | exact |
| 140 | 0x7b7eac | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 141 | 0x7b7eac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x159, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x159, 4) | inferred |
| 142 | 0x7b7eac | (unique, 0xbc00, 8) = cast((unique, 0x10000353, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000353, 8) | inferred |
| 143 | 0x7b7eb0 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7b7eb0 | if ((unique, 0x31400, 1)) goto (ram, 0x7b7e9c, 1) |  | (ram, 0x7b7e9c, 1), (unique, 0x31400, 1) | inferred |
| 145 | 0x7b7eb4 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7b7eb4 | if ((unique, 0x31600, 1)) goto (ram, 0x7b7edc, 1) |  | (ram, 0x7b7edc, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x7b7eb8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 148 | 0x7b7eb8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 149 | 0x7b7ebc | (register, 0x4058, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4058, 8) | (register, 0x4040, 4) | inferred |
| 150 | 0x7b7ec0 | (unique, 0x100001eb, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x100001eb, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 151 | 0x7b7ec0 | (unique, 0x24100, 8) = ptradd((unique, 0x100001eb, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001eb, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 152 | 0x7b7ec4 | (register, 0x4048, 8) = (register, 0x4058, 8) - (register, 0x4048, 8) | (register, 0x4048, 8) | (register, 0x4058, 8), (register, 0x4048, 8) | exact |
| 153 | 0x7b7ec8 | (unique, 0x1000029b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000029b, 8) | (unique, 0x24100, 8) | inferred |
| 154 | 0x7b7ecc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 155 | 0x7b7ecc | (register, 0x4040, 8) = phi((unique, 0x1000029b, 8), (unique, 0x100002a3, 8)) | (register, 0x4040, 8) | (unique, 0x1000029b, 8), (unique, 0x100002a3, 8) | inferred |
| 156 | 0x7b7ecc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 157 | 0x7b7ecc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 158 | 0x7b7ecc | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 159 | 0x7b7ed0 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 160 | 0x7b7ed4 | (unique, 0x1000035b, 8) = (register, 0x4058, 8) + (const, 0x19, 8) | (unique, 0x1000035b, 8) | (register, 0x4058, 8), (const, 0x19, 8) | exact |
| 161 | 0x7b7ed4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 162 | 0x7b7ed4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x127, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x127, 4) | inferred |
| 163 | 0x7b7ed4 | (unique, 0xbc00, 8) = cast((unique, 0x1000035b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035b, 8) | inferred |
| 164 | 0x7b7ed8 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7b7ed8 | if ((unique, 0x31400, 1)) goto (ram, 0x7b7ecc, 1) |  | (ram, 0x7b7ecc, 1), (unique, 0x31400, 1) | inferred |
| 166 | 0x7b7ed8 | (unique, 0x100002a3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002a3, 8) | (register, 0x4040, 8) | inferred |
| 167 | 0x7b7edc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 168 | 0x7b7ee4 | return  |  | (const, 0x0, 8) | inferred |
| 169 | 0x7b7ee4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 170 | 0x7b7ee4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 171 | 0x7b7ee4 | return  |  | (const, 0x0, 8) | inferred |
| 172 | 0x7b7ee4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 173 | 0x7b7ee4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x7b7d74\n0x7b7d90"]
    BB1["Block 1\n0x7b7d90\n0x7b7d90"]
    BB2["Block 2\n0x7b7da8\n0x7b7dac"]
    BB3["Block 3\n0x7b7db0\n0x7b7db8"]
    BB4["Block 4\n0x7b7dbc\n0x7b7dc4"]
    BB5["Block 5\n0x7b7d9c\n0x7b7da4"]
    BB6["Block 6\n0x7b7dcc\n0x7b7dd0"]
    BB7["Block 7\n0x7b7dd4\n0x7b7df8"]
    BB8["Block 8\n0x7b7df8\n0x7b7df8"]
    BB9["Block 9\n0x7b7df8\n0x7b7e08"]
    BB10["Block 10\n0x7b7e0c\n0x7b7e24"]
    BB11["Block 11\n0x7b7e24\n0x7b7e24"]
    BB12["Block 12\n0x7b7e24\n0x7b7e4c"]
    BB13["Block 13\n0x7b7edc\n0x7b7ee4"]
    BB14["Block 14\n0x7b7e50\n0x7b7e58"]
    BB15["Block 15\n0x7b7e5c\n0x7b7e60"]
    BB16["Block 16\n0x7b7e64\n0x7b7e6c"]
    BB17["Block 17\n0x7b7e78\n0x7b7e80"]
    BB18["Block 18\n0x7b7e84\n0x7b7e98"]
    BB19["Block 19\n0x7b7e9c\n0x7b7eb0"]
    BB20["Block 20\n0x7b7eb4\n0x7b7eb4"]
    BB21["Block 21\n0x7b7edc\n0x7b7ee4"]
    BB22["Block 22\n0x7b7e70\n0x7b7e74"]
    BB23["Block 23\n0x7b7eb8\n0x7b7ec8"]
    BB24["Block 24\n0x7b7ecc\n0x7b7ed8"]
    BB25["Block 25\n0x7b7edc\n0x7b7ee4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB2
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB2
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB25
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b7d74 | 0x7b7d90 | 0 | 2 |
| 1 | 0x7b7d90 | 0x7b7d90 | 1 | 1 |
| 2 | 0x7b7da8 | 0x7b7dac | 4 | 2 |
| 3 | 0x7b7db0 | 0x7b7db8 | 1 | 2 |
| 4 | 0x7b7dbc | 0x7b7dc4 | 1 | 2 |
| 5 | 0x7b7d9c | 0x7b7da4 | 2 | 1 |
| 6 | 0x7b7dcc | 0x7b7dd0 | 1 | 2 |
| 7 | 0x7b7dd4 | 0x7b7df8 | 1 | 2 |
| 8 | 0x7b7df8 | 0x7b7df8 | 1 | 1 |
| 9 | 0x7b7df8 | 0x7b7e08 | 2 | 1 |
| 10 | 0x7b7e0c | 0x7b7e24 | 2 | 2 |
| 11 | 0x7b7e24 | 0x7b7e24 | 1 | 1 |
| 12 | 0x7b7e24 | 0x7b7e4c | 2 | 2 |
| 13 | 0x7b7edc | 0x7b7ee4 | 1 | 0 |
| 14 | 0x7b7e50 | 0x7b7e58 | 1 | 2 |
| 15 | 0x7b7e5c | 0x7b7e60 | 1 | 2 |
| 16 | 0x7b7e64 | 0x7b7e6c | 1 | 2 |
| 17 | 0x7b7e78 | 0x7b7e80 | 1 | 2 |
| 18 | 0x7b7e84 | 0x7b7e98 | 1 | 1 |
| 19 | 0x7b7e9c | 0x7b7eb0 | 2 | 2 |
| 20 | 0x7b7eb4 | 0x7b7eb4 | 1 | 2 |
| 21 | 0x7b7edc | 0x7b7ee4 | 1 | 0 |
| 22 | 0x7b7e70 | 0x7b7e74 | 1 | 1 |
| 23 | 0x7b7eb8 | 0x7b7ec8 | 3 | 1 |
| 24 | 0x7b7ecc | 0x7b7ed8 | 2 | 2 |
| 25 | 0x7b7edc | 0x7b7ee4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7b7d74\n0x7b7d9b"]
    BB1["Block 1\n0x7b7d9c\n0x7b7da7"]
    BB2["Block 2\n0x7b7da8\n0x7b7daf"]
    BB3["Block 3\n0x7b7db0\n0x7b7dbb"]
    BB4["Block 4\n0x7b7dbc\n0x7b7dc7"]
    BB5["Block 5\n0x7b7dc8\n0x7b7dcb"]
    BB6["Block 6\n0x7b7dcc\n0x7b7dd3"]
    BB7["Block 7\n0x7b7dd4\n0x7b7e0b"]
    BB8["Block 8\n0x7b7e0c\n0x7b7e4f"]
    BB9["Block 9\n0x7b7e50\n0x7b7e5b"]
    BB10["Block 10\n0x7b7e5c\n0x7b7e63"]
    BB11["Block 11\n0x7b7e64\n0x7b7e6f"]
    BB12["Block 12\n0x7b7e70\n0x7b7e77"]
    BB13["Block 13\n0x7b7e78\n0x7b7e83"]
    BB14["Block 14\n0x7b7e84\n0x7b7e9b"]
    BB15["Block 15\n0x7b7e9c\n0x7b7eb3"]
    BB16["Block 16\n0x7b7eb4\n0x7b7eb7"]
    BB17["Block 17\n0x7b7eb8\n0x7b7ecb"]
    BB18["Block 18\n0x7b7ecc\n0x7b7edb"]
    BB19["Block 19\n0x7b7edc\n0x7b7ee7"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB1
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b7d74 | 0x7b7d9b | 10 |
| 1 | 0x7b7d9c | 0x7b7da7 | 3 |
| 2 | 0x7b7da8 | 0x7b7daf | 2 |
| 3 | 0x7b7db0 | 0x7b7dbb | 3 |
| 4 | 0x7b7dbc | 0x7b7dc7 | 3 |
| 5 | 0x7b7dc8 | 0x7b7dcb | 1 |
| 6 | 0x7b7dcc | 0x7b7dd3 | 2 |
| 7 | 0x7b7dd4 | 0x7b7e0b | 14 |
| 8 | 0x7b7e0c | 0x7b7e4f | 17 |
| 9 | 0x7b7e50 | 0x7b7e5b | 3 |
| 10 | 0x7b7e5c | 0x7b7e63 | 2 |
| 11 | 0x7b7e64 | 0x7b7e6f | 3 |
| 12 | 0x7b7e70 | 0x7b7e77 | 2 |
| 13 | 0x7b7e78 | 0x7b7e83 | 3 |
| 14 | 0x7b7e84 | 0x7b7e9b | 6 |
| 15 | 0x7b7e9c | 0x7b7eb3 | 6 |
| 16 | 0x7b7eb4 | 0x7b7eb7 | 1 |
| 17 | 0x7b7eb8 | 0x7b7ecb | 5 |
| 18 | 0x7b7ecc | 0x7b7edb | 4 |
| 19 | 0x7b7edc | 0x7b7ee7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 16 | 22 |
| 16 | 23 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pWaterCreature | WaterCreature_c * |
| parameter | this | WaterCreatureManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TryToExitGroup["TryToExitGroup"]
    Update_caller["Update"]
    Update_caller --> TryToExitGroup
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `WaterCreature_c` | `0x7b74e8` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885d20` | — | — | INDIRECTION | No | Yes |
| `0x907f28` | — | — | DATA | No | Yes |
| `0x7b7d38` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `WaterCreatureManager_c`

```mermaid
classDiagram
    class WaterCreatureManager_c {
        WaterCreature_c[128] m_waterCreatureItems
        List_c m_waterCreaturePool
        List_c m_waterCreatureList
        int32 m_lastUpdateTime
        Init()
        Exit()
        TryToFreeUpWaterCreatures()
        Update()
        TryToExitGroup()
    }
    note "No inheritance relations found"
```

