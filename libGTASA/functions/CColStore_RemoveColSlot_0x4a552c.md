# Function: `RemoveColSlot`

> **Qualified Name:** `CColStore::RemoveColSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a552c` |
| **Signature** | `void RemoveColSlot(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x4a552c` .. `0x4a5687` |

## Function Metadata

**Comment:**

ColStore.cpp:121
DWARF DIE: 4baa69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a552c
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void RemoveColSlot(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveCollisionVolumes @ 0x3249b0 | CColModel
 * CALLEE: DeleteItem @ 0x3226e0 | CQuadTreeNode
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CPool<ColDef,_ColDef> * | CPool<ColDef,_ColDef>
 * TYPE: uint8 * | uint8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: short | short
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 */

/* ColStore.cpp:121
   DWARF DIE: 4baa69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColStore::RemoveColSlot(int32 index)

{
  bool bVar1;
  CColModel *this;
  short sVar2;
  CBaseModelInfo *pCVar3;
  CPool<ColDef,_ColDef> *pCVar4;
  uint8 *puVar5;
  int iVar6;
  StorageType *pauVar7;
  StorageType *pauVar8;
  long lVar9;
  
                    /* Unresolved local var: ColDef * pColDef@[???] */
  pCVar4 = ms_pColPool;
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
  if (ms_pColPool->m_aStorage[index][0x28] != '\0') {
                    /* Begin: inline void RemoveCol(int32 index)
                       Unresolved local var: ColDef * pColDef@[???]
                       Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
    pauVar7 = (StorageType *)0x0;
    if (-1 < (char)ms_pColPool->m_aFlags[index]) {
      pauVar7 = ms_pColPool->m_aStorage + index;
    }
    (*pauVar7)[0x28] = '\0';
    sVar2 = *(short *)(*pauVar7 + 0x24);
    if (*(short *)(*pauVar7 + 0x22) <= sVar2) {
      lVar9 = (long)*(short *)(*pauVar7 + 0x22);
      do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
        pCVar3 = CModelInfo::ms_modelInfoPtrs[lVar9];
                    /* Begin: lexical_block_0_1_3
                       Unresolved local var: CColModel * pColModel@[???] */
        if ((((pCVar3 != (CBaseModelInfo *)0x0) &&
             (this = pCVar3->m_pColModel, this != (CColModel *)0x0)) &&
            ((char)pCVar3->m_flags < '\0')) && ((uint)this->m_level == index)) {
          CColModel::RemoveCollisionVolumes(this);
          sVar2 = *(short *)(*pauVar7 + 0x24);
        }
        bVar1 = lVar9 < sVar2;
        pCVar4 = ms_pColPool;
        lVar9 = lVar9 + 1;
      } while (bVar1);
    }
  }
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
  if ((char)pCVar4->m_aFlags[index] < '\0') {
    pauVar7 = (StorageType *)0x0;
  }
  else {
    pauVar7 = pCVar4->m_aStorage + index;
  }
  CQuadTreeNode::DeleteItem(ms_pQuadTree,pauVar7);
  pCVar4 = ms_pColPool;
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
  puVar5 = ms_pColPool->m_aFlags;
  if ((char)puVar5[index] < '\0') {
    pauVar7 = ms_pColPool->m_aStorage;
    pauVar8 = (StorageType *)0x0;
  }
  else {
    pauVar7 = ms_pColPool->m_aStorage;
    pauVar8 = pauVar7 + index;
  }
                    /* Begin: inline void Delete(CPool<ColDef,_ColDef> * this,
                       anon_struct_44_9_a495ec7f * pT)
                       Unresolved local var: int32 index@[???] */
  iVar6 = (int)((long)pauVar8 - (long)pauVar7 >> 2) * -0x45d1745d;
                    /* Begin: inline void SetIsFree(CPool<ColDef,_ColDef> * this, int32 index, bool
                       bIsFree) */
  puVar5[iVar6] = puVar5[iVar6] | 0x80;
  if (iVar6 < pCVar4->m_nFreeIndex) {
    pCVar4->m_nFreeIndex = iVar6;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a552c` | **COPY** | `(unique, 0x10000136, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 1 | `0x4a5550` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4a5550` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4a5550` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4a5550` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4a5550` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4a5550` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4a5558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 8 | `0x4a5558` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a5560` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4a5564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x4a5564` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4a5564` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a5564` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4a5568` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x4a5568` | **CBRANCH** | `` | `(ram, 0x4a55e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4a5568` | **COPY** | `(unique, 0x10000156, 8)` | `(unique, 0x10000136, 8)` | Direct copy/assignment of a value |
| 17 | `0x4a556c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4a556c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a5574` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4a5578` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4a5578` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x4a557c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x1000017e, 1)` | Signed integer less-than (<) |
| 23 | `0x4a557c` | **CAST** | `(unique, 0x1000017e, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 24 | `0x4a5580` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x4a5580` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4a5580` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000146, 8), (unique, 0x1000014e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4a5580` | **COPY** | `(unique, 0x10000146, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 28 | `0x4a5580` | **COPY** | `(unique, 0x1000014e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 29 | `0x4a5584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x4a5584` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4a5584` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4a5584` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a5584` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d4, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4a5588` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8)` | Load value from memory address |
| 35 | `0x4a5588` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a5588` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e4, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4a5588` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 38 | `0x4a558c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 39 | `0x4a558c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a558c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f4, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4a558c` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 42 | `0x4a5594` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 43 | `0x4a5594` | **CBRANCH** | `` | `(ram, 0x4a55e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4a5594` | **COPY** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000136, 8)` | Direct copy/assignment of a value |
| 45 | `0x4a55a0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x4a55a0` | **COPY** | `(unique, 0x1000016e, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 47 | `0x4a55a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x4a55a4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000016e, 8), (unique, 0x10000176, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4a55a4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4a55a4` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4a55a4` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4a55a4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a55a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004c, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4a55a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x4a55a8` | **CBRANCH** | `` | `(ram, 0x4a55d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4a55ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x4a55ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a55b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x4a55b0` | **CBRANCH** | `` | `(ram, 0x4a55d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4a55b4` | **LOAD** | `(unique, 0x10000134, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x4a55b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a55b4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000134, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x4a55b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 64 | `0x4a55b8` | **CBRANCH** | `` | `(ram, 0x4a55d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4a55bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x4a55bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a55c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 68 | `0x4a55c0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x4a55c4` | **CBRANCH** | `` | `(ram, 0x4a55d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4a55c8` | **CALL** | `` | `(ram, 0x3249b0, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x4a55c8` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4a55c8` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4a55cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 74 | `0x4a55cc` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a55cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000114, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4a55cc` | **CAST** | `(unique, 0x1000018f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 77 | `0x4a55d0` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x4a55d0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4a55d0` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4a55d0` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4a55d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 82 | `0x4a55d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b8, 8), (unique, 0xb500, 8)` | Signed integer less-than (<) |
| 83 | `0x4a55d8` | **CBRANCH** | `` | `(ram, 0x4a55a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4a55d8` | **COPY** | `(unique, 0x10000166, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 85 | `0x4a55d8` | **COPY** | `(unique, 0x10000176, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 86 | `0x4a55e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000156, 8), (unique, 0x1000015e, 8), (unique, 0x10000166...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4a55e0` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4a55e0` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4a55e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x4a55e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4a55ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4a55ec` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x4a55f4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000197, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 94 | `0x4a55f4` | **CBRANCH** | `` | `(ram, 0x4a5608, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4a55f4` | **CAST** | `(unique, 0x10000197, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 96 | `0x4a55f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 97 | `0x4a55f8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4a5600` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4a5604` | **BRANCH** | `` | `(ram, 0x4a560c, 1)` | Unconditional jump to target address |
| 100 | `0x4a5608` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x4a560c` | **CALL** | `` | `(ram, 0x3226e0, 8), (ram, 0xa760a0, 8), (register, 0x4008, 8)` | Direct function call |
| 102 | `0x4a560c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4a560c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4a560c` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4a560c` | **COPY** | `(unique, 0x1000013e, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 106 | `0x4a5614` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x4a5614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4a5618` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4a5618` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x4a561c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000198, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 111 | `0x4a561c` | **CBRANCH** | `` | `(ram, 0x4a5630, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4a561c` | **CAST** | `(unique, 0x10000198, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 113 | `0x4a5620` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 114 | `0x4a5620` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4a5628` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4a562c` | **BRANCH** | `` | `(ram, 0x4a5638, 1)` | Unconditional jump to target address |
| 117 | `0x4a5630` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 118 | `0x4a5630` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4a5634` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x4a5638` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x10000199, 8), (unique, 0x100001a1, 8)` | Integer subtraction |
| 121 | `0x4a5638` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4a5638` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4a5638` | **CAST** | `(unique, 0x10000199, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 124 | `0x4a5638` | **CAST** | `(unique, 0x100001a1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 125 | `0x4a5648` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 126 | `0x4a5650` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x1000003c, 4), (const, 0xba2e8ba3, 4)` | Integer multiplication |
| 127 | `0x4a5654` | **SUBPIECE** | `(unique, 0x1000003c, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x4a5654` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 129 | `0x4a5654` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 130 | `0x4a5658` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4a5658` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 132 | `0x4a565c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 133 | `0x4a5660` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x4a5660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 135 | `0x4a5660` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4a5660` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4a5664` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x4a5664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4a566c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 140 | `0x4a566c` | **CBRANCH** | `` | `(ram, 0x4a5674, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4a5670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 142 | `0x4a5670` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4a5670` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4a5670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4a5674` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4a5674` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4a5684` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x4a5684` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 149 | `0x4a5684` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar8 | (register, 0x4058, 8) | ? | — | 481 | 661 | 180 |
| pauVar8 | (register, 0x4058, 8) | ? | — | 481 | 636 | 155 |
| pauVar8 | (register, 0x4058, 8) | ? | — | 285 | 481 | 196 |
| lVar9 | (unique, 0x1000016e, 8) | ? | — | 495 | 653 | 158 |
| lVar9 | (unique, 0x10000176, 8) | ? | — | 495 | 654 | 159 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 159 | 611 | 452 |
| iVar6 | (register, 0x4050, 4) | ? | — | 223 | 645 | 422 |
| pauVar7 | (unique, 0x3b500, 8) | ? | — | 352 | 633 | 281 |
| pauVar7 | (unique, 0x10000146, 8) | ? | — | 352 | 648 | 296 |
| pauVar7 | (unique, 0x1000014e, 8) | ? | — | 352 | 649 | 297 |
| pauVar7 | (register, 0x4008, 8) | ? | — | 192 | 430 | 238 |
| pauVar7 | (register, 0x4008, 8) | ? | — | 430 | 635 | 205 |
| pauVar7 | (register, 0x4008, 8) | ? | — | 286 | 430 | 144 |
| pauVar7 | (register, 0x4050, 8) | ? | — | 475 | 662 | 187 |
| pauVar7 | (register, 0x4050, 8) | ? | — | 209 | 636 | 427 |
| pauVar7 | (register, 0x4050, 8) | ? | — | 284 | 475 | 191 |
| pCVar4 | (unique, 0x10000136, 8) | ? | — | 646 | 651 | 5 |
| pCVar4 | (unique, 0x1000013e, 8) | ? | — | 618 | 647 | 29 |
| pCVar4 | (unique, 0x10000156, 8) | ? | — | 452 | 650 | 198 |
| pCVar4 | (unique, 0x1000015e, 8) | ? | — | 452 | 651 | 199 |
| pCVar4 | (unique, 0x10000166, 8) | ? | — | 452 | 652 | 200 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 452 | 614 | 162 |
| puVar5 | (register, 0x4048, 8) | ? | — | 196 | 237 | 41 |
| index | (register, 0x4000, 4) | ? | — | 41 | 642 | 601 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 141 | 584 | 443 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 85 | 585 | 500 |
| sVar2 | (register, 0x4040, 2) | ? | — | 144 | 585 | 441 |
| sVar2 | (register, 0x4040, 2) | ? | — | 584 | 585 | 1 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 109 | 632 | 523 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 163 | 164 | 1 |
| this | (register, 0x4000, 8) | ? | — | 113 | 612 | 499 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar8 | (register, 0x4058, 8) | 0x4a5638 | CAST@0x4a5638 |
| lVar9 | (register, 0x40b8, 8) | 0x4a55a4 | PTRADD@0x4a55a4, INT_ADD@0x4a55d4, INT_SLESS@0x4a55d8 |
| pauVar7 | (unique, 0x3b500, 8) | 0x4a5580 | PTRSUB@0x4a5584, PTRSUB@0x4a5588, PTRSUB@0x4a558c, PTRSUB@0x4a55cc |
| pauVar7 | (register, 0x4008, 8) | 0x4a560c | CALL@0x4a560c |
| pauVar7 | (register, 0x4050, 8) | 0x4a5638 | CAST@0x4a5638 |
| pCVar4 | (register, 0x4048, 8) | 0x4a55e0 | PTRSUB@0x4a55e4, PTRSUB@0x4a55f8 |
| sVar2 | (register, 0x4040, 2) | 0x4a55d0 | MULTIEQUAL@0x4a55a4, INT_SEXT@0x4a55d0 |
| sVar2 | (register, 0x4040, 2) | 0x4a55a4 | MULTIEQUAL@0x4a55d0, MULTIEQUAL@0x4a55d0, MULTIEQUAL@0x4a55d0, MULTIEQUAL@0x4a55d0 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 91

## Decompiler AST

Nodes: 321 | Edges: 320

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a552c | — |
| block_1 | BlockNode | B1 | 0x4a556c | — |
| block_2 | BlockNode | B2 | 0x4a5580 | — |
| block_3 | BlockNode | B3 | 0x4a5580 | — |
| block_4 | BlockNode | B4 | 0x4a5598 | — |
| block_5 | BlockNode | B5 | 0x4a55a4 | — |
| block_6 | BlockNode | B6 | 0x4a55ac | — |
| block_7 | BlockNode | B7 | 0x4a55b4 | — |
| block_8 | BlockNode | B8 | 0x4a55bc | — |
| block_9 | BlockNode | B9 | 0x4a55c8 | — |
| block_10 | BlockNode | B10 | 0x4a55d0 | — |
| block_11 | BlockNode | B11 | 0x4a55e0 | — |
| block_12 | BlockNode | B12 | 0x4a5608 | — |
| block_13 | BlockNode | B13 | 0x4a55f8 | — |
| block_14 | BlockNode | B14 | 0x4a560c | — |
| block_15 | BlockNode | B15 | 0x4a5630 | — |
| block_16 | BlockNode | B16 | 0x4a5620 | — |
| block_17 | BlockNode | B17 | 0x4a5638 | — |
| block_18 | BlockNode | B18 | 0x4a5670 | — |
| block_19 | BlockNode | B19 | 0x4a5674 | — |
| stmt_0 | StmtNode | assignment | 0x4a552c | 0 |
| expr_1 | ExprNode | (unique, 0x10000136, 8) (ram, 0xa76090, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a5550 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a5550 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a5550 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a5550 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a5550 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a5550 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x4a5558 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a5558 | 8 |
| expr_17 | ExprNode | (unique, 0x10000054, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a5560 | 9 |
| expr_19 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | load | 0x4a5564 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a5564 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_24 | StmtNode | assignment | 0x4a5564 | 12 |
| expr_25 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a5564 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a5568 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4a5568 | 15 |
| expr_31 | ExprNode | None (ram, 0x4a55e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a5568 | 16 |
| expr_33 | ExprNode | (unique, 0x10000156, 8) (unique, 0x10000136, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4a556c | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a556c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a5574 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x4a5578 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x4a5578 | 21 |
| expr_43 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a557c | 22 |
| expr_45 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x1000017e, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a557c | 23 |
| expr_47 | ExprNode | (unique, 0x1000017e, 1) (unique, 0x4b700, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a5580 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4a5580 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a5580 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a5580 | 27 |
| expr_55 | ExprNode | (unique, 0x10000146, 8) (unique, 0x3b500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a5580 | 28 |
| expr_57 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | store | 0x4a5584 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a5584 | 30 |
| expr_61 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a5584 | 31 |
| expr_63 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a5584 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a5584 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d4, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4a5588 | 34 |
| expr_69 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000017f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a5588 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a5588 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e4, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a5588 | 37 |
| expr_75 | ExprNode | (unique, 0x1000017f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4a558c | 38 |
| expr_77 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a558c | 39 |
| expr_79 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a558c | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f4, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a558c | 41 |
| expr_83 | ExprNode | (unique, 0x10000187, 8) (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a5594 | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x4a5594 | 43 |
| expr_87 | ExprNode | None (ram, 0x4a55e0, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a5594 | 44 |
| expr_89 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000136, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a55a0 | 45 |
| expr_91 | ExprNode | (register, 0x40b8, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a55a0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000016e, 8) (register, 0x40b8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4a55a4 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a55a4 | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000016e, 8), (unique, 0x10000176, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a55a4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 2) (unique, 0x4bb00, 2), (register, 0x4040, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a55a4 | 50 |
| expr_101 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a55a4 | 51 |
| expr_103 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a55a4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a55a4 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004c, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x4a55a8 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x4a55a8 | 55 |
| expr_111 | ExprNode | None (ram, 0x4a55d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x4a55ac | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a55ac | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a55b0 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x4a55b0 | 59 |
| expr_119 | ExprNode | None (ram, 0x4a55d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x4a55b4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000134, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a55b4 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a55b4 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000134, 2), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a55b8 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x4a55b8 | 64 |
| expr_129 | ExprNode | None (ram, 0x4a55d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | load | 0x4a55bc | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a55bc | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a55c0 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a55c0 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x4a55c4 | 69 |
| expr_139 | ExprNode | None (ram, 0x4a55d0, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | call | 0x4a55c8 | 70 |
| expr_141 | ExprNode | None (ram, 0x3249b0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a55c8 | 71 |
| expr_143 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x8b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a55c8 | 72 |
| expr_145 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x8b, 4) | — | — |
| stmt_146 | StmtNode | load | 0x4a55cc | 73 |
| expr_147 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a55cc | 74 |
| expr_149 | ExprNode | (unique, 0x10000114, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a55cc | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000114, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a55cc | 76 |
| expr_153 | ExprNode | (unique, 0x1000018f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a55d0 | 77 |
| expr_155 | ExprNode | (unique, 0xb500, 8) (register, 0x4040, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a55d0 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2), (register... | — | — |
| stmt_158 | StmtNode | assignment | 0x4a55d0 | 79 |
| expr_159 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)... | — | — |
| stmt_160 | StmtNode | assignment | 0x4a55d0 | 80 |
| expr_161 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)... | — | — |
| stmt_162 | StmtNode | assignment | 0x4a55d4 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a55d8 | 82 |
| expr_165 | ExprNode | (unique, 0x2400, 1) (register, 0x40b8, 8), (unique, 0xb500, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4a55d8 | 83 |
| expr_167 | ExprNode | None (ram, 0x4a55a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a55d8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000166, 8) (ram, 0xa76090, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a55d8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000176, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a55e0 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (unique, 0x10000156, 8), (unique, 0x1000015e, 8), (uniq... | — | — |
| stmt_174 | StmtNode | assignment | 0x4a55e0 | 87 |
| expr_175 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a55e0 | 88 |
| expr_177 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x4a55e4 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a55e4 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a55ec | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_184 | StmtNode | load | 0x4a55ec | 92 |
| expr_185 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a55f4 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000197, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x4a55f4 | 94 |
| expr_189 | ExprNode | None (ram, 0x4a5608, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a55f4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000197, 1) (unique, 0x4b700, 1) | — | — |
| stmt_192 | StmtNode | load | 0x4a55f8 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a55f8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a5600 | 98 |
| expr_197 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_198 | StmtNode | branch | 0x4a5604 | 99 |
| expr_199 | ExprNode | None (ram, 0x4a560c, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a5608 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | call | 0x4a560c | 101 |
| expr_203 | ExprNode | None (ram, 0x3226e0, 8), (ram, 0xa760a0, 8), (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a560c | 102 |
| expr_205 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a560c | 103 |
| expr_207 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xc0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a560c | 104 |
| expr_209 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0xc0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a560c | 105 |
| expr_211 | ExprNode | (unique, 0x1000013e, 8) (ram, 0xa76090, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4a5614 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a5614 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a5618 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_218 | StmtNode | load | 0x4a5618 | 109 |
| expr_219 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a561c | 110 |
| expr_221 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000198, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x4a561c | 111 |
| expr_223 | ExprNode | None (ram, 0x4a5630, 1), (unique, 0x30c00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a561c | 112 |
| expr_225 | ExprNode | (unique, 0x10000198, 1) (unique, 0x4b700, 1) | — | — |
| stmt_226 | StmtNode | load | 0x4a5620 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a5620 | 114 |
| expr_229 | ExprNode | (unique, 0x1000008c, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a5628 | 115 |
| expr_231 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_232 | StmtNode | branch | 0x4a562c | 116 |
| expr_233 | ExprNode | None (ram, 0x4a5638, 1) | — | — |
| stmt_234 | StmtNode | load | 0x4a5630 | 117 |
| expr_235 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a5630 | 118 |
| expr_237 | ExprNode | (unique, 0x10000094, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a5634 | 119 |
| expr_239 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a5638 | 120 |
| expr_241 | ExprNode | (register, 0x4050, 8) (unique, 0x10000199, 8), (unique, 0x100001a1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a5638 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a5638 | 122 |
| expr_245 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a5638 | 123 |
| expr_247 | ExprNode | (unique, 0x10000199, 8) (register, 0x4058, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a5638 | 124 |
| expr_249 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4050, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a5648 | 125 |
| expr_251 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a5650 | 126 |
| expr_253 | ExprNode | (register, 0x4050, 4) (unique, 0x1000003c, 4), (const, 0xba2e8ba3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a5654 | 127 |
| expr_255 | ExprNode | (unique, 0x1000003c, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a5654 | 128 |
| expr_257 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a5654 | 129 |
| expr_259 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a5658 | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_262 | StmtNode | load | 0x4a5658 | 131 |
| expr_263 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a565c | 132 |
| expr_265 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a5660 | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_268 | StmtNode | store | 0x4a5660 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a5660 | 135 |
| expr_271 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xee, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a5660 | 136 |
| expr_273 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0xee, 4) | — | — |
| stmt_274 | StmtNode | load | 0x4a5664 | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a5664 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013e, 8), (const, 0x14, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a566c | 139 |
| expr_279 | ExprNode | (unique, 0x2b00, 1) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x4a566c | 140 |
| expr_281 | ExprNode | None (ram, 0x4a5674, 1), (unique, 0x2b00, 1) | — | — |
| stmt_282 | StmtNode | store | 0x4a5670 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a5670 | 142 |
| expr_285 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xff, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a5670 | 143 |
| expr_287 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0xff, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a5670 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013e, 8), (const, 0x14, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a5674 | 145 |
| expr_291 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a5674 | 146 |
| expr_293 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_294 | StmtNode | return | 0x4a5684 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a5684 | 148 |
| expr_297 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a5684 | 149 |
| expr_299 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a552c | (unique, 0x10000136, 8) = copy((ram, 0xa76090, 8)) | (unique, 0x10000136, 8) | (ram, 0xa76090, 8) | inferred |
| 1 | 0x4a5550 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4a5550 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x4a5550 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x4a5550 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x4a5550 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x4a5550 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x4a5558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 8 | 0x4a5558 | (unique, 0x10000054, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a5560 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x4a5564 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x4a5564 | (unique, 0x100000b4, 8) = ptradd((register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)) | (unique, 0x100000b4, 8) | (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x4a5564 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a5564 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000bc, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 14 | 0x4a5568 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x4a5568 | if ((unique, 0x31500, 1)) goto (ram, 0x4a55e0, 1) |  | (ram, 0x4a55e0, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x4a5568 | (unique, 0x10000156, 8) = copy((unique, 0x10000136, 8)) | (unique, 0x10000156, 8) | (unique, 0x10000136, 8) | inferred |
| 17 | 0x4a556c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4a556c | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4a5574 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x2c, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 20 | 0x4a5578 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 21 | 0x4a5578 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x4a557c | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x1000017e, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x1000017e, 1) | inferred |
| 23 | 0x4a557c | (unique, 0x1000017e, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000017e, 1) | (unique, 0x4b700, 1) | inferred |
| 24 | 0x4a5580 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x4a5580 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 26 | 0x4a5580 | (unique, 0x3b500, 8) = phi((unique, 0x10000146, 8), (unique, 0x1000014e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | inferred |
| 27 | 0x4a5580 | (unique, 0x10000146, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000146, 8) | (unique, 0x3b500, 8) | inferred |
| 28 | 0x4a5580 | (unique, 0x1000014e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000014e, 8) | (register, 0x4040, 8) | inferred |
| 29 | 0x4a5584 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 30 | 0x4a5584 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x50, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x50, 4) | inferred |
| 31 | 0x4a5584 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x50, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x50, 4) | inferred |
| 32 | 0x4a5584 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4a5584 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000d4, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d4, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 34 | 0x4a5588 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000017f, 8) | exact |
| 35 | 0x4a5588 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4a5588 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000e4, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e4, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 37 | 0x4a5588 | (unique, 0x1000017f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000017f, 8) | (unique, 0xbe00, 8) | inferred |
| 38 | 0x4a558c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 39 | 0x4a558c | (unique, 0x100000f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a558c | (unique, 0xbe00, 8) = ptradd((unique, 0x100000f4, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f4, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 41 | 0x4a558c | (unique, 0x10000187, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000187, 8) | (unique, 0xbe00, 8) | inferred |
| 42 | 0x4a5594 | (unique, 0x2800, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 43 | 0x4a5594 | if ((unique, 0x2800, 1)) goto (ram, 0x4a55e0, 1) |  | (ram, 0x4a55e0, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x4a5594 | (unique, 0x1000015e, 8) = copy((unique, 0x10000136, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000136, 8) | inferred |
| 45 | 0x4a55a0 | (register, 0x40b8, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40b8, 8) | (unique, 0x4bb00, 2) | inferred |
| 46 | 0x4a55a0 | (unique, 0x1000016e, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000016e, 8) | (register, 0x40b8, 8) | inferred |
| 47 | 0x4a55a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x4a55a4 | (register, 0x40b8, 8) = phi((unique, 0x1000016e, 8), (unique, 0x10000176, 8)) | (register, 0x40b8, 8) | (unique, 0x1000016e, 8), (unique, 0x10000176, 8) | inferred |
| 49 | 0x4a55a4 | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (register, 0x4040, 2) | inferred |
| 50 | 0x4a55a4 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 51 | 0x4a55a4 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 52 | 0x4a55a4 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 53 | 0x4a55a4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004c, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 54 | 0x4a55a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4a55a8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a55d0, 1) |  | (ram, 0x4a55d0, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x4a55ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x4a55ac | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 58 | 0x4a55b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4a55b0 | if ((unique, 0x31600, 1)) goto (ram, 0x4a55d0, 1) |  | (ram, 0x4a55d0, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x4a55b4 | (unique, 0x10000134, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000134, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x4a55b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 62 | 0x4a55b4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000134, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000134, 2), (const, 0x0, 4) | inferred |
| 63 | 0x4a55b8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 64 | 0x4a55b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a55d0, 1) |  | (ram, 0x4a55d0, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x4a55bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x4a55bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 67 | 0x4a55c0 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 68 | 0x4a55c0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 69 | 0x4a55c4 | if ((register, 0x108, 1)) goto (ram, 0x4a55d0, 1) |  | (ram, 0x4a55d0, 1), (register, 0x108, 1) | inferred |
| 70 | 0x4a55c8 | (ram, 0x3249b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3249b0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x4a55c8 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x8b, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x8b, 4) | inferred |
| 72 | 0x4a55c8 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x8b, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x8b, 4) | inferred |
| 73 | 0x4a55cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 74 | 0x4a55cc | (unique, 0x10000114, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4a55cc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000114, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000114, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 76 | 0x4a55cc | (unique, 0x1000018f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000018f, 8) | (unique, 0xbe00, 8) | inferred |
| 77 | 0x4a55d0 | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 78 | 0x4a55d0 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)... | inferred |
| 79 | 0x4a55d0 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0... | inferred |
| 80 | 0x4a55d0 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0... | inferred |
| 81 | 0x4a55d4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 82 | 0x4a55d8 | (unique, 0x2400, 1) = int_sless((register, 0x40b8, 8), (unique, 0xb500, 8)) | (unique, 0x2400, 1) | (register, 0x40b8, 8), (unique, 0xb500, 8) | inferred |
| 83 | 0x4a55d8 | if ((unique, 0x2400, 1)) goto (ram, 0x4a55a4, 1) |  | (ram, 0x4a55a4, 1), (unique, 0x2400, 1) | inferred |
| 84 | 0x4a55d8 | (unique, 0x10000166, 8) = copy((ram, 0xa76090, 8)) | (unique, 0x10000166, 8) | (ram, 0xa76090, 8) | inferred |
| 85 | 0x4a55d8 | (unique, 0x10000176, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000176, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x4a55e0 | (register, 0x4048, 8) = phi((unique, 0x10000156, 8), (unique, 0x1000015e, 8), (unique, 0x10000166, 8)) | (register, 0x4048, 8) | (unique, 0x10000156, 8), (unique, 0x1000015e, 8), (unique, 0x100001... | inferred |
| 87 | 0x4a55e0 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 88 | 0x4a55e0 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 89 | 0x4a55e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x4a55e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4a55ec | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 92 | 0x4a55ec | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x4a55f4 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000197, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000197, 1), (const, 0x0, 1) | inferred |
| 94 | 0x4a55f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a5608, 1) |  | (ram, 0x4a5608, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x4a55f4 | (unique, 0x10000197, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000197, 1) | (unique, 0x4b700, 1) | inferred |
| 96 | 0x4a55f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 97 | 0x4a55f8 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4a5600 | (register, 0x4008, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x2c, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 99 | 0x4a5604 | branch((ram, 0x4a560c, 1)) |  | (ram, 0x4a560c, 1) | inferred |
| 100 | 0x4a5608 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x4a560c | (ram, 0x3226e0, 8)((ram, 0xa760a0, 8), (register, 0x4008, 8)) |  | (ram, 0x3226e0, 8), (ram, 0xa760a0, 8), (register, 0x4008, 8) | inferred |
| 102 | 0x4a560c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 103 | 0x4a560c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xc0, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xc0, 4) | inferred |
| 104 | 0x4a560c | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0xc0, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0xc0, 4) | inferred |
| 105 | 0x4a560c | (unique, 0x1000013e, 8) = copy((ram, 0xa76090, 8)) | (unique, 0x1000013e, 8) | (ram, 0xa76090, 8) | inferred |
| 106 | 0x4a5614 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x4a5614 | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 108 | 0x4a5618 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 109 | 0x4a5618 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x4a561c | (unique, 0x30c00, 1) = int_sless((unique, 0x10000198, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000198, 1), (const, 0x0, 1) | inferred |
| 111 | 0x4a561c | if ((unique, 0x30c00, 1)) goto (ram, 0x4a5630, 1) |  | (ram, 0x4a5630, 1), (unique, 0x30c00, 1) | inferred |
| 112 | 0x4a561c | (unique, 0x10000198, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000198, 1) | (unique, 0x4b700, 1) | inferred |
| 113 | 0x4a5620 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 114 | 0x4a5620 | (unique, 0x1000008c, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4a5628 | (register, 0x4058, 8) = ptradd((register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x2c, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 116 | 0x4a562c | branch((ram, 0x4a5638, 1)) |  | (ram, 0x4a5638, 1) | inferred |
| 117 | 0x4a5630 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 118 | 0x4a5630 | (unique, 0x10000094, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4a5634 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x4a5638 | (register, 0x4050, 8) = (unique, 0x10000199, 8) - (unique, 0x100001a1, 8) | (register, 0x4050, 8) | (unique, 0x10000199, 8), (unique, 0x100001a1, 8) | exact |
| 121 | 0x4a5638 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 122 | 0x4a5638 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 123 | 0x4a5638 | (unique, 0x10000199, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000199, 8) | (register, 0x4058, 8) | inferred |
| 124 | 0x4a5638 | (unique, 0x100001a1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001a1, 8) | (register, 0x4050, 8) | inferred |
| 125 | 0x4a5648 | (register, 0x4050, 8) = int_sright((register, 0x4050, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 126 | 0x4a5650 | (register, 0x4050, 4) = int_mult((unique, 0x1000003c, 4), (const, 0xba2e8ba3, 4)) | (register, 0x4050, 4) | (unique, 0x1000003c, 4), (const, 0xba2e8ba3, 4) | inferred |
| 127 | 0x4a5654 | (unique, 0x1000003c, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x1000003c, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 128 | 0x4a5654 | (register, 0x4058, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4058, 8) | (register, 0x4050, 4) | inferred |
| 129 | 0x4a5654 | (register, 0x4058, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4058, 8) | (register, 0x4050, 4) | inferred |
| 130 | 0x4a5658 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 131 | 0x4a5658 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 132 | 0x4a565c | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 133 | 0x4a5660 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 134 | 0x4a5660 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 135 | 0x4a5660 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xee, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xee, 4) | inferred |
| 136 | 0x4a5660 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0xee, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0xee, 4) | inferred |
| 137 | 0x4a5664 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x4a5664 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013e, 8), (const, 0x14, 8) | inferred |
| 139 | 0x4a566c | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 140 | 0x4a566c | if ((unique, 0x2b00, 1)) goto (ram, 0x4a5674, 1) |  | (ram, 0x4a5674, 1), (unique, 0x2b00, 1) | inferred |
| 141 | 0x4a5670 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 142 | 0x4a5670 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xff, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xff, 4) | inferred |
| 143 | 0x4a5670 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0xff, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0xff, 4) | inferred |
| 144 | 0x4a5670 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013e, 8), (const, 0x14, 8) | inferred |
| 145 | 0x4a5674 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 146 | 0x4a5674 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 147 | 0x4a5684 | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x4a5684 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 149 | 0x4a5684 | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4a552c\n0x4a5568"]
    BB1["Block 1\n0x4a556c\n0x4a5580"]
    BB2["Block 2\n0x4a5580\n0x4a5580"]
    BB3["Block 3\n0x4a5580\n0x4a5594"]
    BB4["Block 4\n0x4a5598\n0x4a55a0"]
    BB5["Block 5\n0x4a55a4\n0x4a55a8"]
    BB6["Block 6\n0x4a55ac\n0x4a55b0"]
    BB7["Block 7\n0x4a55b4\n0x4a55b8"]
    BB8["Block 8\n0x4a55bc\n0x4a55c4"]
    BB9["Block 9\n0x4a55c8\n0x4a55cc"]
    BB10["Block 10\n0x4a55d0\n0x4a55d8"]
    BB11["Block 11\n0x4a55e0\n0x4a55f4"]
    BB12["Block 12\n0x4a5608\n0x4a5608"]
    BB13["Block 13\n0x4a55f8\n0x4a5604"]
    BB14["Block 14\n0x4a560c\n0x4a561c"]
    BB15["Block 15\n0x4a5630\n0x4a5634"]
    BB16["Block 16\n0x4a5620\n0x4a562c"]
    BB17["Block 17\n0x4a5638\n0x4a566c"]
    BB18["Block 18\n0x4a5670\n0x4a5670"]
    BB19["Block 19\n0x4a5674\n0x4a5684"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB5
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a552c | 0x4a5568 | 0 | 2 |
| 1 | 0x4a556c | 0x4a5580 | 1 | 2 |
| 2 | 0x4a5580 | 0x4a5580 | 1 | 1 |
| 3 | 0x4a5580 | 0x4a5594 | 2 | 2 |
| 4 | 0x4a5598 | 0x4a55a0 | 1 | 1 |
| 5 | 0x4a55a4 | 0x4a55a8 | 2 | 2 |
| 6 | 0x4a55ac | 0x4a55b0 | 1 | 2 |
| 7 | 0x4a55b4 | 0x4a55b8 | 1 | 2 |
| 8 | 0x4a55bc | 0x4a55c4 | 1 | 2 |
| 9 | 0x4a55c8 | 0x4a55cc | 1 | 1 |
| 10 | 0x4a55d0 | 0x4a55d8 | 5 | 2 |
| 11 | 0x4a55e0 | 0x4a55f4 | 3 | 2 |
| 12 | 0x4a5608 | 0x4a5608 | 1 | 1 |
| 13 | 0x4a55f8 | 0x4a5604 | 1 | 1 |
| 14 | 0x4a560c | 0x4a561c | 2 | 2 |
| 15 | 0x4a5630 | 0x4a5634 | 1 | 1 |
| 16 | 0x4a5620 | 0x4a562c | 1 | 1 |
| 17 | 0x4a5638 | 0x4a566c | 2 | 2 |
| 18 | 0x4a5670 | 0x4a5670 | 1 | 1 |
| 19 | 0x4a5674 | 0x4a5684 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4a552c\n0x4a556b"]
    BB1["Block 1\n0x4a556c\n0x4a5597"]
    BB2["Block 2\n0x4a5598\n0x4a55a3"]
    BB3["Block 3\n0x4a55a4\n0x4a55ab"]
    BB4["Block 4\n0x4a55ac\n0x4a55b3"]
    BB5["Block 5\n0x4a55b4\n0x4a55bb"]
    BB6["Block 6\n0x4a55bc\n0x4a55c7"]
    BB7["Block 7\n0x4a55c8\n0x4a55cf"]
    BB8["Block 8\n0x4a55d0\n0x4a55db"]
    BB9["Block 9\n0x4a55dc\n0x4a55df"]
    BB10["Block 10\n0x4a55e0\n0x4a55f7"]
    BB11["Block 11\n0x4a55f8\n0x4a5607"]
    BB12["Block 12\n0x4a5608\n0x4a560b"]
    BB13["Block 13\n0x4a560c\n0x4a561f"]
    BB14["Block 14\n0x4a5620\n0x4a562f"]
    BB15["Block 15\n0x4a5630\n0x4a5637"]
    BB16["Block 16\n0x4a5638\n0x4a566f"]
    BB17["Block 17\n0x4a5670\n0x4a5673"]
    BB18["Block 18\n0x4a5674\n0x4a5687"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a552c | 0x4a556b | 16 |
| 1 | 0x4a556c | 0x4a5597 | 11 |
| 2 | 0x4a5598 | 0x4a55a3 | 3 |
| 3 | 0x4a55a4 | 0x4a55ab | 2 |
| 4 | 0x4a55ac | 0x4a55b3 | 2 |
| 5 | 0x4a55b4 | 0x4a55bb | 2 |
| 6 | 0x4a55bc | 0x4a55c7 | 3 |
| 7 | 0x4a55c8 | 0x4a55cf | 2 |
| 8 | 0x4a55d0 | 0x4a55db | 3 |
| 9 | 0x4a55dc | 0x4a55df | 1 |
| 10 | 0x4a55e0 | 0x4a55f7 | 6 |
| 11 | 0x4a55f8 | 0x4a5607 | 4 |
| 12 | 0x4a5608 | 0x4a560b | 1 |
| 13 | 0x4a560c | 0x4a561f | 5 |
| 14 | 0x4a5620 | 0x4a562f | 4 |
| 15 | 0x4a5630 | 0x4a5637 | 2 |
| 16 | 0x4a5638 | 0x4a566f | 14 |
| 17 | 0x4a5670 | 0x4a5673 | 1 |
| 18 | 0x4a5674 | 0x4a5687 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3226e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveColSlot["RemoveColSlot"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveColSlot
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    RemoveColSlot -->|"call"| RemoveCollisionVolumes_callee
    DeleteItem_callee["DeleteItem"]
    RemoveColSlot -->|"call"| DeleteItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CColStore` | `0x4a544c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x4a55c8` | No | Yes | RemoveCollisionVolumes |
| `DeleteItem` | `CQuadTreeNode` | `0x3226e0` | `0x4a560c` | No | Yes | DeleteItem |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871088` | — | — | INDIRECTION | No | Yes |
| `0x8b1ae8` | — | — | DATA | No | Yes |
| `0x4a548c` | CColStore::Shutdown | CColStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CColStore::RemoveColSlot | CColStore | WRITE | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

