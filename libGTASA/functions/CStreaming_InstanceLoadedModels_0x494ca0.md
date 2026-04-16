# Function: `InstanceLoadedModels`

> **Qualified Name:** `CStreaming::InstanceLoadedModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x494ca0` |
| **Signature** | `void InstanceLoadedModels(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x494ca0` .. `0x494ed3` |

## Function Metadata

**Comment:**

streaming.cpp:1238
DWARF DIE: 487b1a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x494ca0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void InstanceLoadedModels(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long * | long
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CVector * | CVector
 */

/* streaming.cpp:1238
   DWARF DIE: 487b1a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::InstanceLoadedModels(CVector *posn)

{
  bool bVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  CPtrNode *pCVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint local_64;
  
                    /* Unresolved local var: float radius@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: Int32 nRight@[???]
                       Unresolved local var: Int32 nBottom@[???]
                       Unresolved local var: Int32 LoopY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: Int32 nLeft@[???]
                       Unresolved local var: Int32 LoopX@[???]
                       Unresolved local var: Int32 nTop@[???]
                       Unresolved local var: Int32 nMiddleX@[???]
                       Unresolved local var: Int32 nMiddleY@[???] */
  fVar10 = (posn->super_RwV3d).x;
  fVar12 = (posn->super_RwV3d).y;
  fVar11 = *(float *)(&DAT_0083e7b0 + (ulong)(CGame::currArea != AREA_MAIN_MAP) * 4);
  iVar6 = (int)((fVar10 + fVar11) / 50.0 + 60.0);
  iVar7 = (int)((fVar12 + fVar11) / 50.0 + 60.0);
  local_64 = (uint)((fVar12 - fVar11) / 50.0 + 60.0);
  if (0x76 < iVar6) {
    iVar6 = 0x77;
  }
  local_64 = local_64 & ((int)local_64 >> 0x1f ^ 0xffffffffU);
  if (0x76 < iVar7) {
    iVar7 = 0x77;
  }
  if ((int)local_64 <= iVar7) {
    uVar4 = (uint)((fVar10 - fVar11) / 50.0 + 60.0);
    uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
    do {
      if ((int)uVar4 <= iVar6) {
        uVar2 = local_64;
        if (0x76 < (int)local_64) {
          uVar2 = 0x77;
        }
        uVar9 = uVar4;
        do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar5 = uVar9;
          if (0x76 < (int)uVar9) {
            uVar5 = 0x77;
          }
          uVar5 = uVar5 + uVar2 * 0x78;
                    /* Begin: inline void InstanceLoadedModelsInSectorList(CPtrList * list)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
          pCVar8 = CWorld::ms_aSectors[uVar5].m_buildingPtrListArray.super_CPtrList.m_pHead;
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          while (pCVar8 != (CPtrNode *)0x0) {
            while( true ) {
              plVar3 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
              if (((*(byte *)((long)plVar3 + 0x4b) == AREA_EVERYWHERE) ||
                  (CGame::currArea == *(byte *)((long)plVar3 + 0x4b))) && (plVar3[4] == 0)) break;
              if (pCVar8 == (CPtrNode *)0x0) goto LAB_00494dfc;
            }
            (**(code **)(*plVar3 + 0x40))();
          }
LAB_00494dfc:
                    /* Begin: inline void InstanceLoadedModelsInSectorList(CPtrList * list)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
          pCVar8 = CWorld::ms_aRepeatSectors[uVar9 & 0xf | (local_64 & 0xf) << 4].m_ptrListArray[2].
                   super_CPtrList.m_pHead;
          while (pCVar8 != (CPtrNode *)0x0) {
            while( true ) {
              plVar3 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
              if (((*(byte *)((long)plVar3 + 0x4b) == AREA_EVERYWHERE) ||
                  (CGame::currArea == *(byte *)((long)plVar3 + 0x4b))) && (plVar3[4] == 0)) break;
              if (pCVar8 == (CPtrNode *)0x0) goto LAB_00494e48;
            }
            (**(code **)(*plVar3 + 0x40))();
          }
LAB_00494e48:
                    /* Begin: inline void InstanceLoadedModelsInSectorList(CPtrList * list)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
          pCVar8 = CWorld::ms_aSectors[uVar5].m_dummyPtrListArray.super_CPtrList.m_pHead;
          while (pCVar8 != (CPtrNode *)0x0) {
            while( true ) {
              plVar3 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
              if (((*(byte *)((long)plVar3 + 0x4b) == AREA_EVERYWHERE) ||
                  (CGame::currArea == *(byte *)((long)plVar3 + 0x4b))) && (plVar3[4] == 0)) break;
              if (pCVar8 == (CPtrNode *)0x0) goto LAB_00494e90;
            }
            (**(code **)(*plVar3 + 0x40))();
          }
LAB_00494e90:
          bVar1 = (int)uVar9 < iVar6;
          uVar9 = uVar9 + 1;
        } while (bVar1);
      }
      bVar1 = (int)local_64 < iVar7;
      local_64 = local_64 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x494cd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 1 | `0x494cd0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x494cd0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x494cd0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x494cd0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x494cd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x494ce4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x494ce8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x494cec` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 9 | `0x494cec` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000095, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x494cec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 11 | `0x494cec` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0x83e7b0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x494cec` | **CAST** | `(unique, 0x100001e5, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 13 | `0x494cf8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 14 | `0x494cfc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 15 | `0x494d00` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 16 | `0x494d04` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42480000, 4)` | Floating-point division |
| 17 | `0x494d08` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42480000, 4)` | Floating-point division |
| 18 | `0x494d0c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 19 | `0x494d10` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x42480000, 4)` | Floating-point division |
| 20 | `0x494d14` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 21 | `0x494d18` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 22 | `0x494d1c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 23 | `0x494d20` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 24 | `0x494d28` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 25 | `0x494d2c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 26 | `0x494d2c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x494d2c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 28 | `0x494d2c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x494d34` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100001ed, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 30 | `0x494d34` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 31 | `0x494d34` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 32 | `0x494d34` | **CAST** | `(unique, 0x100001ed, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 33 | `0x494d38` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 34 | `0x494d38` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x494d38` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 36 | `0x494d38` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x494d48` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100001f1, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 38 | `0x494d48` | **CBRANCH** | `` | `(ram, 0x494eb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 39 | `0x494d48` | **CAST** | `(unique, 0x100001f1, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 40 | `0x494d4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 41 | `0x494d50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 42 | `0x494d54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 43 | `0x494d58` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 44 | `0x494d60` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100001f5, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 45 | `0x494d60` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 46 | `0x494d60` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 47 | `0x494d60` | **CAST** | `(unique, 0x100001f5, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 48 | `0x494d70` | **COPY** | `(unique, 0x100001dd, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 49 | `0x494d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100001dd, 4), (unique, 0x100001e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x494d74` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x494d7c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100001f9, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 52 | `0x494d7c` | **CBRANCH** | `` | `(ram, 0x494e9c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 53 | `0x494d7c` | **CAST** | `(unique, 0x100001f9, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 54 | `0x494d90` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100001fd, 4)` | Signed integer less-than (<) |
| 55 | `0x494d90` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x494d90` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 57 | `0x494d90` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001d1, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x494d90` | **COPY** | `(unique, 0x100001d1, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 59 | `0x494d90` | **CAST** | `(unique, 0x100001fd, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 60 | `0x494d94` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 61 | `0x494d98` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000067, 4), (const, 0x4, 4)` | Left bit shift |
| 62 | `0x494d98` | **INT_AND** | `(unique, 0x10000067, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf, 4)` | Bitwise AND |
| 63 | `0x494d98` | **COPY** | `(unique, 0x100001d5, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 64 | `0x494d9c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x494d9c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x494da4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000201, 4)` | Signed integer less-than (<) |
| 67 | `0x494da4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x494da4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001cd, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x494da4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 70 | `0x494da4` | **COPY** | `(unique, 0x100001cd, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 71 | `0x494da4` | **CAST** | `(unique, 0x10000201, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 72 | `0x494da8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 73 | `0x494da8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x494da8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x494db0` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 76 | `0x494db0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x494db0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009d, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x494db0` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x494db0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x494db0` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x494db4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xf, 4)` | Bitwise AND |
| 82 | `0x494db8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 83 | `0x494db8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x494dbc` | **INT_NOTEQUAL** | `(unique, 0x10000082, 1)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x494dbc` | **CBRANCH** | `` | `(ram, 0x494dfc, 1), (unique, 0x10000082, 1)` | Conditional branch based on boolean condition |
| 86 | `0x494dbc` | **MULTIEQUAL** | `(unique, 0x1000007a, 8)` | `(register, 0x40d0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x494dbc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x494dc0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8)` | Load value from memory address |
| 89 | `0x494dc0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 90 | `0x494dc0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x1000007a, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x494dc0` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x494dc0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x494dc4` | **INT_ADD** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (const, 0x4b, 8)` | Integer addition |
| 94 | `0x494dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x494dc4` | **CAST** | `(unique, 0x10000205, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 96 | `0x494dc4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 97 | `0x494dc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 98 | `0x494dc8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x494dcc` | **CBRANCH** | `` | `(ram, 0x494ddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x494dd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 101 | `0x494dd8` | **CBRANCH** | `` | `(ram, 0x494de4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x494ddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x494ddc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x494de0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x494de0` | **CBRANCH** | `` | `(ram, 0x494dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x494de4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 107 | `0x494de4` | **CBRANCH** | `` | `(ram, 0x494dc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x494dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x48400, 8)` | Load value from memory address |
| 109 | `0x494df0` | **INT_ADD** | `(unique, 0x10000215, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 110 | `0x494df0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x494df0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 112 | `0x494df4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x494df4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x494e04` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 115 | `0x494e04` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x494e04` | **PTRADD** | `(unique, 0x10000125, 8)` | `(unique, 0x100000b5, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x494e04` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x494e04` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x494e04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x494e04` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x494e08` | **INT_NOTEQUAL** | `(unique, 0x1000008b, 1)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x494e08` | **CBRANCH** | `` | `(ram, 0x494e48, 1), (unique, 0x1000008b, 1)` | Conditional branch based on boolean condition |
| 123 | `0x494e08` | **MULTIEQUAL** | `(unique, 0x10000083, 8)` | `(register, 0x40a0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x494e08` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x494e0c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 126 | `0x494e0c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 127 | `0x494e0c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000083, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x494e0c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x494e0c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x494e10` | **INT_ADD** | `(unique, 0x10000225, 8)` | `(unique, 0x1000021d, 8), (const, 0x4b, 8)` | Integer addition |
| 131 | `0x494e10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x494e10` | **CAST** | `(unique, 0x1000021d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 133 | `0x494e10` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 134 | `0x494e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 135 | `0x494e14` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 136 | `0x494e18` | **CBRANCH** | `` | `(ram, 0x494e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x494e20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 138 | `0x494e24` | **CBRANCH** | `` | `(ram, 0x494e30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x494e28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x494e28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x494e2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 142 | `0x494e2c` | **CBRANCH** | `` | `(ram, 0x494e38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x494e30` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 144 | `0x494e30` | **CBRANCH** | `` | `(ram, 0x494e0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 145 | `0x494e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x48400, 8)` | Load value from memory address |
| 146 | `0x494e3c` | **INT_ADD** | `(unique, 0x1000022d, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 147 | `0x494e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x494e3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 149 | `0x494e40` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 150 | `0x494e40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x494e4c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8)` | Load value from memory address |
| 152 | `0x494e4c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x494e4c` | **PTRADD** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000a5, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x494e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x494e4c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x494e4c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x494e50` | **INT_NOTEQUAL** | `(unique, 0x10000094, 1)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x494e50` | **CBRANCH** | `` | `(ram, 0x494e90, 1), (unique, 0x10000094, 1)` | Conditional branch based on boolean condition |
| 159 | `0x494e50` | **MULTIEQUAL** | `(unique, 0x1000008c, 8)` | `(register, 0x40a0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x494e50` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x494e54` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8)` | Load value from memory address |
| 162 | `0x494e54` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 163 | `0x494e54` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000008c, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x494e54` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x494e54` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x494e58` | **INT_ADD** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000235, 8), (const, 0x4b, 8)` | Integer addition |
| 167 | `0x494e58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x494e58` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 169 | `0x494e58` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023d, 8)` | Type cast without changing bit representation |
| 170 | `0x494e5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 171 | `0x494e5c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 172 | `0x494e60` | **CBRANCH** | `` | `(ram, 0x494e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x494e68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 174 | `0x494e6c` | **CBRANCH** | `` | `(ram, 0x494e78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x494e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x494e70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x494e74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 178 | `0x494e74` | **CBRANCH** | `` | `(ram, 0x494e80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 179 | `0x494e78` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 180 | `0x494e78` | **CBRANCH** | `` | `(ram, 0x494e54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 181 | `0x494e80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x48400, 8)` | Load value from memory address |
| 182 | `0x494e84` | **INT_ADD** | `(unique, 0x10000245, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 183 | `0x494e84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x494e84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 185 | `0x494e88` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 186 | `0x494e88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x494e94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 188 | `0x494e98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000024d, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 189 | `0x494e98` | **CBRANCH** | `` | `(ram, 0x494d9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 190 | `0x494e98` | **COPY** | `(unique, 0x100001d9, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 191 | `0x494e98` | **CAST** | `(unique, 0x1000024d, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 192 | `0x494e9c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x494ea8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1, 4)` | Integer addition |
| 194 | `0x494eb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000251, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 195 | `0x494eb0` | **CBRANCH** | `` | `(ram, 0x494d74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 196 | `0x494eb0` | **COPY** | `(unique, 0x100001e1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 197 | `0x494eb0` | **CAST** | `(unique, 0x10000251, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 198 | `0x494eb4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x494ed0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 200 | `0x494ed0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar3 | (unique, 0x48400, 8) | ? | — | 327 | 2107 | 1780 |
| plVar3 | (unique, 0x48400, 8) | ? | — | 377 | 2110 | 1733 |
| plVar3 | (unique, 0x48400, 8) | ? | — | 430 | 2113 | 1683 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 281 | 800 | 519 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 279 | 800 | 521 |
| uVar2 | (unique, 0x100001d1, 4) | ? | — | 800 | 2095 | 1295 |
| uVar5 | (unique, 0x23d00, 4) | ? | — | 310 | 2093 | 1783 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 310 | 797 | 487 |
| uVar5 | (unique, 0x100001cd, 4) | ? | — | 797 | 2094 | 1297 |
| uVar5 | (register, 0x4040, 4) | ? | — | 797 | 1104 | 307 |
| uVar4 | (unique, 0x2b900, 4) | ? | — | 229 | 2104 | 1875 |
| uVar4 | (register, 0x4040, 4) | ? | — | 223 | 2103 | 1880 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 486 | 487 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 512 | 513 | 1 |
| local_64 | (unique, 0x2b900, 4) | ? | — | 184 | 2102 | 1918 |
| local_64 | (unique, 0x100001dd, 4) | ? | — | 1864 | 2098 | 234 |
| local_64 | (unique, 0x100001e1, 4) | ? | — | 1864 | 2099 | 235 |
| local_64 | (register, 0x4040, 4) | ? | — | 164 | 2101 | 1937 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 506 | 2117 | 1611 |
| fVar11 | (register, 0x5020, 4) | ? | — | 93 | 208 | 115 |
| fVar10 | (register, 0x5000, 4) | ? | — | 56 | 208 | 152 |
| fVar12 | (register, 0x5080, 4) | ? | — | 62 | 115 | 53 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 206 | 803 | 597 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 189 | 803 | 614 |
| iVar7 | (register, 0x4050, 4) | ? | — | 152 | 803 | 651 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 252 | 804 | 552 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 169 | 804 | 635 |
| iVar6 | (register, 0x4048, 4) | ? | — | 145 | 804 | 659 |
| uVar9 | (unique, 0x100001d5, 4) | ? | — | 1797 | 2096 | 299 |
| uVar9 | (unique, 0x100001d9, 4) | ? | — | 1797 | 2097 | 300 |
| uVar9 | (register, 0x40d8, 4) | ? | — | 320 | 2116 | 1796 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 329 | 2036 | 1707 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 379 | 2038 | 1659 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 432 | 2040 | 1608 |
| pCVar8 | (unique, 0x1000007a, 8) | ? | — | 324 | 2036 | 1712 |
| pCVar8 | (unique, 0x10000083, 8) | ? | — | 374 | 2038 | 1664 |
| pCVar8 | (unique, 0x1000008c, 8) | ? | — | 427 | 2040 | 1613 |
| pCVar8 | (register, 0x40a0, 8) | ? | — | 1264 | 2082 | 818 |
| pCVar8 | (register, 0x40a0, 8) | ? | — | 373 | 2038 | 1665 |
| pCVar8 | (register, 0x40a0, 8) | ? | — | 1260 | 2085 | 825 |
| pCVar8 | (register, 0x40a0, 8) | ? | — | 426 | 2040 | 1614 |
| pCVar8 | (register, 0x40d0, 8) | ? | — | 1287 | 2088 | 801 |
| pCVar8 | (register, 0x40d0, 8) | ? | — | 319 | 2036 | 1717 |
| posn | (register, 0x4000, 8) | ? | — | 2059 | 2060 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x494d90 | INT_MULT@0x494d94 |
| uVar5 | (unique, 0x3b200, 4) | 0x494da4 | INT_ADD@0x494da8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x494d74 | CAST@0x494d90, COPY@0x494d90, INT_AND@0x494d98, INT_ADD@0x494ea8, CAST@0x494eb0 |
| iVar7 | (unique, 0x3b200, 4) | 0x494d38 | INT_SLESSEQUAL@0x494d48, INT_SLESS@0x494eb0 |
| iVar6 | (unique, 0x3b200, 4) | 0x494d2c | INT_SLESSEQUAL@0x494d7c, INT_SLESS@0x494e98 |
| uVar9 | (register, 0x40d8, 4) | 0x494d9c | CAST@0x494da4, COPY@0x494da4, INT_AND@0x494db4, INT_ADD@0x494e94, CAST@0x494e98 |
| pCVar8 | (unique, 0x1000007a, 8) | 0x494dbc | INT_NOTEQUAL@0x494dbc, MULTIEQUAL@0x494dc0 |
| pCVar8 | (unique, 0x10000083, 8) | 0x494e08 | INT_NOTEQUAL@0x494e08, MULTIEQUAL@0x494e0c |
| pCVar8 | (unique, 0x1000008c, 8) | 0x494e50 | INT_NOTEQUAL@0x494e50, MULTIEQUAL@0x494e54 |
| pCVar8 | (register, 0x40a0, 8) | 0x494e0c | PTRSUB@0x494e0c, PTRSUB@0x494e0c |
| pCVar8 | (register, 0x40a0, 8) | 0x494e54 | PTRSUB@0x494e54, PTRSUB@0x494e54 |
| pCVar8 | (register, 0x40d0, 8) | 0x494dc0 | PTRSUB@0x494dc0, PTRSUB@0x494dc0 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 128

## Decompiler AST

Nodes: 439 | Edges: 438

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x494ca0 | — |
| block_1 | BlockNode | B1 | 0x494d2c | — |
| block_2 | BlockNode | B2 | 0x494d2c | — |
| block_3 | BlockNode | B3 | 0x494d38 | — |
| block_4 | BlockNode | B4 | 0x494d38 | — |
| block_5 | BlockNode | B5 | 0x494d4c | — |
| block_6 | BlockNode | B6 | 0x494d74 | — |
| block_7 | BlockNode | B7 | 0x494d80 | — |
| block_8 | BlockNode | B8 | 0x494d90 | — |
| block_9 | BlockNode | B9 | 0x494d90 | — |
| block_10 | BlockNode | B10 | 0x494d9c | — |
| block_11 | BlockNode | B11 | 0x494da4 | — |
| block_12 | BlockNode | B12 | 0x494da4 | — |
| block_13 | BlockNode | B13 | 0x494dbc | — |
| block_14 | BlockNode | B14 | 0x494dc0 | — |
| block_15 | BlockNode | B15 | 0x494dd0 | — |
| block_16 | BlockNode | B16 | 0x494ddc | — |
| block_17 | BlockNode | B17 | 0x494dec | — |
| block_18 | BlockNode | B18 | 0x494de4 | — |
| block_19 | BlockNode | B19 | 0x494dfc | — |
| block_20 | BlockNode | B20 | 0x494e08 | — |
| block_21 | BlockNode | B21 | 0x494e0c | — |
| block_22 | BlockNode | B22 | 0x494e1c | — |
| block_23 | BlockNode | B23 | 0x494e28 | — |
| block_24 | BlockNode | B24 | 0x494e38 | — |
| block_25 | BlockNode | B25 | 0x494e30 | — |
| block_26 | BlockNode | B26 | 0x494e48 | — |
| block_27 | BlockNode | B27 | 0x494e50 | — |
| block_28 | BlockNode | B28 | 0x494e54 | — |
| block_29 | BlockNode | B29 | 0x494e64 | — |
| block_30 | BlockNode | B30 | 0x494e70 | — |
| block_31 | BlockNode | B31 | 0x494e80 | — |
| block_32 | BlockNode | B32 | 0x494e78 | — |
| block_33 | BlockNode | B33 | 0x494e90 | — |
| block_34 | BlockNode | B34 | 0x494e9c | — |
| block_35 | BlockNode | B35 | 0x494eb4 | — |
| stmt_0 | StmtNode | load | 0x494cd0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_2 | StmtNode | load | 0x494cd0 | 1 |
| expr_3 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x494cd0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x494cd0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x494cd0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x494cd0 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000cd, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x494ce4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x494ce8 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x494cec | 8 |
| expr_17 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x494cec | 9 |
| expr_19 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000095, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_20 | StmtNode | load | 0x494cec | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x494cec | 11 |
| expr_23 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0x83e7b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x494cec | 12 |
| expr_25 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x494cf8 | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x494cfc | 14 |
| expr_29 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x494d00 | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x494d04 | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x42480000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x494d08 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42480000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x494d0c | 18 |
| expr_37 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x42700000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x494d10 | 19 |
| expr_39 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x42480000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x494d14 | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x494d18 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x494d1c | 22 |
| expr_45 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x42700000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x494d20 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (register, 0x5080, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x494d28 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x50c0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x494d2c | 25 |
| expr_51 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x494d2c | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x494d2c | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x494d2c | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x494d34 | 29 |
| expr_59 | ExprNode | (unique, 0x8100, 4) (unique, 0x100001ed, 4), (const, 0x1f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x494d34 | 30 |
| expr_61 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x494d34 | 31 |
| expr_63 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x494d34 | 32 |
| expr_65 | ExprNode | (unique, 0x100001ed, 4) (register, 0x4040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x494d38 | 33 |
| expr_67 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4050, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x494d38 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x494d38 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x494d38 | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x494d48 | 37 |
| expr_75 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001f1, 4), (unique, 0x3b200, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x494d48 | 38 |
| expr_77 | ExprNode | None (ram, 0x494eb4, 1), (unique, 0x2800, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x494d48 | 39 |
| expr_79 | ExprNode | (unique, 0x100001f1, 4) (unique, 0x2b900, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x494d4c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x494d50 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x494d54 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x494d58 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x494d60 | 44 |
| expr_89 | ExprNode | (unique, 0x8100, 4) (unique, 0x100001f5, 4), (const, 0x1f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x494d60 | 45 |
| expr_91 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x494d60 | 46 |
| expr_93 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x494d60 | 47 |
| expr_95 | ExprNode | (unique, 0x100001f5, 4) (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x494d70 | 48 |
| expr_97 | ExprNode | (unique, 0x100001dd, 4) (unique, 0x2b900, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x494d74 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x100001dd, 4), (unique, 0x100001e1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x494d74 | 50 |
| expr_101 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x494d7c | 51 |
| expr_103 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001f9, 4), (unique, 0x3b200, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x494d7c | 52 |
| expr_105 | ExprNode | None (ram, 0x494e9c, 1), (unique, 0x2800, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x494d7c | 53 |
| expr_107 | ExprNode | (unique, 0x100001f9, 4) (unique, 0x2b900, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x494d90 | 54 |
| expr_109 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100001fd, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x494d90 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x494d90 | 56 |
| expr_113 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x494d90 | 57 |
| expr_115 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001d1, 4), (unique, 0x3b200, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x494d90 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d1, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x494d90 | 59 |
| expr_119 | ExprNode | (unique, 0x100001fd, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x494d94 | 60 |
| expr_121 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x494d98 | 61 |
| expr_123 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000067, 4), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x494d98 | 62 |
| expr_125 | ExprNode | (unique, 0x10000067, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x494d98 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d5, 4) (unique, 0x2b900, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x494d9c | 64 |
| expr_129 | ExprNode | (register, 0x40d8, 4) (unique, 0x100001d5, 4), (unique, 0x100001d9, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x494d9c | 65 |
| expr_131 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x494da4 | 66 |
| expr_133 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000201, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x494da4 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x494da4 | 68 |
| expr_137 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001cd, 4), (register, 0x4040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x494da4 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (const, 0x77, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x494da4 | 70 |
| expr_141 | ExprNode | (unique, 0x100001cd, 4) (register, 0x40d8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x494da4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000201, 4) (register, 0x40d8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x494da8 | 72 |
| expr_145 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x494da8 | 73 |
| expr_147 | ExprNode | (register, 0x40a8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x494da8 | 74 |
| expr_149 | ExprNode | (register, 0x40a8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_150 | StmtNode | load | 0x494db0 | 75 |
| expr_151 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x100001c5, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x494db0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x494db0 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009d, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x494db0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000015d, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x494db0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x494db0 | 80 |
| expr_161 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x494db4 | 81 |
| expr_163 | ExprNode | (unique, 0x24300, 4) (register, 0x40d8, 4), (const, 0xf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x494db8 | 82 |
| expr_165 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x494db8 | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x494dbc | 84 |
| expr_169 | ExprNode | (unique, 0x10000082, 1) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x494dbc | 85 |
| expr_171 | ExprNode | None (ram, 0x494dfc, 1), (unique, 0x10000082, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x494dbc | 86 |
| expr_173 | ExprNode | (unique, 0x1000007a, 8) (register, 0x40d0, 8), (unique, 0x48700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x494dbc | 87 |
| expr_175 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_176 | StmtNode | load | 0x494dc0 | 88 |
| expr_177 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001a5, 8) | — | — |
| stmt_178 | StmtNode | load | 0x494dc0 | 89 |
| expr_179 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x494dc0 | 90 |
| expr_181 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000007a, 8), (unique, 0x48700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x494dc0 | 91 |
| expr_183 | ExprNode | (unique, 0x100001a5, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x494dc0 | 92 |
| expr_185 | ExprNode | (unique, 0x48500, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x494dc4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (const, 0x4b, 8) | — | — |
| stmt_188 | StmtNode | load | 0x494dc4 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x494dc4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000205, 8) (unique, 0x48400, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x494dc4 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x494dc8 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x494dc8 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x494dcc | 99 |
| expr_199 | ExprNode | None (ram, 0x494ddc, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x494dd4 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4040, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x494dd8 | 101 |
| expr_203 | ExprNode | None (ram, 0x494de4, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x494ddc | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x494ddc | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x494de0 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x494de0 | 105 |
| expr_211 | ExprNode | None (ram, 0x494dec, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x494de4 | 106 |
| expr_213 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x494de4 | 107 |
| expr_215 | ExprNode | None (ram, 0x494dc0, 1), (unique, 0x31400, 1) | — | — |
| stmt_216 | StmtNode | load | 0x494dec | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x48400, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x494df0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000215, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_220 | StmtNode | load | 0x494df0 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x494df0 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000215, 8) | — | — |
| stmt_224 | StmtNode | call | 0x494df4 | 112 |
| expr_225 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x494df4 | 113 |
| expr_227 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x247, 4) | — | — |
| stmt_228 | StmtNode | load | 0x494e04 | 114 |
| expr_229 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x494e04 | 115 |
| expr_231 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x494e04 | 116 |
| expr_233 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000b5, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x494e04 | 117 |
| expr_235 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x494e04 | 118 |
| expr_237 | ExprNode | (unique, 0x10000165, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x494e04 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x494e04 | 120 |
| expr_241 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x494e08 | 121 |
| expr_243 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x494e08 | 122 |
| expr_245 | ExprNode | None (ram, 0x494e48, 1), (unique, 0x1000008b, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x494e08 | 123 |
| expr_247 | ExprNode | (unique, 0x10000083, 8) (register, 0x40a0, 8), (unique, 0x48700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x494e08 | 124 |
| expr_249 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_250 | StmtNode | load | 0x494e0c | 125 |
| expr_251 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_252 | StmtNode | load | 0x494e0c | 126 |
| expr_253 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x494e0c | 127 |
| expr_255 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000083, 8), (unique, 0x48700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x494e0c | 128 |
| expr_257 | ExprNode | (unique, 0x10000175, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x494e0c | 129 |
| expr_259 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x494e10 | 130 |
| expr_261 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000021d, 8), (const, 0x4b, 8) | — | — |
| stmt_262 | StmtNode | load | 0x494e10 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x494e10 | 132 |
| expr_265 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x48400, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x494e10 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000225, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x494e14 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x494e14 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x494e18 | 136 |
| expr_273 | ExprNode | None (ram, 0x494e28, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x494e20 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4040, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x494e24 | 138 |
| expr_277 | ExprNode | None (ram, 0x494e30, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | load | 0x494e28 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x494e28 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x494e2c | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x494e2c | 142 |
| expr_285 | ExprNode | None (ram, 0x494e38, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x494e30 | 143 |
| expr_287 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x494e30 | 144 |
| expr_289 | ExprNode | None (ram, 0x494e0c, 1), (unique, 0x31400, 1) | — | — |
| stmt_290 | StmtNode | load | 0x494e38 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x48400, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x494e3c | 146 |
| expr_293 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_294 | StmtNode | load | 0x494e3c | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x494e3c | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_298 | StmtNode | call | 0x494e40 | 149 |
| expr_299 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x494e40 | 150 |
| expr_301 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x23e, 4) | — | — |
| stmt_302 | StmtNode | load | 0x494e4c | 151 |
| expr_303 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100001bd, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x494e4c | 152 |
| expr_305 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x494e4c | 153 |
| expr_307 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000a5, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_308 | StmtNode | assignment | 0x494e4c | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x494e4c | 155 |
| expr_311 | ExprNode | (unique, 0x10000185, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x494e4c | 156 |
| expr_313 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x494e50 | 157 |
| expr_315 | ExprNode | (unique, 0x10000094, 1) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x494e50 | 158 |
| expr_317 | ExprNode | None (ram, 0x494e90, 1), (unique, 0x10000094, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x494e50 | 159 |
| expr_319 | ExprNode | (unique, 0x1000008c, 8) (register, 0x40a0, 8), (unique, 0x48700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x494e50 | 160 |
| expr_321 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_322 | StmtNode | load | 0x494e54 | 161 |
| expr_323 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000018d, 8) | — | — |
| stmt_324 | StmtNode | load | 0x494e54 | 162 |
| expr_325 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x494e54 | 163 |
| expr_327 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000008c, 8), (unique, 0x48700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x494e54 | 164 |
| expr_329 | ExprNode | (unique, 0x1000018d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x494e54 | 165 |
| expr_331 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x494e58 | 166 |
| expr_333 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000235, 8), (const, 0x4b, 8) | — | — |
| stmt_334 | StmtNode | load | 0x494e58 | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x494e58 | 168 |
| expr_337 | ExprNode | (unique, 0x10000235, 8) (unique, 0x48400, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x494e58 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023d, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x494e5c | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x494e5c | 171 |
| expr_343 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x494e60 | 172 |
| expr_345 | ExprNode | None (ram, 0x494e70, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x494e68 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4040, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x494e6c | 174 |
| expr_349 | ExprNode | None (ram, 0x494e78, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | load | 0x494e70 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x494e70 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x494e74 | 177 |
| expr_355 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x494e74 | 178 |
| expr_357 | ExprNode | None (ram, 0x494e80, 1), (unique, 0x31600, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x494e78 | 179 |
| expr_359 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x494e78 | 180 |
| expr_361 | ExprNode | None (ram, 0x494e54, 1), (unique, 0x31400, 1) | — | — |
| stmt_362 | StmtNode | load | 0x494e80 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x48400, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x494e84 | 182 |
| expr_365 | ExprNode | (unique, 0x10000245, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_366 | StmtNode | load | 0x494e84 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x494e84 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000245, 8) | — | — |
| stmt_370 | StmtNode | call | 0x494e88 | 185 |
| expr_371 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x494e88 | 186 |
| expr_373 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x235, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x494e94 | 187 |
| expr_375 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x494e98 | 188 |
| expr_377 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000024d, 4), (unique, 0x3b200, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x494e98 | 189 |
| expr_379 | ExprNode | None (ram, 0x494d9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x494e98 | 190 |
| expr_381 | ExprNode | (unique, 0x100001d9, 4) (unique, 0x22f00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x494e98 | 191 |
| expr_383 | ExprNode | (unique, 0x1000024d, 4) (register, 0x40d8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x494e9c | 192 |
| expr_385 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x494ea8 | 193 |
| expr_387 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x494eb0 | 194 |
| expr_389 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000251, 4), (unique, 0x3b200, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x494eb0 | 195 |
| expr_391 | ExprNode | None (ram, 0x494d74, 1), (unique, 0x2400, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x494eb0 | 196 |
| expr_393 | ExprNode | (unique, 0x100001e1, 4) (unique, 0x22f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x494eb0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000251, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x494eb4 | 198 |
| expr_397 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_398 | StmtNode | return | 0x494ed0 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x494ed0 | 200 |
| expr_401 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x494cd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 1 | 0x494cd0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x494cd0 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x494cd0 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x494cd0 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 5 | 0x494cd0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000cd, 8), (const, 0x4, 8) | inferred |
| 6 | 0x494ce4 | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 7 | 0x494ce8 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 8 | 0x494cec | (unique, 0x1a5400, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 9 | 0x494cec | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000095, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000095, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 10 | 0x494cec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 11 | 0x494cec | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0x83e7b0, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0x83e7b0, 8) | inferred |
| 12 | 0x494cec | (unique, 0x100001e5, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100001e5, 8) | (unique, 0x1a5600, 8) | inferred |
| 13 | 0x494cf8 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x494cfc | (register, 0x50c0, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x494d00 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x494d04 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x42480000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x42480000, 4) | inferred |
| 17 | 0x494d08 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42480000, 4) | inferred |
| 18 | 0x494d0c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x42700000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x42700000, 4) | inferred |
| 19 | 0x494d10 | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (const, 0x42480000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x42480000, 4) | inferred |
| 20 | 0x494d14 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 21 | 0x494d18 | (register, 0x4048, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4048, 4) | (register, 0x50a0, 4) | inferred |
| 22 | 0x494d1c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (const, 0x42700000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x42700000, 4) | inferred |
| 23 | 0x494d20 | (register, 0x4050, 4) = trunc((register, 0x5080, 4)) | (register, 0x4050, 4) | (register, 0x5080, 4) | inferred |
| 24 | 0x494d28 | (register, 0x4040, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4040, 4) | (register, 0x50c0, 4) | inferred |
| 25 | 0x494d2c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 26 | 0x494d2c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 27 | 0x494d2c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 28 | 0x494d2c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 29 | 0x494d34 | (unique, 0x8100, 4) = int_sright((unique, 0x100001ed, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100001ed, 4), (const, 0x1f, 4) | inferred |
| 30 | 0x494d34 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 31 | 0x494d34 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 32 | 0x494d34 | (unique, 0x100001ed, 4) = cast((register, 0x4040, 4)) | (unique, 0x100001ed, 4) | (register, 0x4040, 4) | inferred |
| 33 | 0x494d38 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4050, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4050, 4) | inferred |
| 34 | 0x494d38 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 35 | 0x494d38 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 36 | 0x494d38 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 37 | 0x494d48 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100001f1, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x100001f1, 4), (unique, 0x3b200, 4) | inferred |
| 38 | 0x494d48 | if ((unique, 0x2800, 1)) goto (ram, 0x494eb4, 1) |  | (ram, 0x494eb4, 1), (unique, 0x2800, 1) | inferred |
| 39 | 0x494d48 | (unique, 0x100001f1, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100001f1, 4) | (unique, 0x2b900, 4) | inferred |
| 40 | 0x494d4c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x494d50 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 42 | 0x494d54 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 43 | 0x494d58 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x494d60 | (unique, 0x8100, 4) = int_sright((unique, 0x100001f5, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100001f5, 4), (const, 0x1f, 4) | inferred |
| 45 | 0x494d60 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 46 | 0x494d60 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 47 | 0x494d60 | (unique, 0x100001f5, 4) = cast((register, 0x4040, 4)) | (unique, 0x100001f5, 4) | (register, 0x4040, 4) | inferred |
| 48 | 0x494d70 | (unique, 0x100001dd, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100001dd, 4) | (unique, 0x2b900, 4) | inferred |
| 49 | 0x494d74 | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x100001dd, 4), (unique, 0x100001e1, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x100001dd, 4), (unique, 0x100001e1, 4) | inferred |
| 50 | 0x494d74 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 51 | 0x494d7c | (unique, 0x2800, 1) = int_slessequal((unique, 0x100001f9, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x100001f9, 4), (unique, 0x3b200, 4) | inferred |
| 52 | 0x494d7c | if ((unique, 0x2800, 1)) goto (ram, 0x494e9c, 1) |  | (ram, 0x494e9c, 1), (unique, 0x2800, 1) | inferred |
| 53 | 0x494d7c | (unique, 0x100001f9, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100001f9, 4) | (unique, 0x2b900, 4) | inferred |
| 54 | 0x494d90 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100001fd, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100001fd, 4) | inferred |
| 55 | 0x494d90 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 56 | 0x494d90 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 57 | 0x494d90 | (unique, 0x3b200, 4) = phi((unique, 0x100001d1, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001d1, 4), (unique, 0x3b200, 4) | inferred |
| 58 | 0x494d90 | (unique, 0x100001d1, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (unique, 0x100001d1, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 59 | 0x494d90 | (unique, 0x100001fd, 4) = cast((stack, 0xffffffffffffff9c, 4)) | (unique, 0x100001fd, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 60 | 0x494d94 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 61 | 0x494d98 | (unique, 0x7f400, 4) = int_left((unique, 0x10000067, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000067, 4), (const, 0x4, 4) | inferred |
| 62 | 0x494d98 | (unique, 0x10000067, 4) = int_and((stack, 0xffffffffffffff9c, 4), (const, 0xf, 4)) | (unique, 0x10000067, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf, 4) | inferred |
| 63 | 0x494d98 | (unique, 0x100001d5, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100001d5, 4) | (unique, 0x2b900, 4) | inferred |
| 64 | 0x494d9c | (register, 0x40d8, 4) = phi((unique, 0x100001d5, 4), (unique, 0x100001d9, 4)) | (register, 0x40d8, 4) | (unique, 0x100001d5, 4), (unique, 0x100001d9, 4) | inferred |
| 65 | 0x494d9c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 66 | 0x494da4 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000201, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000201, 4) | inferred |
| 67 | 0x494da4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 68 | 0x494da4 | (unique, 0x3b200, 4) = phi((unique, 0x100001cd, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001cd, 4), (register, 0x4040, 4) | inferred |
| 69 | 0x494da4 | (register, 0x4040, 4) = copy((const, 0x77, 4)) | (register, 0x4040, 4) | (const, 0x77, 4) | inferred |
| 70 | 0x494da4 | (unique, 0x100001cd, 4) = copy((register, 0x40d8, 4)) | (unique, 0x100001cd, 4) | (register, 0x40d8, 4) | inferred |
| 71 | 0x494da4 | (unique, 0x10000201, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000201, 4) | (register, 0x40d8, 4) | inferred |
| 72 | 0x494da8 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 73 | 0x494da8 | (register, 0x40a8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40a8, 8) | (unique, 0x23d00, 4) | inferred |
| 74 | 0x494da8 | (register, 0x40a8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40a8, 8) | (unique, 0x23d00, 4) | inferred |
| 75 | 0x494db0 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 76 | 0x494db0 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 77 | 0x494db0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009d, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009d, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 78 | 0x494db0 | (unique, 0x1000015d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 79 | 0x494db0 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 80 | 0x494db0 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 81 | 0x494db4 | (unique, 0x24300, 4) = int_and((register, 0x40d8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40d8, 4), (const, 0xf, 4) | inferred |
| 82 | 0x494db8 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 83 | 0x494db8 | (register, 0x40a0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40a0, 8) | (unique, 0x5a100, 4) | inferred |
| 84 | 0x494dbc | (unique, 0x10000082, 1) = int_notequal((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 1) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 85 | 0x494dbc | if ((unique, 0x10000082, 1)) goto (ram, 0x494dfc, 1) |  | (ram, 0x494dfc, 1), (unique, 0x10000082, 1) | inferred |
| 86 | 0x494dbc | (unique, 0x1000007a, 8) = phi((register, 0x40d0, 8), (unique, 0x48700, 8)) | (unique, 0x1000007a, 8) | (register, 0x40d0, 8), (unique, 0x48700, 8) | inferred |
| 87 | 0x494dbc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 88 | 0x494dc0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001a5, 8) | exact |
| 89 | 0x494dc0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 90 | 0x494dc0 | (register, 0x40d0, 8) = phi((unique, 0x1000007a, 8), (unique, 0x48700, 8)) | (register, 0x40d0, 8) | (unique, 0x1000007a, 8), (unique, 0x48700, 8) | inferred |
| 91 | 0x494dc0 | (unique, 0x100001a5, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 92 | 0x494dc0 | (unique, 0x48500, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 93 | 0x494dc4 | (unique, 0x1000020d, 8) = (unique, 0x10000205, 8) + (const, 0x4b, 8) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (const, 0x4b, 8) | exact |
| 94 | 0x494dc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x494dc4 | (unique, 0x10000205, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000205, 8) | (unique, 0x48400, 8) | inferred |
| 96 | 0x494dc4 | (unique, 0xbc00, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020d, 8) | inferred |
| 97 | 0x494dc8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 98 | 0x494dc8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 99 | 0x494dcc | if ((register, 0x108, 1)) goto (ram, 0x494ddc, 1) |  | (ram, 0x494ddc, 1), (register, 0x108, 1) | inferred |
| 100 | 0x494dd4 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 101 | 0x494dd8 | if ((register, 0x108, 1)) goto (ram, 0x494de4, 1) |  | (ram, 0x494de4, 1), (register, 0x108, 1) | inferred |
| 102 | 0x494ddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x494ddc | (unique, 0xc200, 8) = ptradd((unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 104 | 0x494de0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x494de0 | if ((unique, 0x31600, 1)) goto (ram, 0x494dec, 1) |  | (ram, 0x494dec, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x494de4 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 107 | 0x494de4 | if ((unique, 0x31400, 1)) goto (ram, 0x494dc0, 1) |  | (ram, 0x494dc0, 1), (unique, 0x31400, 1) | inferred |
| 108 | 0x494dec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x48400, 8) | exact |
| 109 | 0x494df0 | (unique, 0x10000215, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000215, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 110 | 0x494df0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x494df0 | (unique, 0xc200, 8) = cast((unique, 0x10000215, 8)) | (unique, 0xc200, 8) | (unique, 0x10000215, 8) | inferred |
| 112 | 0x494df4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 113 | 0x494df4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x247, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x247, 4) | inferred |
| 114 | 0x494e04 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 115 | 0x494e04 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 116 | 0x494e04 | (unique, 0x10000125, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000b5, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 117 | 0x494e04 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 118 | 0x494e04 | (unique, 0x10000165, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 119 | 0x494e04 | (unique, 0xc200, 8) = ptradd((unique, 0x1000012d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 120 | 0x494e04 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 121 | 0x494e08 | (unique, 0x1000008b, 1) = int_notequal((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 1) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 122 | 0x494e08 | if ((unique, 0x1000008b, 1)) goto (ram, 0x494e48, 1) |  | (ram, 0x494e48, 1), (unique, 0x1000008b, 1) | inferred |
| 123 | 0x494e08 | (unique, 0x10000083, 8) = phi((register, 0x40a0, 8), (unique, 0x48700, 8)) | (unique, 0x10000083, 8) | (register, 0x40a0, 8), (unique, 0x48700, 8) | inferred |
| 124 | 0x494e08 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 125 | 0x494e0c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 126 | 0x494e0c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 127 | 0x494e0c | (register, 0x40a0, 8) = phi((unique, 0x10000083, 8), (unique, 0x48700, 8)) | (register, 0x40a0, 8) | (unique, 0x10000083, 8), (unique, 0x48700, 8) | inferred |
| 128 | 0x494e0c | (unique, 0x10000175, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x494e0c | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 130 | 0x494e10 | (unique, 0x10000225, 8) = (unique, 0x1000021d, 8) + (const, 0x4b, 8) | (unique, 0x10000225, 8) | (unique, 0x1000021d, 8), (const, 0x4b, 8) | exact |
| 131 | 0x494e10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x494e10 | (unique, 0x1000021d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000021d, 8) | (unique, 0x48400, 8) | inferred |
| 133 | 0x494e10 | (unique, 0xbc00, 8) = cast((unique, 0x10000225, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000225, 8) | inferred |
| 134 | 0x494e14 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 135 | 0x494e14 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 136 | 0x494e18 | if ((register, 0x108, 1)) goto (ram, 0x494e28, 1) |  | (ram, 0x494e28, 1), (register, 0x108, 1) | inferred |
| 137 | 0x494e20 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 138 | 0x494e24 | if ((register, 0x108, 1)) goto (ram, 0x494e30, 1) |  | (ram, 0x494e30, 1), (register, 0x108, 1) | inferred |
| 139 | 0x494e28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x494e28 | (unique, 0xc200, 8) = ptradd((unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 141 | 0x494e2c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x494e2c | if ((unique, 0x31600, 1)) goto (ram, 0x494e38, 1) |  | (ram, 0x494e38, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x494e30 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 144 | 0x494e30 | if ((unique, 0x31400, 1)) goto (ram, 0x494e0c, 1) |  | (ram, 0x494e0c, 1), (unique, 0x31400, 1) | inferred |
| 145 | 0x494e38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x48400, 8) | exact |
| 146 | 0x494e3c | (unique, 0x1000022d, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x1000022d, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 147 | 0x494e3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x494e3c | (unique, 0xc200, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8) | inferred |
| 149 | 0x494e40 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 150 | 0x494e40 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x23e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x23e, 4) | inferred |
| 151 | 0x494e4c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100001bd, 8) | exact |
| 152 | 0x494e4c | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 153 | 0x494e4c | (unique, 0x1000013d, 8) = ptradd((unique, 0x100000a5, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000a5, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 154 | 0x494e4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 155 | 0x494e4c | (unique, 0x10000185, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 156 | 0x494e4c | (unique, 0x100001bd, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 157 | 0x494e50 | (unique, 0x10000094, 1) = int_notequal((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 1) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 158 | 0x494e50 | if ((unique, 0x10000094, 1)) goto (ram, 0x494e90, 1) |  | (ram, 0x494e90, 1), (unique, 0x10000094, 1) | inferred |
| 159 | 0x494e50 | (unique, 0x1000008c, 8) = phi((register, 0x40a0, 8), (unique, 0x48700, 8)) | (unique, 0x1000008c, 8) | (register, 0x40a0, 8), (unique, 0x48700, 8) | inferred |
| 160 | 0x494e50 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 161 | 0x494e54 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000018d, 8) | exact |
| 162 | 0x494e54 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 163 | 0x494e54 | (register, 0x40a0, 8) = phi((unique, 0x1000008c, 8), (unique, 0x48700, 8)) | (register, 0x40a0, 8) | (unique, 0x1000008c, 8), (unique, 0x48700, 8) | inferred |
| 164 | 0x494e54 | (unique, 0x1000018d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 165 | 0x494e54 | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 166 | 0x494e58 | (unique, 0x1000023d, 8) = (unique, 0x10000235, 8) + (const, 0x4b, 8) | (unique, 0x1000023d, 8) | (unique, 0x10000235, 8), (const, 0x4b, 8) | exact |
| 167 | 0x494e58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x494e58 | (unique, 0x10000235, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000235, 8) | (unique, 0x48400, 8) | inferred |
| 169 | 0x494e58 | (unique, 0xbc00, 8) = cast((unique, 0x1000023d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023d, 8) | inferred |
| 170 | 0x494e5c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 171 | 0x494e5c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 172 | 0x494e60 | if ((register, 0x108, 1)) goto (ram, 0x494e70, 1) |  | (ram, 0x494e70, 1), (register, 0x108, 1) | inferred |
| 173 | 0x494e68 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 174 | 0x494e6c | if ((register, 0x108, 1)) goto (ram, 0x494e78, 1) |  | (ram, 0x494e78, 1), (register, 0x108, 1) | inferred |
| 175 | 0x494e70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x494e70 | (unique, 0xc200, 8) = ptradd((unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 177 | 0x494e74 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 178 | 0x494e74 | if ((unique, 0x31600, 1)) goto (ram, 0x494e80, 1) |  | (ram, 0x494e80, 1), (unique, 0x31600, 1) | inferred |
| 179 | 0x494e78 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 180 | 0x494e78 | if ((unique, 0x31400, 1)) goto (ram, 0x494e54, 1) |  | (ram, 0x494e54, 1), (unique, 0x31400, 1) | inferred |
| 181 | 0x494e80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x48400, 8) | exact |
| 182 | 0x494e84 | (unique, 0x10000245, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000245, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 183 | 0x494e84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x494e84 | (unique, 0xc200, 8) = cast((unique, 0x10000245, 8)) | (unique, 0xc200, 8) | (unique, 0x10000245, 8) | inferred |
| 185 | 0x494e88 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 186 | 0x494e88 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x235, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x235, 4) | inferred |
| 187 | 0x494e94 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 188 | 0x494e98 | (unique, 0x2400, 1) = int_sless((unique, 0x1000024d, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000024d, 4), (unique, 0x3b200, 4) | inferred |
| 189 | 0x494e98 | if ((unique, 0x2400, 1)) goto (ram, 0x494d9c, 1) |  | (ram, 0x494d9c, 1), (unique, 0x2400, 1) | inferred |
| 190 | 0x494e98 | (unique, 0x100001d9, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001d9, 4) | (unique, 0x22f00, 4) | inferred |
| 191 | 0x494e98 | (unique, 0x1000024d, 4) = cast((register, 0x40d8, 4)) | (unique, 0x1000024d, 4) | (register, 0x40d8, 4) | inferred |
| 192 | 0x494e9c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 193 | 0x494ea8 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff9c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1, 4) | exact |
| 194 | 0x494eb0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000251, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x10000251, 4), (unique, 0x3b200, 4) | inferred |
| 195 | 0x494eb0 | if ((unique, 0x2400, 1)) goto (ram, 0x494d74, 1) |  | (ram, 0x494d74, 1), (unique, 0x2400, 1) | inferred |
| 196 | 0x494eb0 | (unique, 0x100001e1, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001e1, 4) | (unique, 0x22f00, 4) | inferred |
| 197 | 0x494eb0 | (unique, 0x10000251, 4) = cast((stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000251, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 198 | 0x494eb4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 199 | 0x494ed0 | return  |  | (const, 0x0, 8) | inferred |
| 200 | 0x494ed0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x494ca0\n0x494d2c"]
    BB1["Block 1\n0x494d2c\n0x494d2c"]
    BB2["Block 2\n0x494d2c\n0x494d38"]
    BB3["Block 3\n0x494d38\n0x494d38"]
    BB4["Block 4\n0x494d38\n0x494d48"]
    BB5["Block 5\n0x494d4c\n0x494d70"]
    BB6["Block 6\n0x494d74\n0x494d7c"]
    BB7["Block 7\n0x494d80\n0x494d90"]
    BB8["Block 8\n0x494d90\n0x494d90"]
    BB9["Block 9\n0x494d90\n0x494d98"]
    BB10["Block 10\n0x494d9c\n0x494da4"]
    BB11["Block 11\n0x494da4\n0x494da4"]
    BB12["Block 12\n0x494da4\n0x494dbc"]
    BB13["Block 13\n0x494dbc\n0x494dbc"]
    BB14["Block 14\n0x494dc0\n0x494dcc"]
    BB15["Block 15\n0x494dd0\n0x494dd8"]
    BB16["Block 16\n0x494ddc\n0x494de0"]
    BB17["Block 17\n0x494dec\n0x494df8"]
    BB18["Block 18\n0x494de4\n0x494de4"]
    BB19["Block 19\n0x494dfc\n0x494e08"]
    BB20["Block 20\n0x494e08\n0x494e08"]
    BB21["Block 21\n0x494e0c\n0x494e18"]
    BB22["Block 22\n0x494e1c\n0x494e24"]
    BB23["Block 23\n0x494e28\n0x494e2c"]
    BB24["Block 24\n0x494e38\n0x494e44"]
    BB25["Block 25\n0x494e30\n0x494e30"]
    BB26["Block 26\n0x494e48\n0x494e50"]
    BB27["Block 27\n0x494e50\n0x494e50"]
    BB28["Block 28\n0x494e54\n0x494e60"]
    BB29["Block 29\n0x494e64\n0x494e6c"]
    BB30["Block 30\n0x494e70\n0x494e74"]
    BB31["Block 31\n0x494e80\n0x494e8c"]
    BB32["Block 32\n0x494e78\n0x494e78"]
    BB33["Block 33\n0x494e90\n0x494e98"]
    BB34["Block 34\n0x494e9c\n0x494eb0"]
    BB35["Block 35\n0x494eb4\n0x494ed0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB35
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB34
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB13
    BB18 -->|"branch false"| BB14
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB20
    BB25 -->|"branch false"| BB21
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB27
    BB32 -->|"branch false"| BB28
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB10
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x494ca0 | 0x494d2c | 0 | 2 |
| 1 | 0x494d2c | 0x494d2c | 1 | 1 |
| 2 | 0x494d2c | 0x494d38 | 2 | 2 |
| 3 | 0x494d38 | 0x494d38 | 1 | 1 |
| 4 | 0x494d38 | 0x494d48 | 2 | 2 |
| 5 | 0x494d4c | 0x494d70 | 1 | 1 |
| 6 | 0x494d74 | 0x494d7c | 2 | 2 |
| 7 | 0x494d80 | 0x494d90 | 1 | 2 |
| 8 | 0x494d90 | 0x494d90 | 1 | 1 |
| 9 | 0x494d90 | 0x494d98 | 2 | 1 |
| 10 | 0x494d9c | 0x494da4 | 2 | 2 |
| 11 | 0x494da4 | 0x494da4 | 1 | 1 |
| 12 | 0x494da4 | 0x494dbc | 2 | 1 |
| 13 | 0x494dbc | 0x494dbc | 2 | 2 |
| 14 | 0x494dc0 | 0x494dcc | 2 | 2 |
| 15 | 0x494dd0 | 0x494dd8 | 1 | 2 |
| 16 | 0x494ddc | 0x494de0 | 2 | 2 |
| 17 | 0x494dec | 0x494df8 | 1 | 1 |
| 18 | 0x494de4 | 0x494de4 | 2 | 2 |
| 19 | 0x494dfc | 0x494e08 | 2 | 1 |
| 20 | 0x494e08 | 0x494e08 | 2 | 2 |
| 21 | 0x494e0c | 0x494e18 | 2 | 2 |
| 22 | 0x494e1c | 0x494e24 | 1 | 2 |
| 23 | 0x494e28 | 0x494e2c | 2 | 2 |
| 24 | 0x494e38 | 0x494e44 | 1 | 1 |
| 25 | 0x494e30 | 0x494e30 | 2 | 2 |
| 26 | 0x494e48 | 0x494e50 | 2 | 1 |
| 27 | 0x494e50 | 0x494e50 | 2 | 2 |
| 28 | 0x494e54 | 0x494e60 | 2 | 2 |
| 29 | 0x494e64 | 0x494e6c | 1 | 2 |
| 30 | 0x494e70 | 0x494e74 | 2 | 2 |
| 31 | 0x494e80 | 0x494e8c | 1 | 1 |
| 32 | 0x494e78 | 0x494e78 | 2 | 2 |
| 33 | 0x494e90 | 0x494e98 | 2 | 2 |
| 34 | 0x494e9c | 0x494eb0 | 2 | 2 |
| 35 | 0x494eb4 | 0x494ed0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x494ca0\n0x494d4b"]
    BB1["Block 1\n0x494d4c\n0x494d73"]
    BB2["Block 2\n0x494d74\n0x494d7f"]
    BB3["Block 3\n0x494d80\n0x494d9b"]
    BB4["Block 4\n0x494d9c\n0x494dbf"]
    BB5["Block 5\n0x494dc0\n0x494dcf"]
    BB6["Block 6\n0x494dd0\n0x494ddb"]
    BB7["Block 7\n0x494ddc\n0x494de3"]
    BB8["Block 8\n0x494de4\n0x494de7"]
    BB9["Block 9\n0x494de8\n0x494deb"]
    BB10["Block 10\n0x494dec\n0x494dfb"]
    BB11["Block 11\n0x494dfc\n0x494e0b"]
    BB12["Block 12\n0x494e0c\n0x494e1b"]
    BB13["Block 13\n0x494e1c\n0x494e27"]
    BB14["Block 14\n0x494e28\n0x494e2f"]
    BB15["Block 15\n0x494e30\n0x494e33"]
    BB16["Block 16\n0x494e34\n0x494e37"]
    BB17["Block 17\n0x494e38\n0x494e47"]
    BB18["Block 18\n0x494e48\n0x494e53"]
    BB19["Block 19\n0x494e54\n0x494e63"]
    BB20["Block 20\n0x494e64\n0x494e6f"]
    BB21["Block 21\n0x494e70\n0x494e77"]
    BB22["Block 22\n0x494e78\n0x494e7b"]
    BB23["Block 23\n0x494e7c\n0x494e7f"]
    BB24["Block 24\n0x494e80\n0x494e8f"]
    BB25["Block 25\n0x494e90\n0x494e9b"]
    BB26["Block 26\n0x494e9c\n0x494eb3"]
    BB27["Block 27\n0x494eb4\n0x494ed3"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB26
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"CONDITIONAL JUMP"| BB12
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB19
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"CONDITIONAL JUMP"| BB19
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB4
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB2
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x494ca0 | 0x494d4b | 43 |
| 1 | 0x494d4c | 0x494d73 | 10 |
| 2 | 0x494d74 | 0x494d7f | 3 |
| 3 | 0x494d80 | 0x494d9b | 7 |
| 4 | 0x494d9c | 0x494dbf | 9 |
| 5 | 0x494dc0 | 0x494dcf | 4 |
| 6 | 0x494dd0 | 0x494ddb | 3 |
| 7 | 0x494ddc | 0x494de3 | 2 |
| 8 | 0x494de4 | 0x494de7 | 1 |
| 9 | 0x494de8 | 0x494deb | 1 |
| 10 | 0x494dec | 0x494dfb | 4 |
| 11 | 0x494dfc | 0x494e0b | 4 |
| 12 | 0x494e0c | 0x494e1b | 4 |
| 13 | 0x494e1c | 0x494e27 | 3 |
| 14 | 0x494e28 | 0x494e2f | 2 |
| 15 | 0x494e30 | 0x494e33 | 1 |
| 16 | 0x494e34 | 0x494e37 | 1 |
| 17 | 0x494e38 | 0x494e47 | 4 |
| 18 | 0x494e48 | 0x494e53 | 3 |
| 19 | 0x494e54 | 0x494e63 | 4 |
| 20 | 0x494e64 | 0x494e6f | 3 |
| 21 | 0x494e70 | 0x494e77 | 2 |
| 22 | 0x494e78 | 0x494e7b | 1 |
| 23 | 0x494e7c | 0x494e7f | 1 |
| 24 | 0x494e80 | 0x494e8f | 4 |
| 25 | 0x494e90 | 0x494e9b | 3 |
| 26 | 0x494e9c | 0x494eb3 | 6 |
| 27 | 0x494eb4 | 0x494ed3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 6 | 7 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 13 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 21 | 25 |
| 20 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 28 | 32 |
| 27 | 33 |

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
    InstanceLoadedModels["InstanceLoadedModels"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> InstanceLoadedModels
    None_callee[""]
    InstanceLoadedModels --->|"indirect"| None_callee
    None_callee[""]
    InstanceLoadedModels --->|"indirect"| None_callee
    None_callee[""]
    InstanceLoadedModels --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CStreaming` | `0x496eec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x494df4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x494e40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x494e88` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870a60` | — | — | INDIRECTION | No | Yes |
| `0x8b00e0` | — | — | DATA | No | Yes |
| `0x497204` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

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

