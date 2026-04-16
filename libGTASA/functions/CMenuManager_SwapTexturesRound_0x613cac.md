# Function: `SwapTexturesRound`

> **Qualified Name:** `CMenuManager::SwapTexturesRound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x613cac` |
| **Signature** | `void SwapTexturesRound(CMenuManager * this, bool8 loadMap)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x613cac` .. `0x613f7b` |

## Function Metadata

**Comment:**

Frontend.cpp:468
DWARF DIE: ae51d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SwapTexturesRound(CMenuManager * this, bool8 loadMap)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x613cac
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void SwapTexturesRound(CMenuManager * this, bool8 loadMap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: Delete @ 0x32cd50 | CSprite2d
 * CALLEE: RemoveTxd @ 0x330c10 | CTxdStore
 * CALLEE: MakeSpaceFor @ 0x3213e0 | CStreaming
 * CALLEE: ImGonnaUseStreamingMemory @ 0x320d50 | CStreaming
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * CALLEE: LoadTxd @ 0x320010 | CTxdStore
 * CALLEE: AddRef @ 0x325fe0 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: SetTexture @ 0x32e370 | CSprite2d
 * CALLEE: SetAddressing @ 0x31f4d0 | CSprite2d
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: IHaveUsedStreamingMemory @ 0x32ad90 | CStreaming
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CSprite2d * | CSprite2d
 */

/* Frontend.cpp:468
   DWARF DIE: ae51d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SwapTexturesRound(CMenuManager * this, bool8 loadMap) */

void __thiscall CMenuManager::SwapTexturesRound(CMenuManager *this,bool8 loadMap)

{
  int32 iVar1;
  char *pFilename;
  char *pMaskFilename;
  CSprite2d *this_00;
  
                    /* Unresolved local var: int32 FrontEndTxdId@[???] */
  if (SwapTexturesRound::TexturesSwapped == loadMap) {
    return;
  }
  SwapTexturesRound::TexturesSwapped = loadMap;
  if ((loadMap == '\0') && (iVar1 = CTxdStore::FindTxdSlot("frontend3"), iVar1 != 0)) {
    iVar1 = CTxdStore::FindTxdSlot("frontend3");
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 Counter@[???] */
    CSprite2d::Delete(this->FrontEndSprites + 0x15);
    CSprite2d::Delete(this->FrontEndSprites + 0x16);
    CTxdStore::RemoveTxd(iVar1);
    CStreaming::MakeSpaceFor(0x4c000);
    CStreaming::ImGonnaUseStreamingMemory();
    CTxdStore::PushCurrentTxd();
    iVar1 = CTxdStore::FindTxdSlot("frontend2");
    if (iVar1 == -1) {
      iVar1 = CTxdStore::AddTxdSlot("frontend2","txd",false);
    }
    CTxdStore::LoadTxd(iVar1,"MODELS/FRONTEN2.TXD");
    CTxdStore::AddRef(iVar1);
    CTxdStore::SetCurrentTxd(iVar1,(char *)0x0);
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 Counter@[???] */
    CSprite2d::SetTexture
              (this->FrontEndSprites + 0xd,FrontEndFilenames[0xd].pBitmapFileName,
               FrontEndFilenames[0xd].pMaskFileName);
    CSprite2d::SetAddressing(this->FrontEndSprites + 0xd,rwTEXTUREADDRESSCLAMP);
    CSprite2d::SetTexture
              (this->FrontEndSprites + 0xe,FrontEndFilenames[0xe].pBitmapFileName,
               FrontEndFilenames[0xe].pMaskFileName);
    CSprite2d::SetAddressing(this->FrontEndSprites + 0xe,rwTEXTUREADDRESSCLAMP);
    CSprite2d::SetTexture
              (this->FrontEndSprites + 0xf,FrontEndFilenames[0xf].pBitmapFileName,
               FrontEndFilenames[0xf].pMaskFileName);
    CSprite2d::SetAddressing(this->FrontEndSprites + 0xf,rwTEXTUREADDRESSCLAMP);
    CSprite2d::SetTexture
              (this->FrontEndSprites + 0x10,FrontEndFilenames[0x10].pBitmapFileName,
               FrontEndFilenames[0x10].pMaskFileName);
    CSprite2d::SetAddressing(this->FrontEndSprites + 0x10,rwTEXTUREADDRESSCLAMP);
    CSprite2d::SetTexture
              (this->FrontEndSprites + 0x11,FrontEndFilenames[0x11].pBitmapFileName,
               FrontEndFilenames[0x11].pMaskFileName);
    CSprite2d::SetAddressing(this->FrontEndSprites + 0x11,rwTEXTUREADDRESSCLAMP);
    CSprite2d::SetTexture
              (this->FrontEndSprites + 0x12,FrontEndFilenames[0x12].pBitmapFileName,
               FrontEndFilenames[0x12].pMaskFileName);
    CSprite2d::SetAddressing(this->FrontEndSprites + 0x12,rwTEXTUREADDRESSCLAMP);
    CSprite2d::SetTexture
              (this->FrontEndSprites + 0x13,FrontEndFilenames[0x13].pBitmapFileName,
               FrontEndFilenames[0x13].pMaskFileName);
    CSprite2d::SetAddressing(this->FrontEndSprites + 0x13,rwTEXTUREADDRESSCLAMP);
    this_00 = this->FrontEndSprites + 0x14;
    pFilename = FrontEndFilenames[0x14].pBitmapFileName;
    pMaskFilename = FrontEndFilenames[0x14].pMaskFileName;
  }
  else {
    iVar1 = CTxdStore::FindTxdSlot("frontend2");
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 Counter@[???] */
    CSprite2d::Delete(this->FrontEndSprites + 0xd);
    CSprite2d::Delete(this->FrontEndSprites + 0xe);
    CSprite2d::Delete(this->FrontEndSprites + 0xf);
    CSprite2d::Delete(this->FrontEndSprites + 0x10);
    CSprite2d::Delete(this->FrontEndSprites + 0x11);
    CSprite2d::Delete(this->FrontEndSprites + 0x12);
    CSprite2d::Delete(this->FrontEndSprites + 0x13);
    CSprite2d::Delete(this->FrontEndSprites + 0x14);
    CTxdStore::RemoveTxd(iVar1);
    CStreaming::MakeSpaceFor(0x6800);
    CStreaming::ImGonnaUseStreamingMemory();
    CTxdStore::PushCurrentTxd();
    iVar1 = CTxdStore::FindTxdSlot("frontend3");
    if (iVar1 == -1) {
      iVar1 = CTxdStore::AddTxdSlot("frontend3","txd",false);
    }
    CTxdStore::LoadTxd(iVar1,"MODELS/FRONTEN3.TXD");
    CTxdStore::AddRef(iVar1);
    CTxdStore::SetCurrentTxd(iVar1,(char *)0x0);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 Counter@[???] */
    CSprite2d::SetTexture
              (this->FrontEndSprites + 0x15,FrontEndFilenames[0x15].pBitmapFileName,
               FrontEndFilenames[0x15].pMaskFileName);
    CSprite2d::SetAddressing(this->FrontEndSprites + 0x15,rwTEXTUREADDRESSCLAMP);
    this_00 = this->FrontEndSprites + 0x16;
    pFilename = FrontEndFilenames[0x16].pBitmapFileName;
    pMaskFilename = FrontEndFilenames[0x16].pMaskFileName;
  }
  CSprite2d::SetTexture(this_00,pFilename,pMaskFilename);
  CSprite2d::SetAddressing(this_00,rwTEXTUREADDRESSCLAMP);
  CTxdStore::PopCurrentTxd();
  CStreaming::IHaveUsedStreamingMemory();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x613cc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1f9a4, 1), (register, 0x4008, 1)` | Integer equality comparison (==) |
| 1 | `0x613ccc` | **CBRANCH** | `` | `(ram, 0x613ce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x613cdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x613cdc` | **COPY** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1)` | Direct copy/assignment of a value |
| 4 | `0x613cdc` | **COPY** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8)` | Direct copy/assignment of a value |
| 5 | `0x613cdc` | **COPY** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8)` | Direct copy/assignment of a value |
| 6 | `0x613cdc` | **COPY** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8)` | Direct copy/assignment of a value |
| 7 | `0x613cdc` | **COPY** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8)` | Direct copy/assignment of a value |
| 8 | `0x613cdc` | **COPY** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8)` | Direct copy/assignment of a value |
| 9 | `0x613cdc` | **COPY** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8)` | Direct copy/assignment of a value |
| 10 | `0x613cdc` | **COPY** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8)` | Direct copy/assignment of a value |
| 11 | `0x613cdc` | **COPY** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8)` | Direct copy/assignment of a value |
| 12 | `0x613cdc` | **COPY** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8)` | Direct copy/assignment of a value |
| 13 | `0x613cdc` | **COPY** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8)` | Direct copy/assignment of a value |
| 14 | `0x613cdc` | **COPY** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8)` | Direct copy/assignment of a value |
| 15 | `0x613cdc` | **COPY** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8)` | Direct copy/assignment of a value |
| 16 | `0x613cdc` | **COPY** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8)` | Direct copy/assignment of a value |
| 17 | `0x613cdc` | **COPY** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8)` | Direct copy/assignment of a value |
| 18 | `0x613cdc` | **COPY** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8)` | Direct copy/assignment of a value |
| 19 | `0x613cdc` | **COPY** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8)` | Direct copy/assignment of a value |
| 20 | `0x613cdc` | **COPY** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8)` | Direct copy/assignment of a value |
| 21 | `0x613cdc` | **COPY** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8)` | Direct copy/assignment of a value |
| 22 | `0x613cdc` | **COPY** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8)` | Direct copy/assignment of a value |
| 23 | `0x613cdc` | **COPY** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8)` | Direct copy/assignment of a value |
| 24 | `0x613ce8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x613ce8` | **CBRANCH** | `` | `(ram, 0x613ddc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x613ce8` | **COPY** | `(unique, 0x1000042c, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 27 | `0x613cec` | **MULTIEQUAL** | `(ram, 0xd1f9a4, 1)` | `(unique, 0x1000042c, 1), (ram, 0xd1f9a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (ram, 0x986a78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (ram, 0x986a80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (ram, 0x986a88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (ram, 0x986a90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (ram, 0x986a98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (ram, 0x986aa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (ram, 0x986aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (ram, 0x986ab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (ram, 0x986ab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (ram, 0x986ac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (ram, 0x986ac8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (ram, 0x986ad0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (ram, 0x986ad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (ram, 0x986ae0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (ram, 0x986ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (ram, 0x986af0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (ram, 0x986af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (ram, 0x986b00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (ram, 0x986b08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x613cec` | **MULTIEQUAL** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (ram, 0x986b10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x613cf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x100001d3, 8)` | Direct function call |
| 49 | `0x613cf4` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x613cf4` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x613cf4` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x613cf4` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x613cf4` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x613cf4` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x613cf4` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x613cf4` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x613cf4` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x613cf4` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x613cf4` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x613cf4` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x613cf4` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x613cf4` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x613cf4` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x613cf4` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x613cf4` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x613cf4` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x613cf4` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x613cf4` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x613cf4` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x613cf4` | **COPY** | `(unique, 0x100001d3, 8)` | `(const, 0x852fb2, 8)` | Direct copy/assignment of a value |
| 71 | `0x613cfc` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x613cfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000022b, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x613d00` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x613d00` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x613d00` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x613d00` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x613d00` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x613d00` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x613d00` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x613d00` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x613d00` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x613d00` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x613d00` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x613d00` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x613d00` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x613d00` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x613d00` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x613d00` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x613d00` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x613d00` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x613d00` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x613d00` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x613d00` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x613d00` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x613d04` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x613d04` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000023b, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x613d08` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 98 | `0x613d08` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x613d08` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x613d08` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x613d08` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x613d08` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x613d08` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x613d08` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x613d08` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x613d08` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x613d08` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x613d08` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x613d08` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x613d08` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x613d08` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x613d08` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x613d08` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x613d08` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x613d08` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x613d08` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x613d08` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x613d08` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x613d0c` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x613d0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000024b, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x613d10` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 122 | `0x613d10` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x613d10` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x613d10` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x613d10` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x613d10` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x613d10` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x613d10` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x613d10` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x613d10` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x613d10` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x613d10` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x613d10` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x613d10` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x613d10` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x613d10` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x613d10` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x613d10` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x613d10` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x613d10` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x613d10` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x613d10` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x613d14` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x613d14` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000025b, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x613d18` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 146 | `0x613d18` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x613d18` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x613d18` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x613d18` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x613d18` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x613d18` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x613d18` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x613d18` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x613d18` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x613d18` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x613d18` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x613d18` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x613d18` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x613d18` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x613d18` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x613d18` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x613d18` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x613d18` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x613d18` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x613d18` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x613d18` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x613d1c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x613d1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000026b, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x613d20` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 170 | `0x613d20` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x613d20` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x613d20` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x613d20` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x613d20` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x613d20` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x613d20` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x613d20` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x613d20` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x613d20` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x613d20` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x613d20` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x613d20` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x613d20` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x613d20` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x613d20` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x613d20` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x613d20` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x613d20` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x613d20` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x613d20` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x613d24` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x613d24` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000027b, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x613d28` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 194 | `0x613d28` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x613d28` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x613d28` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x613d28` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x613d28` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x613d28` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x613d28` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x613d28` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x613d28` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x613d28` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x613d28` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x613d28` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x613d28` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x613d28` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x613d28` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x613d28` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x613d28` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x613d28` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x613d28` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x613d28` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x613d28` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x613d2c` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x613d2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000028b, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x613d30` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 218 | `0x613d30` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x613d30` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x613d30` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x613d30` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x613d30` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x613d30` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x613d30` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x613d30` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x613d30` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x613d30` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x613d30` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x613d30` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x613d30` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x613d30` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x613d30` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x613d30` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x613d30` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x613d30` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x613d30` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x613d30` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x613d30` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x613d34` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x613d34` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000029b, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x613d38` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 242 | `0x613d38` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x613d38` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x613d38` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x613d38` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x613d38` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x613d38` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x613d38` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x613d38` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x613d38` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x613d38` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x613d38` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x613d38` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x613d38` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x613d38` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x613d38` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x613d38` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x613d38` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x613d38` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x613d38` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x613d38` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x613d38` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x613d40` | **CALL** | `` | `(ram, 0x330c10, 8), (register, 0x4000, 4)` | Direct function call |
| 264 | `0x613d40` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x613d40` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x613d40` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x613d40` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x613d40` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x613d40` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x613d40` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x613d40` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x613d40` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x613d40` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x613d40` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x613d40` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x613d40` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x613d40` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x613d40` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x613d40` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x613d40` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x613d40` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x613d40` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x613d40` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x613d40` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x613d48` | **CALL** | `` | `(ram, 0x3213e0, 8), (const, 0x6800, 4)` | Direct function call |
| 286 | `0x613d48` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x613d48` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x613d48` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x613d48` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x613d48` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x613d48` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x613d48` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x613d48` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x613d48` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x613d48` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x613d48` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x613d48` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x613d48` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x613d48` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x613d48` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x613d48` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x613d48` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x613d48` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x613d48` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x613d48` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x613d48` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x613d4c` | **CALL** | `` | `(ram, 0x320d50, 8)` | Direct function call |
| 308 | `0x613d4c` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x613d4c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x613d4c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x613d4c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x613d4c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x613d4c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x613d4c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x613d4c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x613d4c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x613d4c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x613d4c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x613d4c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x613d4c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x613d4c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x613d4c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x613d4c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x613d4c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x613d4c` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x613d4c` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x613d4c` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x613d4c` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x613d50` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 330 | `0x613d50` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x613d50` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x613d50` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x613d50` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x613d50` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x613d50` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x613d50` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x613d50` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x613d50` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x613d50` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x613d50` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x613d50` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x613d50` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x613d50` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x613d50` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x613d50` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x613d50` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x613d50` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x613d50` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x613d50` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x613d50` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x613d5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x100001eb, 8)` | Direct function call |
| 352 | `0x613d5c` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x613d5c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x613d5c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x613d5c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x613d5c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x613d5c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x613d5c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x613d5c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x613d5c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x613d5c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x613d5c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x613d5c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x613d5c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x613d5c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x613d5c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x613d5c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x613d5c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x613d5c` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x613d5c` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x613d5c` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x613d5c` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x613d5c` | **COPY** | `(unique, 0x100001eb, 8)` | `(const, 0x852fd0, 8)` | Direct copy/assignment of a value |
| 374 | `0x613d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 375 | `0x613d68` | **CBRANCH** | `` | `(ram, 0x613d88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x613d80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x100001f3, 8), (unique, 0x1000021b, 8),...` | Direct function call |
| 377 | `0x613d80` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x613d80` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x613d80` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x613d80` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x613d80` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x613d80` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x613d80` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x613d80` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x613d80` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x613d80` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x613d80` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x613d80` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x613d80` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x613d80` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x613d80` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x613d80` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x613d80` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x613d80` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x613d80` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x613d80` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x613d80` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x613d80` | **COPY** | `(unique, 0x100001f3, 8)` | `(const, 0x852fd0, 8)` | Direct copy/assignment of a value |
| 399 | `0x613d80` | **COPY** | `(unique, 0x1000021b, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 400 | `0x613d88` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x613d88` | **MULTIEQUAL** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (ram, 0xd1f9a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (ram, 0x986a78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (ram, 0x986a80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (ram, 0x986a88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (ram, 0x986a90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (ram, 0x986a98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (ram, 0x986aa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (ram, 0x986aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (ram, 0x986ab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (ram, 0x986ab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (ram, 0x986ac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (ram, 0x986ac8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (ram, 0x986ad0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (ram, 0x986ad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (ram, 0x986ae0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (ram, 0x986ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (ram, 0x986af0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (ram, 0x986af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (ram, 0x986b00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (ram, 0x986b08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x613d88` | **MULTIEQUAL** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (ram, 0x986b10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x613d94` | **CALL** | `` | `(ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x10000213, 8)` | Direct function call |
| 423 | `0x613d94` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x613d94` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x613d94` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x613d94` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x613d94` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x613d94` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x613d94` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x613d94` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x613d94` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x613d94` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x613d94` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x613d94` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x613d94` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x613d94` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x613d94` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x613d94` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x613d94` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x613d94` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x613d94` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x613d94` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x613d94` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x613d94` | **COPY** | `(unique, 0x10000213, 8)` | `(const, 0x852fee, 8)` | Direct copy/assignment of a value |
| 445 | `0x613d9c` | **CALL** | `` | `(ram, 0x325fe0, 8), (register, 0x4000, 4)` | Direct function call |
| 446 | `0x613d9c` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x613d9c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x613d9c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x613d9c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x613d9c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x613d9c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x613d9c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x613d9c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x613d9c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x613d9c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x613d9c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x613d9c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x613d9c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x613d9c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x613d9c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x613d9c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x613d9c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x613d9c` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x613d9c` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x613d9c` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x613d9c` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x613da8` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 468 | `0x613da8` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x613da8` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x613da8` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x613da8` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x613da8` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x613da8` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x613da8` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x613da8` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x613da8` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x613da8` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x613da8` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x613da8` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x613da8` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x613da8` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x613da8` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x613da8` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x613da8` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x613da8` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x613da8` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x613da8` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x613da8` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x613db4` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x613db4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002ab, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x613dc0` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986af8, 8), (ram, 0...` | Direct function call |
| 492 | `0x613dc0` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x613dc0` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x613dc0` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x613dc0` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x613dc0` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x613dc0` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x613dc0` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x613dc0` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x613dc0` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x613dc0` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x613dc0` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x613dc0` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x613dc0` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x613dc0` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x613dc0` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x613dc0` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x613dc0` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x613dc0` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x613dc0` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x613dc0` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x613dc0` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x613dcc` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 514 | `0x613dcc` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x613dcc` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x613dcc` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x613dcc` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x613dcc` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x613dcc` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x613dcc` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x613dcc` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x613dcc` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x613dcc` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x613dcc` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x613dcc` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x613dcc` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x613dcc` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x613dcc` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x613dcc` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x613dcc` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x613dcc` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x613dcc` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x613dcc` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x613dcc` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x613dd4` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x613dd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002bb, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x613dd8` | **BRANCH** | `` | `(ram, 0x613f54, 1)` | Unconditional jump to target address |
| 538 | `0x613dd8` | **COPY** | `(unique, 0x10000413, 8)` | `(ram, 0x986b08, 8)` | Direct copy/assignment of a value |
| 539 | `0x613dd8` | **COPY** | `(unique, 0x10000423, 8)` | `(ram, 0x986b10, 8)` | Direct copy/assignment of a value |
| 540 | `0x613de4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x100001fb, 8)` | Direct function call |
| 541 | `0x613de4` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(unique, 0x1000042c, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x613de4` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x613de4` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x613de4` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x613de4` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x613de4` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x613de4` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x613de4` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x613de4` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x613de4` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x613de4` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x613de4` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x613de4` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x613de4` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x613de4` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x613de4` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x613de4` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x613de4` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x613de4` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x613de4` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x613de4` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x613de4` | **COPY** | `(unique, 0x100001fb, 8)` | `(const, 0x852fd0, 8)` | Direct copy/assignment of a value |
| 563 | `0x613de8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 564 | `0x613de8` | **CBRANCH** | `` | `(ram, 0x613cec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 565 | `0x613df4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000203, 8)` | Direct function call |
| 566 | `0x613df4` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x613df4` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x613df4` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x613df4` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x613df4` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x613df4` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x613df4` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x613df4` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x613df4` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x613df4` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x613df4` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x613df4` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x613df4` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x613df4` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x613df4` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x613df4` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x613df4` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x613df4` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x613df4` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x613df4` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x613df4` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x613df4` | **COPY** | `(unique, 0x10000203, 8)` | `(const, 0x852fd0, 8)` | Direct copy/assignment of a value |
| 588 | `0x613dfc` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x613dfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002cb, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x613e00` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 591 | `0x613e00` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x613e00` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x613e00` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x613e00` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x613e00` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x613e00` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x613e00` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x613e00` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x613e00` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x613e00` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x613e00` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x613e00` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x613e00` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x613e00` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x613e00` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x613e00` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x613e00` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x613e00` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x613e00` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x613e00` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x613e00` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x613e04` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x613e04` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002db, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x613e08` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 615 | `0x613e08` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x613e08` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x613e08` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x613e08` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x613e08` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x613e08` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x613e08` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x613e08` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x613e08` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x613e08` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x613e08` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x613e08` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x613e08` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x613e08` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x613e08` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x613e08` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x613e08` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x613e08` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x613e08` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x613e08` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x613e08` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x613e10` | **CALL** | `` | `(ram, 0x330c10, 8), (register, 0x4000, 4)` | Direct function call |
| 637 | `0x613e10` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x613e10` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x613e10` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x613e10` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x613e10` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x613e10` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x613e10` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x613e10` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x613e10` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x613e10` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x613e10` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x613e10` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x613e10` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x613e10` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x613e10` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x613e10` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x613e10` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x613e10` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x613e10` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x613e10` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x613e10` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x613e1c` | **CALL** | `` | `(ram, 0x3213e0, 8), (const, 0x4c000, 4)` | Direct function call |
| 659 | `0x613e1c` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x613e1c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x613e1c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x613e1c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x613e1c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x613e1c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x613e1c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x613e1c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x613e1c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x613e1c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x613e1c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x613e1c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x613e1c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x613e1c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x613e1c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x613e1c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x613e1c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x613e1c` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x613e1c` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x613e1c` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x613e1c` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x613e20` | **CALL** | `` | `(ram, 0x320d50, 8)` | Direct function call |
| 681 | `0x613e20` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x613e20` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x613e20` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x613e20` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x613e20` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x613e20` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x613e20` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x613e20` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x613e20` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x613e20` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x613e20` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x613e20` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x613e20` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x613e20` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x613e20` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x613e20` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x613e20` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x613e20` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x613e20` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x613e20` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x613e20` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x613e24` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 703 | `0x613e24` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x613e24` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x613e24` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x613e24` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x613e24` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x613e24` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x613e24` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x613e24` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x613e24` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x613e24` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x613e24` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x613e24` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x613e24` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x613e24` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x613e24` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x613e24` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x613e24` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x613e24` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x613e24` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x613e24` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x613e24` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x613e30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x100001db, 8)` | Direct function call |
| 725 | `0x613e30` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x613e30` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x613e30` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x613e30` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x613e30` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x613e30` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x613e30` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x613e30` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x613e30` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x613e30` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x613e30` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x613e30` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x613e30` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x613e30` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x613e30` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x613e30` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x613e30` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x613e30` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x613e30` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x613e30` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x613e30` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x613e30` | **COPY** | `(unique, 0x100001db, 8)` | `(const, 0x852fb2, 8)` | Direct copy/assignment of a value |
| 747 | `0x613e38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 748 | `0x613e3c` | **CBRANCH** | `` | `(ram, 0x613e5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 749 | `0x613e54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x100001e3, 8), (unique, 0x10000223, 8),...` | Direct function call |
| 750 | `0x613e54` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x613e54` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x613e54` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x613e54` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x613e54` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x613e54` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x613e54` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x613e54` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x613e54` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x613e54` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x613e54` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x613e54` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x613e54` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x613e54` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x613e54` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x613e54` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x613e54` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x613e54` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x613e54` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x613e54` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x613e54` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x613e54` | **COPY** | `(unique, 0x100001e3, 8)` | `(const, 0x852fb2, 8)` | Direct copy/assignment of a value |
| 772 | `0x613e54` | **COPY** | `(unique, 0x10000223, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 773 | `0x613e5c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (ram, 0xd1f9a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (ram, 0x986a78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (ram, 0x986a80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (ram, 0x986a88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (ram, 0x986a90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (ram, 0x986a98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (ram, 0x986aa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (ram, 0x986aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (ram, 0x986ab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (ram, 0x986ab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (ram, 0x986ac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (ram, 0x986ac8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (ram, 0x986ad0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (ram, 0x986ad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (ram, 0x986ae0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (ram, 0x986ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (ram, 0x986af0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (ram, 0x986af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (ram, 0x986b00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (ram, 0x986b08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x613e5c` | **MULTIEQUAL** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (ram, 0x986b10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x613e68` | **CALL** | `` | `(ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x1000020b, 8)` | Direct function call |
| 796 | `0x613e68` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x613e68` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x613e68` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x613e68` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x613e68` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x613e68` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x613e68` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x613e68` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x613e68` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x613e68` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x613e68` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x613e68` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x613e68` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x613e68` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x613e68` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x613e68` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x613e68` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x613e68` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x613e68` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x613e68` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x613e68` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x613e68` | **COPY** | `(unique, 0x1000020b, 8)` | `(const, 0x852fda, 8)` | Direct copy/assignment of a value |
| 818 | `0x613e70` | **CALL** | `` | `(ram, 0x325fe0, 8), (register, 0x4000, 4)` | Direct function call |
| 819 | `0x613e70` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x613e70` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x613e70` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x613e70` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x613e70` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x613e70` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x613e70` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x613e70` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x613e70` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x613e70` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x613e70` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x613e70` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x613e70` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x613e70` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x613e70` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x613e70` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x613e70` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x613e70` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x613e70` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x613e70` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x613e70` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x613e7c` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 841 | `0x613e7c` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x613e7c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x613e7c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x613e7c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x613e7c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x613e7c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x613e7c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x613e7c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x613e7c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x613e7c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x613e7c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x613e7c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x613e7c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x613e7c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x613e7c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x613e7c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x613e7c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x613e7c` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x613e7c` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x613e7c` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x613e7c` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x613e88` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x613e88` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002eb, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x613e94` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986a78, 8), (ram, 0...` | Direct function call |
| 865 | `0x613e94` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x613e94` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x613e94` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x613e94` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x613e94` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x613e94` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x613e94` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x613e94` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x613e94` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x613e94` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x613e94` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x613e94` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x613e94` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x613e94` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x613e94` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x613e94` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x613e94` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x613e94` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x613e94` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x613e94` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x613e94` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x613ea0` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 887 | `0x613ea0` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x613ea0` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x613ea0` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x613ea0` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x613ea0` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x613ea0` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x613ea0` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x613ea0` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x613ea0` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x613ea0` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x613ea0` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x613ea0` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x613ea0` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x613ea0` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x613ea0` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x613ea0` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x613ea0` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x613ea0` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x613ea0` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x613ea0` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x613ea0` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x613ea8` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x613ea8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002fb, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x613eb0` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986a88, 8), (ram, 0...` | Direct function call |
| 911 | `0x613eb0` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x613eb0` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x613eb0` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x613eb0` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x613eb0` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x613eb0` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x613eb0` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x613eb0` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x613eb0` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x613eb0` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x613eb0` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x613eb0` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x613eb0` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x613eb0` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x613eb0` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x613eb0` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x613eb0` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x613eb0` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x613eb0` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x613eb0` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x613eb0` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x613ebc` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 933 | `0x613ebc` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x613ebc` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x613ebc` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x613ebc` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x613ebc` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x613ebc` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x613ebc` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x613ebc` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x613ebc` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x613ebc` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x613ebc` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x613ebc` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x613ebc` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x613ebc` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x613ebc` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x613ebc` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x613ebc` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x613ebc` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x613ebc` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x613ebc` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x613ebc` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x613ec4` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x613ec4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000030b, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 956 | `0x613ecc` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986a98, 8), (ram, 0...` | Direct function call |
| 957 | `0x613ecc` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x613ecc` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x613ecc` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x613ecc` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x613ecc` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x613ecc` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x613ecc` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x613ecc` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x613ecc` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x613ecc` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x613ecc` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x613ecc` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x613ecc` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x613ecc` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x613ecc` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x613ecc` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x613ecc` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x613ecc` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x613ecc` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x613ecc` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x613ecc` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x613ed8` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 979 | `0x613ed8` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x613ed8` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x613ed8` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x613ed8` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x613ed8` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x613ed8` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x613ed8` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x613ed8` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x613ed8` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x613ed8` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x613ed8` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x613ed8` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x613ed8` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x613ed8` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x613ed8` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x613ed8` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x613ed8` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x613ed8` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x613ed8` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x613ed8` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x613ed8` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x613ee0` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x613ee0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000031b, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1002 | `0x613ee8` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986aa8, 8), (ram, 0...` | Direct function call |
| 1003 | `0x613ee8` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x613ee8` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x613ee8` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x613ee8` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x613ee8` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x613ee8` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x613ee8` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x613ee8` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x613ee8` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x613ee8` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x613ee8` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x613ee8` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x613ee8` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x613ee8` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x613ee8` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x613ee8` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x613ee8` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x613ee8` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x613ee8` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x613ee8` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x613ee8` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x613ef4` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 1025 | `0x613ef4` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x613ef4` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x613ef4` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x613ef4` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x613ef4` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x613ef4` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x613ef4` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x613ef4` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x613ef4` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x613ef4` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x613ef4` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x613ef4` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x613ef4` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x613ef4` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x613ef4` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x613ef4` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x613ef4` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x613ef4` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x613ef4` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x613ef4` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x613ef4` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x613efc` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x613efc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000032b, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1048 | `0x613f04` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986ab8, 8), (ram, 0...` | Direct function call |
| 1049 | `0x613f04` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x613f04` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x613f04` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x613f04` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x613f04` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x613f04` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x613f04` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x613f04` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x613f04` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x613f04` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x613f04` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x613f04` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x613f04` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x613f04` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x613f04` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x613f04` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x613f04` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x613f04` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x613f04` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x613f04` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x613f04` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x613f10` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 1071 | `0x613f10` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x613f10` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x613f10` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x613f10` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x613f10` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x613f10` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x613f10` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x613f10` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x613f10` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x613f10` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x613f10` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x613f10` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x613f10` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x613f10` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x613f10` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x613f10` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x613f10` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x613f10` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x613f10` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x613f10` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x613f10` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x613f18` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x613f18` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000033b, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x613f20` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986ac8, 8), (ram, 0...` | Direct function call |
| 1095 | `0x613f20` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x613f20` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x613f20` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x613f20` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x613f20` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x613f20` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x613f20` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x613f20` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x613f20` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x613f20` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x613f20` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x613f20` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x613f20` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x613f20` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x613f20` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x613f20` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x613f20` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x613f20` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x613f20` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x613f20` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x613f20` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x613f2c` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 1117 | `0x613f2c` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x613f2c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x613f2c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x613f2c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x613f2c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x613f2c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x613f2c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x613f2c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x613f2c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x613f2c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x613f2c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x613f2c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x613f2c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x613f2c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x613f2c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x613f2c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x613f2c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x613f2c` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x613f2c` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x613f2c` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x613f2c` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x613f34` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x613f34` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000034b, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1140 | `0x613f3c` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986ad8, 8), (ram, 0...` | Direct function call |
| 1141 | `0x613f3c` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x613f3c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x613f3c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x613f3c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x613f3c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x613f3c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x613f3c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x613f3c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x613f3c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x613f3c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x613f3c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x613f3c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x613f3c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x613f3c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x613f3c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x613f3c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x613f3c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x613f3c` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x613f3c` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x613f3c` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x613f3c` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x613f48` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 1163 | `0x613f48` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x613f48` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x613f48` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x613f48` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x613f48` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x613f48` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x613f48` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x613f48` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x613f48` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x613f48` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x613f48` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x613f48` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x613f48` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x613f48` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x613f48` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x613f48` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x613f48` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x613f48` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x613f48` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x613f48` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x613f48` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x613f50` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x613f50` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000035b, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1186 | `0x613f50` | **COPY** | `(unique, 0x1000040b, 8)` | `(ram, 0x986ae8, 8)` | Direct copy/assignment of a value |
| 1187 | `0x613f50` | **COPY** | `(unique, 0x1000041b, 8)` | `(ram, 0x986af0, 8)` | Direct copy/assignment of a value |
| 1188 | `0x613f54` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000413, 8), (unique, 0x1000040b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x613f54` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000423, 8), (unique, 0x1000041b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x613f54` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x613f54` | **MULTIEQUAL** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (ram, 0xd1f9a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (ram, 0x986a78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (ram, 0x986a80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (ram, 0x986a88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (ram, 0x986a90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (ram, 0x986a98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (ram, 0x986aa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (ram, 0x986aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (ram, 0x986ab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (ram, 0x986ab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (ram, 0x986ac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (ram, 0x986ac8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (ram, 0x986ad0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (ram, 0x986ad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (ram, 0x986ae0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (ram, 0x986ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (ram, 0x986af0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (ram, 0x986af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (ram, 0x986b00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (ram, 0x986b08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x613f54` | **MULTIEQUAL** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (ram, 0x986b10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x613f58` | **CALL** | `` | `(ram, 0x32e370, 8), (register, 0x4098, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1213 | `0x613f58` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x613f58` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x613f58` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x613f58` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x613f58` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x613f58` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x613f58` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x613f58` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x613f58` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x613f58` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x613f58` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x613f58` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x613f58` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x613f58` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x613f58` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x613f58` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x613f58` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x613f58` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x613f58` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x613f58` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x613f58` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x613f64` | **CALL** | `` | `(ram, 0x31f4d0, 8), (register, 0x4098, 8), (const, 0x3, 4)` | Direct function call |
| 1235 | `0x613f64` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x613f64` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x613f64` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x613f64` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x613f64` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x613f64` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x613f64` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x613f64` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x613f64` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x613f64` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x613f64` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x613f64` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x613f64` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x613f64` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x613f64` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x613f64` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x613f64` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x613f64` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x613f64` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x613f64` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x613f64` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x613f68` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 1257 | `0x613f68` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x613f68` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x613f68` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x613f68` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x613f68` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x613f68` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x613f68` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x613f68` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x613f68` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x613f68` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x613f68` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x613f68` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x613f68` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x613f68` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x613f68` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x613f68` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x613f68` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x613f68` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x613f68` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x613f68` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x613f68` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x613f78` | **CALL** | `` | `(ram, 0x32ad90, 8)` | Direct function call |
| 1279 | `0x613f78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1280 | `0x613f78` | **INDIRECT** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x613f78` | **COPY** | `(ram, 0xd1f9a4, 1)` | `(ram, 0xd1f9a4, 1)` | Direct copy/assignment of a value |
| 1282 | `0x613f78` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x613f78` | **COPY** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8)` | Direct copy/assignment of a value |
| 1284 | `0x613f78` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x613f78` | **COPY** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8)` | Direct copy/assignment of a value |
| 1286 | `0x613f78` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x613f78` | **COPY** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8)` | Direct copy/assignment of a value |
| 1288 | `0x613f78` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x613f78` | **COPY** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8)` | Direct copy/assignment of a value |
| 1290 | `0x613f78` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x613f78` | **COPY** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8)` | Direct copy/assignment of a value |
| 1292 | `0x613f78` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x613f78` | **COPY** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8)` | Direct copy/assignment of a value |
| 1294 | `0x613f78` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x613f78` | **COPY** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8)` | Direct copy/assignment of a value |
| 1296 | `0x613f78` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x613f78` | **COPY** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8)` | Direct copy/assignment of a value |
| 1298 | `0x613f78` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x613f78` | **COPY** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8)` | Direct copy/assignment of a value |
| 1300 | `0x613f78` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x613f78` | **COPY** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8)` | Direct copy/assignment of a value |
| 1302 | `0x613f78` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x613f78` | **COPY** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8)` | Direct copy/assignment of a value |
| 1304 | `0x613f78` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x613f78` | **COPY** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8)` | Direct copy/assignment of a value |
| 1306 | `0x613f78` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x613f78` | **COPY** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8)` | Direct copy/assignment of a value |
| 1308 | `0x613f78` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x613f78` | **COPY** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8)` | Direct copy/assignment of a value |
| 1310 | `0x613f78` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x613f78` | **COPY** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8)` | Direct copy/assignment of a value |
| 1312 | `0x613f78` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x613f78` | **COPY** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8)` | Direct copy/assignment of a value |
| 1314 | `0x613f78` | **INDIRECT** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x613f78` | **COPY** | `(ram, 0x986af8, 8)` | `(ram, 0x986af8, 8)` | Direct copy/assignment of a value |
| 1316 | `0x613f78` | **INDIRECT** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x613f78` | **COPY** | `(ram, 0x986b00, 8)` | `(ram, 0x986b00, 8)` | Direct copy/assignment of a value |
| 1318 | `0x613f78` | **INDIRECT** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x613f78` | **COPY** | `(ram, 0x986b08, 8)` | `(ram, 0x986b08, 8)` | Direct copy/assignment of a value |
| 1320 | `0x613f78` | **INDIRECT** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x613f78` | **COPY** | `(ram, 0x986b10, 8)` | `(ram, 0x986b10, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFilename | (unique, 0x1000040b, 8) | ? | — | 1362 | 3144 | 1782 |
| pFilename | (unique, 0x10000413, 8) | ? | — | 1362 | 3145 | 1783 |
| pFilename | (register, 0x4008, 8) | ? | — | 262 | 1362 | 1100 |
| iVar1 | (register, 0x4000, 4) | ? | — | 297 | 298 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 309 | 331 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 396 | 1586 | 1190 |
| iVar1 | (register, 0x4000, 4) | ? | — | 351 | 1586 | 1235 |
| iVar1 | (register, 0x4000, 4) | ? | — | 384 | 1586 | 1202 |
| iVar1 | (register, 0x4000, 4) | ? | — | 75 | 151 | 76 |
| iVar1 | (register, 0x4000, 4) | ? | — | 213 | 1574 | 1361 |
| iVar1 | (register, 0x4000, 4) | ? | — | 168 | 1574 | 1406 |
| iVar1 | (register, 0x4000, 4) | ? | — | 201 | 1574 | 1373 |
| this | (register, 0x4000, 8) | ? | — | 3084 | 3122 | 38 |
| loadMap | (register, 0x4008, 1) | ? | — | 35 | 3149 | 3114 |
| this_00 | (unique, 0x23700, 8) | ? | — | 1537 | 3133 | 1596 |
| this_00 | (unique, 0x23700, 8) | ? | — | 1537 | 3143 | 1606 |
| this_00 | (register, 0x4098, 8) | ? | — | 262 | 1537 | 1275 |
| pMaskFilename | (unique, 0x1000041b, 8) | ? | — | 1419 | 3146 | 1727 |
| pMaskFilename | (unique, 0x10000423, 8) | ? | — | 1419 | 3147 | 1728 |
| pMaskFilename | (register, 0x4010, 8) | ? | — | 262 | 1419 | 1157 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| loadMap | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFilename | (register, 0x4008, 8) | 0x613f54 | CALL@0x613f58 |
| iVar1 | (register, 0x4000, 4) | 0x613e5c | CALL@0x613e68, CALL@0x613e70, CALL@0x613e7c |
| iVar1 | (register, 0x4000, 4) | 0x613d88 | CALL@0x613d94, CALL@0x613d9c, CALL@0x613da8 |
| this_00 | (register, 0x4098, 8) | 0x613f54 | CALL@0x613f58, CALL@0x613f64 |
| pMaskFilename | (register, 0x4010, 8) | 0x613f54 | CALL@0x613f58 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 66

## Decompiler AST

Nodes: 2656 | Edges: 2655

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x613cac | — |
| block_1 | BlockNode | B1 | 0x613ce0 | — |
| block_2 | BlockNode | B2 | 0x613ddc | — |
| block_3 | BlockNode | B3 | 0x613dec | — |
| block_4 | BlockNode | B4 | 0x613e40 | — |
| block_5 | BlockNode | B5 | 0x613e5c | — |
| block_6 | BlockNode | B6 | 0x613cec | — |
| block_7 | BlockNode | B7 | 0x613d6c | — |
| block_8 | BlockNode | B8 | 0x613d88 | — |
| block_9 | BlockNode | B9 | 0x613f54 | — |
| block_10 | BlockNode | B10 | 0x613cd0 | — |
| stmt_0 | StmtNode | assignment | 0x613cc8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd1f9a4, 1), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x613ccc | 1 |
| expr_3 | ExprNode | None (ram, 0x613ce0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | return | 0x613cdc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x613cdc | 3 |
| expr_7 | ExprNode | (ram, 0xd1f9a4, 1) (ram, 0xd1f9a4, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x613cdc | 4 |
| expr_9 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x613cdc | 5 |
| expr_11 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x613cdc | 6 |
| expr_13 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x613cdc | 7 |
| expr_15 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x613cdc | 8 |
| expr_17 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x613cdc | 9 |
| expr_19 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x613cdc | 10 |
| expr_21 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x613cdc | 11 |
| expr_23 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x613cdc | 12 |
| expr_25 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x613cdc | 13 |
| expr_27 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x613cdc | 14 |
| expr_29 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x613cdc | 15 |
| expr_31 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x613cdc | 16 |
| expr_33 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x613cdc | 17 |
| expr_35 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x613cdc | 18 |
| expr_37 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x613cdc | 19 |
| expr_39 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x613cdc | 20 |
| expr_41 | ExprNode | (ram, 0x986af8, 8) (ram, 0x986af8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x613cdc | 21 |
| expr_43 | ExprNode | (ram, 0x986b00, 8) (ram, 0x986b00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x613cdc | 22 |
| expr_45 | ExprNode | (ram, 0x986b08, 8) (ram, 0x986b08, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x613cdc | 23 |
| expr_47 | ExprNode | (ram, 0x986b10, 8) (ram, 0x986b10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x613ce8 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x613ce8 | 25 |
| expr_51 | ExprNode | None (ram, 0x613ddc, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x613ce8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000042c, 1) (register, 0x4008, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x613cec | 27 |
| expr_55 | ExprNode | (ram, 0xd1f9a4, 1) (unique, 0x1000042c, 1), (ram, 0xd1f9a4, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x613cec | 28 |
| expr_57 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (ram, 0x986a78, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x613cec | 29 |
| expr_59 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (ram, 0x986a80, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x613cec | 30 |
| expr_61 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (ram, 0x986a88, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x613cec | 31 |
| expr_63 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (ram, 0x986a90, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x613cec | 32 |
| expr_65 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (ram, 0x986a98, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x613cec | 33 |
| expr_67 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (ram, 0x986aa0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x613cec | 34 |
| expr_69 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (ram, 0x986aa8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x613cec | 35 |
| expr_71 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (ram, 0x986ab0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x613cec | 36 |
| expr_73 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (ram, 0x986ab8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x613cec | 37 |
| expr_75 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (ram, 0x986ac0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x613cec | 38 |
| expr_77 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (ram, 0x986ac8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x613cec | 39 |
| expr_79 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (ram, 0x986ad0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x613cec | 40 |
| expr_81 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (ram, 0x986ad8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x613cec | 41 |
| expr_83 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (ram, 0x986ae0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x613cec | 42 |
| expr_85 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (ram, 0x986ae8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x613cec | 43 |
| expr_87 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (ram, 0x986af0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x613cec | 44 |
| expr_89 | ExprNode | (ram, 0x986af8, 8) (ram, 0x986af8, 8), (ram, 0x986af8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x613cec | 45 |
| expr_91 | ExprNode | (ram, 0x986b00, 8) (ram, 0x986b00, 8), (ram, 0x986b00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x613cec | 46 |
| expr_93 | ExprNode | (ram, 0x986b08, 8) (ram, 0x986b08, 8), (ram, 0x986b08, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x613cec | 47 |
| expr_95 | ExprNode | (ram, 0x986b10, 8) (ram, 0x986b10, 8), (ram, 0x986b10, 8) | — | — |
| stmt_96 | StmtNode | call | 0x613cf4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x100001d3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x613cf4 | 49 |
| expr_99 | ExprNode | (ram, 0xd1f9a4, 1) (ram, 0xd1f9a4, 1), (const, 0x4b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x613cf4 | 50 |
| expr_101 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x4b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x613cf4 | 51 |
| expr_103 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x4b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x613cf4 | 52 |
| expr_105 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x4b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x613cf4 | 53 |
| expr_107 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x4b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x613cf4 | 54 |
| expr_109 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x4b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x613cf4 | 55 |
| expr_111 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x4b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x613cf4 | 56 |
| expr_113 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x4b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x613cf4 | 57 |
| expr_115 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x4b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x613cf4 | 58 |
| expr_117 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x4b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x613cf4 | 59 |
| expr_119 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x4b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x613cf4 | 60 |
| expr_121 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x4b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x613cf4 | 61 |
| expr_123 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x4b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x613cf4 | 62 |
| expr_125 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x4b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x613cf4 | 63 |
| expr_127 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x4b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x613cf4 | 64 |
| expr_129 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x4b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x613cf4 | 65 |
| expr_131 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x4b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x613cf4 | 66 |
| expr_133 | ExprNode | (ram, 0x986af8, 8) (ram, 0x986af8, 8), (const, 0x4b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x613cf4 | 67 |
| expr_135 | ExprNode | (ram, 0x986b00, 8) (ram, 0x986b00, 8), (const, 0x4b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x613cf4 | 68 |
| expr_137 | ExprNode | (ram, 0x986b08, 8) (ram, 0x986b08, 8), (const, 0x4b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x613cf4 | 69 |
| expr_139 | ExprNode | (ram, 0x986b10, 8) (ram, 0x986b10, 8), (const, 0x4b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x613cf4 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d3, 8) (const, 0x852fb2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x613cfc | 71 |
| expr_143 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x613cfc | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022b, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x613d00 | 73 |
| expr_147 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x613d00 | 74 |
| expr_149 | ExprNode | (ram, 0xd1f9a4, 1) (ram, 0xd1f9a4, 1), (const, 0x55, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x613d00 | 75 |
| expr_151 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x55, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x613d00 | 76 |
| expr_153 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x55, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x613d00 | 77 |
| expr_155 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x55, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x613d00 | 78 |
| expr_157 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x55, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x613d00 | 79 |
| expr_159 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x55, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x613d00 | 80 |
| expr_161 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x55, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x613d00 | 81 |
| expr_163 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x55, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x613d00 | 82 |
| expr_165 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x55, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x613d00 | 83 |
| expr_167 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x55, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x613d00 | 84 |
| expr_169 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x55, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x613d00 | 85 |
| expr_171 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x55, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x613d00 | 86 |
| expr_173 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x55, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x613d00 | 87 |
| expr_175 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x55, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x613d00 | 88 |
| expr_177 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x55, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x613d00 | 89 |
| expr_179 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x55, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x613d00 | 90 |
| expr_181 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x55, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x613d00 | 91 |
| expr_183 | ExprNode | (ram, 0x986af8, 8) (ram, 0x986af8, 8), (const, 0x55, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x613d00 | 92 |
| expr_185 | ExprNode | (ram, 0x986b00, 8) (ram, 0x986b00, 8), (const, 0x55, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x613d00 | 93 |
| expr_187 | ExprNode | (ram, 0x986b08, 8) (ram, 0x986b08, 8), (const, 0x55, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x613d00 | 94 |
| expr_189 | ExprNode | (ram, 0x986b10, 8) (ram, 0x986b10, 8), (const, 0x55, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x613d04 | 95 |
| expr_191 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x613d04 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023b, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x613d08 | 97 |
| expr_195 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x613d08 | 98 |
| expr_197 | ExprNode | (ram, 0xd1f9a4, 1) (ram, 0xd1f9a4, 1), (const, 0x5e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x613d08 | 99 |
| expr_199 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x5e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x613d08 | 100 |
| expr_201 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x5e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x613d08 | 101 |
| expr_203 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x5e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x613d08 | 102 |
| expr_205 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x5e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x613d08 | 103 |
| expr_207 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x5e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x613d08 | 104 |
| expr_209 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x5e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x613d08 | 105 |
| expr_211 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x5e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x613d08 | 106 |
| expr_213 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x5e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x613d08 | 107 |
| expr_215 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x5e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x613d08 | 108 |
| expr_217 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x5e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x613d08 | 109 |
| expr_219 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x5e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x613d08 | 110 |
| expr_221 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x5e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x613d08 | 111 |
| expr_223 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x5e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x613d08 | 112 |
| expr_225 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x5e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x613d08 | 113 |
| expr_227 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x5e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x613d08 | 114 |
| expr_229 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x5e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x613d08 | 115 |
| expr_231 | ExprNode | (ram, 0x986af8, 8) (ram, 0x986af8, 8), (const, 0x5e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x613d08 | 116 |
| expr_233 | ExprNode | (ram, 0x986b00, 8) (ram, 0x986b00, 8), (const, 0x5e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x613d08 | 117 |
| expr_235 | ExprNode | (ram, 0x986b08, 8) (ram, 0x986b08, 8), (const, 0x5e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x613d08 | 118 |
| expr_237 | ExprNode | (ram, 0x986b10, 8) (ram, 0x986b10, 8), (const, 0x5e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x613d0c | 119 |
| expr_239 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x613d0c | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024b, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x613d10 | 121 |
| expr_243 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x613d10 | 122 |
| expr_245 | ExprNode | (ram, 0xd1f9a4, 1) (ram, 0xd1f9a4, 1), (const, 0x67, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x613d10 | 123 |
| expr_247 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x67, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x613d10 | 124 |
| expr_249 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x67, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x613d10 | 125 |
| expr_251 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x67, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x613d10 | 126 |
| expr_253 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x67, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x613d10 | 127 |
| expr_255 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x67, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x613d10 | 128 |
| expr_257 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x67, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x613d10 | 129 |
| expr_259 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x67, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x613d10 | 130 |
| expr_261 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x67, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x613d10 | 131 |
| expr_263 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x67, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x613d10 | 132 |
| expr_265 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x67, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x613d10 | 133 |
| expr_267 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x67, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x613d10 | 134 |
| expr_269 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x67, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x613d10 | 135 |
| expr_271 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x67, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x613d10 | 136 |
| expr_273 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x67, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x613d10 | 137 |
| expr_275 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x67, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x613d10 | 138 |
| expr_277 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x67, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x613d10 | 139 |
| expr_279 | ExprNode | (ram, 0x986af8, 8) (ram, 0x986af8, 8), (const, 0x67, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x613d10 | 140 |
| expr_281 | ExprNode | (ram, 0x986b00, 8) (ram, 0x986b00, 8), (const, 0x67, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x613d10 | 141 |
| expr_283 | ExprNode | (ram, 0x986b08, 8) (ram, 0x986b08, 8), (const, 0x67, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x613d10 | 142 |
| expr_285 | ExprNode | (ram, 0x986b10, 8) (ram, 0x986b10, 8), (const, 0x67, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x613d14 | 143 |
| expr_287 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x613d14 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025b, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | call | 0x613d18 | 145 |
| expr_291 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x613d18 | 146 |
| expr_293 | ExprNode | (ram, 0xd1f9a4, 1) (ram, 0xd1f9a4, 1), (const, 0x70, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x613d18 | 147 |
| expr_295 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x70, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x613d18 | 148 |
| expr_297 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x70, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x613d18 | 149 |
| expr_299 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x70, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x613d18 | 150 |
| expr_301 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x70, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x613d18 | 151 |
| expr_303 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x70, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x613d18 | 152 |
| expr_305 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x70, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x613d18 | 153 |
| expr_307 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x70, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x613d18 | 154 |
| expr_309 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x70, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x613d18 | 155 |
| expr_311 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x70, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x613d18 | 156 |
| expr_313 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x70, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x613d18 | 157 |
| expr_315 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x70, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x613d18 | 158 |
| expr_317 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x70, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x613d18 | 159 |
| expr_319 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x70, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x613d18 | 160 |
| expr_321 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x70, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x613d18 | 161 |
| expr_323 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x70, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x613d18 | 162 |
| expr_325 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x70, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x613d18 | 163 |
| expr_327 | ExprNode | (ram, 0x986af8, 8) (ram, 0x986af8, 8), (const, 0x70, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x613d18 | 164 |
| expr_329 | ExprNode | (ram, 0x986b00, 8) (ram, 0x986b00, 8), (const, 0x70, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x613d18 | 165 |
| expr_331 | ExprNode | (ram, 0x986b08, 8) (ram, 0x986b08, 8), (const, 0x70, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x613d18 | 166 |
| expr_333 | ExprNode | (ram, 0x986b10, 8) (ram, 0x986b10, 8), (const, 0x70, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x613d1c | 167 |
| expr_335 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x613d1c | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026b, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | call | 0x613d20 | 169 |
| expr_339 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x613d20 | 170 |
| expr_341 | ExprNode | (ram, 0xd1f9a4, 1) (ram, 0xd1f9a4, 1), (const, 0x79, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x613d20 | 171 |
| expr_343 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x79, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x613d20 | 172 |
| expr_345 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x79, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x613d20 | 173 |
| expr_347 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x79, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x613d20 | 174 |
| expr_349 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x79, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x613d20 | 175 |
| expr_351 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x79, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x613d20 | 176 |
| expr_353 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x79, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x613d20 | 177 |
| expr_355 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x79, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x613d20 | 178 |
| expr_357 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x79, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x613d20 | 179 |
| expr_359 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x79, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x613d20 | 180 |
| expr_361 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x79, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x613d20 | 181 |
| expr_363 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x79, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x613d20 | 182 |
| expr_365 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x79, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x613d20 | 183 |
| expr_367 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x79, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x613d20 | 184 |
| expr_369 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x79, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x613d20 | 185 |
| expr_371 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x79, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x613d20 | 186 |
| expr_373 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x79, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x613d20 | 187 |
| expr_375 | ExprNode | (ram, 0x986af8, 8) (ram, 0x986af8, 8), (const, 0x79, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x613d20 | 188 |
| expr_377 | ExprNode | (ram, 0x986b00, 8) (ram, 0x986b00, 8), (const, 0x79, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x613d20 | 189 |
| expr_379 | ExprNode | (ram, 0x986b08, 8) (ram, 0x986b08, 8), (const, 0x79, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x613d20 | 190 |
| expr_381 | ExprNode | (ram, 0x986b10, 8) (ram, 0x986b10, 8), (const, 0x79, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x613d24 | 191 |
| expr_383 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x613d24 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027b, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | call | 0x613d28 | 193 |
| expr_387 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x613d28 | 194 |
| expr_389 | ExprNode | (ram, 0xd1f9a4, 1) (ram, 0xd1f9a4, 1), (const, 0x82, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x613d28 | 195 |
| expr_391 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x82, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x613d28 | 196 |
| expr_393 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x82, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x613d28 | 197 |
| expr_395 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x82, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x613d28 | 198 |
| expr_397 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x82, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x613d28 | 199 |
| expr_399 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x82, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x613d28 | 200 |
| expr_401 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x82, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x613d28 | 201 |
| expr_403 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x82, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x613d28 | 202 |
| expr_405 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x82, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x613d28 | 203 |
| expr_407 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x82, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x613d28 | 204 |
| expr_409 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x82, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x613d28 | 205 |
| expr_411 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x82, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x613d28 | 206 |
| expr_413 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x82, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x613d28 | 207 |
| expr_415 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x82, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x613d28 | 208 |
| expr_417 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x82, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x613d28 | 209 |
| expr_419 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x82, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x613d28 | 210 |
| expr_421 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x82, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x613d28 | 211 |
| expr_423 | ExprNode | (ram, 0x986af8, 8) (ram, 0x986af8, 8), (const, 0x82, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x613d28 | 212 |
| expr_425 | ExprNode | (ram, 0x986b00, 8) (ram, 0x986b00, 8), (const, 0x82, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x613d28 | 213 |
| expr_427 | ExprNode | (ram, 0x986b08, 8) (ram, 0x986b08, 8), (const, 0x82, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x613d28 | 214 |
| expr_429 | ExprNode | (ram, 0x986b10, 8) (ram, 0x986b10, 8), (const, 0x82, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x613d2c | 215 |
| expr_431 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x613d2c | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028b, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | call | 0x613d30 | 217 |
| expr_435 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x613d30 | 218 |
| expr_437 | ExprNode | (ram, 0xd1f9a4, 1) (ram, 0xd1f9a4, 1), (const, 0x8b, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x613d30 | 219 |
| expr_439 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x8b, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x613d30 | 220 |
| expr_441 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x8b, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x613d30 | 221 |
| expr_443 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x8b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x613d30 | 222 |
| expr_445 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x8b, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x613d30 | 223 |
| expr_447 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x8b, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x613d30 | 224 |
| expr_449 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x8b, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x613d30 | 225 |
| expr_451 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x8b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x613d30 | 226 |
| expr_453 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x8b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x613d30 | 227 |
| expr_455 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x8b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x613d30 | 228 |
| expr_457 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x8b, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x613d30 | 229 |
| expr_459 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x8b, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x613d30 | 230 |
| expr_461 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x8b, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x613d30 | 231 |
| expr_463 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x8b, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x613d30 | 232 |
| expr_465 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x8b, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x613d30 | 233 |
| expr_467 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x8b, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x613d30 | 234 |
| expr_469 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x8b, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x613d30 | 235 |
| expr_471 | ExprNode | (ram, 0x986af8, 8) (ram, 0x986af8, 8), (const, 0x8b, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x613d30 | 236 |
| expr_473 | ExprNode | (ram, 0x986b00, 8) (ram, 0x986b00, 8), (const, 0x8b, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x613d30 | 237 |
| expr_475 | ExprNode | (ram, 0x986b08, 8) (ram, 0x986b08, 8), (const, 0x8b, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x613d30 | 238 |
| expr_477 | ExprNode | (ram, 0x986b10, 8) (ram, 0x986b10, 8), (const, 0x8b, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x613d34 | 239 |
| expr_479 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x613d34 | 240 |
| expr_481 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029b, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_482 | StmtNode | call | 0x613d38 | 241 |
| expr_483 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x613d38 | 242 |
| expr_485 | ExprNode | (ram, 0xd1f9a4, 1) (ram, 0xd1f9a4, 1), (const, 0x94, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x613d38 | 243 |
| expr_487 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x94, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x613cc8 | (register, 0x108, 1) = int_equal((ram, 0xd1f9a4, 1), (register, 0x4008, 1)) | (register, 0x108, 1) | (ram, 0xd1f9a4, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x613ccc | if ((register, 0x108, 1)) goto (ram, 0x613ce0, 1) |  | (ram, 0x613ce0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x613cdc | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x613cdc | (ram, 0xd1f9a4, 1) = copy((ram, 0xd1f9a4, 1)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1) | inferred |
| 4 | 0x613cdc | (ram, 0x986a78, 8) = copy((ram, 0x986a78, 8)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8) | inferred |
| 5 | 0x613cdc | (ram, 0x986a80, 8) = copy((ram, 0x986a80, 8)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8) | inferred |
| 6 | 0x613cdc | (ram, 0x986a88, 8) = copy((ram, 0x986a88, 8)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8) | inferred |
| 7 | 0x613cdc | (ram, 0x986a90, 8) = copy((ram, 0x986a90, 8)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8) | inferred |
| 8 | 0x613cdc | (ram, 0x986a98, 8) = copy((ram, 0x986a98, 8)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8) | inferred |
| 9 | 0x613cdc | (ram, 0x986aa0, 8) = copy((ram, 0x986aa0, 8)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8) | inferred |
| 10 | 0x613cdc | (ram, 0x986aa8, 8) = copy((ram, 0x986aa8, 8)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8) | inferred |
| 11 | 0x613cdc | (ram, 0x986ab0, 8) = copy((ram, 0x986ab0, 8)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8) | inferred |
| 12 | 0x613cdc | (ram, 0x986ab8, 8) = copy((ram, 0x986ab8, 8)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8) | inferred |
| 13 | 0x613cdc | (ram, 0x986ac0, 8) = copy((ram, 0x986ac0, 8)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8) | inferred |
| 14 | 0x613cdc | (ram, 0x986ac8, 8) = copy((ram, 0x986ac8, 8)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8) | inferred |
| 15 | 0x613cdc | (ram, 0x986ad0, 8) = copy((ram, 0x986ad0, 8)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8) | inferred |
| 16 | 0x613cdc | (ram, 0x986ad8, 8) = copy((ram, 0x986ad8, 8)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8) | inferred |
| 17 | 0x613cdc | (ram, 0x986ae0, 8) = copy((ram, 0x986ae0, 8)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8) | inferred |
| 18 | 0x613cdc | (ram, 0x986ae8, 8) = copy((ram, 0x986ae8, 8)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8) | inferred |
| 19 | 0x613cdc | (ram, 0x986af0, 8) = copy((ram, 0x986af0, 8)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8) | inferred |
| 20 | 0x613cdc | (ram, 0x986af8, 8) = copy((ram, 0x986af8, 8)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8) | inferred |
| 21 | 0x613cdc | (ram, 0x986b00, 8) = copy((ram, 0x986b00, 8)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8) | inferred |
| 22 | 0x613cdc | (ram, 0x986b08, 8) = copy((ram, 0x986b08, 8)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8) | inferred |
| 23 | 0x613cdc | (ram, 0x986b10, 8) = copy((ram, 0x986b10, 8)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8) | inferred |
| 24 | 0x613ce8 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 25 | 0x613ce8 | if ((unique, 0x31500, 1)) goto (ram, 0x613ddc, 1) |  | (ram, 0x613ddc, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x613ce8 | (unique, 0x1000042c, 1) = copy((register, 0x4008, 1)) | (unique, 0x1000042c, 1) | (register, 0x4008, 1) | inferred |
| 27 | 0x613cec | (ram, 0xd1f9a4, 1) = phi((unique, 0x1000042c, 1), (ram, 0xd1f9a4, 1)) | (ram, 0xd1f9a4, 1) | (unique, 0x1000042c, 1), (ram, 0xd1f9a4, 1) | inferred |
| 28 | 0x613cec | (ram, 0x986a78, 8) = phi((ram, 0x986a78, 8), (ram, 0x986a78, 8)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (ram, 0x986a78, 8) | inferred |
| 29 | 0x613cec | (ram, 0x986a80, 8) = phi((ram, 0x986a80, 8), (ram, 0x986a80, 8)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (ram, 0x986a80, 8) | inferred |
| 30 | 0x613cec | (ram, 0x986a88, 8) = phi((ram, 0x986a88, 8), (ram, 0x986a88, 8)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (ram, 0x986a88, 8) | inferred |
| 31 | 0x613cec | (ram, 0x986a90, 8) = phi((ram, 0x986a90, 8), (ram, 0x986a90, 8)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (ram, 0x986a90, 8) | inferred |
| 32 | 0x613cec | (ram, 0x986a98, 8) = phi((ram, 0x986a98, 8), (ram, 0x986a98, 8)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (ram, 0x986a98, 8) | inferred |
| 33 | 0x613cec | (ram, 0x986aa0, 8) = phi((ram, 0x986aa0, 8), (ram, 0x986aa0, 8)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (ram, 0x986aa0, 8) | inferred |
| 34 | 0x613cec | (ram, 0x986aa8, 8) = phi((ram, 0x986aa8, 8), (ram, 0x986aa8, 8)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (ram, 0x986aa8, 8) | inferred |
| 35 | 0x613cec | (ram, 0x986ab0, 8) = phi((ram, 0x986ab0, 8), (ram, 0x986ab0, 8)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (ram, 0x986ab0, 8) | inferred |
| 36 | 0x613cec | (ram, 0x986ab8, 8) = phi((ram, 0x986ab8, 8), (ram, 0x986ab8, 8)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (ram, 0x986ab8, 8) | inferred |
| 37 | 0x613cec | (ram, 0x986ac0, 8) = phi((ram, 0x986ac0, 8), (ram, 0x986ac0, 8)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (ram, 0x986ac0, 8) | inferred |
| 38 | 0x613cec | (ram, 0x986ac8, 8) = phi((ram, 0x986ac8, 8), (ram, 0x986ac8, 8)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (ram, 0x986ac8, 8) | inferred |
| 39 | 0x613cec | (ram, 0x986ad0, 8) = phi((ram, 0x986ad0, 8), (ram, 0x986ad0, 8)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (ram, 0x986ad0, 8) | inferred |
| 40 | 0x613cec | (ram, 0x986ad8, 8) = phi((ram, 0x986ad8, 8), (ram, 0x986ad8, 8)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (ram, 0x986ad8, 8) | inferred |
| 41 | 0x613cec | (ram, 0x986ae0, 8) = phi((ram, 0x986ae0, 8), (ram, 0x986ae0, 8)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (ram, 0x986ae0, 8) | inferred |
| 42 | 0x613cec | (ram, 0x986ae8, 8) = phi((ram, 0x986ae8, 8), (ram, 0x986ae8, 8)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (ram, 0x986ae8, 8) | inferred |
| 43 | 0x613cec | (ram, 0x986af0, 8) = phi((ram, 0x986af0, 8), (ram, 0x986af0, 8)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (ram, 0x986af0, 8) | inferred |
| 44 | 0x613cec | (ram, 0x986af8, 8) = phi((ram, 0x986af8, 8), (ram, 0x986af8, 8)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (ram, 0x986af8, 8) | inferred |
| 45 | 0x613cec | (ram, 0x986b00, 8) = phi((ram, 0x986b00, 8), (ram, 0x986b00, 8)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (ram, 0x986b00, 8) | inferred |
| 46 | 0x613cec | (ram, 0x986b08, 8) = phi((ram, 0x986b08, 8), (ram, 0x986b08, 8)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (ram, 0x986b08, 8) | inferred |
| 47 | 0x613cec | (ram, 0x986b10, 8) = phi((ram, 0x986b10, 8), (ram, 0x986b10, 8)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (ram, 0x986b10, 8) | inferred |
| 48 | 0x613cf4 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x100001d3, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x100001d3, 8) | inferred |
| 49 | 0x613cf4 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0x4b, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0x4b, 4) | inferred |
| 50 | 0x613cf4 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x4b, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x4b, 4) | inferred |
| 51 | 0x613cf4 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x4b, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x4b, 4) | inferred |
| 52 | 0x613cf4 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x4b, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x4b, 4) | inferred |
| 53 | 0x613cf4 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x4b, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x4b, 4) | inferred |
| 54 | 0x613cf4 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x4b, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x4b, 4) | inferred |
| 55 | 0x613cf4 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x4b, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x4b, 4) | inferred |
| 56 | 0x613cf4 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x4b, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x4b, 4) | inferred |
| 57 | 0x613cf4 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x4b, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x4b, 4) | inferred |
| 58 | 0x613cf4 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x4b, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x4b, 4) | inferred |
| 59 | 0x613cf4 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x4b, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x4b, 4) | inferred |
| 60 | 0x613cf4 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x4b, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x4b, 4) | inferred |
| 61 | 0x613cf4 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x4b, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x4b, 4) | inferred |
| 62 | 0x613cf4 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x4b, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x4b, 4) | inferred |
| 63 | 0x613cf4 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x4b, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x4b, 4) | inferred |
| 64 | 0x613cf4 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x4b, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x4b, 4) | inferred |
| 65 | 0x613cf4 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x4b, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x4b, 4) | inferred |
| 66 | 0x613cf4 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0x4b, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0x4b, 4) | inferred |
| 67 | 0x613cf4 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0x4b, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0x4b, 4) | inferred |
| 68 | 0x613cf4 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0x4b, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0x4b, 4) | inferred |
| 69 | 0x613cf4 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0x4b, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0x4b, 4) | inferred |
| 70 | 0x613cf4 | (unique, 0x100001d3, 8) = copy((const, 0x852fb2, 8)) | (unique, 0x100001d3, 8) | (const, 0x852fb2, 8) | inferred |
| 71 | 0x613cfc | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 72 | 0x613cfc | (unique, 0x23700, 8) = ptradd((unique, 0x1000022b, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022b, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 73 | 0x613d00 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x613d00 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0x55, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0x55, 4) | inferred |
| 75 | 0x613d00 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x55, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x55, 4) | inferred |
| 76 | 0x613d00 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x55, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x55, 4) | inferred |
| 77 | 0x613d00 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x55, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x55, 4) | inferred |
| 78 | 0x613d00 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x55, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x55, 4) | inferred |
| 79 | 0x613d00 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x55, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x55, 4) | inferred |
| 80 | 0x613d00 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x55, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x55, 4) | inferred |
| 81 | 0x613d00 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x55, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x55, 4) | inferred |
| 82 | 0x613d00 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x55, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x55, 4) | inferred |
| 83 | 0x613d00 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x55, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x55, 4) | inferred |
| 84 | 0x613d00 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x55, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x55, 4) | inferred |
| 85 | 0x613d00 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x55, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x55, 4) | inferred |
| 86 | 0x613d00 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x55, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x55, 4) | inferred |
| 87 | 0x613d00 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x55, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x55, 4) | inferred |
| 88 | 0x613d00 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x55, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x55, 4) | inferred |
| 89 | 0x613d00 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x55, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x55, 4) | inferred |
| 90 | 0x613d00 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x55, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x55, 4) | inferred |
| 91 | 0x613d00 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0x55, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0x55, 4) | inferred |
| 92 | 0x613d00 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0x55, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0x55, 4) | inferred |
| 93 | 0x613d00 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0x55, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0x55, 4) | inferred |
| 94 | 0x613d00 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0x55, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0x55, 4) | inferred |
| 95 | 0x613d04 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 96 | 0x613d04 | (unique, 0x23700, 8) = ptradd((unique, 0x1000023b, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023b, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 97 | 0x613d08 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x613d08 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0x5e, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0x5e, 4) | inferred |
| 99 | 0x613d08 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x5e, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x5e, 4) | inferred |
| 100 | 0x613d08 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x5e, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x5e, 4) | inferred |
| 101 | 0x613d08 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x5e, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x5e, 4) | inferred |
| 102 | 0x613d08 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x5e, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x5e, 4) | inferred |
| 103 | 0x613d08 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x5e, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x5e, 4) | inferred |
| 104 | 0x613d08 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x5e, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x5e, 4) | inferred |
| 105 | 0x613d08 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x5e, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x5e, 4) | inferred |
| 106 | 0x613d08 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x5e, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x5e, 4) | inferred |
| 107 | 0x613d08 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x5e, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x5e, 4) | inferred |
| 108 | 0x613d08 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x5e, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x5e, 4) | inferred |
| 109 | 0x613d08 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x5e, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x5e, 4) | inferred |
| 110 | 0x613d08 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x5e, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x5e, 4) | inferred |
| 111 | 0x613d08 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x5e, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x5e, 4) | inferred |
| 112 | 0x613d08 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x5e, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x5e, 4) | inferred |
| 113 | 0x613d08 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x5e, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x5e, 4) | inferred |
| 114 | 0x613d08 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x5e, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x5e, 4) | inferred |
| 115 | 0x613d08 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0x5e, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0x5e, 4) | inferred |
| 116 | 0x613d08 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0x5e, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0x5e, 4) | inferred |
| 117 | 0x613d08 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0x5e, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0x5e, 4) | inferred |
| 118 | 0x613d08 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0x5e, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0x5e, 4) | inferred |
| 119 | 0x613d0c | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 120 | 0x613d0c | (unique, 0x23700, 8) = ptradd((unique, 0x1000024b, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024b, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 121 | 0x613d10 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 122 | 0x613d10 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0x67, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0x67, 4) | inferred |
| 123 | 0x613d10 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x67, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x67, 4) | inferred |
| 124 | 0x613d10 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x67, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x67, 4) | inferred |
| 125 | 0x613d10 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x67, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x67, 4) | inferred |
| 126 | 0x613d10 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x67, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x67, 4) | inferred |
| 127 | 0x613d10 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x67, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x67, 4) | inferred |
| 128 | 0x613d10 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x67, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x67, 4) | inferred |
| 129 | 0x613d10 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x67, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x67, 4) | inferred |
| 130 | 0x613d10 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x67, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x67, 4) | inferred |
| 131 | 0x613d10 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x67, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x67, 4) | inferred |
| 132 | 0x613d10 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x67, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x67, 4) | inferred |
| 133 | 0x613d10 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x67, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x67, 4) | inferred |
| 134 | 0x613d10 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x67, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x67, 4) | inferred |
| 135 | 0x613d10 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x67, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x67, 4) | inferred |
| 136 | 0x613d10 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x67, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x67, 4) | inferred |
| 137 | 0x613d10 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x67, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x67, 4) | inferred |
| 138 | 0x613d10 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x67, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x67, 4) | inferred |
| 139 | 0x613d10 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0x67, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0x67, 4) | inferred |
| 140 | 0x613d10 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0x67, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0x67, 4) | inferred |
| 141 | 0x613d10 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0x67, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0x67, 4) | inferred |
| 142 | 0x613d10 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0x67, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0x67, 4) | inferred |
| 143 | 0x613d14 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 144 | 0x613d14 | (unique, 0x23700, 8) = ptradd((unique, 0x1000025b, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025b, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 145 | 0x613d18 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x613d18 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0x70, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0x70, 4) | inferred |
| 147 | 0x613d18 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x70, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x70, 4) | inferred |
| 148 | 0x613d18 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x70, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x70, 4) | inferred |
| 149 | 0x613d18 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x70, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x70, 4) | inferred |
| 150 | 0x613d18 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x70, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x70, 4) | inferred |
| 151 | 0x613d18 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x70, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x70, 4) | inferred |
| 152 | 0x613d18 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x70, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x70, 4) | inferred |
| 153 | 0x613d18 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x70, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x70, 4) | inferred |
| 154 | 0x613d18 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x70, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x70, 4) | inferred |
| 155 | 0x613d18 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x70, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x70, 4) | inferred |
| 156 | 0x613d18 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x70, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x70, 4) | inferred |
| 157 | 0x613d18 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x70, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x70, 4) | inferred |
| 158 | 0x613d18 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x70, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x70, 4) | inferred |
| 159 | 0x613d18 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x70, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x70, 4) | inferred |
| 160 | 0x613d18 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x70, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x70, 4) | inferred |
| 161 | 0x613d18 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x70, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x70, 4) | inferred |
| 162 | 0x613d18 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x70, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x70, 4) | inferred |
| 163 | 0x613d18 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0x70, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0x70, 4) | inferred |
| 164 | 0x613d18 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0x70, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0x70, 4) | inferred |
| 165 | 0x613d18 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0x70, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0x70, 4) | inferred |
| 166 | 0x613d18 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0x70, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0x70, 4) | inferred |
| 167 | 0x613d1c | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 168 | 0x613d1c | (unique, 0x23700, 8) = ptradd((unique, 0x1000026b, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026b, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 169 | 0x613d20 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x613d20 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0x79, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0x79, 4) | inferred |
| 171 | 0x613d20 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x79, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x79, 4) | inferred |
| 172 | 0x613d20 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x79, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x79, 4) | inferred |
| 173 | 0x613d20 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x79, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x79, 4) | inferred |
| 174 | 0x613d20 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x79, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x79, 4) | inferred |
| 175 | 0x613d20 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x79, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x79, 4) | inferred |
| 176 | 0x613d20 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x79, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x79, 4) | inferred |
| 177 | 0x613d20 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x79, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x79, 4) | inferred |
| 178 | 0x613d20 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x79, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x79, 4) | inferred |
| 179 | 0x613d20 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x79, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x79, 4) | inferred |
| 180 | 0x613d20 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x79, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x79, 4) | inferred |
| 181 | 0x613d20 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x79, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x79, 4) | inferred |
| 182 | 0x613d20 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x79, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x79, 4) | inferred |
| 183 | 0x613d20 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x79, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x79, 4) | inferred |
| 184 | 0x613d20 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x79, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x79, 4) | inferred |
| 185 | 0x613d20 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x79, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x79, 4) | inferred |
| 186 | 0x613d20 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x79, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x79, 4) | inferred |
| 187 | 0x613d20 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0x79, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0x79, 4) | inferred |
| 188 | 0x613d20 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0x79, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0x79, 4) | inferred |
| 189 | 0x613d20 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0x79, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0x79, 4) | inferred |
| 190 | 0x613d20 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0x79, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0x79, 4) | inferred |
| 191 | 0x613d24 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 192 | 0x613d24 | (unique, 0x23700, 8) = ptradd((unique, 0x1000027b, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027b, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 193 | 0x613d28 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 194 | 0x613d28 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0x82, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0x82, 4) | inferred |
| 195 | 0x613d28 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x82, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x82, 4) | inferred |
| 196 | 0x613d28 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x82, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x82, 4) | inferred |
| 197 | 0x613d28 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x82, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x82, 4) | inferred |
| 198 | 0x613d28 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x82, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x82, 4) | inferred |
| 199 | 0x613d28 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x82, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x82, 4) | inferred |
| 200 | 0x613d28 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x82, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x82, 4) | inferred |
| 201 | 0x613d28 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x82, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x82, 4) | inferred |
| 202 | 0x613d28 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x82, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x82, 4) | inferred |
| 203 | 0x613d28 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x82, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x82, 4) | inferred |
| 204 | 0x613d28 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x82, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x82, 4) | inferred |
| 205 | 0x613d28 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x82, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x82, 4) | inferred |
| 206 | 0x613d28 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x82, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x82, 4) | inferred |
| 207 | 0x613d28 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x82, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x82, 4) | inferred |
| 208 | 0x613d28 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x82, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x82, 4) | inferred |
| 209 | 0x613d28 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x82, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x82, 4) | inferred |
| 210 | 0x613d28 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x82, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x82, 4) | inferred |
| 211 | 0x613d28 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0x82, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0x82, 4) | inferred |
| 212 | 0x613d28 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0x82, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0x82, 4) | inferred |
| 213 | 0x613d28 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0x82, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0x82, 4) | inferred |
| 214 | 0x613d28 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0x82, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0x82, 4) | inferred |
| 215 | 0x613d2c | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 216 | 0x613d2c | (unique, 0x23700, 8) = ptradd((unique, 0x1000028b, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028b, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 217 | 0x613d30 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 218 | 0x613d30 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0x8b, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0x8b, 4) | inferred |
| 219 | 0x613d30 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x8b, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x8b, 4) | inferred |
| 220 | 0x613d30 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x8b, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x8b, 4) | inferred |
| 221 | 0x613d30 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x8b, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x8b, 4) | inferred |
| 222 | 0x613d30 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x8b, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x8b, 4) | inferred |
| 223 | 0x613d30 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x8b, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x8b, 4) | inferred |
| 224 | 0x613d30 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x8b, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x8b, 4) | inferred |
| 225 | 0x613d30 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x8b, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x8b, 4) | inferred |
| 226 | 0x613d30 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x8b, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x8b, 4) | inferred |
| 227 | 0x613d30 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x8b, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x8b, 4) | inferred |
| 228 | 0x613d30 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x8b, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x8b, 4) | inferred |
| 229 | 0x613d30 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x8b, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x8b, 4) | inferred |
| 230 | 0x613d30 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x8b, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x8b, 4) | inferred |
| 231 | 0x613d30 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x8b, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x8b, 4) | inferred |
| 232 | 0x613d30 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x8b, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x8b, 4) | inferred |
| 233 | 0x613d30 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x8b, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x8b, 4) | inferred |
| 234 | 0x613d30 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x8b, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x8b, 4) | inferred |
| 235 | 0x613d30 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0x8b, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0x8b, 4) | inferred |
| 236 | 0x613d30 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0x8b, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0x8b, 4) | inferred |
| 237 | 0x613d30 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0x8b, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0x8b, 4) | inferred |
| 238 | 0x613d30 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0x8b, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0x8b, 4) | inferred |
| 239 | 0x613d34 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 240 | 0x613d34 | (unique, 0x23700, 8) = ptradd((unique, 0x1000029b, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029b, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 241 | 0x613d38 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 242 | 0x613d38 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0x94, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0x94, 4) | inferred |
| 243 | 0x613d38 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x94, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x94, 4) | inferred |
| 244 | 0x613d38 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x94, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x94, 4) | inferred |
| 245 | 0x613d38 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x94, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x94, 4) | inferred |
| 246 | 0x613d38 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x94, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x94, 4) | inferred |
| 247 | 0x613d38 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x94, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x94, 4) | inferred |
| 248 | 0x613d38 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x94, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x94, 4) | inferred |
| 249 | 0x613d38 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x94, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x94, 4) | inferred |
| 250 | 0x613d38 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x94, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x94, 4) | inferred |
| 251 | 0x613d38 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x94, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x94, 4) | inferred |
| 252 | 0x613d38 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x94, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x94, 4) | inferred |
| 253 | 0x613d38 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x94, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x94, 4) | inferred |
| 254 | 0x613d38 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x94, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x94, 4) | inferred |
| 255 | 0x613d38 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x94, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x94, 4) | inferred |
| 256 | 0x613d38 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x94, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x94, 4) | inferred |
| 257 | 0x613d38 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x94, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x94, 4) | inferred |
| 258 | 0x613d38 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x94, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x94, 4) | inferred |
| 259 | 0x613d38 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0x94, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0x94, 4) | inferred |
| 260 | 0x613d38 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0x94, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0x94, 4) | inferred |
| 261 | 0x613d38 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0x94, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0x94, 4) | inferred |
| 262 | 0x613d38 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0x94, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0x94, 4) | inferred |
| 263 | 0x613d40 | (ram, 0x330c10, 8)((register, 0x4000, 4)) |  | (ram, 0x330c10, 8), (register, 0x4000, 4) | inferred |
| 264 | 0x613d40 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0x97, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0x97, 4) | inferred |
| 265 | 0x613d40 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x97, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x97, 4) | inferred |
| 266 | 0x613d40 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x97, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x97, 4) | inferred |
| 267 | 0x613d40 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x97, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x97, 4) | inferred |
| 268 | 0x613d40 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x97, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x97, 4) | inferred |
| 269 | 0x613d40 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x97, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x97, 4) | inferred |
| 270 | 0x613d40 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x97, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x97, 4) | inferred |
| 271 | 0x613d40 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x97, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x97, 4) | inferred |
| 272 | 0x613d40 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x97, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x97, 4) | inferred |
| 273 | 0x613d40 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x97, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x97, 4) | inferred |
| 274 | 0x613d40 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x97, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x97, 4) | inferred |
| 275 | 0x613d40 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x97, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x97, 4) | inferred |
| 276 | 0x613d40 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x97, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x97, 4) | inferred |
| 277 | 0x613d40 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x97, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x97, 4) | inferred |
| 278 | 0x613d40 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x97, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x97, 4) | inferred |
| 279 | 0x613d40 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x97, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x97, 4) | inferred |
| 280 | 0x613d40 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x97, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x97, 4) | inferred |
| 281 | 0x613d40 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0x97, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0x97, 4) | inferred |
| 282 | 0x613d40 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0x97, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0x97, 4) | inferred |
| 283 | 0x613d40 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0x97, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0x97, 4) | inferred |
| 284 | 0x613d40 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0x97, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0x97, 4) | inferred |
| 285 | 0x613d48 | (ram, 0x3213e0, 8)((const, 0x6800, 4)) |  | (ram, 0x3213e0, 8), (const, 0x6800, 4) | inferred |
| 286 | 0x613d48 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0x9a, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0x9a, 4) | inferred |
| 287 | 0x613d48 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x9a, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x9a, 4) | inferred |
| 288 | 0x613d48 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x9a, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x9a, 4) | inferred |
| 289 | 0x613d48 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x9a, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x9a, 4) | inferred |
| 290 | 0x613d48 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x9a, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x9a, 4) | inferred |
| 291 | 0x613d48 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x9a, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x9a, 4) | inferred |
| 292 | 0x613d48 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x9a, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x9a, 4) | inferred |
| 293 | 0x613d48 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x9a, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x9a, 4) | inferred |
| 294 | 0x613d48 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x9a, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x9a, 4) | inferred |
| 295 | 0x613d48 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x9a, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x9a, 4) | inferred |
| 296 | 0x613d48 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x9a, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x9a, 4) | inferred |
| 297 | 0x613d48 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x9a, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x9a, 4) | inferred |
| 298 | 0x613d48 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x9a, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x9a, 4) | inferred |
| 299 | 0x613d48 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x9a, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x9a, 4) | inferred |
| 300 | 0x613d48 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x9a, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x9a, 4) | inferred |
| 301 | 0x613d48 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x9a, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x9a, 4) | inferred |
| 302 | 0x613d48 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x9a, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x9a, 4) | inferred |
| 303 | 0x613d48 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0x9a, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0x9a, 4) | inferred |
| 304 | 0x613d48 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0x9a, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0x9a, 4) | inferred |
| 305 | 0x613d48 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0x9a, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0x9a, 4) | inferred |
| 306 | 0x613d48 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0x9a, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0x9a, 4) | inferred |
| 307 | 0x613d4c | (ram, 0x320d50, 8)() |  | (ram, 0x320d50, 8) | inferred |
| 308 | 0x613d4c | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0x9c, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0x9c, 4) | inferred |
| 309 | 0x613d4c | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x9c, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x9c, 4) | inferred |
| 310 | 0x613d4c | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x9c, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x9c, 4) | inferred |
| 311 | 0x613d4c | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x9c, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x9c, 4) | inferred |
| 312 | 0x613d4c | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x9c, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x9c, 4) | inferred |
| 313 | 0x613d4c | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x9c, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x9c, 4) | inferred |
| 314 | 0x613d4c | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x9c, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x9c, 4) | inferred |
| 315 | 0x613d4c | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x9c, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x9c, 4) | inferred |
| 316 | 0x613d4c | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x9c, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x9c, 4) | inferred |
| 317 | 0x613d4c | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x9c, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x9c, 4) | inferred |
| 318 | 0x613d4c | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x9c, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x9c, 4) | inferred |
| 319 | 0x613d4c | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x9c, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x9c, 4) | inferred |
| 320 | 0x613d4c | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x9c, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x9c, 4) | inferred |
| 321 | 0x613d4c | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x9c, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x9c, 4) | inferred |
| 322 | 0x613d4c | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x9c, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x9c, 4) | inferred |
| 323 | 0x613d4c | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x9c, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x9c, 4) | inferred |
| 324 | 0x613d4c | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x9c, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x9c, 4) | inferred |
| 325 | 0x613d4c | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0x9c, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0x9c, 4) | inferred |
| 326 | 0x613d4c | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0x9c, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0x9c, 4) | inferred |
| 327 | 0x613d4c | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0x9c, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0x9c, 4) | inferred |
| 328 | 0x613d4c | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0x9c, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0x9c, 4) | inferred |
| 329 | 0x613d50 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 330 | 0x613d50 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0x9e, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0x9e, 4) | inferred |
| 331 | 0x613d50 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x9e, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x9e, 4) | inferred |
| 332 | 0x613d50 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x9e, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x9e, 4) | inferred |
| 333 | 0x613d50 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x9e, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x9e, 4) | inferred |
| 334 | 0x613d50 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x9e, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x9e, 4) | inferred |
| 335 | 0x613d50 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x9e, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x9e, 4) | inferred |
| 336 | 0x613d50 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x9e, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x9e, 4) | inferred |
| 337 | 0x613d50 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x9e, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x9e, 4) | inferred |
| 338 | 0x613d50 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x9e, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x9e, 4) | inferred |
| 339 | 0x613d50 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x9e, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x9e, 4) | inferred |
| 340 | 0x613d50 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x9e, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x9e, 4) | inferred |
| 341 | 0x613d50 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x9e, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x9e, 4) | inferred |
| 342 | 0x613d50 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x9e, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x9e, 4) | inferred |
| 343 | 0x613d50 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x9e, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x9e, 4) | inferred |
| 344 | 0x613d50 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x9e, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x9e, 4) | inferred |
| 345 | 0x613d50 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x9e, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x9e, 4) | inferred |
| 346 | 0x613d50 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x9e, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x9e, 4) | inferred |
| 347 | 0x613d50 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0x9e, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0x9e, 4) | inferred |
| 348 | 0x613d50 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0x9e, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0x9e, 4) | inferred |
| 349 | 0x613d50 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0x9e, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0x9e, 4) | inferred |
| 350 | 0x613d50 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0x9e, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0x9e, 4) | inferred |
| 351 | 0x613d5c | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x100001eb, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x100001eb, 8) | inferred |
| 352 | 0x613d5c | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0xa8, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0xa8, 4) | inferred |
| 353 | 0x613d5c | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xa8, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xa8, 4) | inferred |
| 354 | 0x613d5c | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xa8, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xa8, 4) | inferred |
| 355 | 0x613d5c | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xa8, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xa8, 4) | inferred |
| 356 | 0x613d5c | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xa8, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xa8, 4) | inferred |
| 357 | 0x613d5c | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xa8, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xa8, 4) | inferred |
| 358 | 0x613d5c | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xa8, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xa8, 4) | inferred |
| 359 | 0x613d5c | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xa8, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xa8, 4) | inferred |
| 360 | 0x613d5c | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0xa8, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0xa8, 4) | inferred |
| 361 | 0x613d5c | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0xa8, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0xa8, 4) | inferred |
| 362 | 0x613d5c | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0xa8, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0xa8, 4) | inferred |
| 363 | 0x613d5c | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0xa8, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0xa8, 4) | inferred |
| 364 | 0x613d5c | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0xa8, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0xa8, 4) | inferred |
| 365 | 0x613d5c | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0xa8, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0xa8, 4) | inferred |
| 366 | 0x613d5c | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0xa8, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0xa8, 4) | inferred |
| 367 | 0x613d5c | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0xa8, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0xa8, 4) | inferred |
| 368 | 0x613d5c | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0xa8, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0xa8, 4) | inferred |
| 369 | 0x613d5c | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0xa8, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0xa8, 4) | inferred |
| 370 | 0x613d5c | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0xa8, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0xa8, 4) | inferred |
| 371 | 0x613d5c | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0xa8, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0xa8, 4) | inferred |
| 372 | 0x613d5c | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0xa8, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0xa8, 4) | inferred |
| 373 | 0x613d5c | (unique, 0x100001eb, 8) = copy((const, 0x852fd0, 8)) | (unique, 0x100001eb, 8) | (const, 0x852fd0, 8) | inferred |
| 374 | 0x613d64 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 375 | 0x613d68 | if ((register, 0x108, 1)) goto (ram, 0x613d88, 1) |  | (ram, 0x613d88, 1), (register, 0x108, 1) | inferred |
| 376 | 0x613d80 | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x100001f3, 8), (unique, 0x1000021b, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x100001f3, 8), (unique, 0x1000021b, 8... | inferred |
| 377 | 0x613d80 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0xc9, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0xc9, 4) | inferred |
| 378 | 0x613d80 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xc9, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xc9, 4) | inferred |
| 379 | 0x613d80 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xc9, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xc9, 4) | inferred |
| 380 | 0x613d80 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xc9, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xc9, 4) | inferred |
| 381 | 0x613d80 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xc9, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xc9, 4) | inferred |
| 382 | 0x613d80 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xc9, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xc9, 4) | inferred |
| 383 | 0x613d80 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xc9, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xc9, 4) | inferred |
| 384 | 0x613d80 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xc9, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xc9, 4) | inferred |
| 385 | 0x613d80 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0xc9, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0xc9, 4) | inferred |
| 386 | 0x613d80 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0xc9, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0xc9, 4) | inferred |
| 387 | 0x613d80 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0xc9, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0xc9, 4) | inferred |
| 388 | 0x613d80 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0xc9, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0xc9, 4) | inferred |
| 389 | 0x613d80 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0xc9, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0xc9, 4) | inferred |
| 390 | 0x613d80 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0xc9, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0xc9, 4) | inferred |
| 391 | 0x613d80 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0xc9, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0xc9, 4) | inferred |
| 392 | 0x613d80 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0xc9, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0xc9, 4) | inferred |
| 393 | 0x613d80 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0xc9, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0xc9, 4) | inferred |
| 394 | 0x613d80 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0xc9, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0xc9, 4) | inferred |
| 395 | 0x613d80 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0xc9, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0xc9, 4) | inferred |
| 396 | 0x613d80 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0xc9, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0xc9, 4) | inferred |
| 397 | 0x613d80 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0xc9, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0xc9, 4) | inferred |
| 398 | 0x613d80 | (unique, 0x100001f3, 8) = copy((const, 0x852fd0, 8)) | (unique, 0x100001f3, 8) | (const, 0x852fd0, 8) | inferred |
| 399 | 0x613d80 | (unique, 0x1000021b, 8) = copy((const, 0x85451f, 8)) | (unique, 0x1000021b, 8) | (const, 0x85451f, 8) | inferred |
| 400 | 0x613d88 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 401 | 0x613d88 | (ram, 0xd1f9a4, 1) = phi((ram, 0xd1f9a4, 1), (ram, 0xd1f9a4, 1)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (ram, 0xd1f9a4, 1) | inferred |
| 402 | 0x613d88 | (ram, 0x986a78, 8) = phi((ram, 0x986a78, 8), (ram, 0x986a78, 8)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (ram, 0x986a78, 8) | inferred |
| 403 | 0x613d88 | (ram, 0x986a80, 8) = phi((ram, 0x986a80, 8), (ram, 0x986a80, 8)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (ram, 0x986a80, 8) | inferred |
| 404 | 0x613d88 | (ram, 0x986a88, 8) = phi((ram, 0x986a88, 8), (ram, 0x986a88, 8)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (ram, 0x986a88, 8) | inferred |
| 405 | 0x613d88 | (ram, 0x986a90, 8) = phi((ram, 0x986a90, 8), (ram, 0x986a90, 8)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (ram, 0x986a90, 8) | inferred |
| 406 | 0x613d88 | (ram, 0x986a98, 8) = phi((ram, 0x986a98, 8), (ram, 0x986a98, 8)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (ram, 0x986a98, 8) | inferred |
| 407 | 0x613d88 | (ram, 0x986aa0, 8) = phi((ram, 0x986aa0, 8), (ram, 0x986aa0, 8)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (ram, 0x986aa0, 8) | inferred |
| 408 | 0x613d88 | (ram, 0x986aa8, 8) = phi((ram, 0x986aa8, 8), (ram, 0x986aa8, 8)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (ram, 0x986aa8, 8) | inferred |
| 409 | 0x613d88 | (ram, 0x986ab0, 8) = phi((ram, 0x986ab0, 8), (ram, 0x986ab0, 8)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (ram, 0x986ab0, 8) | inferred |
| 410 | 0x613d88 | (ram, 0x986ab8, 8) = phi((ram, 0x986ab8, 8), (ram, 0x986ab8, 8)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (ram, 0x986ab8, 8) | inferred |
| 411 | 0x613d88 | (ram, 0x986ac0, 8) = phi((ram, 0x986ac0, 8), (ram, 0x986ac0, 8)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (ram, 0x986ac0, 8) | inferred |
| 412 | 0x613d88 | (ram, 0x986ac8, 8) = phi((ram, 0x986ac8, 8), (ram, 0x986ac8, 8)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (ram, 0x986ac8, 8) | inferred |
| 413 | 0x613d88 | (ram, 0x986ad0, 8) = phi((ram, 0x986ad0, 8), (ram, 0x986ad0, 8)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (ram, 0x986ad0, 8) | inferred |
| 414 | 0x613d88 | (ram, 0x986ad8, 8) = phi((ram, 0x986ad8, 8), (ram, 0x986ad8, 8)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (ram, 0x986ad8, 8) | inferred |
| 415 | 0x613d88 | (ram, 0x986ae0, 8) = phi((ram, 0x986ae0, 8), (ram, 0x986ae0, 8)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (ram, 0x986ae0, 8) | inferred |
| 416 | 0x613d88 | (ram, 0x986ae8, 8) = phi((ram, 0x986ae8, 8), (ram, 0x986ae8, 8)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (ram, 0x986ae8, 8) | inferred |
| 417 | 0x613d88 | (ram, 0x986af0, 8) = phi((ram, 0x986af0, 8), (ram, 0x986af0, 8)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (ram, 0x986af0, 8) | inferred |
| 418 | 0x613d88 | (ram, 0x986af8, 8) = phi((ram, 0x986af8, 8), (ram, 0x986af8, 8)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (ram, 0x986af8, 8) | inferred |
| 419 | 0x613d88 | (ram, 0x986b00, 8) = phi((ram, 0x986b00, 8), (ram, 0x986b00, 8)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (ram, 0x986b00, 8) | inferred |
| 420 | 0x613d88 | (ram, 0x986b08, 8) = phi((ram, 0x986b08, 8), (ram, 0x986b08, 8)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (ram, 0x986b08, 8) | inferred |
| 421 | 0x613d88 | (ram, 0x986b10, 8) = phi((ram, 0x986b10, 8), (ram, 0x986b10, 8)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (ram, 0x986b10, 8) | inferred |
| 422 | 0x613d94 | (ram, 0x320010, 8)((register, 0x4000, 4), (unique, 0x10000213, 8)) |  | (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x10000213, 8) | inferred |
| 423 | 0x613d94 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0xd5, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0xd5, 4) | inferred |
| 424 | 0x613d94 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xd5, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xd5, 4) | inferred |
| 425 | 0x613d94 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xd5, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xd5, 4) | inferred |
| 426 | 0x613d94 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xd5, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xd5, 4) | inferred |
| 427 | 0x613d94 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xd5, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xd5, 4) | inferred |
| 428 | 0x613d94 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xd5, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xd5, 4) | inferred |
| 429 | 0x613d94 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xd5, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xd5, 4) | inferred |
| 430 | 0x613d94 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xd5, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xd5, 4) | inferred |
| 431 | 0x613d94 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0xd5, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0xd5, 4) | inferred |
| 432 | 0x613d94 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0xd5, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0xd5, 4) | inferred |
| 433 | 0x613d94 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0xd5, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0xd5, 4) | inferred |
| 434 | 0x613d94 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0xd5, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0xd5, 4) | inferred |
| 435 | 0x613d94 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0xd5, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0xd5, 4) | inferred |
| 436 | 0x613d94 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0xd5, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0xd5, 4) | inferred |
| 437 | 0x613d94 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0xd5, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0xd5, 4) | inferred |
| 438 | 0x613d94 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0xd5, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0xd5, 4) | inferred |
| 439 | 0x613d94 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0xd5, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0xd5, 4) | inferred |
| 440 | 0x613d94 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0xd5, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0xd5, 4) | inferred |
| 441 | 0x613d94 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0xd5, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0xd5, 4) | inferred |
| 442 | 0x613d94 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0xd5, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0xd5, 4) | inferred |
| 443 | 0x613d94 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0xd5, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0xd5, 4) | inferred |
| 444 | 0x613d94 | (unique, 0x10000213, 8) = copy((const, 0x852fee, 8)) | (unique, 0x10000213, 8) | (const, 0x852fee, 8) | inferred |
| 445 | 0x613d9c | (ram, 0x325fe0, 8)((register, 0x4000, 4)) |  | (ram, 0x325fe0, 8), (register, 0x4000, 4) | inferred |
| 446 | 0x613d9c | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0xd8, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0xd8, 4) | inferred |
| 447 | 0x613d9c | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xd8, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xd8, 4) | inferred |
| 448 | 0x613d9c | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xd8, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xd8, 4) | inferred |
| 449 | 0x613d9c | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xd8, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xd8, 4) | inferred |
| 450 | 0x613d9c | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xd8, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xd8, 4) | inferred |
| 451 | 0x613d9c | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xd8, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xd8, 4) | inferred |
| 452 | 0x613d9c | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xd8, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xd8, 4) | inferred |
| 453 | 0x613d9c | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xd8, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xd8, 4) | inferred |
| 454 | 0x613d9c | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0xd8, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0xd8, 4) | inferred |
| 455 | 0x613d9c | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0xd8, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0xd8, 4) | inferred |
| 456 | 0x613d9c | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0xd8, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0xd8, 4) | inferred |
| 457 | 0x613d9c | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0xd8, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0xd8, 4) | inferred |
| 458 | 0x613d9c | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0xd8, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0xd8, 4) | inferred |
| 459 | 0x613d9c | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0xd8, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0xd8, 4) | inferred |
| 460 | 0x613d9c | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0xd8, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0xd8, 4) | inferred |
| 461 | 0x613d9c | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0xd8, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0xd8, 4) | inferred |
| 462 | 0x613d9c | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0xd8, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0xd8, 4) | inferred |
| 463 | 0x613d9c | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0xd8, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0xd8, 4) | inferred |
| 464 | 0x613d9c | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0xd8, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0xd8, 4) | inferred |
| 465 | 0x613d9c | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0xd8, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0xd8, 4) | inferred |
| 466 | 0x613d9c | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0xd8, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0xd8, 4) | inferred |
| 467 | 0x613da8 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 468 | 0x613da8 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0xdc, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0xdc, 4) | inferred |
| 469 | 0x613da8 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xdc, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xdc, 4) | inferred |
| 470 | 0x613da8 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xdc, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xdc, 4) | inferred |
| 471 | 0x613da8 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xdc, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xdc, 4) | inferred |
| 472 | 0x613da8 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xdc, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xdc, 4) | inferred |
| 473 | 0x613da8 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xdc, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xdc, 4) | inferred |
| 474 | 0x613da8 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xdc, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xdc, 4) | inferred |
| 475 | 0x613da8 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xdc, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xdc, 4) | inferred |
| 476 | 0x613da8 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0xdc, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0xdc, 4) | inferred |
| 477 | 0x613da8 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0xdc, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0xdc, 4) | inferred |
| 478 | 0x613da8 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0xdc, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0xdc, 4) | inferred |
| 479 | 0x613da8 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0xdc, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0xdc, 4) | inferred |
| 480 | 0x613da8 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0xdc, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0xdc, 4) | inferred |
| 481 | 0x613da8 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0xdc, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0xdc, 4) | inferred |
| 482 | 0x613da8 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0xdc, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0xdc, 4) | inferred |
| 483 | 0x613da8 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0xdc, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0xdc, 4) | inferred |
| 484 | 0x613da8 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0xdc, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0xdc, 4) | inferred |
| 485 | 0x613da8 | (ram, 0x986af8, 8) = indirect((ram, 0x986af8, 8), (const, 0xdc, 4)) | (ram, 0x986af8, 8) | (ram, 0x986af8, 8), (const, 0xdc, 4) | inferred |
| 486 | 0x613da8 | (ram, 0x986b00, 8) = indirect((ram, 0x986b00, 8), (const, 0xdc, 4)) | (ram, 0x986b00, 8) | (ram, 0x986b00, 8), (const, 0xdc, 4) | inferred |
| 487 | 0x613da8 | (ram, 0x986b08, 8) = indirect((ram, 0x986b08, 8), (const, 0xdc, 4)) | (ram, 0x986b08, 8) | (ram, 0x986b08, 8), (const, 0xdc, 4) | inferred |
| 488 | 0x613da8 | (ram, 0x986b10, 8) = indirect((ram, 0x986b10, 8), (const, 0xdc, 4)) | (ram, 0x986b10, 8) | (ram, 0x986b10, 8), (const, 0xdc, 4) | inferred |
| 489 | 0x613db4 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 490 | 0x613db4 | (unique, 0x23700, 8) = ptradd((unique, 0x100002ab, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ab, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 491 | 0x613dc0 | (ram, 0x32e370, 8)((unique, 0x23700, 8), (ram, 0x986af8, 8), (ram, 0x986b00, 8)) |  | (ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986af8, 8), (ram,... | inferred |
| 492 | 0x613dc0 | (ram, 0xd1f9a4, 1) = indirect((ram, 0xd1f9a4, 1), (const, 0xef, 4)) | (ram, 0xd1f9a4, 1) | (ram, 0xd1f9a4, 1), (const, 0xef, 4) | inferred |
| 493 | 0x613dc0 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xef, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xef, 4) | inferred |
| 494 | 0x613dc0 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xef, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xef, 4) | inferred |
| 495 | 0x613dc0 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xef, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xef, 4) | inferred |
| 496 | 0x613dc0 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xef, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xef, 4) | inferred |
| 497 | 0x613dc0 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xef, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xef, 4) | inferred |
| 498 | 0x613dc0 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xef, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xef, 4) | inferred |
| 499 | 0x613dc0 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xef, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xef, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x613cac\n0x613ccc"]
    BB1["Block 1\n0x613ce0\n0x613ce8"]
    BB2["Block 2\n0x613ddc\n0x613de8"]
    BB3["Block 3\n0x613dec\n0x613e3c"]
    BB4["Block 4\n0x613e40\n0x613e58"]
    BB5["Block 5\n0x613e5c\n0x613f50"]
    BB6["Block 6\n0x613cec\n0x613d68"]
    BB7["Block 7\n0x613d6c\n0x613d84"]
    BB8["Block 8\n0x613d88\n0x613dd8"]
    BB9["Block 9\n0x613f54\n0x613f78"]
    BB10["Block 10\n0x613cd0\n0x613cdc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x613cac | 0x613ccc | 0 | 2 |
| 1 | 0x613ce0 | 0x613ce8 | 1 | 2 |
| 2 | 0x613ddc | 0x613de8 | 1 | 2 |
| 3 | 0x613dec | 0x613e3c | 1 | 2 |
| 4 | 0x613e40 | 0x613e58 | 1 | 1 |
| 5 | 0x613e5c | 0x613f50 | 2 | 1 |
| 6 | 0x613cec | 0x613d68 | 2 | 2 |
| 7 | 0x613d6c | 0x613d84 | 1 | 1 |
| 8 | 0x613d88 | 0x613dd8 | 2 | 1 |
| 9 | 0x613f54 | 0x613f78 | 2 | 0 |
| 10 | 0x613cd0 | 0x613cdc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x613cac\n0x613ccf"]
    BB1["Block 1\n0x613cd0\n0x613cdf"]
    BB2["Block 2\n0x613ce0\n0x613ceb"]
    BB3["Block 3\n0x613cec\n0x613d6b"]
    BB4["Block 4\n0x613d6c\n0x613d87"]
    BB5["Block 5\n0x613d88\n0x613ddb"]
    BB6["Block 6\n0x613ddc\n0x613deb"]
    BB7["Block 7\n0x613dec\n0x613e3f"]
    BB8["Block 8\n0x613e40\n0x613e5b"]
    BB9["Block 9\n0x613e5c\n0x613f53"]
    BB10["Block 10\n0x613f54\n0x613f7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x613cac | 0x613ccf | 9 |
| 1 | 0x613cd0 | 0x613cdf | 4 |
| 2 | 0x613ce0 | 0x613ceb | 3 |
| 3 | 0x613cec | 0x613d6b | 32 |
| 4 | 0x613d6c | 0x613d87 | 7 |
| 5 | 0x613d88 | 0x613ddb | 21 |
| 6 | 0x613ddc | 0x613deb | 4 |
| 7 | 0x613dec | 0x613e3f | 21 |
| 8 | 0x613e40 | 0x613e5b | 7 |
| 9 | 0x613e5c | 0x613f53 | 62 |
| 10 | 0x613f54 | 0x613f7b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 1 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | loadMap | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x330c10, 8) |
| call_arg | callee: (ram, 0x3213e0, 8) |
| call_arg | callee: (ram, 0x320d50, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x31cd00, 8) |
| call_arg | callee: (ram, 0x320010, 8) |
| call_arg | callee: (ram, 0x325fe0, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| call_arg | callee: (ram, 0x31f4d0, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x330c10, 8) |
| call_arg | callee: (ram, 0x3213e0, 8) |
| call_arg | callee: (ram, 0x320d50, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |

## Call Graph

```mermaid
flowchart LR
    SwapTexturesRound["SwapTexturesRound"]
    UnloadTextures_caller["UnloadTextures"]
    UnloadTextures_caller --> SwapTexturesRound
    FindTxdSlot_callee["FindTxdSlot"]
    SwapTexturesRound -->|"call"| FindTxdSlot_callee
    Delete_callee["Delete"]
    SwapTexturesRound -->|"call"| Delete_callee
    Delete_callee["Delete"]
    SwapTexturesRound -->|"call"| Delete_callee
    Delete_callee["Delete"]
    SwapTexturesRound -->|"call"| Delete_callee
    Delete_callee["Delete"]
    SwapTexturesRound -->|"call"| Delete_callee
    Delete_callee["Delete"]
    SwapTexturesRound -->|"call"| Delete_callee
    Delete_callee["Delete"]
    SwapTexturesRound -->|"call"| Delete_callee
    Delete_callee["Delete"]
    SwapTexturesRound -->|"call"| Delete_callee
    Delete_callee["Delete"]
    SwapTexturesRound -->|"call"| Delete_callee
    RemoveTxd_callee["RemoveTxd"]
    SwapTexturesRound -->|"call"| RemoveTxd_callee
    MakeSpaceFor_callee["MakeSpaceFor"]
    SwapTexturesRound -->|"call"| MakeSpaceFor_callee
    ImGonnaUseStreamingMemory_callee["ImGonnaUseStreamingMemory"]
    SwapTexturesRound -->|"call"| ImGonnaUseStreamingMemory_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    SwapTexturesRound -->|"call"| PushCurrentTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    SwapTexturesRound -->|"call"| FindTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    SwapTexturesRound -->|"call"| AddTxdSlot_callee
    LoadTxd_callee["LoadTxd"]
    SwapTexturesRound -->|"call"| LoadTxd_callee
    AddRef_callee["AddRef"]
    SwapTexturesRound -->|"call"| AddRef_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    SwapTexturesRound -->|"call"| SetCurrentTxd_callee
    SetTexture_callee["SetTexture"]
    SwapTexturesRound -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    SwapTexturesRound -->|"call"| SetAddressing_callee
    FindTxdSlot_callee["FindTxdSlot"]
    SwapTexturesRound -->|"call"| FindTxdSlot_callee
    FindTxdSlot_callee["FindTxdSlot"]
    SwapTexturesRound -->|"call"| FindTxdSlot_callee
    Delete_callee["Delete"]
    SwapTexturesRound -->|"call"| Delete_callee
    Delete_callee["Delete"]
    SwapTexturesRound -->|"call"| Delete_callee
    RemoveTxd_callee["RemoveTxd"]
    SwapTexturesRound -->|"call"| RemoveTxd_callee
    MakeSpaceFor_callee["MakeSpaceFor"]
    SwapTexturesRound -->|"call"| MakeSpaceFor_callee
    ImGonnaUseStreamingMemory_callee["ImGonnaUseStreamingMemory"]
    SwapTexturesRound -->|"call"| ImGonnaUseStreamingMemory_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    SwapTexturesRound -->|"call"| PushCurrentTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    SwapTexturesRound -->|"call"| FindTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    SwapTexturesRound -->|"call"| AddTxdSlot_callee
    LoadTxd_callee["LoadTxd"]
    SwapTexturesRound -->|"call"| LoadTxd_callee
    AddRef_callee["AddRef"]
    SwapTexturesRound -->|"call"| AddRef_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    SwapTexturesRound -->|"call"| SetCurrentTxd_callee
    SetTexture_callee["SetTexture"]
    SwapTexturesRound -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    SwapTexturesRound -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    SwapTexturesRound -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    SwapTexturesRound -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    SwapTexturesRound -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    SwapTexturesRound -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    SwapTexturesRound -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    SwapTexturesRound -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    SwapTexturesRound -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    SwapTexturesRound -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    SwapTexturesRound -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    SwapTexturesRound -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    SwapTexturesRound -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    SwapTexturesRound -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    SwapTexturesRound -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    SwapTexturesRound -->|"call"| SetAddressing_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    SwapTexturesRound -->|"call"| PopCurrentTxd_callee
    IHaveUsedStreamingMemory_callee["IHaveUsedStreamingMemory"]
    SwapTexturesRound -->|"call"| IHaveUsedStreamingMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UnloadTextures` | `CMenuManager` | `0x6137b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x613cf4` | No | Yes | FindTxdSlot |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613d00` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613d08` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613d10` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613d18` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613d20` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613d28` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613d30` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613d38` | No | Yes | Delete |
| `RemoveTxd` | `CTxdStore` | `0x330c10` | `0x613d40` | No | Yes | RemoveTxd |
| `MakeSpaceFor` | `CStreaming` | `0x3213e0` | `0x613d48` | No | Yes | MakeSpaceFor |
| `ImGonnaUseStreamingMemory` | `CStreaming` | `0x320d50` | `0x613d4c` | No | Yes | ImGonnaUseStreamingMemory |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x613d50` | No | Yes | PushCurrentTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x613d5c` | No | Yes | FindTxdSlot |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x613d80` | No | Yes | AddTxdSlot |
| `LoadTxd` | `CTxdStore` | `0x320010` | `0x613d94` | No | Yes | LoadTxd |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x613d9c` | No | Yes | AddRef |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x613da8` | No | Yes | SetCurrentTxd |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613dc0` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613dcc` | No | Yes | SetAddressing |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x613de4` | No | Yes | FindTxdSlot |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x613df4` | No | Yes | FindTxdSlot |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613e00` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613e08` | No | Yes | Delete |
| `RemoveTxd` | `CTxdStore` | `0x330c10` | `0x613e10` | No | Yes | RemoveTxd |
| `MakeSpaceFor` | `CStreaming` | `0x3213e0` | `0x613e1c` | No | Yes | MakeSpaceFor |
| `ImGonnaUseStreamingMemory` | `CStreaming` | `0x320d50` | `0x613e20` | No | Yes | ImGonnaUseStreamingMemory |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x613e24` | No | Yes | PushCurrentTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x613e30` | No | Yes | FindTxdSlot |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x613e54` | No | Yes | AddTxdSlot |
| `LoadTxd` | `CTxdStore` | `0x320010` | `0x613e68` | No | Yes | LoadTxd |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x613e70` | No | Yes | AddRef |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x613e7c` | No | Yes | SetCurrentTxd |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613e94` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613ea0` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613eb0` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613ebc` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613ecc` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613ed8` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613ee8` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613ef4` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613f04` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613f10` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613f20` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613f2c` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613f3c` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613f48` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613f58` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613f64` | No | Yes | SetAddressing |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x613f68` | No | Yes | PopCurrentTxd |
| `IHaveUsedStreamingMemory` | `CStreaming` | `0x32ad90` | `0x613f78` | No | Yes | IHaveUsedStreamingMemory |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879f28` | — | — | INDIRECTION | No | Yes |
| `0x8d61c0` | — | — | DATA | No | Yes |
| `0x6137d8` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMenuManager::SwapTexturesRound | CMenuManager | WRITE | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

