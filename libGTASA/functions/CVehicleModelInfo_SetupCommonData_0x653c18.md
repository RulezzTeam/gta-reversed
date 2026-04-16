# Function: `SetupCommonData`

> **Qualified Name:** `CVehicleModelInfo::SetupCommonData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x653c18` |
| **Signature** | `void SetupCommonData(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x653c18` .. `0x653db7` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:5056
DWARF DIE: c04659
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x653c18
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetupCommonData(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadVehicleColours @ 0x657d10 | CVehicleModelInfo
 * CALLEE: NewChunkLoaded @ 0x32e880 | CLoadingScreen
 * CALLEE: LoadVehicleUpgrades @ 0x6582f8 | CVehicleModelInfo
 * CALLEE: LoadEnvironmentMaps @ 0x32c160 | CVehicleModelInfo
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * CALLEE: LoadTxd @ 0x320010 | CTxdStore
 * CALLEE: AddRef @ 0x325fe0 | CTxdStore
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: InitialiseDirtTexture @ 0x31aac0 | CCarFXRenderer
 * CALLEE: GetModelInfo @ 0x326490 | CModelInfo
 * CALLEE: AddRemap @ 0x324e20 | CVehicleModelInfo
 * TYPE: CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure> * | CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 */

/* FileLoader_overlay.cpp:5056
   DWARF DIE: c04659
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleModelInfo::SetupCommonData(void)

{
  byte bVar1;
  int32 index;
  CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure> *pCVar2;
  StorageType *pauVar3;
  uint8 *puVar4;
  CVehicleModelInfo *this;
  long lVar5;
  
                    /* Unresolved local var: int32 txdSlot@[???]
                       Unresolved local var: RemapInfo[36] infos@[???] */
  LoadVehicleColours();
  CLoadingScreen::NewChunkLoaded();
  LoadVehicleUpgrades();
  CLoadingScreen::NewChunkLoaded();
  LoadEnvironmentMaps();
  CLoadingScreen::NewChunkLoaded();
  index = CTxdStore::FindTxdSlot("vehicle");
  if (index == -1) {
    index = CTxdStore::AddTxdSlot("vehicle","txd",true);
  }
  CTxdStore::LoadTxd(index,"MODELS\\GENERIC\\VEHICLE.TXD");
  CTxdStore::AddRef(index);
  CTxdStore::PushCurrentTxd();
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
  ms_pLightsTexture = RwTextureRead((RwChar *)"vehiclelights128",(RwChar *)0x0);
  ms_pLightsOnTexture = RwTextureRead((RwChar *)"vehiclelightson128",(RwChar *)0x0);
  CTxdStore::PopCurrentTxd();
  CLoadingScreen::NewChunkLoaded();
  pCVar2 = operator_new(0x20);
                    /* Begin: inline void
                       CPool(CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure>
                       * this, int32 nSize, char * pName) */
  pauVar3 = operator_new__(0xa8c0);
  pCVar2->m_aStorage = pauVar3;
  puVar4 = operator_new__(0x32);
  bVar1 = puVar4[1];
  pCVar2->m_aFlags = puVar4;
  pCVar2->m_nSize = 0x32;
  pCVar2->m_nFreeIndex = -1;
                    /* Begin: inline void
                       SetIsFree(CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure>
                       * this, int32 index, bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void
                       SetReference(CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure>
                       * this, int32 index, int32 nReference) */
  *puVar4 = 0x80;
  pCVar2->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar5 = 2;
  do {
    pCVar2->m_aFlags[lVar5] = pCVar2->m_aFlags[lVar5] | 0x80;
    pCVar2->m_aFlags[lVar5] = pCVar2->m_aFlags[lVar5] & 0x80;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x32);
  CVehicleStructure::m_pInfoPool = pCVar2;
  CCarFXRenderer::InitialiseDirtTexture();
  lVar5 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: CBaseModelInfo * pModel@[???] */
    this = (CVehicleModelInfo *)
           CModelInfo::GetModelInfo(*(char **)((long)&PTR_s_blade_00930fd0 + lVar5),400,0x276);
    AddRemap(this,*(char **)((long)&PTR_s_blade92body256a_00930fd8 + lVar5));
    lVar5 = lVar5 + 0x10;
  } while (lVar5 != 0x240);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x653c28` | **CALL** | `` | `(ram, 0x657d10, 8)` | Direct function call |
| 1 | `0x653c28` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x653c28` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x653c28` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x653c2c` | **CALL** | `` | `(ram, 0x32e880, 8)` | Direct function call |
| 5 | `0x653c2c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x653c2c` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x653c2c` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x653c30` | **CALL** | `` | `(ram, 0x6582f8, 8)` | Direct function call |
| 9 | `0x653c30` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x653c30` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x653c30` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x653c34` | **CALL** | `` | `(ram, 0x32e880, 8)` | Direct function call |
| 13 | `0x653c34` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x653c34` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x653c34` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x653c38` | **CALL** | `` | `(ram, 0x32c160, 8)` | Direct function call |
| 17 | `0x653c38` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x653c38` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x653c38` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x653c3c` | **CALL** | `` | `(ram, 0x32e880, 8)` | Direct function call |
| 21 | `0x653c3c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x653c3c` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x653c3c` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x653c48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x100000d7, 8)` | Direct function call |
| 25 | `0x653c48` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x653c48` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x653c48` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x653c48` | **COPY** | `(unique, 0x100000d7, 8)` | `(const, 0x83e73d, 8)` | Direct copy/assignment of a value |
| 29 | `0x653c50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 30 | `0x653c54` | **CBRANCH** | `` | `(ram, 0x653c74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x653c6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x100000df, 8), (unique, 0x100000e7, 8),...` | Direct function call |
| 32 | `0x653c6c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x653c6c` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x653c6c` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x653c6c` | **COPY** | `(unique, 0x100000df, 8)` | `(const, 0x83e73d, 8)` | Direct copy/assignment of a value |
| 36 | `0x653c6c` | **COPY** | `(unique, 0x100000e7, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 37 | `0x653c74` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x653c74` | **MULTIEQUAL** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (ram, 0xc8d810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x653c74` | **MULTIEQUAL** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (ram, 0xc8da18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x653c74` | **MULTIEQUAL** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (ram, 0xc8da20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x653c80` | **CALL** | `` | `(ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x100000ef, 8)` | Direct function call |
| 42 | `0x653c80` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x653c80` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x653c80` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x653c80` | **COPY** | `(unique, 0x100000ef, 8)` | `(const, 0x858782, 8)` | Direct copy/assignment of a value |
| 46 | `0x653c88` | **CALL** | `` | `(ram, 0x325fe0, 8), (register, 0x4000, 4)` | Direct function call |
| 47 | `0x653c88` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x653c88` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x653c88` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x653c8c` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 51 | `0x653c8c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x653c8c` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x653c8c` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x653c98` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 55 | `0x653c98` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x653c98` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x653c98` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x653ca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x1000015f, 8), (const, 0x0, 8)` | Direct function call |
| 59 | `0x653ca8` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x653ca8` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x653ca8` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x653ca8` | **COPY** | `(unique, 0x100000f7, 8)` | `(const, 0x85879d, 8)` | Direct copy/assignment of a value |
| 63 | `0x653ca8` | **CAST** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 64 | `0x653cc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000167, 8), (const, 0x0, 8)` | Direct function call |
| 65 | `0x653cc4` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x653cc4` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(register, 0x4000, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x653cc4` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x653cc4` | **COPY** | `(unique, 0x100000ff, 8)` | `(const, 0x8587ae, 8)` | Direct copy/assignment of a value |
| 69 | `0x653cc4` | **CAST** | `(unique, 0x10000167, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 70 | `0x653cd4` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 71 | `0x653cd4` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x653cd4` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x653cd4` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(register, 0x4000, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x653cd8` | **CALL** | `` | `(ram, 0x32e880, 8)` | Direct function call |
| 75 | `0x653cd8` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x653cd8` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x653cd8` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x653ce0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 79 | `0x653ce0` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x653ce0` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x653ce0` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x653cec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xa8c0, 8)` | Direct function call |
| 83 | `0x653cec` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x653cec` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x653cec` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x653cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x4000, 8)` | Store value to memory address |
| 87 | `0x653cf0` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x653cf0` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x653cf0` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x653cf0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x653cf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x32, 8)` | Direct function call |
| 92 | `0x653cf8` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x653cf8` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x653cf8` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x653cfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x653cfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x653d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 98 | `0x653d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x32, 4)` | Store value to memory address |
| 99 | `0x653d08` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x653d08` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x653d08` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x653d08` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x653d08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x653d08` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x653d08` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x653d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 107 | `0x653d0c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 108 | `0x653d14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x653d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 110 | `0x653d14` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x653d14` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x653d1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 113 | `0x653d1c` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x653d1c` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x653d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 116 | `0x653d24` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x653d24` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x653d24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x653d28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x653d28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x653d2c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 122 | `0x653d30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x653d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 124 | `0x653d30` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x653d30` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x653d34` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 127 | `0x653d38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x653d38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x653d38` | **MULTIEQUAL** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (ram, 0xc8da18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x653d38` | **MULTIEQUAL** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (ram, 0xc8da20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x653d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x653d3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x653d3c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x653d40` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 135 | `0x653d44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x653d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 137 | `0x653d44` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x653d44` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x653d48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x653d48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x653d4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x653d4c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 143 | `0x653d50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 144 | `0x653d54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x653d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 146 | `0x653d54` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x653d54` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x653d58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 149 | `0x653d5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x32, 8)` | Integer inequality comparison (!=) |
| 150 | `0x653d60` | **CBRANCH** | `` | `(ram, 0x653d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x653d70` | **CALL** | `` | `(ram, 0x31aac0, 8)` | Direct function call |
| 152 | `0x653d70` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(unique, 0x10000157, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x653d70` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x653d70` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x653d70` | **COPY** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 156 | `0x653d78` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x653d80` | **INT_ADD** | `(unique, 0x10000177, 8)` | `(unique, 0x1000016f, 8), (register, 0x4098, 8)` | Integer addition |
| 158 | `0x653d80` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x653d80` | **MULTIEQUAL** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (ram, 0xc8d810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x653d80` | **MULTIEQUAL** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (ram, 0xc8da18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x653d80` | **MULTIEQUAL** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (ram, 0xc8da20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x653d80` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0x930fd0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x653d80` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 164 | `0x653d80` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 165 | `0x653d84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 166 | `0x653d90` | **CALL** | `(unique, 0x1000017f, 8)` | `(ram, 0x326490, 8), (register, 0x4000, 8), (const, 0x190, 4), (const,...` | Direct function call |
| 167 | `0x653d90` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x653d90` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x653d90` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x653d90` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 171 | `0x653d94` | **INT_ADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (register, 0x4098, 8)` | Integer addition |
| 172 | `0x653d94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x653d94` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0x930fd8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x653d94` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 175 | `0x653d94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 176 | `0x653d98` | **CALL** | `` | `(ram, 0x324e20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 177 | `0x653d98` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x653d98` | **INDIRECT** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x653d98` | **INDIRECT** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x653d9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 181 | `0x653da0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x240, 8)` | Integer inequality comparison (!=) |
| 182 | `0x653da4` | **CBRANCH** | `` | `(ram, 0x653d80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x653db4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 184 | `0x653db4` | **COPY** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8)` | Direct copy/assignment of a value |
| 185 | `0x653db4` | **COPY** | `(ram, 0xc8da18, 8)` | `(ram, 0xc8da18, 8)` | Direct copy/assignment of a value |
| 186 | `0x653db4` | **COPY** | `(ram, 0xc8da20, 8)` | `(ram, 0xc8da20, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 135 | 1068 | 933 |
| index | (register, 0x4000, 4) | ? | — | 87 | 788 | 701 |
| index | (register, 0x4000, 4) | ? | — | 43 | 788 | 745 |
| index | (register, 0x4000, 4) | ? | — | 75 | 788 | 713 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 146 | 791 | 645 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 215 | 712 | 497 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 267 | 779 | 512 |
| lVar5 | (register, 0x4040, 8) | ? | — | 185 | 712 | 527 |
| lVar5 | (register, 0x4040, 8) | ? | — | 179 | 712 | 533 |
| lVar5 | (register, 0x4098, 8) | ? | — | 250 | 779 | 529 |
| lVar5 | (register, 0x4098, 8) | ? | — | 239 | 779 | 540 |
| this | (register, 0x4000, 8) | ? | — | 263 | 1073 | 810 |
| puVar4 | (register, 0x4000, 8) | ? | — | 144 | 177 | 33 |
| pauVar3 | (register, 0x4000, 8) | ? | — | 139 | 141 | 2 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (register, 0x4000, 4) | 0x653c74 | CALL@0x653c80, CALL@0x653c88, CALL@0x653c98 |
| lVar5 | (register, 0x4040, 8) | 0x653d38 | PTRADD@0x653d3c, PTRADD@0x653d44, PTRADD@0x653d4c, PTRADD@0x653d54, INT_ADD@0x653d58 |
| lVar5 | (register, 0x4098, 8) | 0x653d80 | INT_ADD@0x653d80, INT_ADD@0x653d94, INT_ADD@0x653d9c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 51

## Decompiler AST

Nodes: 382 | Edges: 381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x653c18 | — |
| block_1 | BlockNode | B1 | 0x653c58 | — |
| block_2 | BlockNode | B2 | 0x653c74 | — |
| block_3 | BlockNode | B3 | 0x653d38 | — |
| block_4 | BlockNode | B4 | 0x653d64 | — |
| block_5 | BlockNode | B5 | 0x653d80 | — |
| block_6 | BlockNode | B6 | 0x653da8 | — |
| stmt_0 | StmtNode | call | 0x653c28 | 0 |
| expr_1 | ExprNode | None (ram, 0x657d10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x653c28 | 1 |
| expr_3 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x653c28 | 2 |
| expr_5 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x653c28 | 3 |
| expr_7 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | call | 0x653c2c | 4 |
| expr_9 | ExprNode | None (ram, 0x32e880, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x653c2c | 5 |
| expr_11 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x653c2c | 6 |
| expr_13 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x653c2c | 7 |
| expr_15 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | call | 0x653c30 | 8 |
| expr_17 | ExprNode | None (ram, 0x6582f8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x653c30 | 9 |
| expr_19 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x1b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x653c30 | 10 |
| expr_21 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x1b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x653c30 | 11 |
| expr_23 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x1b, 4) | — | — |
| stmt_24 | StmtNode | call | 0x653c34 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e880, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x653c34 | 13 |
| expr_27 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x1d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x653c34 | 14 |
| expr_29 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x1d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x653c34 | 15 |
| expr_31 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x1d, 4) | — | — |
| stmt_32 | StmtNode | call | 0x653c38 | 16 |
| expr_33 | ExprNode | None (ram, 0x32c160, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x653c38 | 17 |
| expr_35 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x1f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x653c38 | 18 |
| expr_37 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x653c38 | 19 |
| expr_39 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x1f, 4) | — | — |
| stmt_40 | StmtNode | call | 0x653c3c | 20 |
| expr_41 | ExprNode | None (ram, 0x32e880, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x653c3c | 21 |
| expr_43 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x21, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x653c3c | 22 |
| expr_45 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x21, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x653c3c | 23 |
| expr_47 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x21, 4) | — | — |
| stmt_48 | StmtNode | call | 0x653c48 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x653c48 | 25 |
| expr_51 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x2b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x653c48 | 26 |
| expr_53 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x2b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x653c48 | 27 |
| expr_55 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x2b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x653c48 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d7, 8) (const, 0x83e73d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x653c50 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x653c54 | 30 |
| expr_61 | ExprNode | None (ram, 0x653c74, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | call | 0x653c6c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (unique, 0x100000df, 8), (unique, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x653c6c | 32 |
| expr_65 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x4b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x653c6c | 33 |
| expr_67 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x4b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x653c6c | 34 |
| expr_69 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x653c6c | 35 |
| expr_71 | ExprNode | (unique, 0x100000df, 8) (const, 0x83e73d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x653c6c | 36 |
| expr_73 | ExprNode | (unique, 0x100000e7, 8) (const, 0x85451f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x653c74 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x653c74 | 38 |
| expr_77 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x653c74 | 39 |
| expr_79 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (ram, 0xc8da18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x653c74 | 40 |
| expr_81 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (ram, 0xc8da20, 8) | — | — |
| stmt_82 | StmtNode | call | 0x653c80 | 41 |
| expr_83 | ExprNode | None (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x653c80 | 42 |
| expr_85 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x57, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x653c80 | 43 |
| expr_87 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x57, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x653c80 | 44 |
| expr_89 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x57, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x653c80 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ef, 8) (const, 0x858782, 8) | — | — |
| stmt_92 | StmtNode | call | 0x653c88 | 46 |
| expr_93 | ExprNode | None (ram, 0x325fe0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x653c88 | 47 |
| expr_95 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x5a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x653c88 | 48 |
| expr_97 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x5a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x653c88 | 49 |
| expr_99 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x5a, 4) | — | — |
| stmt_100 | StmtNode | call | 0x653c8c | 50 |
| expr_101 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x653c8c | 51 |
| expr_103 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x5c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x653c8c | 52 |
| expr_105 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x5c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x653c8c | 53 |
| expr_107 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x5c, 4) | — | — |
| stmt_108 | StmtNode | call | 0x653c98 | 54 |
| expr_109 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x653c98 | 55 |
| expr_111 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x653c98 | 56 |
| expr_113 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x60, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x653c98 | 57 |
| expr_115 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x60, 4) | — | — |
| stmt_116 | StmtNode | call | 0x653ca8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x1000015f, 8), (const, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x653ca8 | 59 |
| expr_119 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x653ca8 | 60 |
| expr_121 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x6b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x653ca8 | 61 |
| expr_123 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x6b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x653ca8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f7, 8) (const, 0x85879d, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x653ca8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_128 | StmtNode | call | 0x653cc4 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000167, 8), (const, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x653cc4 | 65 |
| expr_131 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x7b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x653cc4 | 66 |
| expr_133 | ExprNode | (ram, 0xc8da18, 8) (register, 0x4000, 8), (const, 0x7b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x653cc4 | 67 |
| expr_135 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x7b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x653cc4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000ff, 8) (const, 0x8587ae, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x653cc4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_140 | StmtNode | call | 0x653cd4 | 70 |
| expr_141 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x653cd4 | 71 |
| expr_143 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x82, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x653cd4 | 72 |
| expr_145 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x82, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x653cd4 | 73 |
| expr_147 | ExprNode | (ram, 0xc8da20, 8) (register, 0x4000, 8), (const, 0x82, 4) | — | — |
| stmt_148 | StmtNode | call | 0x653cd8 | 74 |
| expr_149 | ExprNode | None (ram, 0x32e880, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x653cd8 | 75 |
| expr_151 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x84, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x653cd8 | 76 |
| expr_153 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x84, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x653cd8 | 77 |
| expr_155 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x84, 4) | — | — |
| stmt_156 | StmtNode | call | 0x653ce0 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x653ce0 | 79 |
| expr_159 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x87, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x653ce0 | 80 |
| expr_161 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x87, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x653ce0 | 81 |
| expr_163 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x87, 4) | — | — |
| stmt_164 | StmtNode | call | 0x653cec | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0xa8c0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x653cec | 83 |
| expr_167 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x8b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x653cec | 84 |
| expr_169 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x8b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x653cec | 85 |
| expr_171 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x8b, 4) | — | — |
| stmt_172 | StmtNode | store | 0x653cf0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x653cf0 | 87 |
| expr_175 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x8d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x653cf0 | 88 |
| expr_177 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x8d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x653cf0 | 89 |
| expr_179 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x8d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x653cf0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | call | 0x653cf8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x32, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x653cf8 | 92 |
| expr_185 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x90, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x653cf8 | 93 |
| expr_187 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x90, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x653cf8 | 94 |
| expr_189 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x90, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x653cfc | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | load | 0x653cfc | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | store | 0x653d08 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | store | 0x653d08 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x32, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x653d08 | 99 |
| expr_199 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x9a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x653d08 | 100 |
| expr_201 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x9c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x653d08 | 101 |
| expr_203 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x9a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x653d08 | 102 |
| expr_205 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x9c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x653d08 | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x653d08 | 104 |
| expr_209 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x653d08 | 105 |
| expr_211 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_212 | StmtNode | store | 0x653d08 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0xffffffff, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x653d0c | 107 |
| expr_215 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x653d14 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | store | 0x653d14 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x653d14 | 110 |
| expr_221 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xa2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x653d14 | 111 |
| expr_223 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xa2, 4) | — | — |
| stmt_224 | StmtNode | store | 0x653d1c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x653d1c | 113 |
| expr_227 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xa6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x653d1c | 114 |
| expr_229 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xa6, 4) | — | — |
| stmt_230 | StmtNode | store | 0x653d24 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x653d24 | 116 |
| expr_233 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xaa, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x653d24 | 117 |
| expr_235 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xaa, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x653d24 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x653d28 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | load | 0x653d28 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x653d2c | 121 |
| expr_243 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x653d30 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | store | 0x653d30 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x653d30 | 124 |
| expr_249 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xb2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x653d30 | 125 |
| expr_251 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xb2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x653d34 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_254 | StmtNode | load | 0x653d38 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x653d38 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x653d38 | 129 |
| expr_259 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (ram, 0xc8da18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x653d38 | 130 |
| expr_261 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (ram, 0xc8da20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x653d38 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x653d3c | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_266 | StmtNode | load | 0x653d3c | 133 |
| expr_267 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x653d40 | 134 |
| expr_269 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x653d44 | 135 |
| expr_271 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_272 | StmtNode | store | 0x653d44 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x653d44 | 137 |
| expr_275 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xc3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x653d44 | 138 |
| expr_277 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xc3, 4) | — | — |
| stmt_278 | StmtNode | load | 0x653d48 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x653d48 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x653d4c | 141 |
| expr_283 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_284 | StmtNode | load | 0x653d4c | 142 |
| expr_285 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x653d50 | 143 |
| expr_287 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x653d54 | 144 |
| expr_289 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_290 | StmtNode | store | 0x653d54 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x653d54 | 146 |
| expr_293 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xd3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x653d54 | 147 |
| expr_295 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xd3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x653d58 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x653d5c | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x32, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x653d60 | 150 |
| expr_301 | ExprNode | None (ram, 0x653d38, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | call | 0x653d70 | 151 |
| expr_303 | ExprNode | None (ram, 0x31aac0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x653d70 | 152 |
| expr_305 | ExprNode | (ram, 0xc8d810, 8) (unique, 0x10000157, 8), (const, 0xed, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x653d70 | 153 |
| expr_307 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0xed, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x653d70 | 154 |
| expr_309 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0xed, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x653d70 | 155 |
| expr_311 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x653d78 | 156 |
| expr_313 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x653d80 | 157 |
| expr_315 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000016f, 8), (register, 0x4098, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x653d80 | 158 |
| expr_317 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x653d80 | 159 |
| expr_319 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x653d80 | 160 |
| expr_321 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (ram, 0xc8da18, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x653d80 | 161 |
| expr_323 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (ram, 0xc8da20, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x653d80 | 162 |
| expr_325 | ExprNode | (unique, 0x10000107, 8) (const, 0x0, 8), (const, 0x930fd0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x653d80 | 163 |
| expr_327 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000107, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x653d80 | 164 |
| expr_329 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000177, 8) | — | — |
| stmt_330 | StmtNode | load | 0x653d84 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_332 | StmtNode | call | 0x653d90 | 166 |
| expr_333 | ExprNode | (unique, 0x1000017f, 8) (ram, 0x326490, 8), (register, 0x4000, 8), (const, 0x... | — | — |
| stmt_334 | StmtNode | assignment | 0x653d90 | 167 |
| expr_335 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x103, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x653d90 | 168 |
| expr_337 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x103, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x653d90 | 169 |
| expr_339 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x103, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x653d90 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x653d94 | 171 |
| expr_343 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (register, 0x4098, 8) | — | — |
| stmt_344 | StmtNode | load | 0x653d94 | 172 |
| expr_345 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x653d94 | 173 |
| expr_347 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0x930fd8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x653d94 | 174 |
| expr_349 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x653d94 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_352 | StmtNode | call | 0x653d98 | 176 |
| expr_353 | ExprNode | None (ram, 0x324e20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x653d98 | 177 |
| expr_355 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x107, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x653d98 | 178 |
| expr_357 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8), (const, 0x107, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x653d98 | 179 |
| expr_359 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8), (const, 0x107, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x653d9c | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x653da0 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x240, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x653da4 | 182 |
| expr_365 | ExprNode | None (ram, 0x653d80, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | return | 0x653db4 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x653db4 | 184 |
| expr_369 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x653db4 | 185 |
| expr_371 | ExprNode | (ram, 0xc8da18, 8) (ram, 0xc8da18, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x653db4 | 186 |
| expr_373 | ExprNode | (ram, 0xc8da20, 8) (ram, 0xc8da20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x653c28 | (ram, 0x657d10, 8)() |  | (ram, 0x657d10, 8) | inferred |
| 1 | 0x653c28 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x17, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x17, 4) | inferred |
| 2 | 0x653c28 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x17, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x17, 4) | inferred |
| 3 | 0x653c28 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x17, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x17, 4) | inferred |
| 4 | 0x653c2c | (ram, 0x32e880, 8)() |  | (ram, 0x32e880, 8) | inferred |
| 5 | 0x653c2c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x19, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x19, 4) | inferred |
| 6 | 0x653c2c | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x19, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x19, 4) | inferred |
| 7 | 0x653c2c | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x19, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x19, 4) | inferred |
| 8 | 0x653c30 | (ram, 0x6582f8, 8)() |  | (ram, 0x6582f8, 8) | inferred |
| 9 | 0x653c30 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x1b, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x1b, 4) | inferred |
| 10 | 0x653c30 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x1b, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x1b, 4) | inferred |
| 11 | 0x653c30 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x1b, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x1b, 4) | inferred |
| 12 | 0x653c34 | (ram, 0x32e880, 8)() |  | (ram, 0x32e880, 8) | inferred |
| 13 | 0x653c34 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x1d, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x1d, 4) | inferred |
| 14 | 0x653c34 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x1d, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x1d, 4) | inferred |
| 15 | 0x653c34 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x1d, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x1d, 4) | inferred |
| 16 | 0x653c38 | (ram, 0x32c160, 8)() |  | (ram, 0x32c160, 8) | inferred |
| 17 | 0x653c38 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x1f, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x1f, 4) | inferred |
| 18 | 0x653c38 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x1f, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x1f, 4) | inferred |
| 19 | 0x653c38 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x1f, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x1f, 4) | inferred |
| 20 | 0x653c3c | (ram, 0x32e880, 8)() |  | (ram, 0x32e880, 8) | inferred |
| 21 | 0x653c3c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x21, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x21, 4) | inferred |
| 22 | 0x653c3c | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x21, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x21, 4) | inferred |
| 23 | 0x653c3c | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x21, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x21, 4) | inferred |
| 24 | 0x653c48 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x100000d7, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x100000d7, 8) | inferred |
| 25 | 0x653c48 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x2b, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x2b, 4) | inferred |
| 26 | 0x653c48 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x2b, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x2b, 4) | inferred |
| 27 | 0x653c48 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x2b, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x2b, 4) | inferred |
| 28 | 0x653c48 | (unique, 0x100000d7, 8) = copy((const, 0x83e73d, 8)) | (unique, 0x100000d7, 8) | (const, 0x83e73d, 8) | inferred |
| 29 | 0x653c50 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 30 | 0x653c54 | if ((register, 0x108, 1)) goto (ram, 0x653c74, 1) |  | (ram, 0x653c74, 1), (register, 0x108, 1) | inferred |
| 31 | 0x653c6c | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x100000df, 8), (unique, 0x100000e7, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x100000df, 8), (unique, 0x100000e7, 8... | inferred |
| 32 | 0x653c6c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x4b, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x4b, 4) | inferred |
| 33 | 0x653c6c | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x4b, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x4b, 4) | inferred |
| 34 | 0x653c6c | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x4b, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x4b, 4) | inferred |
| 35 | 0x653c6c | (unique, 0x100000df, 8) = copy((const, 0x83e73d, 8)) | (unique, 0x100000df, 8) | (const, 0x83e73d, 8) | inferred |
| 36 | 0x653c6c | (unique, 0x100000e7, 8) = copy((const, 0x85451f, 8)) | (unique, 0x100000e7, 8) | (const, 0x85451f, 8) | inferred |
| 37 | 0x653c74 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 38 | 0x653c74 | (ram, 0xc8d810, 8) = phi((ram, 0xc8d810, 8), (ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | inferred |
| 39 | 0x653c74 | (ram, 0xc8da18, 8) = phi((ram, 0xc8da18, 8), (ram, 0xc8da18, 8)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (ram, 0xc8da18, 8) | inferred |
| 40 | 0x653c74 | (ram, 0xc8da20, 8) = phi((ram, 0xc8da20, 8), (ram, 0xc8da20, 8)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (ram, 0xc8da20, 8) | inferred |
| 41 | 0x653c80 | (ram, 0x320010, 8)((register, 0x4000, 4), (unique, 0x100000ef, 8)) |  | (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x100000ef, 8) | inferred |
| 42 | 0x653c80 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x57, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x57, 4) | inferred |
| 43 | 0x653c80 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x57, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x57, 4) | inferred |
| 44 | 0x653c80 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x57, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x57, 4) | inferred |
| 45 | 0x653c80 | (unique, 0x100000ef, 8) = copy((const, 0x858782, 8)) | (unique, 0x100000ef, 8) | (const, 0x858782, 8) | inferred |
| 46 | 0x653c88 | (ram, 0x325fe0, 8)((register, 0x4000, 4)) |  | (ram, 0x325fe0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x653c88 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x5a, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x5a, 4) | inferred |
| 48 | 0x653c88 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x5a, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x5a, 4) | inferred |
| 49 | 0x653c88 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x5a, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x5a, 4) | inferred |
| 50 | 0x653c8c | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 51 | 0x653c8c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x5c, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x5c, 4) | inferred |
| 52 | 0x653c8c | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x5c, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x5c, 4) | inferred |
| 53 | 0x653c8c | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x5c, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x5c, 4) | inferred |
| 54 | 0x653c98 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 55 | 0x653c98 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x60, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x60, 4) | inferred |
| 56 | 0x653c98 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x60, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x60, 4) | inferred |
| 57 | 0x653c98 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x60, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x60, 4) | inferred |
| 58 | 0x653ca8 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x1000015f, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 59 | 0x653ca8 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x6b, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x6b, 4) | inferred |
| 60 | 0x653ca8 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x6b, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x6b, 4) | inferred |
| 61 | 0x653ca8 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x6b, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x6b, 4) | inferred |
| 62 | 0x653ca8 | (unique, 0x100000f7, 8) = copy((const, 0x85879d, 8)) | (unique, 0x100000f7, 8) | (const, 0x85879d, 8) | inferred |
| 63 | 0x653ca8 | (unique, 0x1000015f, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000f7, 8) | inferred |
| 64 | 0x653cc4 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000167, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 65 | 0x653cc4 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x7b, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x7b, 4) | inferred |
| 66 | 0x653cc4 | (ram, 0xc8da18, 8) = indirect((register, 0x4000, 8), (const, 0x7b, 4)) | (ram, 0xc8da18, 8) | (register, 0x4000, 8), (const, 0x7b, 4) | inferred |
| 67 | 0x653cc4 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x7b, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x7b, 4) | inferred |
| 68 | 0x653cc4 | (unique, 0x100000ff, 8) = copy((const, 0x8587ae, 8)) | (unique, 0x100000ff, 8) | (const, 0x8587ae, 8) | inferred |
| 69 | 0x653cc4 | (unique, 0x10000167, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000ff, 8) | inferred |
| 70 | 0x653cd4 | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 71 | 0x653cd4 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x82, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x82, 4) | inferred |
| 72 | 0x653cd4 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x82, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x82, 4) | inferred |
| 73 | 0x653cd4 | (ram, 0xc8da20, 8) = indirect((register, 0x4000, 8), (const, 0x82, 4)) | (ram, 0xc8da20, 8) | (register, 0x4000, 8), (const, 0x82, 4) | inferred |
| 74 | 0x653cd8 | (ram, 0x32e880, 8)() |  | (ram, 0x32e880, 8) | inferred |
| 75 | 0x653cd8 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x84, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x84, 4) | inferred |
| 76 | 0x653cd8 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x84, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x84, 4) | inferred |
| 77 | 0x653cd8 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x84, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x84, 4) | inferred |
| 78 | 0x653ce0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 79 | 0x653ce0 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x87, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x87, 4) | inferred |
| 80 | 0x653ce0 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x87, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x87, 4) | inferred |
| 81 | 0x653ce0 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x87, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x87, 4) | inferred |
| 82 | 0x653cec | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0xa8c0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0xa8c0, 8) | inferred |
| 83 | 0x653cec | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x8b, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x8b, 4) | inferred |
| 84 | 0x653cec | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x8b, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x8b, 4) | inferred |
| 85 | 0x653cec | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x8b, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x8b, 4) | inferred |
| 86 | 0x653cf0 | *((unique, 0x10000117, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x4000, 8) | exact |
| 87 | 0x653cf0 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x8d, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x8d, 4) | inferred |
| 88 | 0x653cf0 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x8d, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x8d, 4) | inferred |
| 89 | 0x653cf0 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x8d, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x8d, 4) | inferred |
| 90 | 0x653cf0 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x653cf8 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x32, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x32, 8) | inferred |
| 92 | 0x653cf8 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x90, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x90, 4) | inferred |
| 93 | 0x653cf8 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x90, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x90, 4) | inferred |
| 94 | 0x653cf8 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x90, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x90, 4) | inferred |
| 95 | 0x653cfc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 96 | 0x653cfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x653d08 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 98 | 0x653d08 | *((unique, 0x10000147, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x32, 4) | exact |
| 99 | 0x653d08 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x9a, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x9a, 4) | inferred |
| 100 | 0x653d08 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x9c, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x9c, 4) | inferred |
| 101 | 0x653d08 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x9a, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x9a, 4) | inferred |
| 102 | 0x653d08 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x9c, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x9c, 4) | inferred |
| 103 | 0x653d08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 104 | 0x653d08 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 105 | 0x653d08 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 106 | 0x653d08 | *((unique, 0x1000014f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0xffffffff, 4) | exact |
| 107 | 0x653d0c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 108 | 0x653d14 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 109 | 0x653d14 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 110 | 0x653d14 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xa2, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xa2, 4) | inferred |
| 111 | 0x653d14 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xa2, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xa2, 4) | inferred |
| 112 | 0x653d1c | *((register, 0x4000, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | exact |
| 113 | 0x653d1c | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xa6, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xa6, 4) | inferred |
| 114 | 0x653d1c | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xa6, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xa6, 4) | inferred |
| 115 | 0x653d24 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 116 | 0x653d24 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xaa, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xaa, 4) | inferred |
| 117 | 0x653d24 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xaa, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xaa, 4) | inferred |
| 118 | 0x653d24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 119 | 0x653d28 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 120 | 0x653d28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x653d2c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 122 | 0x653d30 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 123 | 0x653d30 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 124 | 0x653d30 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xb2, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xb2, 4) | inferred |
| 125 | 0x653d30 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xb2, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xb2, 4) | inferred |
| 126 | 0x653d34 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 127 | 0x653d38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x653d38 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x653d38 | (ram, 0xc8da18, 8) = phi((ram, 0xc8da18, 8), (ram, 0xc8da18, 8)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (ram, 0xc8da18, 8) | inferred |
| 130 | 0x653d38 | (ram, 0xc8da20, 8) = phi((ram, 0xc8da20, 8), (ram, 0xc8da20, 8)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (ram, 0xc8da20, 8) | inferred |
| 131 | 0x653d38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 132 | 0x653d3c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 133 | 0x653d3c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x653d40 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 135 | 0x653d44 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 136 | 0x653d44 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 137 | 0x653d44 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xc3, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xc3, 4) | inferred |
| 138 | 0x653d44 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xc3, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xc3, 4) | inferred |
| 139 | 0x653d48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x653d48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 141 | 0x653d4c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 142 | 0x653d4c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 143 | 0x653d50 | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 144 | 0x653d54 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 145 | 0x653d54 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 146 | 0x653d54 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xd3, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xd3, 4) | inferred |
| 147 | 0x653d54 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xd3, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xd3, 4) | inferred |
| 148 | 0x653d58 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 149 | 0x653d5c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x32, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x32, 8) | inferred |
| 150 | 0x653d60 | if ((register, 0x108, 1)) goto (ram, 0x653d38, 1) |  | (ram, 0x653d38, 1), (register, 0x108, 1) | inferred |
| 151 | 0x653d70 | (ram, 0x31aac0, 8)() |  | (ram, 0x31aac0, 8) | inferred |
| 152 | 0x653d70 | (ram, 0xc8d810, 8) = indirect((unique, 0x10000157, 8), (const, 0xed, 4)) | (ram, 0xc8d810, 8) | (unique, 0x10000157, 8), (const, 0xed, 4) | inferred |
| 153 | 0x653d70 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0xed, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0xed, 4) | inferred |
| 154 | 0x653d70 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0xed, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0xed, 4) | inferred |
| 155 | 0x653d70 | (unique, 0x10000157, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x653d78 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x653d80 | (unique, 0x10000177, 8) = (unique, 0x1000016f, 8) + (register, 0x4098, 8) | (unique, 0x10000177, 8) | (unique, 0x1000016f, 8), (register, 0x4098, 8) | exact |
| 158 | 0x653d80 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x653d80 | (ram, 0xc8d810, 8) = phi((ram, 0xc8d810, 8), (ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | inferred |
| 160 | 0x653d80 | (ram, 0xc8da18, 8) = phi((ram, 0xc8da18, 8), (ram, 0xc8da18, 8)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (ram, 0xc8da18, 8) | inferred |
| 161 | 0x653d80 | (ram, 0xc8da20, 8) = phi((ram, 0xc8da20, 8), (ram, 0xc8da20, 8)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (ram, 0xc8da20, 8) | inferred |
| 162 | 0x653d80 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0x930fd0, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0x930fd0, 8) | inferred |
| 163 | 0x653d80 | (unique, 0x1000016f, 8) = cast((unique, 0x10000107, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000107, 8) | inferred |
| 164 | 0x653d80 | (unique, 0x24100, 8) = cast((unique, 0x10000177, 8)) | (unique, 0x24100, 8) | (unique, 0x10000177, 8) | inferred |
| 165 | 0x653d84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 166 | 0x653d90 | (unique, 0x1000017f, 8) = (ram, 0x326490, 8)((register, 0x4000, 8), (const, 0x190, 4), (const, 0x276, 4)) | (unique, 0x1000017f, 8) | (ram, 0x326490, 8), (register, 0x4000, 8), (const, 0x190, 4), (cons... | inferred |
| 167 | 0x653d90 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x103, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x103, 4) | inferred |
| 168 | 0x653d90 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x103, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x103, 4) | inferred |
| 169 | 0x653d90 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x103, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x103, 4) | inferred |
| 170 | 0x653d90 | (register, 0x4000, 8) = cast((unique, 0x1000017f, 8)) | (register, 0x4000, 8) | (unique, 0x1000017f, 8) | inferred |
| 171 | 0x653d94 | (unique, 0x1000018f, 8) = (unique, 0x10000187, 8) + (register, 0x4098, 8) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (register, 0x4098, 8) | exact |
| 172 | 0x653d94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x653d94 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0x930fd8, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0x930fd8, 8) | inferred |
| 174 | 0x653d94 | (unique, 0x10000187, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000010f, 8) | inferred |
| 175 | 0x653d94 | (unique, 0xc200, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8) | inferred |
| 176 | 0x653d98 | (ram, 0x324e20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x324e20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 177 | 0x653d98 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x107, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x107, 4) | inferred |
| 178 | 0x653d98 | (ram, 0xc8da18, 8) = indirect((ram, 0xc8da18, 8), (const, 0x107, 4)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8), (const, 0x107, 4) | inferred |
| 179 | 0x653d98 | (ram, 0xc8da20, 8) = indirect((ram, 0xc8da20, 8), (const, 0x107, 4)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8), (const, 0x107, 4) | inferred |
| 180 | 0x653d9c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x10, 8) | exact |
| 181 | 0x653da0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x240, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x240, 8) | inferred |
| 182 | 0x653da4 | if ((register, 0x108, 1)) goto (ram, 0x653d80, 1) |  | (ram, 0x653d80, 1), (register, 0x108, 1) | inferred |
| 183 | 0x653db4 | return  |  | (const, 0x0, 8) | inferred |
| 184 | 0x653db4 | (ram, 0xc8d810, 8) = copy((ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8) | inferred |
| 185 | 0x653db4 | (ram, 0xc8da18, 8) = copy((ram, 0xc8da18, 8)) | (ram, 0xc8da18, 8) | (ram, 0xc8da18, 8) | inferred |
| 186 | 0x653db4 | (ram, 0xc8da20, 8) = copy((ram, 0xc8da20, 8)) | (ram, 0xc8da20, 8) | (ram, 0xc8da20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x653c18\n0x653c54"]
    BB1["Block 1\n0x653c58\n0x653c70"]
    BB2["Block 2\n0x653c74\n0x653d34"]
    BB3["Block 3\n0x653d38\n0x653d60"]
    BB4["Block 4\n0x653d64\n0x653d7c"]
    BB5["Block 5\n0x653d80\n0x653da4"]
    BB6["Block 6\n0x653da8\n0x653db4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x653c18 | 0x653c54 | 0 | 2 |
| 1 | 0x653c58 | 0x653c70 | 1 | 1 |
| 2 | 0x653c74 | 0x653d34 | 2 | 1 |
| 3 | 0x653d38 | 0x653d60 | 2 | 2 |
| 4 | 0x653d64 | 0x653d7c | 1 | 1 |
| 5 | 0x653d80 | 0x653da4 | 2 | 2 |
| 6 | 0x653da8 | 0x653db4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x653c18\n0x653c57"]
    BB1["Block 1\n0x653c58\n0x653c73"]
    BB2["Block 2\n0x653c74\n0x653d37"]
    BB3["Block 3\n0x653d38\n0x653d63"]
    BB4["Block 4\n0x653d64\n0x653d7f"]
    BB5["Block 5\n0x653d80\n0x653da7"]
    BB6["Block 6\n0x653da8\n0x653db7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x653c18 | 0x653c57 | 16 |
| 1 | 0x653c58 | 0x653c73 | 7 |
| 2 | 0x653c74 | 0x653d37 | 49 |
| 3 | 0x653d38 | 0x653d63 | 11 |
| 4 | 0x653d64 | 0x653d7f | 7 |
| 5 | 0x653d80 | 0x653da7 | 10 |
| 6 | 0x653da8 | 0x653db7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x657d10, 8) |
| call_arg | callee: (ram, 0x32e880, 8) |
| call_arg | callee: (ram, 0x6582f8, 8) |
| call_arg | callee: (ram, 0x32e880, 8) |
| call_arg | callee: (ram, 0x32c160, 8) |
| call_arg | callee: (ram, 0x32e880, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x31cd00, 8) |
| call_arg | callee: (ram, 0x320010, 8) |
| call_arg | callee: (ram, 0x325fe0, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| call_arg | callee: (ram, 0x32e880, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| global_write | addr: (unique, 0x1000014f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31aac0, 8) |

## Call Graph

```mermaid
flowchart LR
    SetupCommonData["SetupCommonData"]
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> SetupCommonData
    LoadVehicleColours_callee["LoadVehicleColours"]
    SetupCommonData -->|"call"| LoadVehicleColours_callee
    NewChunkLoaded_callee["NewChunkLoaded"]
    SetupCommonData -->|"call"| NewChunkLoaded_callee
    LoadVehicleUpgrades_callee["LoadVehicleUpgrades"]
    SetupCommonData -->|"call"| LoadVehicleUpgrades_callee
    NewChunkLoaded_callee["NewChunkLoaded"]
    SetupCommonData -->|"call"| NewChunkLoaded_callee
    LoadEnvironmentMaps_callee["LoadEnvironmentMaps"]
    SetupCommonData -->|"call"| LoadEnvironmentMaps_callee
    NewChunkLoaded_callee["NewChunkLoaded"]
    SetupCommonData -->|"call"| NewChunkLoaded_callee
    FindTxdSlot_callee["FindTxdSlot"]
    SetupCommonData -->|"call"| FindTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    SetupCommonData -->|"call"| AddTxdSlot_callee
    LoadTxd_callee["LoadTxd"]
    SetupCommonData -->|"call"| LoadTxd_callee
    AddRef_callee["AddRef"]
    SetupCommonData -->|"call"| AddRef_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    SetupCommonData -->|"call"| PushCurrentTxd_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    SetupCommonData -->|"call"| SetCurrentTxd_callee
    RwTextureRead_callee["RwTextureRead"]
    SetupCommonData -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    SetupCommonData -->|"call"| RwTextureRead_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    SetupCommonData -->|"call"| PopCurrentTxd_callee
    NewChunkLoaded_callee["NewChunkLoaded"]
    SetupCommonData -->|"call"| NewChunkLoaded_callee
    operator_new_callee["operator.new"]
    SetupCommonData -->|"call"| operator_new_callee
    operator_new___callee["operator.new[]"]
    SetupCommonData -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    SetupCommonData -->|"call"| operator_new___callee
    InitialiseDirtTexture_callee["InitialiseDirtTexture"]
    SetupCommonData -->|"call"| InitialiseDirtTexture_callee
    GetModelInfo_callee["GetModelInfo"]
    SetupCommonData -->|"call"| GetModelInfo_callee
    AddRemap_callee["AddRemap"]
    SetupCommonData -->|"call"| AddRemap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadLevel` | `CFileLoader` | `0x651cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadVehicleColours` | `CVehicleModelInfo` | `0x657d10` | `0x653c28` | No | No |  |
| `NewChunkLoaded` | `CLoadingScreen` | `0x32e880` | `0x653c2c` | No | Yes | NewChunkLoaded |
| `LoadVehicleUpgrades` | `CVehicleModelInfo` | `0x6582f8` | `0x653c30` | No | No |  |
| `NewChunkLoaded` | `CLoadingScreen` | `0x32e880` | `0x653c34` | No | Yes | NewChunkLoaded |
| `LoadEnvironmentMaps` | `CVehicleModelInfo` | `0x32c160` | `0x653c38` | No | Yes | LoadEnvironmentMaps |
| `NewChunkLoaded` | `CLoadingScreen` | `0x32e880` | `0x653c3c` | No | Yes | NewChunkLoaded |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x653c48` | No | Yes | FindTxdSlot |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x653c6c` | No | Yes | AddTxdSlot |
| `LoadTxd` | `CTxdStore` | `0x320010` | `0x653c80` | No | Yes | LoadTxd |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x653c88` | No | Yes | AddRef |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x653c8c` | No | Yes | PushCurrentTxd |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x653c98` | No | Yes | SetCurrentTxd |
| `RwTextureRead` | `—` | `0x318f90` | `0x653ca8` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x653cc4` | No | Yes | RwTextureRead |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x653cd4` | No | Yes | PopCurrentTxd |
| `NewChunkLoaded` | `CLoadingScreen` | `0x32e880` | `0x653cd8` | No | Yes | NewChunkLoaded |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x653ce0` | No | Yes | operator.new |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x653cec` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x653cf8` | No | Yes | operator.new[] |
| `InitialiseDirtTexture` | `CCarFXRenderer` | `0x31aac0` | `0x653d70` | No | Yes | InitialiseDirtTexture |
| `GetModelInfo` | `CModelInfo` | `0x326490` | `0x653d90` | No | Yes | GetModelInfo |
| `AddRemap` | `CVehicleModelInfo` | `0x324e20` | `0x653d98` | No | Yes | AddRemap |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b3d0` | — | — | INDIRECTION | No | Yes |
| `0x8dbd30` | — | — | DATA | No | Yes |
| `0x651e58` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
