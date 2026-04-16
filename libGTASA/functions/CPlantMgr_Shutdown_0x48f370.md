# Function: `Shutdown`

> **Qualified Name:** `CPlantMgr::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48f370` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x48f370` .. `0x48f5df` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:138
DWARF DIE: 46780a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48f370
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleaseEntry @ 0x48f5e0 | CPlantColEntEntry
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: RemoveTxdSlot @ 0x326f90 | CTxdStore
 * TYPE: CPlantColEntEntry * | CPlantColEntEntry
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwFrame * | RwFrame
 * TYPE: long | long
 */

/* PC_PlantsMgr.cpp:138
   DWARF DIE: 46780a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlantMgr::Shutdown(void)

{
  CPlantColEntEntry *this;
  int32 index;
  RpAtomic *pRVar1;
  CPlantColEntEntry *pCVar2;
  RwFrame *pRVar3;
  long lVar4;
  
  this = m_CloseColEntListHead;
  while (this != (CPlantColEntEntry *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CPlantColEntEntry * pNextEntry@[???] */
    pCVar2 = this->m_pNextEntry;
    CPlantColEntEntry::ReleaseEntry(this);
    this = pCVar2;
  }
  lVar4 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    pRVar1 = *(RpAtomic **)((long)PC_PlantModelsTab0 + lVar4);
    if (pRVar1 != (RpAtomic *)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwFrame * f@[???] */
      pRVar3 = (pRVar1->object).object.parent;
      if (pRVar3 != (RwFrame *)0x0) {
        RpAtomicSetFrame(pRVar1,(RwFrame *)0x0);
        RwFrameDestroy(pRVar3);
        pRVar1 = *(RpAtomic **)((long)PC_PlantModelsTab0 + lVar4);
      }
      RpAtomicDestroy(pRVar1);
      *(undefined8 *)((long)PC_PlantModelsTab0 + lVar4) = 0;
    }
    pRVar1 = *(RpAtomic **)((long)PC_PlantModelsTab1 + lVar4);
    if (pRVar1 != (RpAtomic *)0x0) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: RwFrame * f@[???] */
      pRVar3 = (pRVar1->object).object.parent;
      if (pRVar3 != (RwFrame *)0x0) {
        RpAtomicSetFrame(pRVar1,(RwFrame *)0x0);
        RwFrameDestroy(pRVar3);
        pRVar1 = *(RpAtomic **)((long)PC_PlantModelsTab1 + lVar4);
      }
      RpAtomicDestroy(pRVar1);
      *(undefined8 *)((long)PC_PlantModelsTab1 + lVar4) = 0;
    }
    pRVar1 = *(RpAtomic **)((long)PC_PlantModelsTab2 + lVar4);
    if (pRVar1 != (RpAtomic *)0x0) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: RwFrame * f@[???] */
      pRVar3 = (pRVar1->object).object.parent;
      if (pRVar3 != (RwFrame *)0x0) {
        RpAtomicSetFrame(pRVar1,(RwFrame *)0x0);
        RwFrameDestroy(pRVar3);
        pRVar1 = *(RpAtomic **)((long)PC_PlantModelsTab2 + lVar4);
      }
      RpAtomicDestroy(pRVar1);
      *(undefined8 *)((long)PC_PlantModelsTab2 + lVar4) = 0;
    }
    pRVar1 = *(RpAtomic **)((long)PC_PlantModelsTab3 + lVar4);
    if (pRVar1 != (RpAtomic *)0x0) {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: RwFrame * f@[???] */
      pRVar3 = (pRVar1->object).object.parent;
      if (pRVar3 != (RwFrame *)0x0) {
        RpAtomicSetFrame(pRVar1,(RwFrame *)0x0);
        RwFrameDestroy(pRVar3);
        pRVar1 = *(RpAtomic **)((long)PC_PlantModelsTab3 + lVar4);
      }
      RpAtomicDestroy(pRVar1);
      *(undefined8 *)((long)PC_PlantModelsTab3 + lVar4) = 0;
    }
    lVar4 = lVar4 + 8;
  } while (lVar4 != 0x20);
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
  if (PC_PlantTextureTab0[0] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab0[0]);
    PC_PlantTextureTab0[0] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab1[0] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab1[0]);
    PC_PlantTextureTab1[0] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab2[0] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab2[0]);
    PC_PlantTextureTab2[0] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab3[0] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab3[0]);
    PC_PlantTextureTab3[0] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab0[1] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab0[1]);
    PC_PlantTextureTab0[1] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab1[1] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab1[1]);
    PC_PlantTextureTab1[1] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab2[1] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab2[1]);
    PC_PlantTextureTab2[1] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab3[1] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab3[1]);
    PC_PlantTextureTab3[1] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab0[2] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab0[2]);
    PC_PlantTextureTab0[2] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab1[2] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab1[2]);
    PC_PlantTextureTab1[2] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab2[2] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab2[2]);
    PC_PlantTextureTab2[2] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab3[2] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab3[2]);
    PC_PlantTextureTab3[2] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab0[3] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab0[3]);
    PC_PlantTextureTab0[3] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab1[3] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab1[3]);
    PC_PlantTextureTab1[3] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab2[3] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab2[3]);
    PC_PlantTextureTab2[3] = (RwTexture *)0x0;
  }
  if (PC_PlantTextureTab3[3] != (RwTexture *)0x0) {
    RwTextureDestroy(PC_PlantTextureTab3[3]);
    PC_PlantTextureTab3[3] = (RwTexture *)0x0;
  }
  index = CTxdStore::FindTxdSlot("grass_pc");
  if (index == -1) {
    return;
  }
  CTxdStore::RemoveTxdSlot(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48f390` | **INT_NOTEQUAL** | `(unique, 0x10000141, 1)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x48f390` | **CBRANCH** | `` | `(ram, 0x48f3a4, 1), (unique, 0x10000141, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48f390` | **MULTIEQUAL** | `(unique, 0x10000139, 8)` | `(unique, 0x10000253, 8), (unique, 0x1000025b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x48f390` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x48f390` | **COPY** | `(unique, 0x10000253, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 21 | `0x48f394` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x48f394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x48f398` | **CALL** | `` | `(ram, 0x48f5e0, 8), (unique, 0x10000139, 8)` | Direct function call |
| 24 | `0x48f398` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48f398` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x48f3a0` | **COPY** | `(unique, 0x1000025b, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 42 | `0x48f3c4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x48f3c8` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (register, 0x40a0, 8)` | Integer addition |
| 44 | `0x48f3c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x48f3c8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x48f3c8` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x48f3c8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0x9f20a8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x48f3c8` | **CAST** | `(unique, 0x10000263, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 65 | `0x48f3c8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 66 | `0x48f3cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x48f3cc` | **CBRANCH** | `` | `(ram, 0x48f3f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x48f3d0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x48f3d0` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x48f3d0` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x48f3d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x48f3d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x48f3d4` | **CBRANCH** | `` | `(ram, 0x48f3ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x48f3dc` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 75 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x48f3dc` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x48f3e4` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x4098, 8)` | Direct function call |
| 93 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x48f3e4` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x48f3e8` | **INT_ADD** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (register, 0x40a0, 8)` | Integer addition |
| 111 | `0x48f3e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 112 | `0x48f3e8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0x9f20a8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x48f3e8` | **CAST** | `(unique, 0x10000273, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 114 | `0x48f3e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000027b, 8)` | Type cast without changing bit representation |
| 115 | `0x48f3ec` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x48f3ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x48f3ec` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x48f3ec` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x48f3f0` | **INT_ADD** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (register, 0x40a0, 8)` | Integer addition |
| 152 | `0x48f3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 153 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x48f3f0` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x48f3f0` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0x9f20a8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x48f3f0` | **CAST** | `(unique, 0x10000283, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 172 | `0x48f3f0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000028b, 8)` | Type cast without changing bit representation |
| 173 | `0x48f3f4` | **INT_ADD** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000293, 8), (register, 0x40a0, 8)` | Integer addition |
| 174 | `0x48f3f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 175 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x48f3f4` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x48f3f4` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0x9f20c8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x48f3f4` | **CAST** | `(unique, 0x10000293, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 194 | `0x48f3f4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 195 | `0x48f3f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x48f3f8` | **CBRANCH** | `` | `(ram, 0x48f420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 197 | `0x48f3fc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x48f3fc` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x48f3fc` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x48f3fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x48f400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x48f400` | **CBRANCH** | `` | `(ram, 0x48f418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 203 | `0x48f408` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 204 | `0x48f408` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x48f408` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x48f410` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x4098, 8)` | Direct function call |
| 222 | `0x48f410` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x48f410` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x48f414` | **INT_ADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002a3, 8), (register, 0x40a0, 8)` | Integer addition |
| 240 | `0x48f414` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 241 | `0x48f414` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0x9f20c8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x48f414` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 243 | `0x48f414` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 244 | `0x48f418` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 245 | `0x48f418` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x48f418` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x48f418` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x48f418` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x48f41c` | **INT_ADD** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002b3, 8), (register, 0x40a0, 8)` | Integer addition |
| 281 | `0x48f41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 282 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x48f41c` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x48f41c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0x9f20c8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x48f41c` | **CAST** | `(unique, 0x100002b3, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 301 | `0x48f41c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002bb, 8)` | Type cast without changing bit representation |
| 302 | `0x48f420` | **INT_ADD** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (register, 0x40a0, 8)` | Integer addition |
| 303 | `0x48f420` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 304 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x48f420` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x48f420` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0x9f20e8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x48f420` | **CAST** | `(unique, 0x100002c3, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 323 | `0x48f420` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002cb, 8)` | Type cast without changing bit representation |
| 324 | `0x48f424` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 325 | `0x48f424` | **CBRANCH** | `` | `(ram, 0x48f44c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 326 | `0x48f428` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x48f428` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x48f428` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x48f428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000213, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x48f42c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 331 | `0x48f42c` | **CBRANCH** | `` | `(ram, 0x48f444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 332 | `0x48f434` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 333 | `0x48f434` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x48f434` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x48f43c` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x4098, 8)` | Direct function call |
| 351 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x48f43c` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x48f440` | **INT_ADD** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (register, 0x40a0, 8)` | Integer addition |
| 369 | `0x48f440` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 370 | `0x48f440` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0x9f20e8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x48f440` | **CAST** | `(unique, 0x100002d3, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 372 | `0x48f440` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002db, 8)` | Type cast without changing bit representation |
| 373 | `0x48f444` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 374 | `0x48f444` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x48f444` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x48f444` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x48f444` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x48f448` | **INT_ADD** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (register, 0x40a0, 8)` | Integer addition |
| 410 | `0x48f448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 411 | `0x48f448` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x48f448` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x48f448` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0x9f20e8, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x48f448` | **CAST** | `(unique, 0x100002e3, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 430 | `0x48f448` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002eb, 8)` | Type cast without changing bit representation |
| 431 | `0x48f44c` | **INT_ADD** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002f3, 8), (register, 0x40a0, 8)` | Integer addition |
| 432 | `0x48f44c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 433 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x48f44c` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x48f44c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0x9f2108, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x48f44c` | **CAST** | `(unique, 0x100002f3, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 452 | `0x48f44c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002fb, 8)` | Type cast without changing bit representation |
| 453 | `0x48f450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 454 | `0x48f450` | **CBRANCH** | `` | `(ram, 0x48f478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 455 | `0x48f454` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x48f454` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x48f454` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x48f454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x48f458` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 460 | `0x48f458` | **CBRANCH** | `` | `(ram, 0x48f470, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 461 | `0x48f460` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 462 | `0x48f460` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x48f460` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x48f468` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x4098, 8)` | Direct function call |
| 480 | `0x48f468` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x48f468` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x48f46c` | **INT_ADD** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (register, 0x40a0, 8)` | Integer addition |
| 498 | `0x48f46c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 499 | `0x48f46c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(const, 0x0, 8), (const, 0x9f2108, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x48f46c` | **CAST** | `(unique, 0x10000303, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 501 | `0x48f46c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000030b, 8)` | Type cast without changing bit representation |
| 502 | `0x48f470` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 503 | `0x48f470` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x48f470` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x48f470` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x48f470` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x48f474` | **INT_ADD** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000313, 8), (register, 0x40a0, 8)` | Integer addition |
| 539 | `0x48f474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 540 | `0x48f474` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x48f474` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x48f474` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0x9f2108, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x48f474` | **CAST** | `(unique, 0x10000313, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 559 | `0x48f474` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000031b, 8)` | Type cast without changing bit representation |
| 560 | `0x48f478` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 561 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x48f478` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x48f47c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 579 | `0x48f480` | **CBRANCH** | `` | `(ram, 0x48f3c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 580 | `0x48f490` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 581 | `0x48f490` | **CBRANCH** | `` | `(ram, 0x48f49c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 582 | `0x48f494` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2008, 8)` | Direct function call |
| 583 | `0x48f494` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x48f494` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x48f498` | **COPY** | `(ram, 0x9f2008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 601 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x48f49c` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x48f4a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 619 | `0x48f4a8` | **CBRANCH** | `` | `(ram, 0x48f4b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 620 | `0x48f4ac` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2028, 8)` | Direct function call |
| 621 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x48f4ac` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x48f4b0` | **COPY** | `(ram, 0x9f2028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 639 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x48f4b4` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x48f4c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 657 | `0x48f4c0` | **CBRANCH** | `` | `(ram, 0x48f4cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 658 | `0x48f4c4` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2048, 8)` | Direct function call |
| 659 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x48f4c4` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x48f4c8` | **COPY** | `(ram, 0x9f2048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 677 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x48f4cc` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x48f4d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 695 | `0x48f4d8` | **CBRANCH** | `` | `(ram, 0x48f4e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 696 | `0x48f4dc` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2068, 8)` | Direct function call |
| 697 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x48f4dc` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x48f4e0` | **COPY** | `(ram, 0x9f2068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 715 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x48f4e4` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x48f4e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 733 | `0x48f4e8` | **CBRANCH** | `` | `(ram, 0x48f4f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 734 | `0x48f4ec` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2010, 8)` | Direct function call |
| 735 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x48f4ec` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x48f4f0` | **COPY** | `(ram, 0x9f2010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 753 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x48f4f4` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x48f4f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 771 | `0x48f4f8` | **CBRANCH** | `` | `(ram, 0x48f504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 772 | `0x48f4fc` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2030, 8)` | Direct function call |
| 773 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x48f4fc` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x48f500` | **COPY** | `(ram, 0x9f2030, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 791 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x48f504` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x48f508` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 809 | `0x48f508` | **CBRANCH** | `` | `(ram, 0x48f514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 810 | `0x48f50c` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2050, 8)` | Direct function call |
| 811 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x48f50c` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x48f510` | **COPY** | `(ram, 0x9f2050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 829 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x48f514` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x48f518` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 847 | `0x48f518` | **CBRANCH** | `` | `(ram, 0x48f524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 848 | `0x48f51c` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2070, 8)` | Direct function call |
| 849 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x48f51c` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x48f520` | **COPY** | `(ram, 0x9f2070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 867 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x48f524` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x48f528` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 885 | `0x48f528` | **CBRANCH** | `` | `(ram, 0x48f534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 886 | `0x48f52c` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2018, 8)` | Direct function call |
| 887 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x48f52c` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x48f530` | **COPY** | `(ram, 0x9f2018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 905 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x48f534` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x48f538` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 923 | `0x48f538` | **CBRANCH** | `` | `(ram, 0x48f544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 924 | `0x48f53c` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2038, 8)` | Direct function call |
| 925 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x48f53c` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x48f540` | **COPY** | `(ram, 0x9f2038, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 943 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x48f544` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x48f548` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 961 | `0x48f548` | **CBRANCH** | `` | `(ram, 0x48f554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 962 | `0x48f54c` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2058, 8)` | Direct function call |
| 963 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x48f54c` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x48f550` | **COPY** | `(ram, 0x9f2058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 981 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x48f554` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x48f558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 999 | `0x48f558` | **CBRANCH** | `` | `(ram, 0x48f564, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x48f55c` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2078, 8)` | Direct function call |
| 1001 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x48f55c` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x48f560` | **COPY** | `(ram, 0x9f2078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1019 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x48f564` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x48f568` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1037 | `0x48f568` | **CBRANCH** | `` | `(ram, 0x48f574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1038 | `0x48f56c` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2020, 8)` | Direct function call |
| 1039 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x48f56c` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x48f570` | **COPY** | `(ram, 0x9f2020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1057 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x48f574` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x48f578` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1075 | `0x48f578` | **CBRANCH** | `` | `(ram, 0x48f584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1076 | `0x48f57c` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2040, 8)` | Direct function call |
| 1077 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x48f57c` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x48f580` | **COPY** | `(ram, 0x9f2040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1095 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x48f584` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x48f588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1113 | `0x48f588` | **CBRANCH** | `` | `(ram, 0x48f594, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1114 | `0x48f58c` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2060, 8)` | Direct function call |
| 1115 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x48f58c` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x48f590` | **COPY** | `(ram, 0x9f2060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1133 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x48f594` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x48f598` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f2080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1151 | `0x48f598` | **CBRANCH** | `` | `(ram, 0x48f5a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x48f59c` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9f2080, 8)` | Direct function call |
| 1153 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x48f59c` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x48f5a0` | **COPY** | `(ram, 0x9f2080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1171 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (ram, 0x9f2008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (ram, 0x9f2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (ram, 0x9f2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (ram, 0x9f2020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (ram, 0x9f2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (ram, 0x9f2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (ram, 0x9f2038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (ram, 0x9f2040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (ram, 0x9f2048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (ram, 0x9f2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (ram, 0x9f2058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (ram, 0x9f2060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (ram, 0x9f2068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (ram, 0x9f2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (ram, 0x9f2078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x48f5a4` | **MULTIEQUAL** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (ram, 0x9f2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x48f5ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000143, 8)` | Direct function call |
| 1189 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x48f5ac` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x48f5ac` | **COPY** | `(unique, 0x10000143, 8)` | `(const, 0x83e7a0, 8)` | Direct copy/assignment of a value |
| 1207 | `0x48f5b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1208 | `0x48f5b4` | **CBRANCH** | `` | `(ram, 0x48f5cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1209 | `0x48f5c8` | **CALL** | `` | `(ram, 0x326f90, 8), (register, 0x4000, 4)` | Direct function call |
| 1210 | `0x48f5c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1211 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x48f5c8` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 1213 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x48f5c8` | **COPY** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8)` | Direct copy/assignment of a value |
| 1215 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x48f5c8` | **COPY** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8)` | Direct copy/assignment of a value |
| 1217 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x48f5c8` | **COPY** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8)` | Direct copy/assignment of a value |
| 1219 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x48f5c8` | **COPY** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8)` | Direct copy/assignment of a value |
| 1221 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x48f5c8` | **COPY** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8)` | Direct copy/assignment of a value |
| 1223 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x48f5c8` | **COPY** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8)` | Direct copy/assignment of a value |
| 1225 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x48f5c8` | **COPY** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8)` | Direct copy/assignment of a value |
| 1227 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x48f5c8` | **COPY** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8)` | Direct copy/assignment of a value |
| 1229 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x48f5c8` | **COPY** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8)` | Direct copy/assignment of a value |
| 1231 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x48f5c8` | **COPY** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8)` | Direct copy/assignment of a value |
| 1233 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x48f5c8` | **COPY** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8)` | Direct copy/assignment of a value |
| 1235 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x48f5c8` | **COPY** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8)` | Direct copy/assignment of a value |
| 1237 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x48f5c8` | **COPY** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8)` | Direct copy/assignment of a value |
| 1239 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x48f5c8` | **COPY** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8)` | Direct copy/assignment of a value |
| 1241 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x48f5c8` | **COPY** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8)` | Direct copy/assignment of a value |
| 1243 | `0x48f5c8` | **INDIRECT** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x48f5c8` | **COPY** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8)` | Direct copy/assignment of a value |
| 1245 | `0x48f5dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1246 | `0x48f5dc` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 1247 | `0x48f5dc` | **COPY** | `(ram, 0x9f2008, 8)` | `(ram, 0x9f2008, 8)` | Direct copy/assignment of a value |
| 1248 | `0x48f5dc` | **COPY** | `(ram, 0x9f2010, 8)` | `(ram, 0x9f2010, 8)` | Direct copy/assignment of a value |
| 1249 | `0x48f5dc` | **COPY** | `(ram, 0x9f2018, 8)` | `(ram, 0x9f2018, 8)` | Direct copy/assignment of a value |
| 1250 | `0x48f5dc` | **COPY** | `(ram, 0x9f2020, 8)` | `(ram, 0x9f2020, 8)` | Direct copy/assignment of a value |
| 1251 | `0x48f5dc` | **COPY** | `(ram, 0x9f2028, 8)` | `(ram, 0x9f2028, 8)` | Direct copy/assignment of a value |
| 1252 | `0x48f5dc` | **COPY** | `(ram, 0x9f2030, 8)` | `(ram, 0x9f2030, 8)` | Direct copy/assignment of a value |
| 1253 | `0x48f5dc` | **COPY** | `(ram, 0x9f2038, 8)` | `(ram, 0x9f2038, 8)` | Direct copy/assignment of a value |
| 1254 | `0x48f5dc` | **COPY** | `(ram, 0x9f2040, 8)` | `(ram, 0x9f2040, 8)` | Direct copy/assignment of a value |
| 1255 | `0x48f5dc` | **COPY** | `(ram, 0x9f2048, 8)` | `(ram, 0x9f2048, 8)` | Direct copy/assignment of a value |
| 1256 | `0x48f5dc` | **COPY** | `(ram, 0x9f2050, 8)` | `(ram, 0x9f2050, 8)` | Direct copy/assignment of a value |
| 1257 | `0x48f5dc` | **COPY** | `(ram, 0x9f2058, 8)` | `(ram, 0x9f2058, 8)` | Direct copy/assignment of a value |
| 1258 | `0x48f5dc` | **COPY** | `(ram, 0x9f2060, 8)` | `(ram, 0x9f2060, 8)` | Direct copy/assignment of a value |
| 1259 | `0x48f5dc` | **COPY** | `(ram, 0x9f2068, 8)` | `(ram, 0x9f2068, 8)` | Direct copy/assignment of a value |
| 1260 | `0x48f5dc` | **COPY** | `(ram, 0x9f2070, 8)` | `(ram, 0x9f2070, 8)` | Direct copy/assignment of a value |
| 1261 | `0x48f5dc` | **COPY** | `(ram, 0x9f2078, 8)` | `(ram, 0x9f2078, 8)` | Direct copy/assignment of a value |
| 1262 | `0x48f5dc` | **COPY** | `(ram, 0x9f2080, 8)` | `(ram, 0x9f2080, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x10000139, 8) | ? | — | 36 | 2993 | 2957 |
| this | (unique, 0x10000253, 8) | ? | — | 1906 | 3014 | 1108 |
| this | (unique, 0x1000025b, 8) | ? | — | 1906 | 3015 | 1109 |
| index | (register, 0x4000, 4) | ? | — | 366 | 403 | 37 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 81 | 1259 | 1178 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 62 | 2994 | 2932 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 79 | 1259 | 1180 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 112 | 1257 | 1145 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 93 | 2996 | 2903 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 110 | 1257 | 1147 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 143 | 1255 | 1112 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 124 | 2998 | 2874 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 141 | 1255 | 1114 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 174 | 1252 | 1078 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 155 | 3000 | 2845 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 172 | 1252 | 1080 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 39 | 3015 | 2976 |
| pRVar3 | (register, 0x4098, 8) | ? | — | 66 | 74 | 8 |
| pRVar3 | (register, 0x4098, 8) | ? | — | 97 | 105 | 8 |
| pRVar3 | (register, 0x4098, 8) | ? | — | 128 | 136 | 8 |
| pRVar3 | (register, 0x4098, 8) | ? | — | 159 | 167 | 8 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 185 | 1385 | 1200 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 61 | 1385 | 1324 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 57 | 1385 | 1328 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (unique, 0x10000139, 8) | 0x48f390 | INT_NOTEQUAL@0x48f390, PTRSUB@0x48f394, CALL@0x48f398 |
| pRVar1 | (register, 0x4000, 8) | 0x48f3ec | CALL@0x48f3ec |
| pRVar1 | (register, 0x4000, 8) | 0x48f418 | CALL@0x48f418 |
| pRVar1 | (register, 0x4000, 8) | 0x48f444 | CALL@0x48f444 |
| pRVar1 | (register, 0x4000, 8) | 0x48f470 | CALL@0x48f470 |
| lVar4 | (register, 0x40a0, 8) | 0x48f3c8 | INT_ADD@0x48f3c8, INT_ADD@0x48f3e8, INT_ADD@0x48f3f0, INT_ADD@0x48f3f4, INT_ADD@0x48f41... |

### SSA Def-Use Graph

Nodes: 24 | Edges: 80

## Decompiler AST

Nodes: 2583 | Edges: 2582

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48f370 | — |
| block_1 | BlockNode | B1 | 0x48f390 | — |
| block_2 | BlockNode | B2 | 0x48f394 | — |
| block_3 | BlockNode | B3 | 0x48f3a4 | — |
| block_4 | BlockNode | B4 | 0x48f3c8 | — |
| block_5 | BlockNode | B5 | 0x48f3d0 | — |
| block_6 | BlockNode | B6 | 0x48f3d8 | — |
| block_7 | BlockNode | B7 | 0x48f3ec | — |
| block_8 | BlockNode | B8 | 0x48f3f4 | — |
| block_9 | BlockNode | B9 | 0x48f3fc | — |
| block_10 | BlockNode | B10 | 0x48f404 | — |
| block_11 | BlockNode | B11 | 0x48f418 | — |
| block_12 | BlockNode | B12 | 0x48f420 | — |
| block_13 | BlockNode | B13 | 0x48f428 | — |
| block_14 | BlockNode | B14 | 0x48f430 | — |
| block_15 | BlockNode | B15 | 0x48f444 | — |
| block_16 | BlockNode | B16 | 0x48f44c | — |
| block_17 | BlockNode | B17 | 0x48f454 | — |
| block_18 | BlockNode | B18 | 0x48f45c | — |
| block_19 | BlockNode | B19 | 0x48f470 | — |
| block_20 | BlockNode | B20 | 0x48f478 | — |
| block_21 | BlockNode | B21 | 0x48f484 | — |
| block_22 | BlockNode | B22 | 0x48f494 | — |
| block_23 | BlockNode | B23 | 0x48f49c | — |
| block_24 | BlockNode | B24 | 0x48f4ac | — |
| block_25 | BlockNode | B25 | 0x48f4b4 | — |
| block_26 | BlockNode | B26 | 0x48f4c4 | — |
| block_27 | BlockNode | B27 | 0x48f4cc | — |
| block_28 | BlockNode | B28 | 0x48f4dc | — |
| block_29 | BlockNode | B29 | 0x48f4e4 | — |
| block_30 | BlockNode | B30 | 0x48f4ec | — |
| block_31 | BlockNode | B31 | 0x48f4f4 | — |
| block_32 | BlockNode | B32 | 0x48f4fc | — |
| block_33 | BlockNode | B33 | 0x48f504 | — |
| block_34 | BlockNode | B34 | 0x48f50c | — |
| block_35 | BlockNode | B35 | 0x48f514 | — |
| block_36 | BlockNode | B36 | 0x48f51c | — |
| block_37 | BlockNode | B37 | 0x48f524 | — |
| block_38 | BlockNode | B38 | 0x48f52c | — |
| block_39 | BlockNode | B39 | 0x48f534 | — |
| block_40 | BlockNode | B40 | 0x48f53c | — |
| block_41 | BlockNode | B41 | 0x48f544 | — |
| block_42 | BlockNode | B42 | 0x48f54c | — |
| block_43 | BlockNode | B43 | 0x48f554 | — |
| block_44 | BlockNode | B44 | 0x48f55c | — |
| block_45 | BlockNode | B45 | 0x48f564 | — |
| block_46 | BlockNode | B46 | 0x48f56c | — |
| block_47 | BlockNode | B47 | 0x48f574 | — |
| block_48 | BlockNode | B48 | 0x48f57c | — |
| block_49 | BlockNode | B49 | 0x48f584 | — |
| block_50 | BlockNode | B50 | 0x48f58c | — |
| block_51 | BlockNode | B51 | 0x48f594 | — |
| block_52 | BlockNode | B52 | 0x48f59c | — |
| block_53 | BlockNode | B53 | 0x48f5a4 | — |
| block_54 | BlockNode | B54 | 0x48f5b8 | — |
| block_55 | BlockNode | B55 | 0x48f5cc | — |
| stmt_0 | StmtNode | assignment | 0x48f390 | 0 |
| expr_1 | ExprNode | (unique, 0x10000141, 1) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x48f390 | 1 |
| expr_3 | ExprNode | None (ram, 0x48f3a4, 1), (unique, 0x10000141, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x48f390 | 2 |
| expr_5 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000253, 8), (unique, 0x1000025b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48f390 | 3 |
| expr_7 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48f390 | 4 |
| expr_9 | ExprNode | (ram, 0x9f2008, 8) (ram, 0x9f2008, 8), (ram, 0x9f2008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48f390 | 5 |
| expr_11 | ExprNode | (ram, 0x9f2010, 8) (ram, 0x9f2010, 8), (ram, 0x9f2010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48f390 | 6 |
| expr_13 | ExprNode | (ram, 0x9f2018, 8) (ram, 0x9f2018, 8), (ram, 0x9f2018, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48f390 | 7 |
| expr_15 | ExprNode | (ram, 0x9f2020, 8) (ram, 0x9f2020, 8), (ram, 0x9f2020, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48f390 | 8 |
| expr_17 | ExprNode | (ram, 0x9f2028, 8) (ram, 0x9f2028, 8), (ram, 0x9f2028, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48f390 | 9 |
| expr_19 | ExprNode | (ram, 0x9f2030, 8) (ram, 0x9f2030, 8), (ram, 0x9f2030, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48f390 | 10 |
| expr_21 | ExprNode | (ram, 0x9f2038, 8) (ram, 0x9f2038, 8), (ram, 0x9f2038, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48f390 | 11 |
| expr_23 | ExprNode | (ram, 0x9f2040, 8) (ram, 0x9f2040, 8), (ram, 0x9f2040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48f390 | 12 |
| expr_25 | ExprNode | (ram, 0x9f2048, 8) (ram, 0x9f2048, 8), (ram, 0x9f2048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48f390 | 13 |
| expr_27 | ExprNode | (ram, 0x9f2050, 8) (ram, 0x9f2050, 8), (ram, 0x9f2050, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48f390 | 14 |
| expr_29 | ExprNode | (ram, 0x9f2058, 8) (ram, 0x9f2058, 8), (ram, 0x9f2058, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48f390 | 15 |
| expr_31 | ExprNode | (ram, 0x9f2060, 8) (ram, 0x9f2060, 8), (ram, 0x9f2060, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48f390 | 16 |
| expr_33 | ExprNode | (ram, 0x9f2068, 8) (ram, 0x9f2068, 8), (ram, 0x9f2068, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48f390 | 17 |
| expr_35 | ExprNode | (ram, 0x9f2070, 8) (ram, 0x9f2070, 8), (ram, 0x9f2070, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48f390 | 18 |
| expr_37 | ExprNode | (ram, 0x9f2078, 8) (ram, 0x9f2078, 8), (ram, 0x9f2078, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48f390 | 19 |
| expr_39 | ExprNode | (ram, 0x9f2080, 8) (ram, 0x9f2080, 8), (ram, 0x9f2080, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48f390 | 20 |
| expr_41 | ExprNode | (unique, 0x10000253, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x48f394 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48f394 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | call | 0x48f398 | 23 |
| expr_47 | ExprNode | None (ram, 0x48f5e0, 8), (unique, 0x10000139, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48f398 | 24 |
| expr_49 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x29, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48f398 | 25 |
| expr_51 | ExprNode | (ram, 0x9f2008, 8) (ram, 0x9f2008, 8), (const, 0x29, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48f398 | 26 |
| expr_53 | ExprNode | (ram, 0x9f2010, 8) (ram, 0x9f2010, 8), (const, 0x29, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48f398 | 27 |
| expr_55 | ExprNode | (ram, 0x9f2018, 8) (ram, 0x9f2018, 8), (const, 0x29, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48f398 | 28 |
| expr_57 | ExprNode | (ram, 0x9f2020, 8) (ram, 0x9f2020, 8), (const, 0x29, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48f398 | 29 |
| expr_59 | ExprNode | (ram, 0x9f2028, 8) (ram, 0x9f2028, 8), (const, 0x29, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48f398 | 30 |
| expr_61 | ExprNode | (ram, 0x9f2030, 8) (ram, 0x9f2030, 8), (const, 0x29, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48f398 | 31 |
| expr_63 | ExprNode | (ram, 0x9f2038, 8) (ram, 0x9f2038, 8), (const, 0x29, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48f398 | 32 |
| expr_65 | ExprNode | (ram, 0x9f2040, 8) (ram, 0x9f2040, 8), (const, 0x29, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48f398 | 33 |
| expr_67 | ExprNode | (ram, 0x9f2048, 8) (ram, 0x9f2048, 8), (const, 0x29, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48f398 | 34 |
| expr_69 | ExprNode | (ram, 0x9f2050, 8) (ram, 0x9f2050, 8), (const, 0x29, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48f398 | 35 |
| expr_71 | ExprNode | (ram, 0x9f2058, 8) (ram, 0x9f2058, 8), (const, 0x29, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48f398 | 36 |
| expr_73 | ExprNode | (ram, 0x9f2060, 8) (ram, 0x9f2060, 8), (const, 0x29, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48f398 | 37 |
| expr_75 | ExprNode | (ram, 0x9f2068, 8) (ram, 0x9f2068, 8), (const, 0x29, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48f398 | 38 |
| expr_77 | ExprNode | (ram, 0x9f2070, 8) (ram, 0x9f2070, 8), (const, 0x29, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48f398 | 39 |
| expr_79 | ExprNode | (ram, 0x9f2078, 8) (ram, 0x9f2078, 8), (const, 0x29, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48f398 | 40 |
| expr_81 | ExprNode | (ram, 0x9f2080, 8) (ram, 0x9f2080, 8), (const, 0x29, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48f3a0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4098, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48f3c4 | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48f3c8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (register, 0x40a0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x48f3c8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x48f3c8 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48f3c8 | 46 |
| expr_93 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x48f3c8 | 47 |
| expr_95 | ExprNode | (ram, 0x9f2008, 8) (ram, 0x9f2008, 8), (ram, 0x9f2008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x48f3c8 | 48 |
| expr_97 | ExprNode | (ram, 0x9f2010, 8) (ram, 0x9f2010, 8), (ram, 0x9f2010, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x48f3c8 | 49 |
| expr_99 | ExprNode | (ram, 0x9f2018, 8) (ram, 0x9f2018, 8), (ram, 0x9f2018, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x48f3c8 | 50 |
| expr_101 | ExprNode | (ram, 0x9f2020, 8) (ram, 0x9f2020, 8), (ram, 0x9f2020, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x48f3c8 | 51 |
| expr_103 | ExprNode | (ram, 0x9f2028, 8) (ram, 0x9f2028, 8), (ram, 0x9f2028, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x48f3c8 | 52 |
| expr_105 | ExprNode | (ram, 0x9f2030, 8) (ram, 0x9f2030, 8), (ram, 0x9f2030, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x48f3c8 | 53 |
| expr_107 | ExprNode | (ram, 0x9f2038, 8) (ram, 0x9f2038, 8), (ram, 0x9f2038, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x48f3c8 | 54 |
| expr_109 | ExprNode | (ram, 0x9f2040, 8) (ram, 0x9f2040, 8), (ram, 0x9f2040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x48f3c8 | 55 |
| expr_111 | ExprNode | (ram, 0x9f2048, 8) (ram, 0x9f2048, 8), (ram, 0x9f2048, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x48f3c8 | 56 |
| expr_113 | ExprNode | (ram, 0x9f2050, 8) (ram, 0x9f2050, 8), (ram, 0x9f2050, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x48f3c8 | 57 |
| expr_115 | ExprNode | (ram, 0x9f2058, 8) (ram, 0x9f2058, 8), (ram, 0x9f2058, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48f3c8 | 58 |
| expr_117 | ExprNode | (ram, 0x9f2060, 8) (ram, 0x9f2060, 8), (ram, 0x9f2060, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x48f3c8 | 59 |
| expr_119 | ExprNode | (ram, 0x9f2068, 8) (ram, 0x9f2068, 8), (ram, 0x9f2068, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x48f3c8 | 60 |
| expr_121 | ExprNode | (ram, 0x9f2070, 8) (ram, 0x9f2070, 8), (ram, 0x9f2070, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x48f3c8 | 61 |
| expr_123 | ExprNode | (ram, 0x9f2078, 8) (ram, 0x9f2078, 8), (ram, 0x9f2078, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48f3c8 | 62 |
| expr_125 | ExprNode | (ram, 0x9f2080, 8) (ram, 0x9f2080, 8), (ram, 0x9f2080, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x48f3c8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000014b, 8) (const, 0x0, 8), (const, 0x9f20a8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x48f3c8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x48f3c8 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x48f3cc | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x48f3cc | 67 |
| expr_135 | ExprNode | None (ram, 0x48f3f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x48f3d0 | 68 |
| expr_137 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x48f3d0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x48f3d0 | 70 |
| expr_141 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x48f3d0 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f3, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48f3d4 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x48f3d4 | 73 |
| expr_147 | ExprNode | None (ram, 0x48f3ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | call | 0x48f3dc | 74 |
| expr_149 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x48f3dc | 75 |
| expr_151 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x47, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48f3dc | 76 |
| expr_153 | ExprNode | (ram, 0x9f2008, 8) (ram, 0x9f2008, 8), (const, 0x47, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48f3dc | 77 |
| expr_155 | ExprNode | (ram, 0x9f2010, 8) (ram, 0x9f2010, 8), (const, 0x47, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48f3dc | 78 |
| expr_157 | ExprNode | (ram, 0x9f2018, 8) (ram, 0x9f2018, 8), (const, 0x47, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48f3dc | 79 |
| expr_159 | ExprNode | (ram, 0x9f2020, 8) (ram, 0x9f2020, 8), (const, 0x47, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48f3dc | 80 |
| expr_161 | ExprNode | (ram, 0x9f2028, 8) (ram, 0x9f2028, 8), (const, 0x47, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48f3dc | 81 |
| expr_163 | ExprNode | (ram, 0x9f2030, 8) (ram, 0x9f2030, 8), (const, 0x47, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48f3dc | 82 |
| expr_165 | ExprNode | (ram, 0x9f2038, 8) (ram, 0x9f2038, 8), (const, 0x47, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48f3dc | 83 |
| expr_167 | ExprNode | (ram, 0x9f2040, 8) (ram, 0x9f2040, 8), (const, 0x47, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48f3dc | 84 |
| expr_169 | ExprNode | (ram, 0x9f2048, 8) (ram, 0x9f2048, 8), (const, 0x47, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x48f3dc | 85 |
| expr_171 | ExprNode | (ram, 0x9f2050, 8) (ram, 0x9f2050, 8), (const, 0x47, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x48f3dc | 86 |
| expr_173 | ExprNode | (ram, 0x9f2058, 8) (ram, 0x9f2058, 8), (const, 0x47, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x48f3dc | 87 |
| expr_175 | ExprNode | (ram, 0x9f2060, 8) (ram, 0x9f2060, 8), (const, 0x47, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x48f3dc | 88 |
| expr_177 | ExprNode | (ram, 0x9f2068, 8) (ram, 0x9f2068, 8), (const, 0x47, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48f3dc | 89 |
| expr_179 | ExprNode | (ram, 0x9f2070, 8) (ram, 0x9f2070, 8), (const, 0x47, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48f3dc | 90 |
| expr_181 | ExprNode | (ram, 0x9f2078, 8) (ram, 0x9f2078, 8), (const, 0x47, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48f3dc | 91 |
| expr_183 | ExprNode | (ram, 0x9f2080, 8) (ram, 0x9f2080, 8), (const, 0x47, 4) | — | — |
| stmt_184 | StmtNode | call | 0x48f3e4 | 92 |
| expr_185 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x4098, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x48f3e4 | 93 |
| expr_187 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x4a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48f3e4 | 94 |
| expr_189 | ExprNode | (ram, 0x9f2008, 8) (ram, 0x9f2008, 8), (const, 0x4a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48f3e4 | 95 |
| expr_191 | ExprNode | (ram, 0x9f2010, 8) (ram, 0x9f2010, 8), (const, 0x4a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48f3e4 | 96 |
| expr_193 | ExprNode | (ram, 0x9f2018, 8) (ram, 0x9f2018, 8), (const, 0x4a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x48f3e4 | 97 |
| expr_195 | ExprNode | (ram, 0x9f2020, 8) (ram, 0x9f2020, 8), (const, 0x4a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x48f3e4 | 98 |
| expr_197 | ExprNode | (ram, 0x9f2028, 8) (ram, 0x9f2028, 8), (const, 0x4a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48f3e4 | 99 |
| expr_199 | ExprNode | (ram, 0x9f2030, 8) (ram, 0x9f2030, 8), (const, 0x4a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x48f3e4 | 100 |
| expr_201 | ExprNode | (ram, 0x9f2038, 8) (ram, 0x9f2038, 8), (const, 0x4a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x48f3e4 | 101 |
| expr_203 | ExprNode | (ram, 0x9f2040, 8) (ram, 0x9f2040, 8), (const, 0x4a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x48f3e4 | 102 |
| expr_205 | ExprNode | (ram, 0x9f2048, 8) (ram, 0x9f2048, 8), (const, 0x4a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x48f3e4 | 103 |
| expr_207 | ExprNode | (ram, 0x9f2050, 8) (ram, 0x9f2050, 8), (const, 0x4a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x48f3e4 | 104 |
| expr_209 | ExprNode | (ram, 0x9f2058, 8) (ram, 0x9f2058, 8), (const, 0x4a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48f3e4 | 105 |
| expr_211 | ExprNode | (ram, 0x9f2060, 8) (ram, 0x9f2060, 8), (const, 0x4a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x48f3e4 | 106 |
| expr_213 | ExprNode | (ram, 0x9f2068, 8) (ram, 0x9f2068, 8), (const, 0x4a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x48f3e4 | 107 |
| expr_215 | ExprNode | (ram, 0x9f2070, 8) (ram, 0x9f2070, 8), (const, 0x4a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x48f3e4 | 108 |
| expr_217 | ExprNode | (ram, 0x9f2078, 8) (ram, 0x9f2078, 8), (const, 0x4a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x48f3e4 | 109 |
| expr_219 | ExprNode | (ram, 0x9f2080, 8) (ram, 0x9f2080, 8), (const, 0x4a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x48f3e8 | 110 |
| expr_221 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000273, 8), (register, 0x40a0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x48f3e8 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x48f3e8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000153, 8) (const, 0x0, 8), (const, 0x9f20a8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x48f3e8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000153, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x48f3e8 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000027b, 8) | — | — |
| stmt_230 | StmtNode | call | 0x48f3ec | 115 |
| expr_231 | ExprNode | None (ram, 0x319600, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x48f3ec | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x48f3ec | 117 |
| expr_235 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x51, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x48f3ec | 118 |
| expr_237 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x48f3ec | 119 |
| expr_239 | ExprNode | (ram, 0x9f2008, 8) (ram, 0x9f2008, 8), (const, 0x51, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x48f3ec | 120 |
| expr_241 | ExprNode | (ram, 0x9f2008, 8) (ram, 0x9f2008, 8), (ram, 0x9f2008, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x48f3ec | 121 |
| expr_243 | ExprNode | (ram, 0x9f2010, 8) (ram, 0x9f2010, 8), (const, 0x51, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48f3ec | 122 |
| expr_245 | ExprNode | (ram, 0x9f2010, 8) (ram, 0x9f2010, 8), (ram, 0x9f2010, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x48f3ec | 123 |
| expr_247 | ExprNode | (ram, 0x9f2018, 8) (ram, 0x9f2018, 8), (const, 0x51, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x48f3ec | 124 |
| expr_249 | ExprNode | (ram, 0x9f2018, 8) (ram, 0x9f2018, 8), (ram, 0x9f2018, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x48f3ec | 125 |
| expr_251 | ExprNode | (ram, 0x9f2020, 8) (ram, 0x9f2020, 8), (const, 0x51, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x48f3ec | 126 |
| expr_253 | ExprNode | (ram, 0x9f2020, 8) (ram, 0x9f2020, 8), (ram, 0x9f2020, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x48f3ec | 127 |
| expr_255 | ExprNode | (ram, 0x9f2028, 8) (ram, 0x9f2028, 8), (const, 0x51, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x48f3ec | 128 |
| expr_257 | ExprNode | (ram, 0x9f2028, 8) (ram, 0x9f2028, 8), (ram, 0x9f2028, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x48f3ec | 129 |
| expr_259 | ExprNode | (ram, 0x9f2030, 8) (ram, 0x9f2030, 8), (const, 0x51, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x48f3ec | 130 |
| expr_261 | ExprNode | (ram, 0x9f2030, 8) (ram, 0x9f2030, 8), (ram, 0x9f2030, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x48f3ec | 131 |
| expr_263 | ExprNode | (ram, 0x9f2038, 8) (ram, 0x9f2038, 8), (const, 0x51, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x48f3ec | 132 |
| expr_265 | ExprNode | (ram, 0x9f2038, 8) (ram, 0x9f2038, 8), (ram, 0x9f2038, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x48f3ec | 133 |
| expr_267 | ExprNode | (ram, 0x9f2040, 8) (ram, 0x9f2040, 8), (const, 0x51, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x48f3ec | 134 |
| expr_269 | ExprNode | (ram, 0x9f2040, 8) (ram, 0x9f2040, 8), (ram, 0x9f2040, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x48f3ec | 135 |
| expr_271 | ExprNode | (ram, 0x9f2048, 8) (ram, 0x9f2048, 8), (const, 0x51, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x48f3ec | 136 |
| expr_273 | ExprNode | (ram, 0x9f2048, 8) (ram, 0x9f2048, 8), (ram, 0x9f2048, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x48f3ec | 137 |
| expr_275 | ExprNode | (ram, 0x9f2050, 8) (ram, 0x9f2050, 8), (const, 0x51, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x48f3ec | 138 |
| expr_277 | ExprNode | (ram, 0x9f2050, 8) (ram, 0x9f2050, 8), (ram, 0x9f2050, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x48f3ec | 139 |
| expr_279 | ExprNode | (ram, 0x9f2058, 8) (ram, 0x9f2058, 8), (const, 0x51, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x48f3ec | 140 |
| expr_281 | ExprNode | (ram, 0x9f2058, 8) (ram, 0x9f2058, 8), (ram, 0x9f2058, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x48f3ec | 141 |
| expr_283 | ExprNode | (ram, 0x9f2060, 8) (ram, 0x9f2060, 8), (const, 0x51, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x48f3ec | 142 |
| expr_285 | ExprNode | (ram, 0x9f2060, 8) (ram, 0x9f2060, 8), (ram, 0x9f2060, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x48f3ec | 143 |
| expr_287 | ExprNode | (ram, 0x9f2068, 8) (ram, 0x9f2068, 8), (const, 0x51, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x48f3ec | 144 |
| expr_289 | ExprNode | (ram, 0x9f2068, 8) (ram, 0x9f2068, 8), (ram, 0x9f2068, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x48f3ec | 145 |
| expr_291 | ExprNode | (ram, 0x9f2070, 8) (ram, 0x9f2070, 8), (const, 0x51, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x48f3ec | 146 |
| expr_293 | ExprNode | (ram, 0x9f2070, 8) (ram, 0x9f2070, 8), (ram, 0x9f2070, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x48f3ec | 147 |
| expr_295 | ExprNode | (ram, 0x9f2078, 8) (ram, 0x9f2078, 8), (const, 0x51, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x48f3ec | 148 |
| expr_297 | ExprNode | (ram, 0x9f2078, 8) (ram, 0x9f2078, 8), (ram, 0x9f2078, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x48f3ec | 149 |
| expr_299 | ExprNode | (ram, 0x9f2080, 8) (ram, 0x9f2080, 8), (const, 0x51, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x48f3ec | 150 |
| expr_301 | ExprNode | (ram, 0x9f2080, 8) (ram, 0x9f2080, 8), (ram, 0x9f2080, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x48f3f0 | 151 |
| expr_303 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (register, 0x40a0, 8) | — | — |
| stmt_304 | StmtNode | store | 0x48f3f0 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x48f3f0 | 153 |
| expr_307 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x58, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x48f3f0 | 154 |
| expr_309 | ExprNode | (ram, 0x9f2008, 8) (ram, 0x9f2008, 8), (const, 0x58, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x48f3f0 | 155 |
| expr_311 | ExprNode | (ram, 0x9f2010, 8) (ram, 0x9f2010, 8), (const, 0x58, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x48f3f0 | 156 |
| expr_313 | ExprNode | (ram, 0x9f2018, 8) (ram, 0x9f2018, 8), (const, 0x58, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x48f3f0 | 157 |
| expr_315 | ExprNode | (ram, 0x9f2020, 8) (ram, 0x9f2020, 8), (const, 0x58, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x48f3f0 | 158 |
| expr_317 | ExprNode | (ram, 0x9f2028, 8) (ram, 0x9f2028, 8), (const, 0x58, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x48f3f0 | 159 |
| expr_319 | ExprNode | (ram, 0x9f2030, 8) (ram, 0x9f2030, 8), (const, 0x58, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x48f3f0 | 160 |
| expr_321 | ExprNode | (ram, 0x9f2038, 8) (ram, 0x9f2038, 8), (const, 0x58, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x48f3f0 | 161 |
| expr_323 | ExprNode | (ram, 0x9f2040, 8) (ram, 0x9f2040, 8), (const, 0x58, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x48f3f0 | 162 |
| expr_325 | ExprNode | (ram, 0x9f2048, 8) (ram, 0x9f2048, 8), (const, 0x58, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x48f3f0 | 163 |
| expr_327 | ExprNode | (ram, 0x9f2050, 8) (ram, 0x9f2050, 8), (const, 0x58, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x48f3f0 | 164 |
| expr_329 | ExprNode | (ram, 0x9f2058, 8) (ram, 0x9f2058, 8), (const, 0x58, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x48f3f0 | 165 |
| expr_331 | ExprNode | (ram, 0x9f2060, 8) (ram, 0x9f2060, 8), (const, 0x58, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x48f3f0 | 166 |
| expr_333 | ExprNode | (ram, 0x9f2068, 8) (ram, 0x9f2068, 8), (const, 0x58, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x48f3f0 | 167 |
| expr_335 | ExprNode | (ram, 0x9f2070, 8) (ram, 0x9f2070, 8), (const, 0x58, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x48f3f0 | 168 |
| expr_337 | ExprNode | (ram, 0x9f2078, 8) (ram, 0x9f2078, 8), (const, 0x58, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x48f3f0 | 169 |
| expr_339 | ExprNode | (ram, 0x9f2080, 8) (ram, 0x9f2080, 8), (const, 0x58, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x48f3f0 | 170 |
| expr_341 | ExprNode | (unique, 0x1000015b, 8) (const, 0x0, 8), (const, 0x9f20a8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x48f3f0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x48f3f0 | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000028b, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x48f3f4 | 173 |
| expr_347 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000293, 8), (register, 0x40a0, 8) | — | — |
| stmt_348 | StmtNode | load | 0x48f3f4 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x48f3f4 | 175 |
| expr_351 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x48f3f4 | 176 |
| expr_353 | ExprNode | (ram, 0x9f2008, 8) (ram, 0x9f2008, 8), (ram, 0x9f2008, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x48f3f4 | 177 |
| expr_355 | ExprNode | (ram, 0x9f2010, 8) (ram, 0x9f2010, 8), (ram, 0x9f2010, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x48f3f4 | 178 |
| expr_357 | ExprNode | (ram, 0x9f2018, 8) (ram, 0x9f2018, 8), (ram, 0x9f2018, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x48f3f4 | 179 |
| expr_359 | ExprNode | (ram, 0x9f2020, 8) (ram, 0x9f2020, 8), (ram, 0x9f2020, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x48f3f4 | 180 |
| expr_361 | ExprNode | (ram, 0x9f2028, 8) (ram, 0x9f2028, 8), (ram, 0x9f2028, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x48f3f4 | 181 |
| expr_363 | ExprNode | (ram, 0x9f2030, 8) (ram, 0x9f2030, 8), (ram, 0x9f2030, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x48f3f4 | 182 |
| expr_365 | ExprNode | (ram, 0x9f2038, 8) (ram, 0x9f2038, 8), (ram, 0x9f2038, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x48f3f4 | 183 |
| expr_367 | ExprNode | (ram, 0x9f2040, 8) (ram, 0x9f2040, 8), (ram, 0x9f2040, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x48f3f4 | 184 |
| expr_369 | ExprNode | (ram, 0x9f2048, 8) (ram, 0x9f2048, 8), (ram, 0x9f2048, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x48f3f4 | 185 |
| expr_371 | ExprNode | (ram, 0x9f2050, 8) (ram, 0x9f2050, 8), (ram, 0x9f2050, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x48f3f4 | 186 |
| expr_373 | ExprNode | (ram, 0x9f2058, 8) (ram, 0x9f2058, 8), (ram, 0x9f2058, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x48f3f4 | 187 |
| expr_375 | ExprNode | (ram, 0x9f2060, 8) (ram, 0x9f2060, 8), (ram, 0x9f2060, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x48f3f4 | 188 |
| expr_377 | ExprNode | (ram, 0x9f2068, 8) (ram, 0x9f2068, 8), (ram, 0x9f2068, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x48f3f4 | 189 |
| expr_379 | ExprNode | (ram, 0x9f2070, 8) (ram, 0x9f2070, 8), (ram, 0x9f2070, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x48f3f4 | 190 |
| expr_381 | ExprNode | (ram, 0x9f2078, 8) (ram, 0x9f2078, 8), (ram, 0x9f2078, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x48f3f4 | 191 |
| expr_383 | ExprNode | (ram, 0x9f2080, 8) (ram, 0x9f2080, 8), (ram, 0x9f2080, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x48f3f4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000163, 8) (const, 0x0, 8), (const, 0x9f20c8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x48f3f4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000293, 8) (unique, 0x10000163, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x48f3f4 | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000029b, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x48f3f8 | 195 |
| expr_391 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x48f3f8 | 196 |
| expr_393 | ExprNode | None (ram, 0x48f420, 1), (unique, 0x31600, 1) | — | — |
| stmt_394 | StmtNode | load | 0x48f3fc | 197 |
| expr_395 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x48f3fc | 198 |
| expr_397 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x48f3fc | 199 |
| expr_399 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x48f3fc | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000203, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x48f400 | 201 |
| expr_403 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x48f400 | 202 |
| expr_405 | ExprNode | None (ram, 0x48f418, 1), (unique, 0x31600, 1) | — | — |
| stmt_406 | StmtNode | call | 0x48f408 | 203 |
| expr_407 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x48f408 | 204 |
| expr_409 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x66, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x48f408 | 205 |
| expr_411 | ExprNode | (ram, 0x9f2008, 8) (ram, 0x9f2008, 8), (const, 0x66, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x48f408 | 206 |
| expr_413 | ExprNode | (ram, 0x9f2010, 8) (ram, 0x9f2010, 8), (const, 0x66, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x48f408 | 207 |
| expr_415 | ExprNode | (ram, 0x9f2018, 8) (ram, 0x9f2018, 8), (const, 0x66, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x48f408 | 208 |
| expr_417 | ExprNode | (ram, 0x9f2020, 8) (ram, 0x9f2020, 8), (const, 0x66, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x48f408 | 209 |
| expr_419 | ExprNode | (ram, 0x9f2028, 8) (ram, 0x9f2028, 8), (const, 0x66, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x48f408 | 210 |
| expr_421 | ExprNode | (ram, 0x9f2030, 8) (ram, 0x9f2030, 8), (const, 0x66, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x48f408 | 211 |
| expr_423 | ExprNode | (ram, 0x9f2038, 8) (ram, 0x9f2038, 8), (const, 0x66, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x48f408 | 212 |
| expr_425 | ExprNode | (ram, 0x9f2040, 8) (ram, 0x9f2040, 8), (const, 0x66, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x48f408 | 213 |
| expr_427 | ExprNode | (ram, 0x9f2048, 8) (ram, 0x9f2048, 8), (const, 0x66, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x48f408 | 214 |
| expr_429 | ExprNode | (ram, 0x9f2050, 8) (ram, 0x9f2050, 8), (const, 0x66, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x48f408 | 215 |
| expr_431 | ExprNode | (ram, 0x9f2058, 8) (ram, 0x9f2058, 8), (const, 0x66, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x48f408 | 216 |
| expr_433 | ExprNode | (ram, 0x9f2060, 8) (ram, 0x9f2060, 8), (const, 0x66, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x48f408 | 217 |
| expr_435 | ExprNode | (ram, 0x9f2068, 8) (ram, 0x9f2068, 8), (const, 0x66, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x48f408 | 218 |
| expr_437 | ExprNode | (ram, 0x9f2070, 8) (ram, 0x9f2070, 8), (const, 0x66, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x48f408 | 219 |
| expr_439 | ExprNode | (ram, 0x9f2078, 8) (ram, 0x9f2078, 8), (const, 0x66, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x48f408 | 220 |
| expr_441 | ExprNode | (ram, 0x9f2080, 8) (ram, 0x9f2080, 8), (const, 0x66, 4) | — | — |
| stmt_442 | StmtNode | call | 0x48f410 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48f390 | (unique, 0x10000141, 1) = int_notequal((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000141, 1) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 1 | 0x48f390 | if ((unique, 0x10000141, 1)) goto (ram, 0x48f3a4, 1) |  | (ram, 0x48f3a4, 1), (unique, 0x10000141, 1) | inferred |
| 2 | 0x48f390 | (unique, 0x10000139, 8) = phi((unique, 0x10000253, 8), (unique, 0x1000025b, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000253, 8), (unique, 0x1000025b, 8) | inferred |
| 3 | 0x48f390 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 4 | 0x48f390 | (ram, 0x9f2008, 8) = phi((ram, 0x9f2008, 8), (ram, 0x9f2008, 8)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (ram, 0x9f2008, 8) | inferred |
| 5 | 0x48f390 | (ram, 0x9f2010, 8) = phi((ram, 0x9f2010, 8), (ram, 0x9f2010, 8)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (ram, 0x9f2010, 8) | inferred |
| 6 | 0x48f390 | (ram, 0x9f2018, 8) = phi((ram, 0x9f2018, 8), (ram, 0x9f2018, 8)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (ram, 0x9f2018, 8) | inferred |
| 7 | 0x48f390 | (ram, 0x9f2020, 8) = phi((ram, 0x9f2020, 8), (ram, 0x9f2020, 8)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (ram, 0x9f2020, 8) | inferred |
| 8 | 0x48f390 | (ram, 0x9f2028, 8) = phi((ram, 0x9f2028, 8), (ram, 0x9f2028, 8)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (ram, 0x9f2028, 8) | inferred |
| 9 | 0x48f390 | (ram, 0x9f2030, 8) = phi((ram, 0x9f2030, 8), (ram, 0x9f2030, 8)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (ram, 0x9f2030, 8) | inferred |
| 10 | 0x48f390 | (ram, 0x9f2038, 8) = phi((ram, 0x9f2038, 8), (ram, 0x9f2038, 8)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (ram, 0x9f2038, 8) | inferred |
| 11 | 0x48f390 | (ram, 0x9f2040, 8) = phi((ram, 0x9f2040, 8), (ram, 0x9f2040, 8)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (ram, 0x9f2040, 8) | inferred |
| 12 | 0x48f390 | (ram, 0x9f2048, 8) = phi((ram, 0x9f2048, 8), (ram, 0x9f2048, 8)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (ram, 0x9f2048, 8) | inferred |
| 13 | 0x48f390 | (ram, 0x9f2050, 8) = phi((ram, 0x9f2050, 8), (ram, 0x9f2050, 8)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (ram, 0x9f2050, 8) | inferred |
| 14 | 0x48f390 | (ram, 0x9f2058, 8) = phi((ram, 0x9f2058, 8), (ram, 0x9f2058, 8)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (ram, 0x9f2058, 8) | inferred |
| 15 | 0x48f390 | (ram, 0x9f2060, 8) = phi((ram, 0x9f2060, 8), (ram, 0x9f2060, 8)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (ram, 0x9f2060, 8) | inferred |
| 16 | 0x48f390 | (ram, 0x9f2068, 8) = phi((ram, 0x9f2068, 8), (ram, 0x9f2068, 8)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (ram, 0x9f2068, 8) | inferred |
| 17 | 0x48f390 | (ram, 0x9f2070, 8) = phi((ram, 0x9f2070, 8), (ram, 0x9f2070, 8)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (ram, 0x9f2070, 8) | inferred |
| 18 | 0x48f390 | (ram, 0x9f2078, 8) = phi((ram, 0x9f2078, 8), (ram, 0x9f2078, 8)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (ram, 0x9f2078, 8) | inferred |
| 19 | 0x48f390 | (ram, 0x9f2080, 8) = phi((ram, 0x9f2080, 8), (ram, 0x9f2080, 8)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (ram, 0x9f2080, 8) | inferred |
| 20 | 0x48f390 | (unique, 0x10000253, 8) = copy((ram, 0x9f19c0, 8)) | (unique, 0x10000253, 8) | (ram, 0x9f19c0, 8) | inferred |
| 21 | 0x48f394 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x48f394 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8), (const, 0x18, 8) | inferred |
| 23 | 0x48f398 | (ram, 0x48f5e0, 8)((unique, 0x10000139, 8)) |  | (ram, 0x48f5e0, 8), (unique, 0x10000139, 8) | inferred |
| 24 | 0x48f398 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x29, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x29, 4) | inferred |
| 25 | 0x48f398 | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0x29, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0x29, 4) | inferred |
| 26 | 0x48f398 | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0x29, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0x29, 4) | inferred |
| 27 | 0x48f398 | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0x29, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0x29, 4) | inferred |
| 28 | 0x48f398 | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0x29, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0x29, 4) | inferred |
| 29 | 0x48f398 | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0x29, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0x29, 4) | inferred |
| 30 | 0x48f398 | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0x29, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0x29, 4) | inferred |
| 31 | 0x48f398 | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0x29, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0x29, 4) | inferred |
| 32 | 0x48f398 | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0x29, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0x29, 4) | inferred |
| 33 | 0x48f398 | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0x29, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0x29, 4) | inferred |
| 34 | 0x48f398 | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0x29, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0x29, 4) | inferred |
| 35 | 0x48f398 | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0x29, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0x29, 4) | inferred |
| 36 | 0x48f398 | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0x29, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0x29, 4) | inferred |
| 37 | 0x48f398 | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0x29, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0x29, 4) | inferred |
| 38 | 0x48f398 | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0x29, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0x29, 4) | inferred |
| 39 | 0x48f398 | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0x29, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0x29, 4) | inferred |
| 40 | 0x48f398 | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0x29, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0x29, 4) | inferred |
| 41 | 0x48f3a0 | (unique, 0x1000025b, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000025b, 8) | (register, 0x4098, 8) | inferred |
| 42 | 0x48f3c4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x48f3c8 | (unique, 0x1000026b, 8) = (unique, 0x10000263, 8) + (register, 0x40a0, 8) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (register, 0x40a0, 8) | exact |
| 44 | 0x48f3c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x48f3c8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x48f3c8 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 47 | 0x48f3c8 | (ram, 0x9f2008, 8) = phi((ram, 0x9f2008, 8), (ram, 0x9f2008, 8)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (ram, 0x9f2008, 8) | inferred |
| 48 | 0x48f3c8 | (ram, 0x9f2010, 8) = phi((ram, 0x9f2010, 8), (ram, 0x9f2010, 8)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (ram, 0x9f2010, 8) | inferred |
| 49 | 0x48f3c8 | (ram, 0x9f2018, 8) = phi((ram, 0x9f2018, 8), (ram, 0x9f2018, 8)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (ram, 0x9f2018, 8) | inferred |
| 50 | 0x48f3c8 | (ram, 0x9f2020, 8) = phi((ram, 0x9f2020, 8), (ram, 0x9f2020, 8)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (ram, 0x9f2020, 8) | inferred |
| 51 | 0x48f3c8 | (ram, 0x9f2028, 8) = phi((ram, 0x9f2028, 8), (ram, 0x9f2028, 8)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (ram, 0x9f2028, 8) | inferred |
| 52 | 0x48f3c8 | (ram, 0x9f2030, 8) = phi((ram, 0x9f2030, 8), (ram, 0x9f2030, 8)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (ram, 0x9f2030, 8) | inferred |
| 53 | 0x48f3c8 | (ram, 0x9f2038, 8) = phi((ram, 0x9f2038, 8), (ram, 0x9f2038, 8)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (ram, 0x9f2038, 8) | inferred |
| 54 | 0x48f3c8 | (ram, 0x9f2040, 8) = phi((ram, 0x9f2040, 8), (ram, 0x9f2040, 8)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (ram, 0x9f2040, 8) | inferred |
| 55 | 0x48f3c8 | (ram, 0x9f2048, 8) = phi((ram, 0x9f2048, 8), (ram, 0x9f2048, 8)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (ram, 0x9f2048, 8) | inferred |
| 56 | 0x48f3c8 | (ram, 0x9f2050, 8) = phi((ram, 0x9f2050, 8), (ram, 0x9f2050, 8)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (ram, 0x9f2050, 8) | inferred |
| 57 | 0x48f3c8 | (ram, 0x9f2058, 8) = phi((ram, 0x9f2058, 8), (ram, 0x9f2058, 8)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (ram, 0x9f2058, 8) | inferred |
| 58 | 0x48f3c8 | (ram, 0x9f2060, 8) = phi((ram, 0x9f2060, 8), (ram, 0x9f2060, 8)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (ram, 0x9f2060, 8) | inferred |
| 59 | 0x48f3c8 | (ram, 0x9f2068, 8) = phi((ram, 0x9f2068, 8), (ram, 0x9f2068, 8)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (ram, 0x9f2068, 8) | inferred |
| 60 | 0x48f3c8 | (ram, 0x9f2070, 8) = phi((ram, 0x9f2070, 8), (ram, 0x9f2070, 8)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (ram, 0x9f2070, 8) | inferred |
| 61 | 0x48f3c8 | (ram, 0x9f2078, 8) = phi((ram, 0x9f2078, 8), (ram, 0x9f2078, 8)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (ram, 0x9f2078, 8) | inferred |
| 62 | 0x48f3c8 | (ram, 0x9f2080, 8) = phi((ram, 0x9f2080, 8), (ram, 0x9f2080, 8)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (ram, 0x9f2080, 8) | inferred |
| 63 | 0x48f3c8 | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0x9f20a8, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0x9f20a8, 8) | inferred |
| 64 | 0x48f3c8 | (unique, 0x10000263, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000014b, 8) | inferred |
| 65 | 0x48f3c8 | (unique, 0xe300, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000026b, 8) | inferred |
| 66 | 0x48f3cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x48f3cc | if ((unique, 0x31600, 1)) goto (ram, 0x48f3f4, 1) |  | (ram, 0x48f3f4, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x48f3d0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x48f3d0 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x48f3d0 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 71 | 0x48f3d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f3, 8), (const, 0x8, 8) | inferred |
| 72 | 0x48f3d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 73 | 0x48f3d4 | if ((unique, 0x31600, 1)) goto (ram, 0x48f3ec, 1) |  | (ram, 0x48f3ec, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x48f3dc | (ram, 0x323750, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x48f3dc | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x47, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x47, 4) | inferred |
| 76 | 0x48f3dc | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0x47, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0x47, 4) | inferred |
| 77 | 0x48f3dc | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0x47, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0x47, 4) | inferred |
| 78 | 0x48f3dc | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0x47, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0x47, 4) | inferred |
| 79 | 0x48f3dc | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0x47, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0x47, 4) | inferred |
| 80 | 0x48f3dc | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0x47, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0x47, 4) | inferred |
| 81 | 0x48f3dc | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0x47, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0x47, 4) | inferred |
| 82 | 0x48f3dc | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0x47, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0x47, 4) | inferred |
| 83 | 0x48f3dc | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0x47, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0x47, 4) | inferred |
| 84 | 0x48f3dc | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0x47, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0x47, 4) | inferred |
| 85 | 0x48f3dc | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0x47, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0x47, 4) | inferred |
| 86 | 0x48f3dc | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0x47, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0x47, 4) | inferred |
| 87 | 0x48f3dc | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0x47, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0x47, 4) | inferred |
| 88 | 0x48f3dc | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0x47, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0x47, 4) | inferred |
| 89 | 0x48f3dc | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0x47, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0x47, 4) | inferred |
| 90 | 0x48f3dc | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0x47, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0x47, 4) | inferred |
| 91 | 0x48f3dc | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0x47, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0x47, 4) | inferred |
| 92 | 0x48f3e4 | (ram, 0x31ade0, 8)((register, 0x4098, 8)) |  | (ram, 0x31ade0, 8), (register, 0x4098, 8) | inferred |
| 93 | 0x48f3e4 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x4a, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x4a, 4) | inferred |
| 94 | 0x48f3e4 | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0x4a, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0x4a, 4) | inferred |
| 95 | 0x48f3e4 | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0x4a, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0x4a, 4) | inferred |
| 96 | 0x48f3e4 | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0x4a, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0x4a, 4) | inferred |
| 97 | 0x48f3e4 | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0x4a, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0x4a, 4) | inferred |
| 98 | 0x48f3e4 | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0x4a, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0x4a, 4) | inferred |
| 99 | 0x48f3e4 | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0x4a, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0x4a, 4) | inferred |
| 100 | 0x48f3e4 | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0x4a, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0x4a, 4) | inferred |
| 101 | 0x48f3e4 | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0x4a, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0x4a, 4) | inferred |
| 102 | 0x48f3e4 | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0x4a, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0x4a, 4) | inferred |
| 103 | 0x48f3e4 | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0x4a, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0x4a, 4) | inferred |
| 104 | 0x48f3e4 | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0x4a, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0x4a, 4) | inferred |
| 105 | 0x48f3e4 | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0x4a, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0x4a, 4) | inferred |
| 106 | 0x48f3e4 | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0x4a, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0x4a, 4) | inferred |
| 107 | 0x48f3e4 | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0x4a, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0x4a, 4) | inferred |
| 108 | 0x48f3e4 | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0x4a, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0x4a, 4) | inferred |
| 109 | 0x48f3e4 | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0x4a, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0x4a, 4) | inferred |
| 110 | 0x48f3e8 | (unique, 0x1000027b, 8) = (unique, 0x10000273, 8) + (register, 0x40a0, 8) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (register, 0x40a0, 8) | exact |
| 111 | 0x48f3e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 112 | 0x48f3e8 | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0x9f20a8, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0x9f20a8, 8) | inferred |
| 113 | 0x48f3e8 | (unique, 0x10000273, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000153, 8) | inferred |
| 114 | 0x48f3e8 | (unique, 0xe300, 8) = cast((unique, 0x1000027b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000027b, 8) | inferred |
| 115 | 0x48f3ec | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x48f3ec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x48f3ec | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x51, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x51, 4) | inferred |
| 118 | 0x48f3ec | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 119 | 0x48f3ec | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0x51, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0x51, 4) | inferred |
| 120 | 0x48f3ec | (ram, 0x9f2008, 8) = phi((ram, 0x9f2008, 8), (ram, 0x9f2008, 8)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (ram, 0x9f2008, 8) | inferred |
| 121 | 0x48f3ec | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0x51, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0x51, 4) | inferred |
| 122 | 0x48f3ec | (ram, 0x9f2010, 8) = phi((ram, 0x9f2010, 8), (ram, 0x9f2010, 8)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (ram, 0x9f2010, 8) | inferred |
| 123 | 0x48f3ec | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0x51, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0x51, 4) | inferred |
| 124 | 0x48f3ec | (ram, 0x9f2018, 8) = phi((ram, 0x9f2018, 8), (ram, 0x9f2018, 8)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (ram, 0x9f2018, 8) | inferred |
| 125 | 0x48f3ec | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0x51, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0x51, 4) | inferred |
| 126 | 0x48f3ec | (ram, 0x9f2020, 8) = phi((ram, 0x9f2020, 8), (ram, 0x9f2020, 8)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (ram, 0x9f2020, 8) | inferred |
| 127 | 0x48f3ec | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0x51, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0x51, 4) | inferred |
| 128 | 0x48f3ec | (ram, 0x9f2028, 8) = phi((ram, 0x9f2028, 8), (ram, 0x9f2028, 8)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (ram, 0x9f2028, 8) | inferred |
| 129 | 0x48f3ec | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0x51, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0x51, 4) | inferred |
| 130 | 0x48f3ec | (ram, 0x9f2030, 8) = phi((ram, 0x9f2030, 8), (ram, 0x9f2030, 8)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (ram, 0x9f2030, 8) | inferred |
| 131 | 0x48f3ec | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0x51, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0x51, 4) | inferred |
| 132 | 0x48f3ec | (ram, 0x9f2038, 8) = phi((ram, 0x9f2038, 8), (ram, 0x9f2038, 8)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (ram, 0x9f2038, 8) | inferred |
| 133 | 0x48f3ec | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0x51, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0x51, 4) | inferred |
| 134 | 0x48f3ec | (ram, 0x9f2040, 8) = phi((ram, 0x9f2040, 8), (ram, 0x9f2040, 8)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (ram, 0x9f2040, 8) | inferred |
| 135 | 0x48f3ec | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0x51, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0x51, 4) | inferred |
| 136 | 0x48f3ec | (ram, 0x9f2048, 8) = phi((ram, 0x9f2048, 8), (ram, 0x9f2048, 8)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (ram, 0x9f2048, 8) | inferred |
| 137 | 0x48f3ec | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0x51, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0x51, 4) | inferred |
| 138 | 0x48f3ec | (ram, 0x9f2050, 8) = phi((ram, 0x9f2050, 8), (ram, 0x9f2050, 8)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (ram, 0x9f2050, 8) | inferred |
| 139 | 0x48f3ec | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0x51, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0x51, 4) | inferred |
| 140 | 0x48f3ec | (ram, 0x9f2058, 8) = phi((ram, 0x9f2058, 8), (ram, 0x9f2058, 8)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (ram, 0x9f2058, 8) | inferred |
| 141 | 0x48f3ec | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0x51, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0x51, 4) | inferred |
| 142 | 0x48f3ec | (ram, 0x9f2060, 8) = phi((ram, 0x9f2060, 8), (ram, 0x9f2060, 8)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (ram, 0x9f2060, 8) | inferred |
| 143 | 0x48f3ec | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0x51, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0x51, 4) | inferred |
| 144 | 0x48f3ec | (ram, 0x9f2068, 8) = phi((ram, 0x9f2068, 8), (ram, 0x9f2068, 8)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (ram, 0x9f2068, 8) | inferred |
| 145 | 0x48f3ec | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0x51, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0x51, 4) | inferred |
| 146 | 0x48f3ec | (ram, 0x9f2070, 8) = phi((ram, 0x9f2070, 8), (ram, 0x9f2070, 8)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (ram, 0x9f2070, 8) | inferred |
| 147 | 0x48f3ec | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0x51, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0x51, 4) | inferred |
| 148 | 0x48f3ec | (ram, 0x9f2078, 8) = phi((ram, 0x9f2078, 8), (ram, 0x9f2078, 8)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (ram, 0x9f2078, 8) | inferred |
| 149 | 0x48f3ec | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0x51, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0x51, 4) | inferred |
| 150 | 0x48f3ec | (ram, 0x9f2080, 8) = phi((ram, 0x9f2080, 8), (ram, 0x9f2080, 8)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (ram, 0x9f2080, 8) | inferred |
| 151 | 0x48f3f0 | (unique, 0x1000028b, 8) = (unique, 0x10000283, 8) + (register, 0x40a0, 8) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (register, 0x40a0, 8) | exact |
| 152 | 0x48f3f0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 153 | 0x48f3f0 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x58, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x58, 4) | inferred |
| 154 | 0x48f3f0 | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0x58, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0x58, 4) | inferred |
| 155 | 0x48f3f0 | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0x58, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0x58, 4) | inferred |
| 156 | 0x48f3f0 | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0x58, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0x58, 4) | inferred |
| 157 | 0x48f3f0 | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0x58, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0x58, 4) | inferred |
| 158 | 0x48f3f0 | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0x58, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0x58, 4) | inferred |
| 159 | 0x48f3f0 | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0x58, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0x58, 4) | inferred |
| 160 | 0x48f3f0 | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0x58, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0x58, 4) | inferred |
| 161 | 0x48f3f0 | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0x58, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0x58, 4) | inferred |
| 162 | 0x48f3f0 | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0x58, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0x58, 4) | inferred |
| 163 | 0x48f3f0 | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0x58, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0x58, 4) | inferred |
| 164 | 0x48f3f0 | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0x58, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0x58, 4) | inferred |
| 165 | 0x48f3f0 | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0x58, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0x58, 4) | inferred |
| 166 | 0x48f3f0 | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0x58, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0x58, 4) | inferred |
| 167 | 0x48f3f0 | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0x58, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0x58, 4) | inferred |
| 168 | 0x48f3f0 | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0x58, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0x58, 4) | inferred |
| 169 | 0x48f3f0 | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0x58, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0x58, 4) | inferred |
| 170 | 0x48f3f0 | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0x9f20a8, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0x9f20a8, 8) | inferred |
| 171 | 0x48f3f0 | (unique, 0x10000283, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000015b, 8) | inferred |
| 172 | 0x48f3f0 | (unique, 0xe300, 8) = cast((unique, 0x1000028b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000028b, 8) | inferred |
| 173 | 0x48f3f4 | (unique, 0x1000029b, 8) = (unique, 0x10000293, 8) + (register, 0x40a0, 8) | (unique, 0x1000029b, 8) | (unique, 0x10000293, 8), (register, 0x40a0, 8) | exact |
| 174 | 0x48f3f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 175 | 0x48f3f4 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 176 | 0x48f3f4 | (ram, 0x9f2008, 8) = phi((ram, 0x9f2008, 8), (ram, 0x9f2008, 8)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (ram, 0x9f2008, 8) | inferred |
| 177 | 0x48f3f4 | (ram, 0x9f2010, 8) = phi((ram, 0x9f2010, 8), (ram, 0x9f2010, 8)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (ram, 0x9f2010, 8) | inferred |
| 178 | 0x48f3f4 | (ram, 0x9f2018, 8) = phi((ram, 0x9f2018, 8), (ram, 0x9f2018, 8)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (ram, 0x9f2018, 8) | inferred |
| 179 | 0x48f3f4 | (ram, 0x9f2020, 8) = phi((ram, 0x9f2020, 8), (ram, 0x9f2020, 8)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (ram, 0x9f2020, 8) | inferred |
| 180 | 0x48f3f4 | (ram, 0x9f2028, 8) = phi((ram, 0x9f2028, 8), (ram, 0x9f2028, 8)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (ram, 0x9f2028, 8) | inferred |
| 181 | 0x48f3f4 | (ram, 0x9f2030, 8) = phi((ram, 0x9f2030, 8), (ram, 0x9f2030, 8)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (ram, 0x9f2030, 8) | inferred |
| 182 | 0x48f3f4 | (ram, 0x9f2038, 8) = phi((ram, 0x9f2038, 8), (ram, 0x9f2038, 8)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (ram, 0x9f2038, 8) | inferred |
| 183 | 0x48f3f4 | (ram, 0x9f2040, 8) = phi((ram, 0x9f2040, 8), (ram, 0x9f2040, 8)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (ram, 0x9f2040, 8) | inferred |
| 184 | 0x48f3f4 | (ram, 0x9f2048, 8) = phi((ram, 0x9f2048, 8), (ram, 0x9f2048, 8)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (ram, 0x9f2048, 8) | inferred |
| 185 | 0x48f3f4 | (ram, 0x9f2050, 8) = phi((ram, 0x9f2050, 8), (ram, 0x9f2050, 8)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (ram, 0x9f2050, 8) | inferred |
| 186 | 0x48f3f4 | (ram, 0x9f2058, 8) = phi((ram, 0x9f2058, 8), (ram, 0x9f2058, 8)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (ram, 0x9f2058, 8) | inferred |
| 187 | 0x48f3f4 | (ram, 0x9f2060, 8) = phi((ram, 0x9f2060, 8), (ram, 0x9f2060, 8)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (ram, 0x9f2060, 8) | inferred |
| 188 | 0x48f3f4 | (ram, 0x9f2068, 8) = phi((ram, 0x9f2068, 8), (ram, 0x9f2068, 8)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (ram, 0x9f2068, 8) | inferred |
| 189 | 0x48f3f4 | (ram, 0x9f2070, 8) = phi((ram, 0x9f2070, 8), (ram, 0x9f2070, 8)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (ram, 0x9f2070, 8) | inferred |
| 190 | 0x48f3f4 | (ram, 0x9f2078, 8) = phi((ram, 0x9f2078, 8), (ram, 0x9f2078, 8)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (ram, 0x9f2078, 8) | inferred |
| 191 | 0x48f3f4 | (ram, 0x9f2080, 8) = phi((ram, 0x9f2080, 8), (ram, 0x9f2080, 8)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (ram, 0x9f2080, 8) | inferred |
| 192 | 0x48f3f4 | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0x9f20c8, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0x9f20c8, 8) | inferred |
| 193 | 0x48f3f4 | (unique, 0x10000293, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x10000293, 8) | (unique, 0x10000163, 8) | inferred |
| 194 | 0x48f3f4 | (unique, 0xe300, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000029b, 8) | inferred |
| 195 | 0x48f3f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x48f3f8 | if ((unique, 0x31600, 1)) goto (ram, 0x48f420, 1) |  | (ram, 0x48f420, 1), (unique, 0x31600, 1) | inferred |
| 197 | 0x48f3fc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x48f3fc | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x48f3fc | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 200 | 0x48f3fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 201 | 0x48f400 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 202 | 0x48f400 | if ((unique, 0x31600, 1)) goto (ram, 0x48f418, 1) |  | (ram, 0x48f418, 1), (unique, 0x31600, 1) | inferred |
| 203 | 0x48f408 | (ram, 0x323750, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x48f408 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x66, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x66, 4) | inferred |
| 205 | 0x48f408 | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0x66, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0x66, 4) | inferred |
| 206 | 0x48f408 | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0x66, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0x66, 4) | inferred |
| 207 | 0x48f408 | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0x66, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0x66, 4) | inferred |
| 208 | 0x48f408 | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0x66, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0x66, 4) | inferred |
| 209 | 0x48f408 | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0x66, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0x66, 4) | inferred |
| 210 | 0x48f408 | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0x66, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0x66, 4) | inferred |
| 211 | 0x48f408 | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0x66, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0x66, 4) | inferred |
| 212 | 0x48f408 | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0x66, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0x66, 4) | inferred |
| 213 | 0x48f408 | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0x66, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0x66, 4) | inferred |
| 214 | 0x48f408 | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0x66, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0x66, 4) | inferred |
| 215 | 0x48f408 | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0x66, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0x66, 4) | inferred |
| 216 | 0x48f408 | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0x66, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0x66, 4) | inferred |
| 217 | 0x48f408 | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0x66, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0x66, 4) | inferred |
| 218 | 0x48f408 | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0x66, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0x66, 4) | inferred |
| 219 | 0x48f408 | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0x66, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0x66, 4) | inferred |
| 220 | 0x48f408 | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0x66, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0x66, 4) | inferred |
| 221 | 0x48f410 | (ram, 0x31ade0, 8)((register, 0x4098, 8)) |  | (ram, 0x31ade0, 8), (register, 0x4098, 8) | inferred |
| 222 | 0x48f410 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x69, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x69, 4) | inferred |
| 223 | 0x48f410 | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0x69, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0x69, 4) | inferred |
| 224 | 0x48f410 | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0x69, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0x69, 4) | inferred |
| 225 | 0x48f410 | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0x69, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0x69, 4) | inferred |
| 226 | 0x48f410 | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0x69, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0x69, 4) | inferred |
| 227 | 0x48f410 | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0x69, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0x69, 4) | inferred |
| 228 | 0x48f410 | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0x69, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0x69, 4) | inferred |
| 229 | 0x48f410 | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0x69, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0x69, 4) | inferred |
| 230 | 0x48f410 | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0x69, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0x69, 4) | inferred |
| 231 | 0x48f410 | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0x69, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0x69, 4) | inferred |
| 232 | 0x48f410 | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0x69, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0x69, 4) | inferred |
| 233 | 0x48f410 | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0x69, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0x69, 4) | inferred |
| 234 | 0x48f410 | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0x69, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0x69, 4) | inferred |
| 235 | 0x48f410 | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0x69, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0x69, 4) | inferred |
| 236 | 0x48f410 | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0x69, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0x69, 4) | inferred |
| 237 | 0x48f410 | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0x69, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0x69, 4) | inferred |
| 238 | 0x48f410 | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0x69, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0x69, 4) | inferred |
| 239 | 0x48f414 | (unique, 0x100002ab, 8) = (unique, 0x100002a3, 8) + (register, 0x40a0, 8) | (unique, 0x100002ab, 8) | (unique, 0x100002a3, 8), (register, 0x40a0, 8) | exact |
| 240 | 0x48f414 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 241 | 0x48f414 | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0x9f20c8, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0x9f20c8, 8) | inferred |
| 242 | 0x48f414 | (unique, 0x100002a3, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000016b, 8) | inferred |
| 243 | 0x48f414 | (unique, 0xe300, 8) = cast((unique, 0x100002ab, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ab, 8) | inferred |
| 244 | 0x48f418 | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 245 | 0x48f418 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 246 | 0x48f418 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x70, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x70, 4) | inferred |
| 247 | 0x48f418 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 248 | 0x48f418 | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0x70, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0x70, 4) | inferred |
| 249 | 0x48f418 | (ram, 0x9f2008, 8) = phi((ram, 0x9f2008, 8), (ram, 0x9f2008, 8)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (ram, 0x9f2008, 8) | inferred |
| 250 | 0x48f418 | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0x70, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0x70, 4) | inferred |
| 251 | 0x48f418 | (ram, 0x9f2010, 8) = phi((ram, 0x9f2010, 8), (ram, 0x9f2010, 8)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (ram, 0x9f2010, 8) | inferred |
| 252 | 0x48f418 | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0x70, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0x70, 4) | inferred |
| 253 | 0x48f418 | (ram, 0x9f2018, 8) = phi((ram, 0x9f2018, 8), (ram, 0x9f2018, 8)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (ram, 0x9f2018, 8) | inferred |
| 254 | 0x48f418 | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0x70, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0x70, 4) | inferred |
| 255 | 0x48f418 | (ram, 0x9f2020, 8) = phi((ram, 0x9f2020, 8), (ram, 0x9f2020, 8)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (ram, 0x9f2020, 8) | inferred |
| 256 | 0x48f418 | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0x70, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0x70, 4) | inferred |
| 257 | 0x48f418 | (ram, 0x9f2028, 8) = phi((ram, 0x9f2028, 8), (ram, 0x9f2028, 8)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (ram, 0x9f2028, 8) | inferred |
| 258 | 0x48f418 | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0x70, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0x70, 4) | inferred |
| 259 | 0x48f418 | (ram, 0x9f2030, 8) = phi((ram, 0x9f2030, 8), (ram, 0x9f2030, 8)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (ram, 0x9f2030, 8) | inferred |
| 260 | 0x48f418 | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0x70, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0x70, 4) | inferred |
| 261 | 0x48f418 | (ram, 0x9f2038, 8) = phi((ram, 0x9f2038, 8), (ram, 0x9f2038, 8)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (ram, 0x9f2038, 8) | inferred |
| 262 | 0x48f418 | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0x70, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0x70, 4) | inferred |
| 263 | 0x48f418 | (ram, 0x9f2040, 8) = phi((ram, 0x9f2040, 8), (ram, 0x9f2040, 8)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (ram, 0x9f2040, 8) | inferred |
| 264 | 0x48f418 | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0x70, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0x70, 4) | inferred |
| 265 | 0x48f418 | (ram, 0x9f2048, 8) = phi((ram, 0x9f2048, 8), (ram, 0x9f2048, 8)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (ram, 0x9f2048, 8) | inferred |
| 266 | 0x48f418 | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0x70, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0x70, 4) | inferred |
| 267 | 0x48f418 | (ram, 0x9f2050, 8) = phi((ram, 0x9f2050, 8), (ram, 0x9f2050, 8)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (ram, 0x9f2050, 8) | inferred |
| 268 | 0x48f418 | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0x70, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0x70, 4) | inferred |
| 269 | 0x48f418 | (ram, 0x9f2058, 8) = phi((ram, 0x9f2058, 8), (ram, 0x9f2058, 8)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (ram, 0x9f2058, 8) | inferred |
| 270 | 0x48f418 | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0x70, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0x70, 4) | inferred |
| 271 | 0x48f418 | (ram, 0x9f2060, 8) = phi((ram, 0x9f2060, 8), (ram, 0x9f2060, 8)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (ram, 0x9f2060, 8) | inferred |
| 272 | 0x48f418 | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0x70, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0x70, 4) | inferred |
| 273 | 0x48f418 | (ram, 0x9f2068, 8) = phi((ram, 0x9f2068, 8), (ram, 0x9f2068, 8)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (ram, 0x9f2068, 8) | inferred |
| 274 | 0x48f418 | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0x70, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0x70, 4) | inferred |
| 275 | 0x48f418 | (ram, 0x9f2070, 8) = phi((ram, 0x9f2070, 8), (ram, 0x9f2070, 8)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (ram, 0x9f2070, 8) | inferred |
| 276 | 0x48f418 | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0x70, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0x70, 4) | inferred |
| 277 | 0x48f418 | (ram, 0x9f2078, 8) = phi((ram, 0x9f2078, 8), (ram, 0x9f2078, 8)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (ram, 0x9f2078, 8) | inferred |
| 278 | 0x48f418 | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0x70, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0x70, 4) | inferred |
| 279 | 0x48f418 | (ram, 0x9f2080, 8) = phi((ram, 0x9f2080, 8), (ram, 0x9f2080, 8)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (ram, 0x9f2080, 8) | inferred |
| 280 | 0x48f41c | (unique, 0x100002bb, 8) = (unique, 0x100002b3, 8) + (register, 0x40a0, 8) | (unique, 0x100002bb, 8) | (unique, 0x100002b3, 8), (register, 0x40a0, 8) | exact |
| 281 | 0x48f41c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 282 | 0x48f41c | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x77, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x77, 4) | inferred |
| 283 | 0x48f41c | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0x77, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0x77, 4) | inferred |
| 284 | 0x48f41c | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0x77, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0x77, 4) | inferred |
| 285 | 0x48f41c | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0x77, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0x77, 4) | inferred |
| 286 | 0x48f41c | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0x77, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0x77, 4) | inferred |
| 287 | 0x48f41c | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0x77, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0x77, 4) | inferred |
| 288 | 0x48f41c | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0x77, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0x77, 4) | inferred |
| 289 | 0x48f41c | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0x77, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0x77, 4) | inferred |
| 290 | 0x48f41c | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0x77, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0x77, 4) | inferred |
| 291 | 0x48f41c | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0x77, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0x77, 4) | inferred |
| 292 | 0x48f41c | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0x77, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0x77, 4) | inferred |
| 293 | 0x48f41c | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0x77, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0x77, 4) | inferred |
| 294 | 0x48f41c | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0x77, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0x77, 4) | inferred |
| 295 | 0x48f41c | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0x77, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0x77, 4) | inferred |
| 296 | 0x48f41c | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0x77, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0x77, 4) | inferred |
| 297 | 0x48f41c | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0x77, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0x77, 4) | inferred |
| 298 | 0x48f41c | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0x77, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0x77, 4) | inferred |
| 299 | 0x48f41c | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0x9f20c8, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0x9f20c8, 8) | inferred |
| 300 | 0x48f41c | (unique, 0x100002b3, 8) = cast((unique, 0x10000173, 8)) | (unique, 0x100002b3, 8) | (unique, 0x10000173, 8) | inferred |
| 301 | 0x48f41c | (unique, 0xe300, 8) = cast((unique, 0x100002bb, 8)) | (unique, 0xe300, 8) | (unique, 0x100002bb, 8) | inferred |
| 302 | 0x48f420 | (unique, 0x100002cb, 8) = (unique, 0x100002c3, 8) + (register, 0x40a0, 8) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (register, 0x40a0, 8) | exact |
| 303 | 0x48f420 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 304 | 0x48f420 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 305 | 0x48f420 | (ram, 0x9f2008, 8) = phi((ram, 0x9f2008, 8), (ram, 0x9f2008, 8)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (ram, 0x9f2008, 8) | inferred |
| 306 | 0x48f420 | (ram, 0x9f2010, 8) = phi((ram, 0x9f2010, 8), (ram, 0x9f2010, 8)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (ram, 0x9f2010, 8) | inferred |
| 307 | 0x48f420 | (ram, 0x9f2018, 8) = phi((ram, 0x9f2018, 8), (ram, 0x9f2018, 8)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (ram, 0x9f2018, 8) | inferred |
| 308 | 0x48f420 | (ram, 0x9f2020, 8) = phi((ram, 0x9f2020, 8), (ram, 0x9f2020, 8)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (ram, 0x9f2020, 8) | inferred |
| 309 | 0x48f420 | (ram, 0x9f2028, 8) = phi((ram, 0x9f2028, 8), (ram, 0x9f2028, 8)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (ram, 0x9f2028, 8) | inferred |
| 310 | 0x48f420 | (ram, 0x9f2030, 8) = phi((ram, 0x9f2030, 8), (ram, 0x9f2030, 8)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (ram, 0x9f2030, 8) | inferred |
| 311 | 0x48f420 | (ram, 0x9f2038, 8) = phi((ram, 0x9f2038, 8), (ram, 0x9f2038, 8)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (ram, 0x9f2038, 8) | inferred |
| 312 | 0x48f420 | (ram, 0x9f2040, 8) = phi((ram, 0x9f2040, 8), (ram, 0x9f2040, 8)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (ram, 0x9f2040, 8) | inferred |
| 313 | 0x48f420 | (ram, 0x9f2048, 8) = phi((ram, 0x9f2048, 8), (ram, 0x9f2048, 8)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (ram, 0x9f2048, 8) | inferred |
| 314 | 0x48f420 | (ram, 0x9f2050, 8) = phi((ram, 0x9f2050, 8), (ram, 0x9f2050, 8)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (ram, 0x9f2050, 8) | inferred |
| 315 | 0x48f420 | (ram, 0x9f2058, 8) = phi((ram, 0x9f2058, 8), (ram, 0x9f2058, 8)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (ram, 0x9f2058, 8) | inferred |
| 316 | 0x48f420 | (ram, 0x9f2060, 8) = phi((ram, 0x9f2060, 8), (ram, 0x9f2060, 8)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (ram, 0x9f2060, 8) | inferred |
| 317 | 0x48f420 | (ram, 0x9f2068, 8) = phi((ram, 0x9f2068, 8), (ram, 0x9f2068, 8)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (ram, 0x9f2068, 8) | inferred |
| 318 | 0x48f420 | (ram, 0x9f2070, 8) = phi((ram, 0x9f2070, 8), (ram, 0x9f2070, 8)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (ram, 0x9f2070, 8) | inferred |
| 319 | 0x48f420 | (ram, 0x9f2078, 8) = phi((ram, 0x9f2078, 8), (ram, 0x9f2078, 8)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (ram, 0x9f2078, 8) | inferred |
| 320 | 0x48f420 | (ram, 0x9f2080, 8) = phi((ram, 0x9f2080, 8), (ram, 0x9f2080, 8)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (ram, 0x9f2080, 8) | inferred |
| 321 | 0x48f420 | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0x9f20e8, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0x9f20e8, 8) | inferred |
| 322 | 0x48f420 | (unique, 0x100002c3, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0x100002c3, 8) | (unique, 0x1000017b, 8) | inferred |
| 323 | 0x48f420 | (unique, 0xe300, 8) = cast((unique, 0x100002cb, 8)) | (unique, 0xe300, 8) | (unique, 0x100002cb, 8) | inferred |
| 324 | 0x48f424 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x48f424 | if ((unique, 0x31600, 1)) goto (ram, 0x48f44c, 1) |  | (ram, 0x48f44c, 1), (unique, 0x31600, 1) | inferred |
| 326 | 0x48f428 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x48f428 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x48f428 | (unique, 0x10000213, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 329 | 0x48f428 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000213, 8), (const, 0x8, 8) | inferred |
| 330 | 0x48f42c | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 331 | 0x48f42c | if ((unique, 0x31600, 1)) goto (ram, 0x48f444, 1) |  | (ram, 0x48f444, 1), (unique, 0x31600, 1) | inferred |
| 332 | 0x48f434 | (ram, 0x323750, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x48f434 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x85, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x85, 4) | inferred |
| 334 | 0x48f434 | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0x85, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0x85, 4) | inferred |
| 335 | 0x48f434 | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0x85, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0x85, 4) | inferred |
| 336 | 0x48f434 | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0x85, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0x85, 4) | inferred |
| 337 | 0x48f434 | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0x85, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0x85, 4) | inferred |
| 338 | 0x48f434 | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0x85, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0x85, 4) | inferred |
| 339 | 0x48f434 | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0x85, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0x85, 4) | inferred |
| 340 | 0x48f434 | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0x85, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0x85, 4) | inferred |
| 341 | 0x48f434 | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0x85, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0x85, 4) | inferred |
| 342 | 0x48f434 | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0x85, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0x85, 4) | inferred |
| 343 | 0x48f434 | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0x85, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0x85, 4) | inferred |
| 344 | 0x48f434 | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0x85, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0x85, 4) | inferred |
| 345 | 0x48f434 | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0x85, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0x85, 4) | inferred |
| 346 | 0x48f434 | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0x85, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0x85, 4) | inferred |
| 347 | 0x48f434 | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0x85, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0x85, 4) | inferred |
| 348 | 0x48f434 | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0x85, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0x85, 4) | inferred |
| 349 | 0x48f434 | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0x85, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0x85, 4) | inferred |
| 350 | 0x48f43c | (ram, 0x31ade0, 8)((register, 0x4098, 8)) |  | (ram, 0x31ade0, 8), (register, 0x4098, 8) | inferred |
| 351 | 0x48f43c | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x88, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x88, 4) | inferred |
| 352 | 0x48f43c | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0x88, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0x88, 4) | inferred |
| 353 | 0x48f43c | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0x88, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0x88, 4) | inferred |
| 354 | 0x48f43c | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0x88, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0x88, 4) | inferred |
| 355 | 0x48f43c | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0x88, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0x88, 4) | inferred |
| 356 | 0x48f43c | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0x88, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0x88, 4) | inferred |
| 357 | 0x48f43c | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0x88, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0x88, 4) | inferred |
| 358 | 0x48f43c | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0x88, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0x88, 4) | inferred |
| 359 | 0x48f43c | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0x88, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0x88, 4) | inferred |
| 360 | 0x48f43c | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0x88, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0x88, 4) | inferred |
| 361 | 0x48f43c | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0x88, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0x88, 4) | inferred |
| 362 | 0x48f43c | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0x88, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0x88, 4) | inferred |
| 363 | 0x48f43c | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0x88, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0x88, 4) | inferred |
| 364 | 0x48f43c | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0x88, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0x88, 4) | inferred |
| 365 | 0x48f43c | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0x88, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0x88, 4) | inferred |
| 366 | 0x48f43c | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0x88, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0x88, 4) | inferred |
| 367 | 0x48f43c | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0x88, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0x88, 4) | inferred |
| 368 | 0x48f440 | (unique, 0x100002db, 8) = (unique, 0x100002d3, 8) + (register, 0x40a0, 8) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (register, 0x40a0, 8) | exact |
| 369 | 0x48f440 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 370 | 0x48f440 | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0x9f20e8, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0x9f20e8, 8) | inferred |
| 371 | 0x48f440 | (unique, 0x100002d3, 8) = cast((unique, 0x10000183, 8)) | (unique, 0x100002d3, 8) | (unique, 0x10000183, 8) | inferred |
| 372 | 0x48f440 | (unique, 0xe300, 8) = cast((unique, 0x100002db, 8)) | (unique, 0xe300, 8) | (unique, 0x100002db, 8) | inferred |
| 373 | 0x48f444 | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 374 | 0x48f444 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 375 | 0x48f444 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x8f, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x8f, 4) | inferred |
| 376 | 0x48f444 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 377 | 0x48f444 | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0x8f, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0x8f, 4) | inferred |
| 378 | 0x48f444 | (ram, 0x9f2008, 8) = phi((ram, 0x9f2008, 8), (ram, 0x9f2008, 8)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (ram, 0x9f2008, 8) | inferred |
| 379 | 0x48f444 | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0x8f, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0x8f, 4) | inferred |
| 380 | 0x48f444 | (ram, 0x9f2010, 8) = phi((ram, 0x9f2010, 8), (ram, 0x9f2010, 8)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (ram, 0x9f2010, 8) | inferred |
| 381 | 0x48f444 | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0x8f, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0x8f, 4) | inferred |
| 382 | 0x48f444 | (ram, 0x9f2018, 8) = phi((ram, 0x9f2018, 8), (ram, 0x9f2018, 8)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (ram, 0x9f2018, 8) | inferred |
| 383 | 0x48f444 | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0x8f, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0x8f, 4) | inferred |
| 384 | 0x48f444 | (ram, 0x9f2020, 8) = phi((ram, 0x9f2020, 8), (ram, 0x9f2020, 8)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (ram, 0x9f2020, 8) | inferred |
| 385 | 0x48f444 | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0x8f, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0x8f, 4) | inferred |
| 386 | 0x48f444 | (ram, 0x9f2028, 8) = phi((ram, 0x9f2028, 8), (ram, 0x9f2028, 8)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (ram, 0x9f2028, 8) | inferred |
| 387 | 0x48f444 | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0x8f, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0x8f, 4) | inferred |
| 388 | 0x48f444 | (ram, 0x9f2030, 8) = phi((ram, 0x9f2030, 8), (ram, 0x9f2030, 8)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (ram, 0x9f2030, 8) | inferred |
| 389 | 0x48f444 | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0x8f, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0x8f, 4) | inferred |
| 390 | 0x48f444 | (ram, 0x9f2038, 8) = phi((ram, 0x9f2038, 8), (ram, 0x9f2038, 8)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (ram, 0x9f2038, 8) | inferred |
| 391 | 0x48f444 | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0x8f, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0x8f, 4) | inferred |
| 392 | 0x48f444 | (ram, 0x9f2040, 8) = phi((ram, 0x9f2040, 8), (ram, 0x9f2040, 8)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (ram, 0x9f2040, 8) | inferred |
| 393 | 0x48f444 | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0x8f, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0x8f, 4) | inferred |
| 394 | 0x48f444 | (ram, 0x9f2048, 8) = phi((ram, 0x9f2048, 8), (ram, 0x9f2048, 8)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (ram, 0x9f2048, 8) | inferred |
| 395 | 0x48f444 | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0x8f, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0x8f, 4) | inferred |
| 396 | 0x48f444 | (ram, 0x9f2050, 8) = phi((ram, 0x9f2050, 8), (ram, 0x9f2050, 8)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (ram, 0x9f2050, 8) | inferred |
| 397 | 0x48f444 | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0x8f, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0x8f, 4) | inferred |
| 398 | 0x48f444 | (ram, 0x9f2058, 8) = phi((ram, 0x9f2058, 8), (ram, 0x9f2058, 8)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (ram, 0x9f2058, 8) | inferred |
| 399 | 0x48f444 | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0x8f, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0x8f, 4) | inferred |
| 400 | 0x48f444 | (ram, 0x9f2060, 8) = phi((ram, 0x9f2060, 8), (ram, 0x9f2060, 8)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (ram, 0x9f2060, 8) | inferred |
| 401 | 0x48f444 | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0x8f, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0x8f, 4) | inferred |
| 402 | 0x48f444 | (ram, 0x9f2068, 8) = phi((ram, 0x9f2068, 8), (ram, 0x9f2068, 8)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (ram, 0x9f2068, 8) | inferred |
| 403 | 0x48f444 | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0x8f, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0x8f, 4) | inferred |
| 404 | 0x48f444 | (ram, 0x9f2070, 8) = phi((ram, 0x9f2070, 8), (ram, 0x9f2070, 8)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (ram, 0x9f2070, 8) | inferred |
| 405 | 0x48f444 | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0x8f, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0x8f, 4) | inferred |
| 406 | 0x48f444 | (ram, 0x9f2078, 8) = phi((ram, 0x9f2078, 8), (ram, 0x9f2078, 8)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (ram, 0x9f2078, 8) | inferred |
| 407 | 0x48f444 | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0x8f, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0x8f, 4) | inferred |
| 408 | 0x48f444 | (ram, 0x9f2080, 8) = phi((ram, 0x9f2080, 8), (ram, 0x9f2080, 8)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (ram, 0x9f2080, 8) | inferred |
| 409 | 0x48f448 | (unique, 0x100002eb, 8) = (unique, 0x100002e3, 8) + (register, 0x40a0, 8) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (register, 0x40a0, 8) | exact |
| 410 | 0x48f448 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 411 | 0x48f448 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x96, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x96, 4) | inferred |
| 412 | 0x48f448 | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0x96, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0x96, 4) | inferred |
| 413 | 0x48f448 | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0x96, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0x96, 4) | inferred |
| 414 | 0x48f448 | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0x96, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0x96, 4) | inferred |
| 415 | 0x48f448 | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0x96, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0x96, 4) | inferred |
| 416 | 0x48f448 | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0x96, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0x96, 4) | inferred |
| 417 | 0x48f448 | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0x96, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0x96, 4) | inferred |
| 418 | 0x48f448 | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0x96, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0x96, 4) | inferred |
| 419 | 0x48f448 | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0x96, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0x96, 4) | inferred |
| 420 | 0x48f448 | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0x96, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0x96, 4) | inferred |
| 421 | 0x48f448 | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0x96, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0x96, 4) | inferred |
| 422 | 0x48f448 | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0x96, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0x96, 4) | inferred |
| 423 | 0x48f448 | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0x96, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0x96, 4) | inferred |
| 424 | 0x48f448 | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0x96, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0x96, 4) | inferred |
| 425 | 0x48f448 | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0x96, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0x96, 4) | inferred |
| 426 | 0x48f448 | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0x96, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0x96, 4) | inferred |
| 427 | 0x48f448 | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0x96, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0x96, 4) | inferred |
| 428 | 0x48f448 | (unique, 0x1000018b, 8) = ptrsub((const, 0x0, 8), (const, 0x9f20e8, 8)) | (unique, 0x1000018b, 8) | (const, 0x0, 8), (const, 0x9f20e8, 8) | inferred |
| 429 | 0x48f448 | (unique, 0x100002e3, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0x100002e3, 8) | (unique, 0x1000018b, 8) | inferred |
| 430 | 0x48f448 | (unique, 0xe300, 8) = cast((unique, 0x100002eb, 8)) | (unique, 0xe300, 8) | (unique, 0x100002eb, 8) | inferred |
| 431 | 0x48f44c | (unique, 0x100002fb, 8) = (unique, 0x100002f3, 8) + (register, 0x40a0, 8) | (unique, 0x100002fb, 8) | (unique, 0x100002f3, 8), (register, 0x40a0, 8) | exact |
| 432 | 0x48f44c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 433 | 0x48f44c | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 434 | 0x48f44c | (ram, 0x9f2008, 8) = phi((ram, 0x9f2008, 8), (ram, 0x9f2008, 8)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (ram, 0x9f2008, 8) | inferred |
| 435 | 0x48f44c | (ram, 0x9f2010, 8) = phi((ram, 0x9f2010, 8), (ram, 0x9f2010, 8)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (ram, 0x9f2010, 8) | inferred |
| 436 | 0x48f44c | (ram, 0x9f2018, 8) = phi((ram, 0x9f2018, 8), (ram, 0x9f2018, 8)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (ram, 0x9f2018, 8) | inferred |
| 437 | 0x48f44c | (ram, 0x9f2020, 8) = phi((ram, 0x9f2020, 8), (ram, 0x9f2020, 8)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (ram, 0x9f2020, 8) | inferred |
| 438 | 0x48f44c | (ram, 0x9f2028, 8) = phi((ram, 0x9f2028, 8), (ram, 0x9f2028, 8)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (ram, 0x9f2028, 8) | inferred |
| 439 | 0x48f44c | (ram, 0x9f2030, 8) = phi((ram, 0x9f2030, 8), (ram, 0x9f2030, 8)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (ram, 0x9f2030, 8) | inferred |
| 440 | 0x48f44c | (ram, 0x9f2038, 8) = phi((ram, 0x9f2038, 8), (ram, 0x9f2038, 8)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (ram, 0x9f2038, 8) | inferred |
| 441 | 0x48f44c | (ram, 0x9f2040, 8) = phi((ram, 0x9f2040, 8), (ram, 0x9f2040, 8)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (ram, 0x9f2040, 8) | inferred |
| 442 | 0x48f44c | (ram, 0x9f2048, 8) = phi((ram, 0x9f2048, 8), (ram, 0x9f2048, 8)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (ram, 0x9f2048, 8) | inferred |
| 443 | 0x48f44c | (ram, 0x9f2050, 8) = phi((ram, 0x9f2050, 8), (ram, 0x9f2050, 8)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (ram, 0x9f2050, 8) | inferred |
| 444 | 0x48f44c | (ram, 0x9f2058, 8) = phi((ram, 0x9f2058, 8), (ram, 0x9f2058, 8)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (ram, 0x9f2058, 8) | inferred |
| 445 | 0x48f44c | (ram, 0x9f2060, 8) = phi((ram, 0x9f2060, 8), (ram, 0x9f2060, 8)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (ram, 0x9f2060, 8) | inferred |
| 446 | 0x48f44c | (ram, 0x9f2068, 8) = phi((ram, 0x9f2068, 8), (ram, 0x9f2068, 8)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (ram, 0x9f2068, 8) | inferred |
| 447 | 0x48f44c | (ram, 0x9f2070, 8) = phi((ram, 0x9f2070, 8), (ram, 0x9f2070, 8)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (ram, 0x9f2070, 8) | inferred |
| 448 | 0x48f44c | (ram, 0x9f2078, 8) = phi((ram, 0x9f2078, 8), (ram, 0x9f2078, 8)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (ram, 0x9f2078, 8) | inferred |
| 449 | 0x48f44c | (ram, 0x9f2080, 8) = phi((ram, 0x9f2080, 8), (ram, 0x9f2080, 8)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (ram, 0x9f2080, 8) | inferred |
| 450 | 0x48f44c | (unique, 0x10000193, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2108, 8)) | (unique, 0x10000193, 8) | (const, 0x0, 8), (const, 0x9f2108, 8) | inferred |
| 451 | 0x48f44c | (unique, 0x100002f3, 8) = cast((unique, 0x10000193, 8)) | (unique, 0x100002f3, 8) | (unique, 0x10000193, 8) | inferred |
| 452 | 0x48f44c | (unique, 0xe300, 8) = cast((unique, 0x100002fb, 8)) | (unique, 0xe300, 8) | (unique, 0x100002fb, 8) | inferred |
| 453 | 0x48f450 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x48f450 | if ((unique, 0x31600, 1)) goto (ram, 0x48f478, 1) |  | (ram, 0x48f478, 1), (unique, 0x31600, 1) | inferred |
| 455 | 0x48f454 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x48f454 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 457 | 0x48f454 | (unique, 0x10000223, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 458 | 0x48f454 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8), (const, 0x8, 8) | inferred |
| 459 | 0x48f458 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 460 | 0x48f458 | if ((unique, 0x31600, 1)) goto (ram, 0x48f470, 1) |  | (ram, 0x48f470, 1), (unique, 0x31600, 1) | inferred |
| 461 | 0x48f460 | (ram, 0x323750, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x48f460 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0xa4, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0xa4, 4) | inferred |
| 463 | 0x48f460 | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0xa4, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0xa4, 4) | inferred |
| 464 | 0x48f460 | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0xa4, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0xa4, 4) | inferred |
| 465 | 0x48f460 | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0xa4, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0xa4, 4) | inferred |
| 466 | 0x48f460 | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0xa4, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0xa4, 4) | inferred |
| 467 | 0x48f460 | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0xa4, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0xa4, 4) | inferred |
| 468 | 0x48f460 | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0xa4, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0xa4, 4) | inferred |
| 469 | 0x48f460 | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0xa4, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0xa4, 4) | inferred |
| 470 | 0x48f460 | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0xa4, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0xa4, 4) | inferred |
| 471 | 0x48f460 | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0xa4, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0xa4, 4) | inferred |
| 472 | 0x48f460 | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0xa4, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0xa4, 4) | inferred |
| 473 | 0x48f460 | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0xa4, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0xa4, 4) | inferred |
| 474 | 0x48f460 | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0xa4, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0xa4, 4) | inferred |
| 475 | 0x48f460 | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0xa4, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0xa4, 4) | inferred |
| 476 | 0x48f460 | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0xa4, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0xa4, 4) | inferred |
| 477 | 0x48f460 | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0xa4, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0xa4, 4) | inferred |
| 478 | 0x48f460 | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0xa4, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0xa4, 4) | inferred |
| 479 | 0x48f468 | (ram, 0x31ade0, 8)((register, 0x4098, 8)) |  | (ram, 0x31ade0, 8), (register, 0x4098, 8) | inferred |
| 480 | 0x48f468 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0xa7, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0xa7, 4) | inferred |
| 481 | 0x48f468 | (ram, 0x9f2008, 8) = indirect((ram, 0x9f2008, 8), (const, 0xa7, 4)) | (ram, 0x9f2008, 8) | (ram, 0x9f2008, 8), (const, 0xa7, 4) | inferred |
| 482 | 0x48f468 | (ram, 0x9f2010, 8) = indirect((ram, 0x9f2010, 8), (const, 0xa7, 4)) | (ram, 0x9f2010, 8) | (ram, 0x9f2010, 8), (const, 0xa7, 4) | inferred |
| 483 | 0x48f468 | (ram, 0x9f2018, 8) = indirect((ram, 0x9f2018, 8), (const, 0xa7, 4)) | (ram, 0x9f2018, 8) | (ram, 0x9f2018, 8), (const, 0xa7, 4) | inferred |
| 484 | 0x48f468 | (ram, 0x9f2020, 8) = indirect((ram, 0x9f2020, 8), (const, 0xa7, 4)) | (ram, 0x9f2020, 8) | (ram, 0x9f2020, 8), (const, 0xa7, 4) | inferred |
| 485 | 0x48f468 | (ram, 0x9f2028, 8) = indirect((ram, 0x9f2028, 8), (const, 0xa7, 4)) | (ram, 0x9f2028, 8) | (ram, 0x9f2028, 8), (const, 0xa7, 4) | inferred |
| 486 | 0x48f468 | (ram, 0x9f2030, 8) = indirect((ram, 0x9f2030, 8), (const, 0xa7, 4)) | (ram, 0x9f2030, 8) | (ram, 0x9f2030, 8), (const, 0xa7, 4) | inferred |
| 487 | 0x48f468 | (ram, 0x9f2038, 8) = indirect((ram, 0x9f2038, 8), (const, 0xa7, 4)) | (ram, 0x9f2038, 8) | (ram, 0x9f2038, 8), (const, 0xa7, 4) | inferred |
| 488 | 0x48f468 | (ram, 0x9f2040, 8) = indirect((ram, 0x9f2040, 8), (const, 0xa7, 4)) | (ram, 0x9f2040, 8) | (ram, 0x9f2040, 8), (const, 0xa7, 4) | inferred |
| 489 | 0x48f468 | (ram, 0x9f2048, 8) = indirect((ram, 0x9f2048, 8), (const, 0xa7, 4)) | (ram, 0x9f2048, 8) | (ram, 0x9f2048, 8), (const, 0xa7, 4) | inferred |
| 490 | 0x48f468 | (ram, 0x9f2050, 8) = indirect((ram, 0x9f2050, 8), (const, 0xa7, 4)) | (ram, 0x9f2050, 8) | (ram, 0x9f2050, 8), (const, 0xa7, 4) | inferred |
| 491 | 0x48f468 | (ram, 0x9f2058, 8) = indirect((ram, 0x9f2058, 8), (const, 0xa7, 4)) | (ram, 0x9f2058, 8) | (ram, 0x9f2058, 8), (const, 0xa7, 4) | inferred |
| 492 | 0x48f468 | (ram, 0x9f2060, 8) = indirect((ram, 0x9f2060, 8), (const, 0xa7, 4)) | (ram, 0x9f2060, 8) | (ram, 0x9f2060, 8), (const, 0xa7, 4) | inferred |
| 493 | 0x48f468 | (ram, 0x9f2068, 8) = indirect((ram, 0x9f2068, 8), (const, 0xa7, 4)) | (ram, 0x9f2068, 8) | (ram, 0x9f2068, 8), (const, 0xa7, 4) | inferred |
| 494 | 0x48f468 | (ram, 0x9f2070, 8) = indirect((ram, 0x9f2070, 8), (const, 0xa7, 4)) | (ram, 0x9f2070, 8) | (ram, 0x9f2070, 8), (const, 0xa7, 4) | inferred |
| 495 | 0x48f468 | (ram, 0x9f2078, 8) = indirect((ram, 0x9f2078, 8), (const, 0xa7, 4)) | (ram, 0x9f2078, 8) | (ram, 0x9f2078, 8), (const, 0xa7, 4) | inferred |
| 496 | 0x48f468 | (ram, 0x9f2080, 8) = indirect((ram, 0x9f2080, 8), (const, 0xa7, 4)) | (ram, 0x9f2080, 8) | (ram, 0x9f2080, 8), (const, 0xa7, 4) | inferred |
| 497 | 0x48f46c | (unique, 0x1000030b, 8) = (unique, 0x10000303, 8) + (register, 0x40a0, 8) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (register, 0x40a0, 8) | exact |
| 498 | 0x48f46c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 499 | 0x48f46c | (unique, 0x1000019b, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2108, 8)) | (unique, 0x1000019b, 8) | (const, 0x0, 8), (const, 0x9f2108, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x48f370\n0x48f390"]
    BB1["Block 1\n0x48f390\n0x48f390"]
    BB2["Block 2\n0x48f394\n0x48f3a0"]
    BB3["Block 3\n0x48f3a4\n0x48f3c4"]
    BB4["Block 4\n0x48f3c8\n0x48f3cc"]
    BB5["Block 5\n0x48f3d0\n0x48f3d4"]
    BB6["Block 6\n0x48f3d8\n0x48f3e8"]
    BB7["Block 7\n0x48f3ec\n0x48f3f0"]
    BB8["Block 8\n0x48f3f4\n0x48f3f8"]
    BB9["Block 9\n0x48f3fc\n0x48f400"]
    BB10["Block 10\n0x48f404\n0x48f414"]
    BB11["Block 11\n0x48f418\n0x48f41c"]
    BB12["Block 12\n0x48f420\n0x48f424"]
    BB13["Block 13\n0x48f428\n0x48f42c"]
    BB14["Block 14\n0x48f430\n0x48f440"]
    BB15["Block 15\n0x48f444\n0x48f448"]
    BB16["Block 16\n0x48f44c\n0x48f450"]
    BB17["Block 17\n0x48f454\n0x48f458"]
    BB18["Block 18\n0x48f45c\n0x48f46c"]
    BB19["Block 19\n0x48f470\n0x48f474"]
    BB20["Block 20\n0x48f478\n0x48f480"]
    BB21["Block 21\n0x48f484\n0x48f490"]
    BB22["Block 22\n0x48f494\n0x48f498"]
    BB23["Block 23\n0x48f49c\n0x48f4a8"]
    BB24["Block 24\n0x48f4ac\n0x48f4b0"]
    BB25["Block 25\n0x48f4b4\n0x48f4c0"]
    BB26["Block 26\n0x48f4c4\n0x48f4c8"]
    BB27["Block 27\n0x48f4cc\n0x48f4d8"]
    BB28["Block 28\n0x48f4dc\n0x48f4e0"]
    BB29["Block 29\n0x48f4e4\n0x48f4e8"]
    BB30["Block 30\n0x48f4ec\n0x48f4f0"]
    BB31["Block 31\n0x48f4f4\n0x48f4f8"]
    BB32["Block 32\n0x48f4fc\n0x48f500"]
    BB33["Block 33\n0x48f504\n0x48f508"]
    BB34["Block 34\n0x48f50c\n0x48f510"]
    BB35["Block 35\n0x48f514\n0x48f518"]
    BB36["Block 36\n0x48f51c\n0x48f520"]
    BB37["Block 37\n0x48f524\n0x48f528"]
    BB38["Block 38\n0x48f52c\n0x48f530"]
    BB39["Block 39\n0x48f534\n0x48f538"]
    BB40["Block 40\n0x48f53c\n0x48f540"]
    BB41["Block 41\n0x48f544\n0x48f548"]
    BB42["Block 42\n0x48f54c\n0x48f550"]
    BB43["Block 43\n0x48f554\n0x48f558"]
    BB44["Block 44\n0x48f55c\n0x48f560"]
    BB45["Block 45\n0x48f564\n0x48f568"]
    BB46["Block 46\n0x48f56c\n0x48f570"]
    BB47["Block 47\n0x48f574\n0x48f578"]
    BB48["Block 48\n0x48f57c\n0x48f580"]
    BB49["Block 49\n0x48f584\n0x48f588"]
    BB50["Block 50\n0x48f58c\n0x48f590"]
    BB51["Block 51\n0x48f594\n0x48f598"]
    BB52["Block 52\n0x48f59c\n0x48f5a0"]
    BB53["Block 53\n0x48f5a4\n0x48f5b4"]
    BB54["Block 54\n0x48f5b8\n0x48f5c8"]
    BB55["Block 55\n0x48f5cc\n0x48f5dc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB4
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48f370 | 0x48f390 | 0 | 1 |
| 1 | 0x48f390 | 0x48f390 | 2 | 2 |
| 2 | 0x48f394 | 0x48f3a0 | 1 | 1 |
| 3 | 0x48f3a4 | 0x48f3c4 | 1 | 1 |
| 4 | 0x48f3c8 | 0x48f3cc | 2 | 2 |
| 5 | 0x48f3d0 | 0x48f3d4 | 1 | 2 |
| 6 | 0x48f3d8 | 0x48f3e8 | 1 | 1 |
| 7 | 0x48f3ec | 0x48f3f0 | 2 | 1 |
| 8 | 0x48f3f4 | 0x48f3f8 | 2 | 2 |
| 9 | 0x48f3fc | 0x48f400 | 1 | 2 |
| 10 | 0x48f404 | 0x48f414 | 1 | 1 |
| 11 | 0x48f418 | 0x48f41c | 2 | 1 |
| 12 | 0x48f420 | 0x48f424 | 2 | 2 |
| 13 | 0x48f428 | 0x48f42c | 1 | 2 |
| 14 | 0x48f430 | 0x48f440 | 1 | 1 |
| 15 | 0x48f444 | 0x48f448 | 2 | 1 |
| 16 | 0x48f44c | 0x48f450 | 2 | 2 |
| 17 | 0x48f454 | 0x48f458 | 1 | 2 |
| 18 | 0x48f45c | 0x48f46c | 1 | 1 |
| 19 | 0x48f470 | 0x48f474 | 2 | 1 |
| 20 | 0x48f478 | 0x48f480 | 2 | 2 |
| 21 | 0x48f484 | 0x48f490 | 1 | 2 |
| 22 | 0x48f494 | 0x48f498 | 1 | 1 |
| 23 | 0x48f49c | 0x48f4a8 | 2 | 2 |
| 24 | 0x48f4ac | 0x48f4b0 | 1 | 1 |
| 25 | 0x48f4b4 | 0x48f4c0 | 2 | 2 |
| 26 | 0x48f4c4 | 0x48f4c8 | 1 | 1 |
| 27 | 0x48f4cc | 0x48f4d8 | 2 | 2 |
| 28 | 0x48f4dc | 0x48f4e0 | 1 | 1 |
| 29 | 0x48f4e4 | 0x48f4e8 | 2 | 2 |
| 30 | 0x48f4ec | 0x48f4f0 | 1 | 1 |
| 31 | 0x48f4f4 | 0x48f4f8 | 2 | 2 |
| 32 | 0x48f4fc | 0x48f500 | 1 | 1 |
| 33 | 0x48f504 | 0x48f508 | 2 | 2 |
| 34 | 0x48f50c | 0x48f510 | 1 | 1 |
| 35 | 0x48f514 | 0x48f518 | 2 | 2 |
| 36 | 0x48f51c | 0x48f520 | 1 | 1 |
| 37 | 0x48f524 | 0x48f528 | 2 | 2 |
| 38 | 0x48f52c | 0x48f530 | 1 | 1 |
| 39 | 0x48f534 | 0x48f538 | 2 | 2 |
| 40 | 0x48f53c | 0x48f540 | 1 | 1 |
| 41 | 0x48f544 | 0x48f548 | 2 | 2 |
| 42 | 0x48f54c | 0x48f550 | 1 | 1 |
| 43 | 0x48f554 | 0x48f558 | 2 | 2 |
| 44 | 0x48f55c | 0x48f560 | 1 | 1 |
| 45 | 0x48f564 | 0x48f568 | 2 | 2 |
| 46 | 0x48f56c | 0x48f570 | 1 | 1 |
| 47 | 0x48f574 | 0x48f578 | 2 | 2 |
| 48 | 0x48f57c | 0x48f580 | 1 | 1 |
| 49 | 0x48f584 | 0x48f588 | 2 | 2 |
| 50 | 0x48f58c | 0x48f590 | 1 | 1 |
| 51 | 0x48f594 | 0x48f598 | 2 | 2 |
| 52 | 0x48f59c | 0x48f5a0 | 1 | 1 |
| 53 | 0x48f5a4 | 0x48f5b4 | 2 | 2 |
| 54 | 0x48f5b8 | 0x48f5c8 | 1 | 0 |
| 55 | 0x48f5cc | 0x48f5dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x48f370\n0x48f393"]
    BB1["Block 1\n0x48f394\n0x48f3a3"]
    BB2["Block 2\n0x48f3a4\n0x48f3c7"]
    BB3["Block 3\n0x48f3c8\n0x48f3cf"]
    BB4["Block 4\n0x48f3d0\n0x48f3d7"]
    BB5["Block 5\n0x48f3d8\n0x48f3eb"]
    BB6["Block 6\n0x48f3ec\n0x48f3f3"]
    BB7["Block 7\n0x48f3f4\n0x48f3fb"]
    BB8["Block 8\n0x48f3fc\n0x48f403"]
    BB9["Block 9\n0x48f404\n0x48f417"]
    BB10["Block 10\n0x48f418\n0x48f41f"]
    BB11["Block 11\n0x48f420\n0x48f427"]
    BB12["Block 12\n0x48f428\n0x48f42f"]
    BB13["Block 13\n0x48f430\n0x48f443"]
    BB14["Block 14\n0x48f444\n0x48f44b"]
    BB15["Block 15\n0x48f44c\n0x48f453"]
    BB16["Block 16\n0x48f454\n0x48f45b"]
    BB17["Block 17\n0x48f45c\n0x48f46f"]
    BB18["Block 18\n0x48f470\n0x48f477"]
    BB19["Block 19\n0x48f478\n0x48f483"]
    BB20["Block 20\n0x48f484\n0x48f493"]
    BB21["Block 21\n0x48f494\n0x48f49b"]
    BB22["Block 22\n0x48f49c\n0x48f4ab"]
    BB23["Block 23\n0x48f4ac\n0x48f4b3"]
    BB24["Block 24\n0x48f4b4\n0x48f4c3"]
    BB25["Block 25\n0x48f4c4\n0x48f4cb"]
    BB26["Block 26\n0x48f4cc\n0x48f4db"]
    BB27["Block 27\n0x48f4dc\n0x48f4e3"]
    BB28["Block 28\n0x48f4e4\n0x48f4eb"]
    BB29["Block 29\n0x48f4ec\n0x48f4f3"]
    BB30["Block 30\n0x48f4f4\n0x48f4fb"]
    BB31["Block 31\n0x48f4fc\n0x48f503"]
    BB32["Block 32\n0x48f504\n0x48f50b"]
    BB33["Block 33\n0x48f50c\n0x48f513"]
    BB34["Block 34\n0x48f514\n0x48f51b"]
    BB35["Block 35\n0x48f51c\n0x48f523"]
    BB36["Block 36\n0x48f524\n0x48f52b"]
    BB37["Block 37\n0x48f52c\n0x48f533"]
    BB38["Block 38\n0x48f534\n0x48f53b"]
    BB39["Block 39\n0x48f53c\n0x48f543"]
    BB40["Block 40\n0x48f544\n0x48f54b"]
    BB41["Block 41\n0x48f54c\n0x48f553"]
    BB42["Block 42\n0x48f554\n0x48f55b"]
    BB43["Block 43\n0x48f55c\n0x48f563"]
    BB44["Block 44\n0x48f564\n0x48f56b"]
    BB45["Block 45\n0x48f56c\n0x48f573"]
    BB46["Block 46\n0x48f574\n0x48f57b"]
    BB47["Block 47\n0x48f57c\n0x48f583"]
    BB48["Block 48\n0x48f584\n0x48f58b"]
    BB49["Block 49\n0x48f58c\n0x48f593"]
    BB50["Block 50\n0x48f594\n0x48f59b"]
    BB51["Block 51\n0x48f59c\n0x48f5a3"]
    BB52["Block 52\n0x48f5a4\n0x48f5b7"]
    BB53["Block 53\n0x48f5b8\n0x48f5cb"]
    BB54["Block 54\n0x48f5cc\n0x48f5df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB3
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48f370 | 0x48f393 | 9 |
| 1 | 0x48f394 | 0x48f3a3 | 4 |
| 2 | 0x48f3a4 | 0x48f3c7 | 9 |
| 3 | 0x48f3c8 | 0x48f3cf | 2 |
| 4 | 0x48f3d0 | 0x48f3d7 | 2 |
| 5 | 0x48f3d8 | 0x48f3eb | 5 |
| 6 | 0x48f3ec | 0x48f3f3 | 2 |
| 7 | 0x48f3f4 | 0x48f3fb | 2 |
| 8 | 0x48f3fc | 0x48f403 | 2 |
| 9 | 0x48f404 | 0x48f417 | 5 |
| 10 | 0x48f418 | 0x48f41f | 2 |
| 11 | 0x48f420 | 0x48f427 | 2 |
| 12 | 0x48f428 | 0x48f42f | 2 |
| 13 | 0x48f430 | 0x48f443 | 5 |
| 14 | 0x48f444 | 0x48f44b | 2 |
| 15 | 0x48f44c | 0x48f453 | 2 |
| 16 | 0x48f454 | 0x48f45b | 2 |
| 17 | 0x48f45c | 0x48f46f | 5 |
| 18 | 0x48f470 | 0x48f477 | 2 |
| 19 | 0x48f478 | 0x48f483 | 3 |
| 20 | 0x48f484 | 0x48f493 | 4 |
| 21 | 0x48f494 | 0x48f49b | 2 |
| 22 | 0x48f49c | 0x48f4ab | 4 |
| 23 | 0x48f4ac | 0x48f4b3 | 2 |
| 24 | 0x48f4b4 | 0x48f4c3 | 4 |
| 25 | 0x48f4c4 | 0x48f4cb | 2 |
| 26 | 0x48f4cc | 0x48f4db | 4 |
| 27 | 0x48f4dc | 0x48f4e3 | 2 |
| 28 | 0x48f4e4 | 0x48f4eb | 2 |
| 29 | 0x48f4ec | 0x48f4f3 | 2 |
| 30 | 0x48f4f4 | 0x48f4fb | 2 |
| 31 | 0x48f4fc | 0x48f503 | 2 |
| 32 | 0x48f504 | 0x48f50b | 2 |
| 33 | 0x48f50c | 0x48f513 | 2 |
| 34 | 0x48f514 | 0x48f51b | 2 |
| 35 | 0x48f51c | 0x48f523 | 2 |
| 36 | 0x48f524 | 0x48f52b | 2 |
| 37 | 0x48f52c | 0x48f533 | 2 |
| 38 | 0x48f534 | 0x48f53b | 2 |
| 39 | 0x48f53c | 0x48f543 | 2 |
| 40 | 0x48f544 | 0x48f54b | 2 |
| 41 | 0x48f54c | 0x48f553 | 2 |
| 42 | 0x48f554 | 0x48f55b | 2 |
| 43 | 0x48f55c | 0x48f563 | 2 |
| 44 | 0x48f564 | 0x48f56b | 2 |
| 45 | 0x48f56c | 0x48f573 | 2 |
| 46 | 0x48f574 | 0x48f57b | 2 |
| 47 | 0x48f57c | 0x48f583 | 2 |
| 48 | 0x48f584 | 0x48f58b | 2 |
| 49 | 0x48f58c | 0x48f593 | 2 |
| 50 | 0x48f594 | 0x48f59b | 2 |
| 51 | 0x48f59c | 0x48f5a3 | 2 |
| 52 | 0x48f5a4 | 0x48f5b7 | 5 |
| 53 | 0x48f5b8 | 0x48f5cb | 5 |
| 54 | 0x48f5cc | 0x48f5df | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48f5e0, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    ReleaseEntry_callee["ReleaseEntry"]
    Shutdown -->|"call"| ReleaseEntry_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    Shutdown -->|"call"| RpAtomicSetFrame_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    Shutdown -->|"call"| RwFrameDestroy_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    Shutdown -->|"call"| RpAtomicDestroy_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    Shutdown -->|"call"| RpAtomicSetFrame_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    Shutdown -->|"call"| RwFrameDestroy_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    Shutdown -->|"call"| RpAtomicDestroy_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    Shutdown -->|"call"| RpAtomicSetFrame_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    Shutdown -->|"call"| RwFrameDestroy_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    Shutdown -->|"call"| RpAtomicDestroy_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    Shutdown -->|"call"| RpAtomicSetFrame_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    Shutdown -->|"call"| RwFrameDestroy_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    Shutdown -->|"call"| RpAtomicDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    FindTxdSlot_callee["FindTxdSlot"]
    Shutdown -->|"call"| FindTxdSlot_callee
    RemoveTxdSlot_callee["RemoveTxdSlot"]
    Shutdown -->|"call"| RemoveTxdSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CPlantMgr` | `0x321df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleaseEntry` | `CPlantColEntEntry` | `0x48f5e0` | `0x48f398` | No | No |  |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x48f3dc` | No | Yes | RpAtomicSetFrame |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x48f3e4` | No | Yes | RwFrameDestroy |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x48f3ec` | No | Yes | RpAtomicDestroy |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x48f408` | No | Yes | RpAtomicSetFrame |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x48f410` | No | Yes | RwFrameDestroy |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x48f418` | No | Yes | RpAtomicDestroy |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x48f434` | No | Yes | RpAtomicSetFrame |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x48f43c` | No | Yes | RwFrameDestroy |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x48f444` | No | Yes | RpAtomicDestroy |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x48f460` | No | Yes | RpAtomicSetFrame |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x48f468` | No | Yes | RwFrameDestroy |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x48f470` | No | Yes | RpAtomicDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f494` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f4ac` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f4c4` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f4dc` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f4ec` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f4fc` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f50c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f51c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f52c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f53c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f54c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f55c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f56c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f57c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f58c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48f59c` | No | Yes | RwTextureDestroy |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x48f5ac` | No | Yes | FindTxdSlot |
| `RemoveTxdSlot` | `CTxdStore` | `0x326f90` | `0x48f5c8` | No | Yes | RemoveTxdSlot |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941fa8` | — | — | DATA | No | Yes |
| `0x321dfc` | CPlantMgr::Shutdown | CPlantMgr | COMPUTED_CALL | Yes | Yes |
| `0x8707c8` | — | — | INDIRECTION | No | Yes |
| `0x8af5b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPlantMgr::Shutdown | CPlantMgr | WRITE | Yes | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

