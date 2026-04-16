# Function: `LoadAllTextures`

> **Qualified Name:** `CMenuManager::LoadAllTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x613990` |
| **Signature** | `void LoadAllTextures(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 199 |
| **Body Range** | `0x613990` .. `0x613cab` |

## Function Metadata

**Comment:**

Frontend.cpp:306
DWARF DIE: aeab1a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadAllTextures(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x613990
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void LoadAllTextures(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Stop @ 0x31f1d0 | CTimer
 * CALLEE: MakeSpaceFor @ 0x3213e0 | CStreaming
 * CALLEE: ImGonnaUseStreamingMemory @ 0x320d50 | CStreaming
 * CALLEE: TidyUpMemory @ 0x328360 | CGame
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * CALLEE: LoadTxd @ 0x320010 | CTxdStore
 * CALLEE: AddRef @ 0x325fe0 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: SetTexture @ 0x32e370 | CSprite2d
 * CALLEE: SetAddressing @ 0x31f4d0 | CSprite2d
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: IHaveUsedStreamingMemory @ 0x32ad90 | CStreaming
 * CALLEE: Update @ 0x321fd0 | CTimer
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: long | long
 */

/* Frontend.cpp:306
   DWARF DIE: aeab1a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadAllTextures(CMenuManager * this) */

void __thiscall CMenuManager::LoadAllTextures(CMenuManager *this)

{
  int32 iVar1;
  CSprite2d *this_00;
  long lVar2;
  
                    /* Unresolved local var: int32 FrontEndTxdId@[???] */
  if (this->TexturesLoaded != '\0') {
    return;
  }
  CTimer::Stop();
  CStreaming::MakeSpaceFor(0x21000);
  CStreaming::ImGonnaUseStreamingMemory();
  CGame::TidyUpMemory(false,true);
  CTxdStore::PushCurrentTxd();
  iVar1 = CTxdStore::FindTxdSlot("frontend1");
  if (iVar1 == -1) {
    iVar1 = CTxdStore::AddTxdSlot("frontend1","txd",false);
  }
  CTxdStore::LoadTxd(iVar1,"MODELS\\FRONTEN1.TXD");
  CTxdStore::AddRef(iVar1);
  CTxdStore::SetCurrentTxd(iVar1,(char *)0x0);
  lVar2 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 Counter@[???] */
  this_00 = this->FrontEndSprites;
  do {
    CSprite2d::SetTexture
              (this_00,*(char **)((long)&FrontEndFilenames[0].pBitmapFileName + lVar2),
               *(char **)((long)&FrontEndFilenames[0].pMaskFileName + lVar2));
    CSprite2d::SetAddressing(this_00,rwTEXTUREADDRESSCLAMP);
    lVar2 = lVar2 + 0x10;
    this_00 = this_00 + 1;
  } while (lVar2 != 0xd0);
  CTxdStore::PopCurrentTxd();
  CStreaming::IHaveUsedStreamingMemory();
  CStreaming::MakeSpaceFor(0x3000);
  CStreaming::ImGonnaUseStreamingMemory();
  CGame::TidyUpMemory(false,true);
  CTxdStore::PushCurrentTxd();
  iVar1 = CTxdStore::FindTxdSlot("frontend_pc");
  if (iVar1 == -1) {
    iVar1 = CTxdStore::AddTxdSlot("frontend_pc","txd",false);
  }
  CTxdStore::LoadTxd(iVar1,"MODELS/FRONTEN_pc.TXD");
  CTxdStore::AddRef(iVar1);
  CTxdStore::SetCurrentTxd(iVar1,(char *)0x0);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 Counter@[???] */
  CSprite2d::SetTexture
            (this->FrontEndSprites + 0x17,FrontEndFilenames[0x17].pBitmapFileName,
             FrontEndFilenames[0x17].pMaskFileName);
  CSprite2d::SetAddressing(this->FrontEndSprites + 0x17,rwTEXTUREADDRESSCLAMP);
  CSprite2d::SetTexture
            (this->FrontEndSprites + 0x18,FrontEndFilenames[0x18].pBitmapFileName,
             FrontEndFilenames[0x18].pMaskFileName);
  CSprite2d::SetAddressing(this->FrontEndSprites + 0x18,rwTEXTUREADDRESSCLAMP);
  CTxdStore::PopCurrentTxd();
  CStreaming::IHaveUsedStreamingMemory();
  CStreaming::MakeSpaceFor(0x4c000);
  CStreaming::ImGonnaUseStreamingMemory();
  CTxdStore::PushCurrentTxd();
  iVar1 = CTxdStore::FindTxdSlot("frontend2");
  if (iVar1 == -1) {
    iVar1 = CTxdStore::AddTxdSlot("frontend2","txd",false);
  }
  CTxdStore::LoadTxd(iVar1,"MODELS\\FRONTEN2.TXD");
  CTxdStore::AddRef(iVar1);
  CTxdStore::SetCurrentTxd(iVar1,(char *)0x0);
                    /* Begin: lexical_block_2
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
  CSprite2d::SetTexture
            (this->FrontEndSprites + 0x14,FrontEndFilenames[0x14].pBitmapFileName,
             FrontEndFilenames[0x14].pMaskFileName);
  CSprite2d::SetAddressing(this->FrontEndSprites + 0x14,rwTEXTUREADDRESSCLAMP);
  CTxdStore::PopCurrentTxd();
  CStreaming::IHaveUsedStreamingMemory();
  this->TexturesLoaded = '\x01';
  CTimer::Update();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6139a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6139a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6139ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6139ac` | **CBRANCH** | `` | `(ram, 0x6139c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6139c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x6139c0` | **COPY** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8)` | Direct copy/assignment of a value |
| 6 | `0x6139c0` | **COPY** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8)` | Direct copy/assignment of a value |
| 7 | `0x6139c0` | **COPY** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8)` | Direct copy/assignment of a value |
| 8 | `0x6139c0` | **COPY** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8)` | Direct copy/assignment of a value |
| 9 | `0x6139c0` | **COPY** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8)` | Direct copy/assignment of a value |
| 10 | `0x6139c0` | **COPY** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8)` | Direct copy/assignment of a value |
| 11 | `0x6139c0` | **COPY** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8)` | Direct copy/assignment of a value |
| 12 | `0x6139c0` | **COPY** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8)` | Direct copy/assignment of a value |
| 13 | `0x6139c0` | **COPY** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8)` | Direct copy/assignment of a value |
| 14 | `0x6139c0` | **COPY** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8)` | Direct copy/assignment of a value |
| 15 | `0x6139c0` | **COPY** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8)` | Direct copy/assignment of a value |
| 16 | `0x6139c0` | **COPY** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8)` | Direct copy/assignment of a value |
| 17 | `0x6139c0` | **COPY** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8)` | Direct copy/assignment of a value |
| 18 | `0x6139c0` | **COPY** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8)` | Direct copy/assignment of a value |
| 19 | `0x6139c0` | **COPY** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8)` | Direct copy/assignment of a value |
| 20 | `0x6139c0` | **COPY** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8)` | Direct copy/assignment of a value |
| 21 | `0x6139c0` | **COPY** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8)` | Direct copy/assignment of a value |
| 22 | `0x6139c0` | **COPY** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8)` | Direct copy/assignment of a value |
| 23 | `0x6139c0` | **COPY** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8)` | Direct copy/assignment of a value |
| 24 | `0x6139c0` | **COPY** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8)` | Direct copy/assignment of a value |
| 25 | `0x6139cc` | **CALL** | `` | `(ram, 0x31f1d0, 8)` | Direct function call |
| 26 | `0x6139cc` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6139cc` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6139cc` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6139cc` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6139cc` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6139cc` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6139cc` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6139cc` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6139cc` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6139cc` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6139cc` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6139cc` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6139cc` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6139cc` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6139cc` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6139cc` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6139cc` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6139cc` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6139cc` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6139cc` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6139d8` | **CALL** | `` | `(ram, 0x3213e0, 8), (const, 0x21000, 4)` | Direct function call |
| 47 | `0x6139d8` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6139d8` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6139d8` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6139d8` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6139d8` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6139d8` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6139d8` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6139d8` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6139d8` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6139d8` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6139d8` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6139d8` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6139d8` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6139d8` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6139d8` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6139d8` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6139d8` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6139d8` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6139d8` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6139d8` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6139dc` | **CALL** | `` | `(ram, 0x320d50, 8)` | Direct function call |
| 68 | `0x6139dc` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6139dc` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6139dc` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6139dc` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6139dc` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6139dc` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6139dc` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6139dc` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6139dc` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6139dc` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6139dc` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6139dc` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6139dc` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6139dc` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6139dc` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6139dc` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6139dc` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6139dc` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6139dc` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6139dc` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6139e8` | **CALL** | `` | `(ram, 0x328360, 8), (const, 0x0, 1), (const, 0x1, 1)` | Direct function call |
| 89 | `0x6139e8` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6139e8` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6139e8` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6139e8` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6139e8` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6139e8` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6139e8` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6139e8` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6139e8` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6139e8` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6139e8` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6139e8` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6139e8` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6139e8` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6139e8` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6139e8` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6139e8` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6139e8` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6139e8` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6139e8` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6139ec` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 110 | `0x6139ec` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6139ec` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6139ec` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6139ec` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6139ec` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6139ec` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6139ec` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6139ec` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6139ec` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6139ec` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6139ec` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6139ec` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6139ec` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6139ec` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6139ec` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6139ec` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6139ec` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6139ec` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6139ec` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6139ec` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6139f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000204, 8)` | Direct function call |
| 131 | `0x6139f8` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6139f8` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6139f8` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6139f8` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6139f8` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6139f8` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6139f8` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6139f8` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6139f8` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6139f8` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6139f8` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6139f8` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6139f8` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6139f8` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6139f8` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6139f8` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6139f8` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6139f8` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6139f8` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6139f8` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6139f8` | **COPY** | `(unique, 0x10000204, 8)` | `(const, 0x852f72, 8)` | Direct copy/assignment of a value |
| 152 | `0x613a00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 153 | `0x613a04` | **CBRANCH** | `` | `(ram, 0x613a24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x613a1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x1000020c, 8), (unique, 0x1000024c, 8),...` | Direct function call |
| 155 | `0x613a1c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x613a1c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x613a1c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x613a1c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x613a1c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x613a1c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x613a1c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x613a1c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x613a1c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x613a1c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x613a1c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x613a1c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x613a1c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x613a1c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x613a1c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x613a1c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x613a1c` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x613a1c` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x613a1c` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x613a1c` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x613a1c` | **COPY** | `(unique, 0x1000020c, 8)` | `(const, 0x852f72, 8)` | Direct copy/assignment of a value |
| 176 | `0x613a1c` | **COPY** | `(unique, 0x1000024c, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 177 | `0x613a24` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (ram, 0x986a78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (ram, 0x986a80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (ram, 0x986a88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (ram, 0x986a90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (ram, 0x986a98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (ram, 0x986aa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (ram, 0x986aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (ram, 0x986ab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (ram, 0x986ab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (ram, 0x986ac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (ram, 0x986ac8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (ram, 0x986ad0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (ram, 0x986ad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (ram, 0x986ae0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (ram, 0x986ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (ram, 0x986af0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (ram, 0x986b18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (ram, 0x986b20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (ram, 0x986b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x613a24` | **MULTIEQUAL** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (ram, 0x986b30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x613a30` | **CALL** | `` | `(ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x10000214, 8)` | Direct function call |
| 199 | `0x613a30` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x613a30` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x613a30` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x613a30` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x613a30` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x613a30` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x613a30` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x613a30` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x613a30` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x613a30` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x613a30` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x613a30` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x613a30` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x613a30` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x613a30` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x613a30` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x613a30` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x613a30` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x613a30` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x613a30` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x613a30` | **COPY** | `(unique, 0x10000214, 8)` | `(const, 0x852f7c, 8)` | Direct copy/assignment of a value |
| 220 | `0x613a38` | **CALL** | `` | `(ram, 0x325fe0, 8), (register, 0x4000, 4)` | Direct function call |
| 221 | `0x613a38` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x613a38` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x613a38` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x613a38` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x613a38` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x613a38` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x613a38` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x613a38` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x613a38` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x613a38` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x613a38` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x613a38` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x613a38` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x613a38` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x613a38` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x613a38` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x613a38` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x613a38` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x613a38` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x613a38` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x613a44` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 242 | `0x613a44` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x613a44` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x613a44` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x613a44` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x613a44` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x613a44` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x613a44` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x613a44` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x613a44` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x613a44` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x613a44` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x613a44` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x613a44` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x613a44` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x613a44` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x613a44` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x613a44` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x613a44` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x613a44` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x613a44` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x613a50` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 263 | `0x613a54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x613a58` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x613a58` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (ram, 0x986a78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (ram, 0x986a80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (ram, 0x986a88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (ram, 0x986a90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (ram, 0x986a98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (ram, 0x986aa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (ram, 0x986aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (ram, 0x986ab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (ram, 0x986ab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (ram, 0x986ac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (ram, 0x986ac8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (ram, 0x986ad0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (ram, 0x986ad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (ram, 0x986ae0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (ram, 0x986ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (ram, 0x986af0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (ram, 0x986b18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (ram, 0x986b20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (ram, 0x986b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x613a58` | **MULTIEQUAL** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (ram, 0x986b30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x613a58` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(const, 0x0, 8), (const, 0x9869a8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x613a58` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x613a58` | **INT_ADD** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003bc, 8), (register, 0x40b8, 8)` | Integer addition |
| 289 | `0x613a58` | **CAST** | `(unique, 0x100003bc, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 290 | `0x613a58` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003c4, 8)` | Type cast without changing bit representation |
| 291 | `0x613a5c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 292 | `0x613a5c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 293 | `0x613a5c` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(const, 0x0, 8), (const, 0x9869a8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x613a5c` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x613a5c` | **INT_ADD** | `(unique, 0x100003d4, 8)` | `(unique, 0x100003cc, 8), (register, 0x40b8, 8)` | Integer addition |
| 296 | `0x613a5c` | **CAST** | `(unique, 0x100003cc, 8)` | `(unique, 0x1000035c, 8)` | Type cast without changing bit representation |
| 297 | `0x613a5c` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100003d4, 8)` | Type cast without changing bit representation |
| 298 | `0x613a64` | **CALL** | `` | `(ram, 0x32e370, 8), (register, 0x40a0, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 299 | `0x613a64` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x613a64` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x613a64` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x613a64` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x613a64` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x613a64` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x613a64` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x613a64` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x613a64` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x613a64` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x613a64` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x613a64` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x613a64` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x613a64` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x613a64` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x613a64` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x613a64` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x613a64` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x613a64` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x613a64` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x613a70` | **CALL** | `` | `(ram, 0x31f4d0, 8), (register, 0x40a0, 8), (const, 0x3, 4)` | Direct function call |
| 320 | `0x613a70` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x613a70` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x613a70` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x613a70` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x613a70` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x613a70` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x613a70` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x613a70` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x613a70` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x613a70` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x613a70` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x613a70` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x613a70` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x613a70` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x613a70` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x613a70` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x613a70` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x613a70` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x613a70` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x613a70` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x613a74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer addition |
| 341 | `0x613a78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd0, 8)` | Integer inequality comparison (!=) |
| 342 | `0x613a7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x613a80` | **CBRANCH** | `` | `(ram, 0x613a58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x613a84` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 345 | `0x613a84` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x613a84` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x613a84` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x613a84` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x613a84` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x613a84` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x613a84` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x613a84` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x613a84` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x613a84` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x613a84` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x613a84` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x613a84` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x613a84` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x613a84` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x613a84` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x613a84` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x613a84` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x613a84` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x613a84` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x613a88` | **CALL** | `` | `(ram, 0x32ad90, 8)` | Direct function call |
| 366 | `0x613a88` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x613a88` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x613a88` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x613a88` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x613a88` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x613a88` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x613a88` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x613a88` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x613a88` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x613a88` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x613a88` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x613a88` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x613a88` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x613a88` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x613a88` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x613a88` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x613a88` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x613a88` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x613a88` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x613a88` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x613a90` | **CALL** | `` | `(ram, 0x3213e0, 8), (const, 0x3000, 4)` | Direct function call |
| 387 | `0x613a90` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x613a90` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x613a90` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x613a90` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x613a90` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x613a90` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x613a90` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x613a90` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x613a90` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x613a90` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x613a90` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x613a90` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x613a90` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x613a90` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x613a90` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x613a90` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x613a90` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x613a90` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x613a90` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x613a90` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x613a94` | **CALL** | `` | `(ram, 0x320d50, 8)` | Direct function call |
| 408 | `0x613a94` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x613a94` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x613a94` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x613a94` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x613a94` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x613a94` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x613a94` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x613a94` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x613a94` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x613a94` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x613a94` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x613a94` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x613a94` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x613a94` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x613a94` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x613a94` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x613a94` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x613a94` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x613a94` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x613a94` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x613aa0` | **CALL** | `` | `(ram, 0x328360, 8), (const, 0x0, 1), (const, 0x1, 1)` | Direct function call |
| 429 | `0x613aa0` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x613aa0` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x613aa0` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x613aa0` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x613aa0` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x613aa0` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x613aa0` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x613aa0` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x613aa0` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x613aa0` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x613aa0` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x613aa0` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x613aa0` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x613aa0` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x613aa0` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x613aa0` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x613aa0` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x613aa0` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x613aa0` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x613aa0` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x613aa4` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 450 | `0x613aa4` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x613aa4` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x613aa4` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x613aa4` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x613aa4` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x613aa4` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x613aa4` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x613aa4` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x613aa4` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x613aa4` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x613aa4` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x613aa4` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x613aa4` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x613aa4` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x613aa4` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x613aa4` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x613aa4` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x613aa4` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x613aa4` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x613aa4` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x613ab0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x1000021c, 8)` | Direct function call |
| 471 | `0x613ab0` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x613ab0` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x613ab0` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x613ab0` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x613ab0` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x613ab0` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x613ab0` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x613ab0` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x613ab0` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x613ab0` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x613ab0` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x613ab0` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x613ab0` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x613ab0` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x613ab0` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x613ab0` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x613ab0` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x613ab0` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x613ab0` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x613ab0` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x613ab0` | **COPY** | `(unique, 0x1000021c, 8)` | `(const, 0x852f90, 8)` | Direct copy/assignment of a value |
| 492 | `0x613ab8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 493 | `0x613abc` | **CBRANCH** | `` | `(ram, 0x613adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 494 | `0x613ad4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x10000224, 8), (unique, 0x10000254, 8),...` | Direct function call |
| 495 | `0x613ad4` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x613ad4` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x613ad4` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x613ad4` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x613ad4` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x613ad4` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x613ad4` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x613ad4` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x613ad4` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x613ad4` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x613ad4` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x613ad4` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x613ad4` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x613ad4` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x613ad4` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x613ad4` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x613ad4` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x613ad4` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x613ad4` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x613ad4` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x613ad4` | **COPY** | `(unique, 0x10000224, 8)` | `(const, 0x852f90, 8)` | Direct copy/assignment of a value |
| 516 | `0x613ad4` | **COPY** | `(unique, 0x10000254, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 517 | `0x613adc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (ram, 0x986a78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (ram, 0x986a80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (ram, 0x986a88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (ram, 0x986a90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (ram, 0x986a98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (ram, 0x986aa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (ram, 0x986aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (ram, 0x986ab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (ram, 0x986ab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (ram, 0x986ac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (ram, 0x986ac8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (ram, 0x986ad0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (ram, 0x986ad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (ram, 0x986ae0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (ram, 0x986ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (ram, 0x986af0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (ram, 0x986b18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (ram, 0x986b20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (ram, 0x986b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x613adc` | **MULTIEQUAL** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (ram, 0x986b30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x613ae8` | **CALL** | `` | `(ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x1000022c, 8)` | Direct function call |
| 539 | `0x613ae8` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x613ae8` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x613ae8` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x613ae8` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x613ae8` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x613ae8` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x613ae8` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x613ae8` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x613ae8` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x613ae8` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x613ae8` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x613ae8` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x613ae8` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x613ae8` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x613ae8` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x613ae8` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x613ae8` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x613ae8` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x613ae8` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x613ae8` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x613ae8` | **COPY** | `(unique, 0x1000022c, 8)` | `(const, 0x852f9c, 8)` | Direct copy/assignment of a value |
| 560 | `0x613af0` | **CALL** | `` | `(ram, 0x325fe0, 8), (register, 0x4000, 4)` | Direct function call |
| 561 | `0x613af0` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x613af0` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x613af0` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x613af0` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x613af0` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x613af0` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x613af0` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x613af0` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x613af0` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x613af0` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x613af0` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x613af0` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x613af0` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x613af0` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x613af0` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x613af0` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x613af0` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x613af0` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x613af0` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x613af0` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x613afc` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 582 | `0x613afc` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x613afc` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x613afc` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x613afc` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x613afc` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x613afc` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x613afc` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x613afc` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x613afc` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x613afc` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x613afc` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x613afc` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x613afc` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x613afc` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x613afc` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x613afc` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x613afc` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x613afc` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x613afc` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x613afc` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x613b04` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x613b04` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002ac, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x613b0c` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986b18, 8), (ram, 0...` | Direct function call |
| 605 | `0x613b0c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x613b0c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x613b0c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x613b0c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x613b0c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x613b0c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x613b0c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x613b0c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x613b0c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x613b0c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x613b0c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x613b0c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x613b0c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x613b0c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x613b0c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x613b0c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x613b0c` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x613b0c` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x613b0c` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x613b0c` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x613b18` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 626 | `0x613b18` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x613b18` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x613b18` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x613b18` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x613b18` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x613b18` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x613b18` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x613b18` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x613b18` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x613b18` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x613b18` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x613b18` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x613b18` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x613b18` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x613b18` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x613b18` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x613b18` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x613b18` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x613b18` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x613b18` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x613b20` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x613b20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002bc, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x613b28` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986b28, 8), (ram, 0...` | Direct function call |
| 649 | `0x613b28` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x613b28` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x613b28` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x613b28` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x613b28` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x613b28` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x613b28` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x613b28` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x613b28` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x613b28` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x613b28` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x613b28` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x613b28` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x613b28` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x613b28` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x613b28` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x613b28` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x613b28` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x613b28` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x613b28` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x613b34` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 670 | `0x613b34` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x613b34` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x613b34` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x613b34` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x613b34` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x613b34` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x613b34` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x613b34` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x613b34` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x613b34` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x613b34` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x613b34` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x613b34` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x613b34` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x613b34` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x613b34` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x613b34` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x613b34` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x613b34` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x613b34` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x613b38` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 691 | `0x613b38` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x613b38` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x613b38` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x613b38` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x613b38` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x613b38` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x613b38` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x613b38` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x613b38` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x613b38` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x613b38` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x613b38` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x613b38` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x613b38` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x613b38` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x613b38` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x613b38` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x613b38` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x613b38` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x613b38` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x613b3c` | **CALL** | `` | `(ram, 0x32ad90, 8)` | Direct function call |
| 712 | `0x613b3c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x613b3c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x613b3c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x613b3c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x613b3c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x613b3c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x613b3c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x613b3c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x613b3c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x613b3c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x613b3c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x613b3c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x613b3c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x613b3c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x613b3c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x613b3c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x613b3c` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x613b3c` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x613b3c` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x613b3c` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x613b44` | **CALL** | `` | `(ram, 0x3213e0, 8), (const, 0x4c000, 4)` | Direct function call |
| 733 | `0x613b44` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x613b44` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x613b44` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x613b44` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x613b44` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x613b44` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x613b44` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x613b44` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x613b44` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x613b44` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x613b44` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x613b44` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x613b44` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x613b44` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x613b44` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x613b44` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x613b44` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x613b44` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x613b44` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x613b44` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x613b48` | **CALL** | `` | `(ram, 0x320d50, 8)` | Direct function call |
| 754 | `0x613b48` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x613b48` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x613b48` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x613b48` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x613b48` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x613b48` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x613b48` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x613b48` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x613b48` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x613b48` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x613b48` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x613b48` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x613b48` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x613b48` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x613b48` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x613b48` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x613b48` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x613b48` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x613b48` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x613b48` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x613b4c` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 775 | `0x613b4c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x613b4c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x613b4c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x613b4c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x613b4c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x613b4c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x613b4c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x613b4c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x613b4c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x613b4c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x613b4c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x613b4c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x613b4c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x613b4c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x613b4c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x613b4c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x613b4c` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x613b4c` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x613b4c` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x613b4c` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x613b58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000234, 8)` | Direct function call |
| 796 | `0x613b58` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x613b58` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x613b58` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x613b58` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x613b58` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x613b58` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x613b58` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x613b58` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x613b58` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x613b58` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x613b58` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x613b58` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x613b58` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x613b58` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x613b58` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x613b58` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x613b58` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x613b58` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x613b58` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x613b58` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x613b58` | **COPY** | `(unique, 0x10000234, 8)` | `(const, 0x852fb2, 8)` | Direct copy/assignment of a value |
| 817 | `0x613b60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 818 | `0x613b64` | **CBRANCH** | `` | `(ram, 0x613b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 819 | `0x613b7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x1000023c, 8), (unique, 0x1000025c, 8),...` | Direct function call |
| 820 | `0x613b7c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x613b7c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x613b7c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x613b7c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x613b7c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x613b7c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x613b7c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x613b7c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x613b7c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x613b7c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x613b7c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x613b7c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x613b7c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x613b7c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x613b7c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x613b7c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x613b7c` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x613b7c` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x613b7c` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x613b7c` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x613b7c` | **COPY** | `(unique, 0x1000023c, 8)` | `(const, 0x852fb2, 8)` | Direct copy/assignment of a value |
| 841 | `0x613b7c` | **COPY** | `(unique, 0x1000025c, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 842 | `0x613b84` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (ram, 0x986a78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (ram, 0x986a80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (ram, 0x986a88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (ram, 0x986a90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (ram, 0x986a98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (ram, 0x986aa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (ram, 0x986aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (ram, 0x986ab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (ram, 0x986ab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (ram, 0x986ac0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (ram, 0x986ac8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (ram, 0x986ad0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (ram, 0x986ad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (ram, 0x986ae0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (ram, 0x986ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (ram, 0x986af0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (ram, 0x986b18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (ram, 0x986b20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (ram, 0x986b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x613b84` | **MULTIEQUAL** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (ram, 0x986b30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x613b90` | **CALL** | `` | `(ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x10000244, 8)` | Direct function call |
| 864 | `0x613b90` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x613b90` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x613b90` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x613b90` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x613b90` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x613b90` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x613b90` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x613b90` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x613b90` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x613b90` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x613b90` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x613b90` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x613b90` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x613b90` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x613b90` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x613b90` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x613b90` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x613b90` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x613b90` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x613b90` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x613b90` | **COPY** | `(unique, 0x10000244, 8)` | `(const, 0x852fbc, 8)` | Direct copy/assignment of a value |
| 885 | `0x613b98` | **CALL** | `` | `(ram, 0x325fe0, 8), (register, 0x4000, 4)` | Direct function call |
| 886 | `0x613b98` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x613b98` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x613b98` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x613b98` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x613b98` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x613b98` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x613b98` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x613b98` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x613b98` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x613b98` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x613b98` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x613b98` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x613b98` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x613b98` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x613b98` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x613b98` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x613b98` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x613b98` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x613b98` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x613b98` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x613ba4` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 907 | `0x613ba4` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x613ba4` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x613ba4` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x613ba4` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x613ba4` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x613ba4` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x613ba4` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x613ba4` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x613ba4` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x613ba4` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x613ba4` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x613ba4` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x613ba4` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x613ba4` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x613ba4` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x613ba4` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x613ba4` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x613ba4` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x613ba4` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x613ba4` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x613bac` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x613bac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002cc, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 929 | `0x613bb4` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986a78, 8), (ram, 0...` | Direct function call |
| 930 | `0x613bb4` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x613bb4` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x613bb4` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x613bb4` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x613bb4` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x613bb4` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x613bb4` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x613bb4` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x613bb4` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x613bb4` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x613bb4` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x613bb4` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x613bb4` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x613bb4` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x613bb4` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x613bb4` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x613bb4` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x613bb4` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x613bb4` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x613bb4` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x613bc0` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 951 | `0x613bc0` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x613bc0` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x613bc0` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x613bc0` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x613bc0` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x613bc0` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x613bc0` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x613bc0` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x613bc0` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x613bc0` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x613bc0` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x613bc0` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x613bc0` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x613bc0` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x613bc0` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x613bc0` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x613bc0` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x613bc0` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x613bc0` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x613bc0` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x613bc8` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x613bc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002dc, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 973 | `0x613bd0` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986a88, 8), (ram, 0...` | Direct function call |
| 974 | `0x613bd0` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x613bd0` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x613bd0` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x613bd0` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x613bd0` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x613bd0` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x613bd0` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x613bd0` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x613bd0` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x613bd0` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x613bd0` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x613bd0` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x613bd0` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x613bd0` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x613bd0` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x613bd0` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x613bd0` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x613bd0` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x613bd0` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x613bd0` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x613bdc` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 995 | `0x613bdc` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x613bdc` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x613bdc` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x613bdc` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x613bdc` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x613bdc` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x613bdc` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x613bdc` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x613bdc` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x613bdc` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x613bdc` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x613bdc` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x613bdc` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x613bdc` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x613bdc` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x613bdc` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x613bdc` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x613bdc` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x613bdc` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x613bdc` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x613be4` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x613be4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002ec, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x613bec` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986a98, 8), (ram, 0...` | Direct function call |
| 1018 | `0x613bec` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x613bec` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x613bec` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x613bec` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x613bec` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x613bec` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x613bec` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x613bec` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x613bec` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x613bec` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x613bec` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x613bec` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x613bec` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x613bec` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x613bec` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x613bec` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x613bec` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x613bec` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x613bec` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x613bec` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x613bf8` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 1039 | `0x613bf8` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x613bf8` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x613bf8` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x613bf8` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x613bf8` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x613bf8` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x613bf8` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x613bf8` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x613bf8` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x613bf8` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x613bf8` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x613bf8` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x613bf8` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x613bf8` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x613bf8` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x613bf8` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x613bf8` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x613bf8` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x613bf8` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x613bf8` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x613c00` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x613c00` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002fc, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1061 | `0x613c08` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986aa8, 8), (ram, 0...` | Direct function call |
| 1062 | `0x613c08` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x613c08` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x613c08` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x613c08` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x613c08` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x613c08` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x613c08` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x613c08` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x613c08` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x613c08` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x613c08` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x613c08` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x613c08` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x613c08` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x613c08` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x613c08` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x613c08` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x613c08` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x613c08` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x613c08` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x613c14` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 1083 | `0x613c14` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x613c14` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x613c14` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x613c14` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x613c14` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x613c14` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x613c14` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x613c14` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x613c14` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x613c14` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x613c14` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x613c14` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x613c14` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x613c14` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x613c14` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x613c14` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x613c14` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x613c14` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x613c14` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x613c14` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x613c1c` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x613c1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000030c, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1105 | `0x613c24` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986ab8, 8), (ram, 0...` | Direct function call |
| 1106 | `0x613c24` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x613c24` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x613c24` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x613c24` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x613c24` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x613c24` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x613c24` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x613c24` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x613c24` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x613c24` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x613c24` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x613c24` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x613c24` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x613c24` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x613c24` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x613c24` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x613c24` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x613c24` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x613c24` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x613c24` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x613c30` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 1127 | `0x613c30` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x613c30` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x613c30` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x613c30` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x613c30` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x613c30` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x613c30` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x613c30` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x613c30` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x613c30` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x613c30` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x613c30` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x613c30` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x613c30` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x613c30` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x613c30` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x613c30` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x613c30` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x613c30` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x613c30` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x613c38` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x613c38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000031c, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1149 | `0x613c40` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986ac8, 8), (ram, 0...` | Direct function call |
| 1150 | `0x613c40` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x613c40` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x613c40` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x613c40` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x613c40` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x613c40` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x613c40` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x613c40` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x613c40` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x613c40` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x613c40` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x613c40` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x613c40` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x613c40` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x613c40` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x613c40` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x613c40` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x613c40` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x613c40` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x613c40` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x613c4c` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 1171 | `0x613c4c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x613c4c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x613c4c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x613c4c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x613c4c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x613c4c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x613c4c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x613c4c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x613c4c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x613c4c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x613c4c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x613c4c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x613c4c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x613c4c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x613c4c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x613c4c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x613c4c` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x613c4c` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x613c4c` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x613c4c` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x613c54` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x613c54` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000032c, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1193 | `0x613c5c` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986ad8, 8), (ram, 0...` | Direct function call |
| 1194 | `0x613c5c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x613c5c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x613c5c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x613c5c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x613c5c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x613c5c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x613c5c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x613c5c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x613c5c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x613c5c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x613c5c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x613c5c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x613c5c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x613c5c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x613c5c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x613c5c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x613c5c` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x613c5c` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x613c5c` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x613c5c` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x613c68` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 1215 | `0x613c68` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x613c68` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x613c68` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x613c68` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x613c68` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x613c68` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x613c68` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x613c68` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x613c68` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x613c68` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x613c68` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x613c68` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x613c68` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x613c68` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x613c68` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x613c68` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x613c68` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x613c68` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x613c68` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x613c68` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x613c70` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x613c70` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000033c, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1237 | `0x613c78` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x23700, 8), (ram, 0x986ae8, 8), (ram, 0...` | Direct function call |
| 1238 | `0x613c78` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x613c78` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x613c78` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x613c78` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x613c78` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x613c78` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x613c78` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x613c78` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x613c78` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x613c78` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x613c78` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x613c78` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x613c78` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x613c78` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x613c78` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x613c78` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x613c78` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x613c78` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x613c78` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x613c78` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x613c84` | **CALL** | `` | `(ram, 0x31f4d0, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 1259 | `0x613c84` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x613c84` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x613c84` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x613c84` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x613c84` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x613c84` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x613c84` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x613c84` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x613c84` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x613c84` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x613c84` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x613c84` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x613c84` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x613c84` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x613c84` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x613c84` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x613c84` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x613c84` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x613c84` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x613c84` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x613c88` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 1280 | `0x613c88` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x613c88` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x613c88` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x613c88` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x613c88` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x613c88` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x613c88` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x613c88` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x613c88` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x613c88` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x613c88` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x613c88` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x613c88` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x613c88` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x613c88` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x613c88` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x613c88` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x613c88` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x613c88` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x613c88` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x613c8c` | **CALL** | `` | `(ram, 0x32ad90, 8)` | Direct function call |
| 1301 | `0x613c8c` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x613c8c` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x613c8c` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x613c8c` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x613c8c` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x613c8c` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x613c8c` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x613c8c` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x613c8c` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x613c8c` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x613c8c` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x613c8c` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x613c8c` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x613c8c` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x613c8c` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x613c8c` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x613c8c` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x613c8c` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x613c8c` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x613c8c` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x613c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1322 | `0x613c94` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x613c94` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x613c94` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x613c94` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x613c94` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x613c94` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x613c94` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x613c94` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x613c94` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x613c94` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x613c94` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x613c94` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x613c94` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x613c94` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x613c94` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x613c94` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x613c94` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x613c94` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x613c94` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x613c94` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x613c94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x613ca8` | **CALL** | `` | `(ram, 0x321fd0, 8)` | Direct function call |
| 1344 | `0x613ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1345 | `0x613ca8` | **INDIRECT** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x613ca8` | **COPY** | `(ram, 0x986a78, 8)` | `(ram, 0x986a78, 8)` | Direct copy/assignment of a value |
| 1347 | `0x613ca8` | **INDIRECT** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x613ca8` | **COPY** | `(ram, 0x986a80, 8)` | `(ram, 0x986a80, 8)` | Direct copy/assignment of a value |
| 1349 | `0x613ca8` | **INDIRECT** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x613ca8` | **COPY** | `(ram, 0x986a88, 8)` | `(ram, 0x986a88, 8)` | Direct copy/assignment of a value |
| 1351 | `0x613ca8` | **INDIRECT** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x613ca8` | **COPY** | `(ram, 0x986a90, 8)` | `(ram, 0x986a90, 8)` | Direct copy/assignment of a value |
| 1353 | `0x613ca8` | **INDIRECT** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x613ca8` | **COPY** | `(ram, 0x986a98, 8)` | `(ram, 0x986a98, 8)` | Direct copy/assignment of a value |
| 1355 | `0x613ca8` | **INDIRECT** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x613ca8` | **COPY** | `(ram, 0x986aa0, 8)` | `(ram, 0x986aa0, 8)` | Direct copy/assignment of a value |
| 1357 | `0x613ca8` | **INDIRECT** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x613ca8` | **COPY** | `(ram, 0x986aa8, 8)` | `(ram, 0x986aa8, 8)` | Direct copy/assignment of a value |
| 1359 | `0x613ca8` | **INDIRECT** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x613ca8` | **COPY** | `(ram, 0x986ab0, 8)` | `(ram, 0x986ab0, 8)` | Direct copy/assignment of a value |
| 1361 | `0x613ca8` | **INDIRECT** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x613ca8` | **COPY** | `(ram, 0x986ab8, 8)` | `(ram, 0x986ab8, 8)` | Direct copy/assignment of a value |
| 1363 | `0x613ca8` | **INDIRECT** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x613ca8` | **COPY** | `(ram, 0x986ac0, 8)` | `(ram, 0x986ac0, 8)` | Direct copy/assignment of a value |
| 1365 | `0x613ca8` | **INDIRECT** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x613ca8` | **COPY** | `(ram, 0x986ac8, 8)` | `(ram, 0x986ac8, 8)` | Direct copy/assignment of a value |
| 1367 | `0x613ca8` | **INDIRECT** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x613ca8` | **COPY** | `(ram, 0x986ad0, 8)` | `(ram, 0x986ad0, 8)` | Direct copy/assignment of a value |
| 1369 | `0x613ca8` | **INDIRECT** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x613ca8` | **COPY** | `(ram, 0x986ad8, 8)` | `(ram, 0x986ad8, 8)` | Direct copy/assignment of a value |
| 1371 | `0x613ca8` | **INDIRECT** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x613ca8` | **COPY** | `(ram, 0x986ae0, 8)` | `(ram, 0x986ae0, 8)` | Direct copy/assignment of a value |
| 1373 | `0x613ca8` | **INDIRECT** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x613ca8` | **COPY** | `(ram, 0x986ae8, 8)` | `(ram, 0x986ae8, 8)` | Direct copy/assignment of a value |
| 1375 | `0x613ca8` | **INDIRECT** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x613ca8` | **COPY** | `(ram, 0x986af0, 8)` | `(ram, 0x986af0, 8)` | Direct copy/assignment of a value |
| 1377 | `0x613ca8` | **INDIRECT** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x613ca8` | **COPY** | `(ram, 0x986b18, 8)` | `(ram, 0x986b18, 8)` | Direct copy/assignment of a value |
| 1379 | `0x613ca8` | **INDIRECT** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x613ca8` | **COPY** | `(ram, 0x986b20, 8)` | `(ram, 0x986b20, 8)` | Direct copy/assignment of a value |
| 1381 | `0x613ca8` | **INDIRECT** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x613ca8` | **COPY** | `(ram, 0x986b28, 8)` | `(ram, 0x986b28, 8)` | Direct copy/assignment of a value |
| 1383 | `0x613ca8` | **INDIRECT** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x613ca8` | **COPY** | `(ram, 0x986b30, 8)` | `(ram, 0x986b30, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3358 | 3384 | 26 |
| iVar1 | (register, 0x4000, 4) | ? | — | 132 | 1628 | 1496 |
| iVar1 | (register, 0x4000, 4) | ? | — | 87 | 1628 | 1541 |
| iVar1 | (register, 0x4000, 4) | ? | — | 120 | 1628 | 1508 |
| iVar1 | (register, 0x4000, 4) | ? | — | 271 | 1638 | 1367 |
| iVar1 | (register, 0x4000, 4) | ? | — | 226 | 1638 | 1412 |
| iVar1 | (register, 0x4000, 4) | ? | — | 259 | 1638 | 1379 |
| iVar1 | (register, 0x4000, 4) | ? | — | 395 | 1647 | 1252 |
| iVar1 | (register, 0x4000, 4) | ? | — | 350 | 1647 | 1297 |
| iVar1 | (register, 0x4000, 4) | ? | — | 383 | 1647 | 1264 |
| this_00 | (unique, 0x23700, 8) | ? | — | 1609 | 3359 | 1750 |
| this_00 | (unique, 0x23700, 8) | ? | — | 1609 | 3363 | 1754 |
| this_00 | (register, 0x40a0, 8) | ? | — | 166 | 3363 | 3197 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 176 | 1615 | 1439 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 176 | 3387 | 3211 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 143 | 1615 | 1472 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x613a24 | CALL@0x613a30, CALL@0x613a38, CALL@0x613a44 |
| iVar1 | (register, 0x4000, 4) | 0x613adc | CALL@0x613ae8, CALL@0x613af0, CALL@0x613afc |
| iVar1 | (register, 0x4000, 4) | 0x613b84 | CALL@0x613b90, CALL@0x613b98, CALL@0x613ba4 |
| this_00 | (register, 0x40a0, 8) | 0x613a58 | CALL@0x613a64, CALL@0x613a70, PTRADD@0x613a7c |
| lVar2 | (register, 0x40b8, 8) | 0x613a58 | INT_ADD@0x613a58, INT_ADD@0x613a5c, INT_ADD@0x613a74 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 57

## Decompiler AST

Nodes: 2782 | Edges: 2781

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x613990 | — |
| block_1 | BlockNode | B1 | 0x6139c4 | — |
| block_2 | BlockNode | B2 | 0x613a08 | — |
| block_3 | BlockNode | B3 | 0x613a24 | — |
| block_4 | BlockNode | B4 | 0x613a58 | — |
| block_5 | BlockNode | B5 | 0x613a84 | — |
| block_6 | BlockNode | B6 | 0x613ac0 | — |
| block_7 | BlockNode | B7 | 0x613adc | — |
| block_8 | BlockNode | B8 | 0x613b68 | — |
| block_9 | BlockNode | B9 | 0x613b84 | — |
| block_10 | BlockNode | B10 | 0x6139b0 | — |
| stmt_0 | StmtNode | load | 0x6139a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6139a8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6139ac | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6139ac | 3 |
| expr_7 | ExprNode | None (ram, 0x6139c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x6139c0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6139c0 | 5 |
| expr_11 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6139c0 | 6 |
| expr_13 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6139c0 | 7 |
| expr_15 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6139c0 | 8 |
| expr_17 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6139c0 | 9 |
| expr_19 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6139c0 | 10 |
| expr_21 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6139c0 | 11 |
| expr_23 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6139c0 | 12 |
| expr_25 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6139c0 | 13 |
| expr_27 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6139c0 | 14 |
| expr_29 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6139c0 | 15 |
| expr_31 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6139c0 | 16 |
| expr_33 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6139c0 | 17 |
| expr_35 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6139c0 | 18 |
| expr_37 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6139c0 | 19 |
| expr_39 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6139c0 | 20 |
| expr_41 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6139c0 | 21 |
| expr_43 | ExprNode | (ram, 0x986b18, 8) (ram, 0x986b18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6139c0 | 22 |
| expr_45 | ExprNode | (ram, 0x986b20, 8) (ram, 0x986b20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6139c0 | 23 |
| expr_47 | ExprNode | (ram, 0x986b28, 8) (ram, 0x986b28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6139c0 | 24 |
| expr_49 | ExprNode | (ram, 0x986b30, 8) (ram, 0x986b30, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6139cc | 25 |
| expr_51 | ExprNode | None (ram, 0x31f1d0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6139cc | 26 |
| expr_53 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x3e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6139cc | 27 |
| expr_55 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x3e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6139cc | 28 |
| expr_57 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x3e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6139cc | 29 |
| expr_59 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x3e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6139cc | 30 |
| expr_61 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x3e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6139cc | 31 |
| expr_63 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x3e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6139cc | 32 |
| expr_65 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x3e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6139cc | 33 |
| expr_67 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x3e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6139cc | 34 |
| expr_69 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x3e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6139cc | 35 |
| expr_71 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x3e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6139cc | 36 |
| expr_73 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x3e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6139cc | 37 |
| expr_75 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x3e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6139cc | 38 |
| expr_77 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x3e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6139cc | 39 |
| expr_79 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x3e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6139cc | 40 |
| expr_81 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x3e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6139cc | 41 |
| expr_83 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x3e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6139cc | 42 |
| expr_85 | ExprNode | (ram, 0x986b18, 8) (ram, 0x986b18, 8), (const, 0x3e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6139cc | 43 |
| expr_87 | ExprNode | (ram, 0x986b20, 8) (ram, 0x986b20, 8), (const, 0x3e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6139cc | 44 |
| expr_89 | ExprNode | (ram, 0x986b28, 8) (ram, 0x986b28, 8), (const, 0x3e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6139cc | 45 |
| expr_91 | ExprNode | (ram, 0x986b30, 8) (ram, 0x986b30, 8), (const, 0x3e, 4) | — | — |
| stmt_92 | StmtNode | call | 0x6139d8 | 46 |
| expr_93 | ExprNode | None (ram, 0x3213e0, 8), (const, 0x21000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6139d8 | 47 |
| expr_95 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x44, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6139d8 | 48 |
| expr_97 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x44, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6139d8 | 49 |
| expr_99 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x44, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6139d8 | 50 |
| expr_101 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x44, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6139d8 | 51 |
| expr_103 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x44, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6139d8 | 52 |
| expr_105 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x44, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6139d8 | 53 |
| expr_107 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x44, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6139d8 | 54 |
| expr_109 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x44, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6139d8 | 55 |
| expr_111 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x44, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6139d8 | 56 |
| expr_113 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x44, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6139d8 | 57 |
| expr_115 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x44, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6139d8 | 58 |
| expr_117 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x44, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6139d8 | 59 |
| expr_119 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x44, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6139d8 | 60 |
| expr_121 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x44, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6139d8 | 61 |
| expr_123 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x44, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6139d8 | 62 |
| expr_125 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x44, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6139d8 | 63 |
| expr_127 | ExprNode | (ram, 0x986b18, 8) (ram, 0x986b18, 8), (const, 0x44, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6139d8 | 64 |
| expr_129 | ExprNode | (ram, 0x986b20, 8) (ram, 0x986b20, 8), (const, 0x44, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6139d8 | 65 |
| expr_131 | ExprNode | (ram, 0x986b28, 8) (ram, 0x986b28, 8), (const, 0x44, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6139d8 | 66 |
| expr_133 | ExprNode | (ram, 0x986b30, 8) (ram, 0x986b30, 8), (const, 0x44, 4) | — | — |
| stmt_134 | StmtNode | call | 0x6139dc | 67 |
| expr_135 | ExprNode | None (ram, 0x320d50, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6139dc | 68 |
| expr_137 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x46, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6139dc | 69 |
| expr_139 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x46, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6139dc | 70 |
| expr_141 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x46, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6139dc | 71 |
| expr_143 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x46, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6139dc | 72 |
| expr_145 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x46, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6139dc | 73 |
| expr_147 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x46, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6139dc | 74 |
| expr_149 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x46, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6139dc | 75 |
| expr_151 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x46, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6139dc | 76 |
| expr_153 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x46, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6139dc | 77 |
| expr_155 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x46, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6139dc | 78 |
| expr_157 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x46, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6139dc | 79 |
| expr_159 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x46, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6139dc | 80 |
| expr_161 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x46, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6139dc | 81 |
| expr_163 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x46, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6139dc | 82 |
| expr_165 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x46, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6139dc | 83 |
| expr_167 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x46, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6139dc | 84 |
| expr_169 | ExprNode | (ram, 0x986b18, 8) (ram, 0x986b18, 8), (const, 0x46, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6139dc | 85 |
| expr_171 | ExprNode | (ram, 0x986b20, 8) (ram, 0x986b20, 8), (const, 0x46, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6139dc | 86 |
| expr_173 | ExprNode | (ram, 0x986b28, 8) (ram, 0x986b28, 8), (const, 0x46, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6139dc | 87 |
| expr_175 | ExprNode | (ram, 0x986b30, 8) (ram, 0x986b30, 8), (const, 0x46, 4) | — | — |
| stmt_176 | StmtNode | call | 0x6139e8 | 88 |
| expr_177 | ExprNode | None (ram, 0x328360, 8), (const, 0x0, 1), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6139e8 | 89 |
| expr_179 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x4b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6139e8 | 90 |
| expr_181 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x4b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6139e8 | 91 |
| expr_183 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x4b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6139e8 | 92 |
| expr_185 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x4b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6139e8 | 93 |
| expr_187 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x4b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6139e8 | 94 |
| expr_189 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x4b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6139e8 | 95 |
| expr_191 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x4b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6139e8 | 96 |
| expr_193 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x4b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6139e8 | 97 |
| expr_195 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x4b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6139e8 | 98 |
| expr_197 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x4b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6139e8 | 99 |
| expr_199 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x4b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6139e8 | 100 |
| expr_201 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x4b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6139e8 | 101 |
| expr_203 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x4b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6139e8 | 102 |
| expr_205 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x4b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6139e8 | 103 |
| expr_207 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x4b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6139e8 | 104 |
| expr_209 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x4b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6139e8 | 105 |
| expr_211 | ExprNode | (ram, 0x986b18, 8) (ram, 0x986b18, 8), (const, 0x4b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6139e8 | 106 |
| expr_213 | ExprNode | (ram, 0x986b20, 8) (ram, 0x986b20, 8), (const, 0x4b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6139e8 | 107 |
| expr_215 | ExprNode | (ram, 0x986b28, 8) (ram, 0x986b28, 8), (const, 0x4b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6139e8 | 108 |
| expr_217 | ExprNode | (ram, 0x986b30, 8) (ram, 0x986b30, 8), (const, 0x4b, 4) | — | — |
| stmt_218 | StmtNode | call | 0x6139ec | 109 |
| expr_219 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6139ec | 110 |
| expr_221 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x4d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6139ec | 111 |
| expr_223 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x4d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6139ec | 112 |
| expr_225 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x4d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6139ec | 113 |
| expr_227 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x4d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6139ec | 114 |
| expr_229 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x4d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6139ec | 115 |
| expr_231 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x4d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6139ec | 116 |
| expr_233 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x4d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6139ec | 117 |
| expr_235 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x4d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6139ec | 118 |
| expr_237 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x4d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6139ec | 119 |
| expr_239 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x4d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6139ec | 120 |
| expr_241 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x4d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6139ec | 121 |
| expr_243 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x4d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6139ec | 122 |
| expr_245 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x4d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6139ec | 123 |
| expr_247 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x4d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6139ec | 124 |
| expr_249 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x4d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6139ec | 125 |
| expr_251 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x4d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6139ec | 126 |
| expr_253 | ExprNode | (ram, 0x986b18, 8) (ram, 0x986b18, 8), (const, 0x4d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6139ec | 127 |
| expr_255 | ExprNode | (ram, 0x986b20, 8) (ram, 0x986b20, 8), (const, 0x4d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6139ec | 128 |
| expr_257 | ExprNode | (ram, 0x986b28, 8) (ram, 0x986b28, 8), (const, 0x4d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6139ec | 129 |
| expr_259 | ExprNode | (ram, 0x986b30, 8) (ram, 0x986b30, 8), (const, 0x4d, 4) | — | — |
| stmt_260 | StmtNode | call | 0x6139f8 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000204, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6139f8 | 131 |
| expr_263 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x57, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6139f8 | 132 |
| expr_265 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x57, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6139f8 | 133 |
| expr_267 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x57, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6139f8 | 134 |
| expr_269 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x57, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6139f8 | 135 |
| expr_271 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x57, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6139f8 | 136 |
| expr_273 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x57, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6139f8 | 137 |
| expr_275 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x57, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6139f8 | 138 |
| expr_277 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x57, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6139f8 | 139 |
| expr_279 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x57, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6139f8 | 140 |
| expr_281 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x57, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6139f8 | 141 |
| expr_283 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x57, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6139f8 | 142 |
| expr_285 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x57, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6139f8 | 143 |
| expr_287 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x57, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6139f8 | 144 |
| expr_289 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x57, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6139f8 | 145 |
| expr_291 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x57, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6139f8 | 146 |
| expr_293 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x57, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6139f8 | 147 |
| expr_295 | ExprNode | (ram, 0x986b18, 8) (ram, 0x986b18, 8), (const, 0x57, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6139f8 | 148 |
| expr_297 | ExprNode | (ram, 0x986b20, 8) (ram, 0x986b20, 8), (const, 0x57, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6139f8 | 149 |
| expr_299 | ExprNode | (ram, 0x986b28, 8) (ram, 0x986b28, 8), (const, 0x57, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6139f8 | 150 |
| expr_301 | ExprNode | (ram, 0x986b30, 8) (ram, 0x986b30, 8), (const, 0x57, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6139f8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000204, 8) (const, 0x852f72, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x613a00 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x613a04 | 153 |
| expr_307 | ExprNode | None (ram, 0x613a24, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | call | 0x613a1c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (unique, 0x1000020c, 8), (unique, 0... | — | — |
| stmt_310 | StmtNode | assignment | 0x613a1c | 155 |
| expr_311 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x78, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x613a1c | 156 |
| expr_313 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x78, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x613a1c | 157 |
| expr_315 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x78, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x613a1c | 158 |
| expr_317 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x78, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x613a1c | 159 |
| expr_319 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x78, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x613a1c | 160 |
| expr_321 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x78, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x613a1c | 161 |
| expr_323 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x78, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x613a1c | 162 |
| expr_325 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x78, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x613a1c | 163 |
| expr_327 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x78, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x613a1c | 164 |
| expr_329 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x78, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x613a1c | 165 |
| expr_331 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x78, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x613a1c | 166 |
| expr_333 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x78, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x613a1c | 167 |
| expr_335 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x78, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x613a1c | 168 |
| expr_337 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x78, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x613a1c | 169 |
| expr_339 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x78, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x613a1c | 170 |
| expr_341 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x78, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x613a1c | 171 |
| expr_343 | ExprNode | (ram, 0x986b18, 8) (ram, 0x986b18, 8), (const, 0x78, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x613a1c | 172 |
| expr_345 | ExprNode | (ram, 0x986b20, 8) (ram, 0x986b20, 8), (const, 0x78, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x613a1c | 173 |
| expr_347 | ExprNode | (ram, 0x986b28, 8) (ram, 0x986b28, 8), (const, 0x78, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x613a1c | 174 |
| expr_349 | ExprNode | (ram, 0x986b30, 8) (ram, 0x986b30, 8), (const, 0x78, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x613a1c | 175 |
| expr_351 | ExprNode | (unique, 0x1000020c, 8) (const, 0x852f72, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x613a1c | 176 |
| expr_353 | ExprNode | (unique, 0x1000024c, 8) (const, 0x85451f, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x613a24 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x613a24 | 178 |
| expr_357 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (ram, 0x986a78, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x613a24 | 179 |
| expr_359 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (ram, 0x986a80, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x613a24 | 180 |
| expr_361 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (ram, 0x986a88, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x613a24 | 181 |
| expr_363 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (ram, 0x986a90, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x613a24 | 182 |
| expr_365 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (ram, 0x986a98, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x613a24 | 183 |
| expr_367 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (ram, 0x986aa0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x613a24 | 184 |
| expr_369 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (ram, 0x986aa8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x613a24 | 185 |
| expr_371 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (ram, 0x986ab0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x613a24 | 186 |
| expr_373 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (ram, 0x986ab8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x613a24 | 187 |
| expr_375 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (ram, 0x986ac0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x613a24 | 188 |
| expr_377 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (ram, 0x986ac8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x613a24 | 189 |
| expr_379 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (ram, 0x986ad0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x613a24 | 190 |
| expr_381 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (ram, 0x986ad8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x613a24 | 191 |
| expr_383 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (ram, 0x986ae0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x613a24 | 192 |
| expr_385 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (ram, 0x986ae8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x613a24 | 193 |
| expr_387 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (ram, 0x986af0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x613a24 | 194 |
| expr_389 | ExprNode | (ram, 0x986b18, 8) (ram, 0x986b18, 8), (ram, 0x986b18, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x613a24 | 195 |
| expr_391 | ExprNode | (ram, 0x986b20, 8) (ram, 0x986b20, 8), (ram, 0x986b20, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x613a24 | 196 |
| expr_393 | ExprNode | (ram, 0x986b28, 8) (ram, 0x986b28, 8), (ram, 0x986b28, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x613a24 | 197 |
| expr_395 | ExprNode | (ram, 0x986b30, 8) (ram, 0x986b30, 8), (ram, 0x986b30, 8) | — | — |
| stmt_396 | StmtNode | call | 0x613a30 | 198 |
| expr_397 | ExprNode | None (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x10000214, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x613a30 | 199 |
| expr_399 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x84, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x613a30 | 200 |
| expr_401 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x84, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x613a30 | 201 |
| expr_403 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x84, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x613a30 | 202 |
| expr_405 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x84, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x613a30 | 203 |
| expr_407 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x84, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x613a30 | 204 |
| expr_409 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x84, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x613a30 | 205 |
| expr_411 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x84, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x613a30 | 206 |
| expr_413 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x84, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x613a30 | 207 |
| expr_415 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x84, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x613a30 | 208 |
| expr_417 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x84, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x613a30 | 209 |
| expr_419 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x84, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x613a30 | 210 |
| expr_421 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x84, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x613a30 | 211 |
| expr_423 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x84, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x613a30 | 212 |
| expr_425 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x84, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x613a30 | 213 |
| expr_427 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x84, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x613a30 | 214 |
| expr_429 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x84, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x613a30 | 215 |
| expr_431 | ExprNode | (ram, 0x986b18, 8) (ram, 0x986b18, 8), (const, 0x84, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x613a30 | 216 |
| expr_433 | ExprNode | (ram, 0x986b20, 8) (ram, 0x986b20, 8), (const, 0x84, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x613a30 | 217 |
| expr_435 | ExprNode | (ram, 0x986b28, 8) (ram, 0x986b28, 8), (const, 0x84, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x613a30 | 218 |
| expr_437 | ExprNode | (ram, 0x986b30, 8) (ram, 0x986b30, 8), (const, 0x84, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x613a30 | 219 |
| expr_439 | ExprNode | (unique, 0x10000214, 8) (const, 0x852f7c, 8) | — | — |
| stmt_440 | StmtNode | call | 0x613a38 | 220 |
| expr_441 | ExprNode | None (ram, 0x325fe0, 8), (register, 0x4000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x613a38 | 221 |
| expr_443 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x87, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x613a38 | 222 |
| expr_445 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x87, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x613a38 | 223 |
| expr_447 | ExprNode | (ram, 0x986a88, 8) (ram, 0x986a88, 8), (const, 0x87, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x613a38 | 224 |
| expr_449 | ExprNode | (ram, 0x986a90, 8) (ram, 0x986a90, 8), (const, 0x87, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x613a38 | 225 |
| expr_451 | ExprNode | (ram, 0x986a98, 8) (ram, 0x986a98, 8), (const, 0x87, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x613a38 | 226 |
| expr_453 | ExprNode | (ram, 0x986aa0, 8) (ram, 0x986aa0, 8), (const, 0x87, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x613a38 | 227 |
| expr_455 | ExprNode | (ram, 0x986aa8, 8) (ram, 0x986aa8, 8), (const, 0x87, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x613a38 | 228 |
| expr_457 | ExprNode | (ram, 0x986ab0, 8) (ram, 0x986ab0, 8), (const, 0x87, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x613a38 | 229 |
| expr_459 | ExprNode | (ram, 0x986ab8, 8) (ram, 0x986ab8, 8), (const, 0x87, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x613a38 | 230 |
| expr_461 | ExprNode | (ram, 0x986ac0, 8) (ram, 0x986ac0, 8), (const, 0x87, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x613a38 | 231 |
| expr_463 | ExprNode | (ram, 0x986ac8, 8) (ram, 0x986ac8, 8), (const, 0x87, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x613a38 | 232 |
| expr_465 | ExprNode | (ram, 0x986ad0, 8) (ram, 0x986ad0, 8), (const, 0x87, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x613a38 | 233 |
| expr_467 | ExprNode | (ram, 0x986ad8, 8) (ram, 0x986ad8, 8), (const, 0x87, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x613a38 | 234 |
| expr_469 | ExprNode | (ram, 0x986ae0, 8) (ram, 0x986ae0, 8), (const, 0x87, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x613a38 | 235 |
| expr_471 | ExprNode | (ram, 0x986ae8, 8) (ram, 0x986ae8, 8), (const, 0x87, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x613a38 | 236 |
| expr_473 | ExprNode | (ram, 0x986af0, 8) (ram, 0x986af0, 8), (const, 0x87, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x613a38 | 237 |
| expr_475 | ExprNode | (ram, 0x986b18, 8) (ram, 0x986b18, 8), (const, 0x87, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x613a38 | 238 |
| expr_477 | ExprNode | (ram, 0x986b20, 8) (ram, 0x986b20, 8), (const, 0x87, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x613a38 | 239 |
| expr_479 | ExprNode | (ram, 0x986b28, 8) (ram, 0x986b28, 8), (const, 0x87, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x613a38 | 240 |
| expr_481 | ExprNode | (ram, 0x986b30, 8) (ram, 0x986b30, 8), (const, 0x87, 4) | — | — |
| stmt_482 | StmtNode | call | 0x613a44 | 241 |
| expr_483 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x613a44 | 242 |
| expr_485 | ExprNode | (ram, 0x986a78, 8) (ram, 0x986a78, 8), (const, 0x8b, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x613a44 | 243 |
| expr_487 | ExprNode | (ram, 0x986a80, 8) (ram, 0x986a80, 8), (const, 0x8b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6139a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6139a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 2 | 0x6139ac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6139ac | if ((unique, 0x31500, 1)) goto (ram, 0x6139c4, 1) |  | (ram, 0x6139c4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6139c0 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x6139c0 | (ram, 0x986a78, 8) = copy((ram, 0x986a78, 8)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8) | inferred |
| 6 | 0x6139c0 | (ram, 0x986a80, 8) = copy((ram, 0x986a80, 8)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8) | inferred |
| 7 | 0x6139c0 | (ram, 0x986a88, 8) = copy((ram, 0x986a88, 8)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8) | inferred |
| 8 | 0x6139c0 | (ram, 0x986a90, 8) = copy((ram, 0x986a90, 8)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8) | inferred |
| 9 | 0x6139c0 | (ram, 0x986a98, 8) = copy((ram, 0x986a98, 8)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8) | inferred |
| 10 | 0x6139c0 | (ram, 0x986aa0, 8) = copy((ram, 0x986aa0, 8)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8) | inferred |
| 11 | 0x6139c0 | (ram, 0x986aa8, 8) = copy((ram, 0x986aa8, 8)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8) | inferred |
| 12 | 0x6139c0 | (ram, 0x986ab0, 8) = copy((ram, 0x986ab0, 8)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8) | inferred |
| 13 | 0x6139c0 | (ram, 0x986ab8, 8) = copy((ram, 0x986ab8, 8)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8) | inferred |
| 14 | 0x6139c0 | (ram, 0x986ac0, 8) = copy((ram, 0x986ac0, 8)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8) | inferred |
| 15 | 0x6139c0 | (ram, 0x986ac8, 8) = copy((ram, 0x986ac8, 8)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8) | inferred |
| 16 | 0x6139c0 | (ram, 0x986ad0, 8) = copy((ram, 0x986ad0, 8)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8) | inferred |
| 17 | 0x6139c0 | (ram, 0x986ad8, 8) = copy((ram, 0x986ad8, 8)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8) | inferred |
| 18 | 0x6139c0 | (ram, 0x986ae0, 8) = copy((ram, 0x986ae0, 8)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8) | inferred |
| 19 | 0x6139c0 | (ram, 0x986ae8, 8) = copy((ram, 0x986ae8, 8)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8) | inferred |
| 20 | 0x6139c0 | (ram, 0x986af0, 8) = copy((ram, 0x986af0, 8)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8) | inferred |
| 21 | 0x6139c0 | (ram, 0x986b18, 8) = copy((ram, 0x986b18, 8)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8) | inferred |
| 22 | 0x6139c0 | (ram, 0x986b20, 8) = copy((ram, 0x986b20, 8)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8) | inferred |
| 23 | 0x6139c0 | (ram, 0x986b28, 8) = copy((ram, 0x986b28, 8)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8) | inferred |
| 24 | 0x6139c0 | (ram, 0x986b30, 8) = copy((ram, 0x986b30, 8)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8) | inferred |
| 25 | 0x6139cc | (ram, 0x31f1d0, 8)() |  | (ram, 0x31f1d0, 8) | inferred |
| 26 | 0x6139cc | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x3e, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x3e, 4) | inferred |
| 27 | 0x6139cc | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x3e, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x3e, 4) | inferred |
| 28 | 0x6139cc | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x3e, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x3e, 4) | inferred |
| 29 | 0x6139cc | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x3e, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x3e, 4) | inferred |
| 30 | 0x6139cc | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x3e, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x3e, 4) | inferred |
| 31 | 0x6139cc | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x3e, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x3e, 4) | inferred |
| 32 | 0x6139cc | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x3e, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x3e, 4) | inferred |
| 33 | 0x6139cc | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x3e, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x3e, 4) | inferred |
| 34 | 0x6139cc | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x3e, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x3e, 4) | inferred |
| 35 | 0x6139cc | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x3e, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x3e, 4) | inferred |
| 36 | 0x6139cc | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x3e, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x3e, 4) | inferred |
| 37 | 0x6139cc | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x3e, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x3e, 4) | inferred |
| 38 | 0x6139cc | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x3e, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x3e, 4) | inferred |
| 39 | 0x6139cc | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x3e, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x3e, 4) | inferred |
| 40 | 0x6139cc | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x3e, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x3e, 4) | inferred |
| 41 | 0x6139cc | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x3e, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x3e, 4) | inferred |
| 42 | 0x6139cc | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0x3e, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0x3e, 4) | inferred |
| 43 | 0x6139cc | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0x3e, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0x3e, 4) | inferred |
| 44 | 0x6139cc | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0x3e, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0x3e, 4) | inferred |
| 45 | 0x6139cc | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0x3e, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0x3e, 4) | inferred |
| 46 | 0x6139d8 | (ram, 0x3213e0, 8)((const, 0x21000, 4)) |  | (ram, 0x3213e0, 8), (const, 0x21000, 4) | inferred |
| 47 | 0x6139d8 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x44, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x44, 4) | inferred |
| 48 | 0x6139d8 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x44, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x44, 4) | inferred |
| 49 | 0x6139d8 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x44, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x44, 4) | inferred |
| 50 | 0x6139d8 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x44, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x44, 4) | inferred |
| 51 | 0x6139d8 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x44, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x44, 4) | inferred |
| 52 | 0x6139d8 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x44, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x44, 4) | inferred |
| 53 | 0x6139d8 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x44, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x44, 4) | inferred |
| 54 | 0x6139d8 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x44, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x44, 4) | inferred |
| 55 | 0x6139d8 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x44, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x44, 4) | inferred |
| 56 | 0x6139d8 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x44, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x44, 4) | inferred |
| 57 | 0x6139d8 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x44, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x44, 4) | inferred |
| 58 | 0x6139d8 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x44, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x44, 4) | inferred |
| 59 | 0x6139d8 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x44, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x44, 4) | inferred |
| 60 | 0x6139d8 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x44, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x44, 4) | inferred |
| 61 | 0x6139d8 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x44, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x44, 4) | inferred |
| 62 | 0x6139d8 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x44, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x44, 4) | inferred |
| 63 | 0x6139d8 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0x44, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0x44, 4) | inferred |
| 64 | 0x6139d8 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0x44, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0x44, 4) | inferred |
| 65 | 0x6139d8 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0x44, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0x44, 4) | inferred |
| 66 | 0x6139d8 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0x44, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0x44, 4) | inferred |
| 67 | 0x6139dc | (ram, 0x320d50, 8)() |  | (ram, 0x320d50, 8) | inferred |
| 68 | 0x6139dc | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x46, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x46, 4) | inferred |
| 69 | 0x6139dc | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x46, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x46, 4) | inferred |
| 70 | 0x6139dc | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x46, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x46, 4) | inferred |
| 71 | 0x6139dc | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x46, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x46, 4) | inferred |
| 72 | 0x6139dc | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x46, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x46, 4) | inferred |
| 73 | 0x6139dc | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x46, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x46, 4) | inferred |
| 74 | 0x6139dc | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x46, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x46, 4) | inferred |
| 75 | 0x6139dc | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x46, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x46, 4) | inferred |
| 76 | 0x6139dc | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x46, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x46, 4) | inferred |
| 77 | 0x6139dc | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x46, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x46, 4) | inferred |
| 78 | 0x6139dc | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x46, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x46, 4) | inferred |
| 79 | 0x6139dc | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x46, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x46, 4) | inferred |
| 80 | 0x6139dc | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x46, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x46, 4) | inferred |
| 81 | 0x6139dc | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x46, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x46, 4) | inferred |
| 82 | 0x6139dc | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x46, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x46, 4) | inferred |
| 83 | 0x6139dc | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x46, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x46, 4) | inferred |
| 84 | 0x6139dc | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0x46, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0x46, 4) | inferred |
| 85 | 0x6139dc | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0x46, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0x46, 4) | inferred |
| 86 | 0x6139dc | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0x46, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0x46, 4) | inferred |
| 87 | 0x6139dc | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0x46, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0x46, 4) | inferred |
| 88 | 0x6139e8 | (ram, 0x328360, 8)((const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x328360, 8), (const, 0x0, 1), (const, 0x1, 1) | inferred |
| 89 | 0x6139e8 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x4b, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x4b, 4) | inferred |
| 90 | 0x6139e8 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x4b, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x4b, 4) | inferred |
| 91 | 0x6139e8 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x4b, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x4b, 4) | inferred |
| 92 | 0x6139e8 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x4b, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x4b, 4) | inferred |
| 93 | 0x6139e8 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x4b, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x4b, 4) | inferred |
| 94 | 0x6139e8 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x4b, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x4b, 4) | inferred |
| 95 | 0x6139e8 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x4b, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x4b, 4) | inferred |
| 96 | 0x6139e8 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x4b, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x4b, 4) | inferred |
| 97 | 0x6139e8 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x4b, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x4b, 4) | inferred |
| 98 | 0x6139e8 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x4b, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x4b, 4) | inferred |
| 99 | 0x6139e8 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x4b, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x4b, 4) | inferred |
| 100 | 0x6139e8 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x4b, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x4b, 4) | inferred |
| 101 | 0x6139e8 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x4b, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x4b, 4) | inferred |
| 102 | 0x6139e8 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x4b, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x4b, 4) | inferred |
| 103 | 0x6139e8 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x4b, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x4b, 4) | inferred |
| 104 | 0x6139e8 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x4b, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x4b, 4) | inferred |
| 105 | 0x6139e8 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0x4b, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0x4b, 4) | inferred |
| 106 | 0x6139e8 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0x4b, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0x4b, 4) | inferred |
| 107 | 0x6139e8 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0x4b, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0x4b, 4) | inferred |
| 108 | 0x6139e8 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0x4b, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0x4b, 4) | inferred |
| 109 | 0x6139ec | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 110 | 0x6139ec | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x4d, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x4d, 4) | inferred |
| 111 | 0x6139ec | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x4d, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x4d, 4) | inferred |
| 112 | 0x6139ec | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x4d, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x4d, 4) | inferred |
| 113 | 0x6139ec | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x4d, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x4d, 4) | inferred |
| 114 | 0x6139ec | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x4d, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x4d, 4) | inferred |
| 115 | 0x6139ec | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x4d, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x4d, 4) | inferred |
| 116 | 0x6139ec | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x4d, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x4d, 4) | inferred |
| 117 | 0x6139ec | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x4d, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x4d, 4) | inferred |
| 118 | 0x6139ec | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x4d, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x4d, 4) | inferred |
| 119 | 0x6139ec | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x4d, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x4d, 4) | inferred |
| 120 | 0x6139ec | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x4d, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x4d, 4) | inferred |
| 121 | 0x6139ec | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x4d, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x4d, 4) | inferred |
| 122 | 0x6139ec | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x4d, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x4d, 4) | inferred |
| 123 | 0x6139ec | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x4d, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x4d, 4) | inferred |
| 124 | 0x6139ec | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x4d, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x4d, 4) | inferred |
| 125 | 0x6139ec | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x4d, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x4d, 4) | inferred |
| 126 | 0x6139ec | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0x4d, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0x4d, 4) | inferred |
| 127 | 0x6139ec | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0x4d, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0x4d, 4) | inferred |
| 128 | 0x6139ec | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0x4d, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0x4d, 4) | inferred |
| 129 | 0x6139ec | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0x4d, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0x4d, 4) | inferred |
| 130 | 0x6139f8 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000204, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000204, 8) | inferred |
| 131 | 0x6139f8 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x57, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x57, 4) | inferred |
| 132 | 0x6139f8 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x57, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x57, 4) | inferred |
| 133 | 0x6139f8 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x57, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x57, 4) | inferred |
| 134 | 0x6139f8 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x57, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x57, 4) | inferred |
| 135 | 0x6139f8 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x57, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x57, 4) | inferred |
| 136 | 0x6139f8 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x57, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x57, 4) | inferred |
| 137 | 0x6139f8 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x57, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x57, 4) | inferred |
| 138 | 0x6139f8 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x57, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x57, 4) | inferred |
| 139 | 0x6139f8 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x57, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x57, 4) | inferred |
| 140 | 0x6139f8 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x57, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x57, 4) | inferred |
| 141 | 0x6139f8 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x57, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x57, 4) | inferred |
| 142 | 0x6139f8 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x57, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x57, 4) | inferred |
| 143 | 0x6139f8 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x57, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x57, 4) | inferred |
| 144 | 0x6139f8 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x57, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x57, 4) | inferred |
| 145 | 0x6139f8 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x57, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x57, 4) | inferred |
| 146 | 0x6139f8 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x57, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x57, 4) | inferred |
| 147 | 0x6139f8 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0x57, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0x57, 4) | inferred |
| 148 | 0x6139f8 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0x57, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0x57, 4) | inferred |
| 149 | 0x6139f8 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0x57, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0x57, 4) | inferred |
| 150 | 0x6139f8 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0x57, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0x57, 4) | inferred |
| 151 | 0x6139f8 | (unique, 0x10000204, 8) = copy((const, 0x852f72, 8)) | (unique, 0x10000204, 8) | (const, 0x852f72, 8) | inferred |
| 152 | 0x613a00 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 153 | 0x613a04 | if ((register, 0x108, 1)) goto (ram, 0x613a24, 1) |  | (ram, 0x613a24, 1), (register, 0x108, 1) | inferred |
| 154 | 0x613a1c | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x1000020c, 8), (unique, 0x1000024c, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x1000020c, 8), (unique, 0x1000024c, 8... | inferred |
| 155 | 0x613a1c | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x78, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x78, 4) | inferred |
| 156 | 0x613a1c | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x78, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x78, 4) | inferred |
| 157 | 0x613a1c | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x78, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x78, 4) | inferred |
| 158 | 0x613a1c | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x78, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x78, 4) | inferred |
| 159 | 0x613a1c | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x78, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x78, 4) | inferred |
| 160 | 0x613a1c | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x78, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x78, 4) | inferred |
| 161 | 0x613a1c | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x78, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x78, 4) | inferred |
| 162 | 0x613a1c | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x78, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x78, 4) | inferred |
| 163 | 0x613a1c | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x78, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x78, 4) | inferred |
| 164 | 0x613a1c | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x78, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x78, 4) | inferred |
| 165 | 0x613a1c | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x78, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x78, 4) | inferred |
| 166 | 0x613a1c | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x78, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x78, 4) | inferred |
| 167 | 0x613a1c | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x78, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x78, 4) | inferred |
| 168 | 0x613a1c | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x78, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x78, 4) | inferred |
| 169 | 0x613a1c | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x78, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x78, 4) | inferred |
| 170 | 0x613a1c | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x78, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x78, 4) | inferred |
| 171 | 0x613a1c | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0x78, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0x78, 4) | inferred |
| 172 | 0x613a1c | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0x78, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0x78, 4) | inferred |
| 173 | 0x613a1c | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0x78, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0x78, 4) | inferred |
| 174 | 0x613a1c | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0x78, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0x78, 4) | inferred |
| 175 | 0x613a1c | (unique, 0x1000020c, 8) = copy((const, 0x852f72, 8)) | (unique, 0x1000020c, 8) | (const, 0x852f72, 8) | inferred |
| 176 | 0x613a1c | (unique, 0x1000024c, 8) = copy((const, 0x85451f, 8)) | (unique, 0x1000024c, 8) | (const, 0x85451f, 8) | inferred |
| 177 | 0x613a24 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 178 | 0x613a24 | (ram, 0x986a78, 8) = phi((ram, 0x986a78, 8), (ram, 0x986a78, 8)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (ram, 0x986a78, 8) | inferred |
| 179 | 0x613a24 | (ram, 0x986a80, 8) = phi((ram, 0x986a80, 8), (ram, 0x986a80, 8)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (ram, 0x986a80, 8) | inferred |
| 180 | 0x613a24 | (ram, 0x986a88, 8) = phi((ram, 0x986a88, 8), (ram, 0x986a88, 8)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (ram, 0x986a88, 8) | inferred |
| 181 | 0x613a24 | (ram, 0x986a90, 8) = phi((ram, 0x986a90, 8), (ram, 0x986a90, 8)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (ram, 0x986a90, 8) | inferred |
| 182 | 0x613a24 | (ram, 0x986a98, 8) = phi((ram, 0x986a98, 8), (ram, 0x986a98, 8)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (ram, 0x986a98, 8) | inferred |
| 183 | 0x613a24 | (ram, 0x986aa0, 8) = phi((ram, 0x986aa0, 8), (ram, 0x986aa0, 8)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (ram, 0x986aa0, 8) | inferred |
| 184 | 0x613a24 | (ram, 0x986aa8, 8) = phi((ram, 0x986aa8, 8), (ram, 0x986aa8, 8)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (ram, 0x986aa8, 8) | inferred |
| 185 | 0x613a24 | (ram, 0x986ab0, 8) = phi((ram, 0x986ab0, 8), (ram, 0x986ab0, 8)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (ram, 0x986ab0, 8) | inferred |
| 186 | 0x613a24 | (ram, 0x986ab8, 8) = phi((ram, 0x986ab8, 8), (ram, 0x986ab8, 8)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (ram, 0x986ab8, 8) | inferred |
| 187 | 0x613a24 | (ram, 0x986ac0, 8) = phi((ram, 0x986ac0, 8), (ram, 0x986ac0, 8)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (ram, 0x986ac0, 8) | inferred |
| 188 | 0x613a24 | (ram, 0x986ac8, 8) = phi((ram, 0x986ac8, 8), (ram, 0x986ac8, 8)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (ram, 0x986ac8, 8) | inferred |
| 189 | 0x613a24 | (ram, 0x986ad0, 8) = phi((ram, 0x986ad0, 8), (ram, 0x986ad0, 8)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (ram, 0x986ad0, 8) | inferred |
| 190 | 0x613a24 | (ram, 0x986ad8, 8) = phi((ram, 0x986ad8, 8), (ram, 0x986ad8, 8)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (ram, 0x986ad8, 8) | inferred |
| 191 | 0x613a24 | (ram, 0x986ae0, 8) = phi((ram, 0x986ae0, 8), (ram, 0x986ae0, 8)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (ram, 0x986ae0, 8) | inferred |
| 192 | 0x613a24 | (ram, 0x986ae8, 8) = phi((ram, 0x986ae8, 8), (ram, 0x986ae8, 8)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (ram, 0x986ae8, 8) | inferred |
| 193 | 0x613a24 | (ram, 0x986af0, 8) = phi((ram, 0x986af0, 8), (ram, 0x986af0, 8)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (ram, 0x986af0, 8) | inferred |
| 194 | 0x613a24 | (ram, 0x986b18, 8) = phi((ram, 0x986b18, 8), (ram, 0x986b18, 8)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (ram, 0x986b18, 8) | inferred |
| 195 | 0x613a24 | (ram, 0x986b20, 8) = phi((ram, 0x986b20, 8), (ram, 0x986b20, 8)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (ram, 0x986b20, 8) | inferred |
| 196 | 0x613a24 | (ram, 0x986b28, 8) = phi((ram, 0x986b28, 8), (ram, 0x986b28, 8)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (ram, 0x986b28, 8) | inferred |
| 197 | 0x613a24 | (ram, 0x986b30, 8) = phi((ram, 0x986b30, 8), (ram, 0x986b30, 8)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (ram, 0x986b30, 8) | inferred |
| 198 | 0x613a30 | (ram, 0x320010, 8)((register, 0x4000, 4), (unique, 0x10000214, 8)) |  | (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x10000214, 8) | inferred |
| 199 | 0x613a30 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x84, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x84, 4) | inferred |
| 200 | 0x613a30 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x84, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x84, 4) | inferred |
| 201 | 0x613a30 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x84, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x84, 4) | inferred |
| 202 | 0x613a30 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x84, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x84, 4) | inferred |
| 203 | 0x613a30 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x84, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x84, 4) | inferred |
| 204 | 0x613a30 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x84, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x84, 4) | inferred |
| 205 | 0x613a30 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x84, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x84, 4) | inferred |
| 206 | 0x613a30 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x84, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x84, 4) | inferred |
| 207 | 0x613a30 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x84, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x84, 4) | inferred |
| 208 | 0x613a30 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x84, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x84, 4) | inferred |
| 209 | 0x613a30 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x84, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x84, 4) | inferred |
| 210 | 0x613a30 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x84, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x84, 4) | inferred |
| 211 | 0x613a30 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x84, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x84, 4) | inferred |
| 212 | 0x613a30 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x84, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x84, 4) | inferred |
| 213 | 0x613a30 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x84, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x84, 4) | inferred |
| 214 | 0x613a30 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x84, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x84, 4) | inferred |
| 215 | 0x613a30 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0x84, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0x84, 4) | inferred |
| 216 | 0x613a30 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0x84, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0x84, 4) | inferred |
| 217 | 0x613a30 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0x84, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0x84, 4) | inferred |
| 218 | 0x613a30 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0x84, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0x84, 4) | inferred |
| 219 | 0x613a30 | (unique, 0x10000214, 8) = copy((const, 0x852f7c, 8)) | (unique, 0x10000214, 8) | (const, 0x852f7c, 8) | inferred |
| 220 | 0x613a38 | (ram, 0x325fe0, 8)((register, 0x4000, 4)) |  | (ram, 0x325fe0, 8), (register, 0x4000, 4) | inferred |
| 221 | 0x613a38 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x87, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x87, 4) | inferred |
| 222 | 0x613a38 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x87, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x87, 4) | inferred |
| 223 | 0x613a38 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x87, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x87, 4) | inferred |
| 224 | 0x613a38 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x87, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x87, 4) | inferred |
| 225 | 0x613a38 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x87, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x87, 4) | inferred |
| 226 | 0x613a38 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x87, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x87, 4) | inferred |
| 227 | 0x613a38 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x87, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x87, 4) | inferred |
| 228 | 0x613a38 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x87, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x87, 4) | inferred |
| 229 | 0x613a38 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x87, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x87, 4) | inferred |
| 230 | 0x613a38 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x87, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x87, 4) | inferred |
| 231 | 0x613a38 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x87, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x87, 4) | inferred |
| 232 | 0x613a38 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x87, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x87, 4) | inferred |
| 233 | 0x613a38 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x87, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x87, 4) | inferred |
| 234 | 0x613a38 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x87, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x87, 4) | inferred |
| 235 | 0x613a38 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x87, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x87, 4) | inferred |
| 236 | 0x613a38 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x87, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x87, 4) | inferred |
| 237 | 0x613a38 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0x87, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0x87, 4) | inferred |
| 238 | 0x613a38 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0x87, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0x87, 4) | inferred |
| 239 | 0x613a38 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0x87, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0x87, 4) | inferred |
| 240 | 0x613a38 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0x87, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0x87, 4) | inferred |
| 241 | 0x613a44 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 242 | 0x613a44 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x8b, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x8b, 4) | inferred |
| 243 | 0x613a44 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x8b, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x8b, 4) | inferred |
| 244 | 0x613a44 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x8b, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x8b, 4) | inferred |
| 245 | 0x613a44 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x8b, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x8b, 4) | inferred |
| 246 | 0x613a44 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x8b, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x8b, 4) | inferred |
| 247 | 0x613a44 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0x8b, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0x8b, 4) | inferred |
| 248 | 0x613a44 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0x8b, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0x8b, 4) | inferred |
| 249 | 0x613a44 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0x8b, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0x8b, 4) | inferred |
| 250 | 0x613a44 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0x8b, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0x8b, 4) | inferred |
| 251 | 0x613a44 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0x8b, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0x8b, 4) | inferred |
| 252 | 0x613a44 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0x8b, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0x8b, 4) | inferred |
| 253 | 0x613a44 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0x8b, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0x8b, 4) | inferred |
| 254 | 0x613a44 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0x8b, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0x8b, 4) | inferred |
| 255 | 0x613a44 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0x8b, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0x8b, 4) | inferred |
| 256 | 0x613a44 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0x8b, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0x8b, 4) | inferred |
| 257 | 0x613a44 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0x8b, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0x8b, 4) | inferred |
| 258 | 0x613a44 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0x8b, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0x8b, 4) | inferred |
| 259 | 0x613a44 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0x8b, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0x8b, 4) | inferred |
| 260 | 0x613a44 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0x8b, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0x8b, 4) | inferred |
| 261 | 0x613a44 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0x8b, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0x8b, 4) | inferred |
| 262 | 0x613a50 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 263 | 0x613a54 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 264 | 0x613a58 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 265 | 0x613a58 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 266 | 0x613a58 | (ram, 0x986a78, 8) = phi((ram, 0x986a78, 8), (ram, 0x986a78, 8)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (ram, 0x986a78, 8) | inferred |
| 267 | 0x613a58 | (ram, 0x986a80, 8) = phi((ram, 0x986a80, 8), (ram, 0x986a80, 8)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (ram, 0x986a80, 8) | inferred |
| 268 | 0x613a58 | (ram, 0x986a88, 8) = phi((ram, 0x986a88, 8), (ram, 0x986a88, 8)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (ram, 0x986a88, 8) | inferred |
| 269 | 0x613a58 | (ram, 0x986a90, 8) = phi((ram, 0x986a90, 8), (ram, 0x986a90, 8)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (ram, 0x986a90, 8) | inferred |
| 270 | 0x613a58 | (ram, 0x986a98, 8) = phi((ram, 0x986a98, 8), (ram, 0x986a98, 8)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (ram, 0x986a98, 8) | inferred |
| 271 | 0x613a58 | (ram, 0x986aa0, 8) = phi((ram, 0x986aa0, 8), (ram, 0x986aa0, 8)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (ram, 0x986aa0, 8) | inferred |
| 272 | 0x613a58 | (ram, 0x986aa8, 8) = phi((ram, 0x986aa8, 8), (ram, 0x986aa8, 8)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (ram, 0x986aa8, 8) | inferred |
| 273 | 0x613a58 | (ram, 0x986ab0, 8) = phi((ram, 0x986ab0, 8), (ram, 0x986ab0, 8)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (ram, 0x986ab0, 8) | inferred |
| 274 | 0x613a58 | (ram, 0x986ab8, 8) = phi((ram, 0x986ab8, 8), (ram, 0x986ab8, 8)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (ram, 0x986ab8, 8) | inferred |
| 275 | 0x613a58 | (ram, 0x986ac0, 8) = phi((ram, 0x986ac0, 8), (ram, 0x986ac0, 8)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (ram, 0x986ac0, 8) | inferred |
| 276 | 0x613a58 | (ram, 0x986ac8, 8) = phi((ram, 0x986ac8, 8), (ram, 0x986ac8, 8)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (ram, 0x986ac8, 8) | inferred |
| 277 | 0x613a58 | (ram, 0x986ad0, 8) = phi((ram, 0x986ad0, 8), (ram, 0x986ad0, 8)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (ram, 0x986ad0, 8) | inferred |
| 278 | 0x613a58 | (ram, 0x986ad8, 8) = phi((ram, 0x986ad8, 8), (ram, 0x986ad8, 8)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (ram, 0x986ad8, 8) | inferred |
| 279 | 0x613a58 | (ram, 0x986ae0, 8) = phi((ram, 0x986ae0, 8), (ram, 0x986ae0, 8)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (ram, 0x986ae0, 8) | inferred |
| 280 | 0x613a58 | (ram, 0x986ae8, 8) = phi((ram, 0x986ae8, 8), (ram, 0x986ae8, 8)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (ram, 0x986ae8, 8) | inferred |
| 281 | 0x613a58 | (ram, 0x986af0, 8) = phi((ram, 0x986af0, 8), (ram, 0x986af0, 8)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (ram, 0x986af0, 8) | inferred |
| 282 | 0x613a58 | (ram, 0x986b18, 8) = phi((ram, 0x986b18, 8), (ram, 0x986b18, 8)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (ram, 0x986b18, 8) | inferred |
| 283 | 0x613a58 | (ram, 0x986b20, 8) = phi((ram, 0x986b20, 8), (ram, 0x986b20, 8)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (ram, 0x986b20, 8) | inferred |
| 284 | 0x613a58 | (ram, 0x986b28, 8) = phi((ram, 0x986b28, 8), (ram, 0x986b28, 8)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (ram, 0x986b28, 8) | inferred |
| 285 | 0x613a58 | (ram, 0x986b30, 8) = phi((ram, 0x986b30, 8), (ram, 0x986b30, 8)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (ram, 0x986b30, 8) | inferred |
| 286 | 0x613a58 | (unique, 0x10000264, 8) = ptrsub((const, 0x0, 8), (const, 0x9869a8, 8)) | (unique, 0x10000264, 8) | (const, 0x0, 8), (const, 0x9869a8, 8) | inferred |
| 287 | 0x613a58 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 288 | 0x613a58 | (unique, 0x100003c4, 8) = (unique, 0x100003bc, 8) + (register, 0x40b8, 8) | (unique, 0x100003c4, 8) | (unique, 0x100003bc, 8), (register, 0x40b8, 8) | exact |
| 289 | 0x613a58 | (unique, 0x100003bc, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0x100003bc, 8) | (unique, 0x1000028c, 8) | inferred |
| 290 | 0x613a58 | (unique, 0x24100, 8) = cast((unique, 0x100003c4, 8)) | (unique, 0x24100, 8) | (unique, 0x100003c4, 8) | inferred |
| 291 | 0x613a5c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 292 | 0x613a5c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 293 | 0x613a5c | (unique, 0x1000026c, 8) = ptrsub((const, 0x0, 8), (const, 0x9869a8, 8)) | (unique, 0x1000026c, 8) | (const, 0x0, 8), (const, 0x9869a8, 8) | inferred |
| 294 | 0x613a5c | (unique, 0x1000035c, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x8, 8)) | (unique, 0x1000035c, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 295 | 0x613a5c | (unique, 0x100003d4, 8) = (unique, 0x100003cc, 8) + (register, 0x40b8, 8) | (unique, 0x100003d4, 8) | (unique, 0x100003cc, 8), (register, 0x40b8, 8) | exact |
| 296 | 0x613a5c | (unique, 0x100003cc, 8) = cast((unique, 0x1000035c, 8)) | (unique, 0x100003cc, 8) | (unique, 0x1000035c, 8) | inferred |
| 297 | 0x613a5c | (unique, 0x48500, 8) = cast((unique, 0x100003d4, 8)) | (unique, 0x48500, 8) | (unique, 0x100003d4, 8) | inferred |
| 298 | 0x613a64 | (ram, 0x32e370, 8)((register, 0x40a0, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)) |  | (ram, 0x32e370, 8), (register, 0x40a0, 8), (unique, 0x48400, 8), (u... | inferred |
| 299 | 0x613a64 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xa6, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xa6, 4) | inferred |
| 300 | 0x613a64 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xa6, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xa6, 4) | inferred |
| 301 | 0x613a64 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xa6, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xa6, 4) | inferred |
| 302 | 0x613a64 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xa6, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xa6, 4) | inferred |
| 303 | 0x613a64 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xa6, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xa6, 4) | inferred |
| 304 | 0x613a64 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xa6, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xa6, 4) | inferred |
| 305 | 0x613a64 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xa6, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xa6, 4) | inferred |
| 306 | 0x613a64 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0xa6, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0xa6, 4) | inferred |
| 307 | 0x613a64 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0xa6, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0xa6, 4) | inferred |
| 308 | 0x613a64 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0xa6, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0xa6, 4) | inferred |
| 309 | 0x613a64 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0xa6, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0xa6, 4) | inferred |
| 310 | 0x613a64 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0xa6, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0xa6, 4) | inferred |
| 311 | 0x613a64 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0xa6, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0xa6, 4) | inferred |
| 312 | 0x613a64 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0xa6, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0xa6, 4) | inferred |
| 313 | 0x613a64 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0xa6, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0xa6, 4) | inferred |
| 314 | 0x613a64 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0xa6, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0xa6, 4) | inferred |
| 315 | 0x613a64 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0xa6, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0xa6, 4) | inferred |
| 316 | 0x613a64 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0xa6, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0xa6, 4) | inferred |
| 317 | 0x613a64 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0xa6, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0xa6, 4) | inferred |
| 318 | 0x613a64 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0xa6, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0xa6, 4) | inferred |
| 319 | 0x613a70 | (ram, 0x31f4d0, 8)((register, 0x40a0, 8), (const, 0x3, 4)) |  | (ram, 0x31f4d0, 8), (register, 0x40a0, 8), (const, 0x3, 4) | inferred |
| 320 | 0x613a70 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xac, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xac, 4) | inferred |
| 321 | 0x613a70 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xac, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xac, 4) | inferred |
| 322 | 0x613a70 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xac, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xac, 4) | inferred |
| 323 | 0x613a70 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xac, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xac, 4) | inferred |
| 324 | 0x613a70 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xac, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xac, 4) | inferred |
| 325 | 0x613a70 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xac, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xac, 4) | inferred |
| 326 | 0x613a70 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xac, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xac, 4) | inferred |
| 327 | 0x613a70 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0xac, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0xac, 4) | inferred |
| 328 | 0x613a70 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0xac, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0xac, 4) | inferred |
| 329 | 0x613a70 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0xac, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0xac, 4) | inferred |
| 330 | 0x613a70 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0xac, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0xac, 4) | inferred |
| 331 | 0x613a70 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0xac, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0xac, 4) | inferred |
| 332 | 0x613a70 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0xac, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0xac, 4) | inferred |
| 333 | 0x613a70 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0xac, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0xac, 4) | inferred |
| 334 | 0x613a70 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0xac, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0xac, 4) | inferred |
| 335 | 0x613a70 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0xac, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0xac, 4) | inferred |
| 336 | 0x613a70 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0xac, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0xac, 4) | inferred |
| 337 | 0x613a70 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0xac, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0xac, 4) | inferred |
| 338 | 0x613a70 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0xac, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0xac, 4) | inferred |
| 339 | 0x613a70 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0xac, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0xac, 4) | inferred |
| 340 | 0x613a74 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | exact |
| 341 | 0x613a78 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xd0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd0, 8) | inferred |
| 342 | 0x613a7c | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 343 | 0x613a80 | if ((register, 0x108, 1)) goto (ram, 0x613a58, 1) |  | (ram, 0x613a58, 1), (register, 0x108, 1) | inferred |
| 344 | 0x613a84 | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 345 | 0x613a84 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xc8, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xc8, 4) | inferred |
| 346 | 0x613a84 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xc8, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xc8, 4) | inferred |
| 347 | 0x613a84 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xc8, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xc8, 4) | inferred |
| 348 | 0x613a84 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xc8, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xc8, 4) | inferred |
| 349 | 0x613a84 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xc8, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xc8, 4) | inferred |
| 350 | 0x613a84 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xc8, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xc8, 4) | inferred |
| 351 | 0x613a84 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xc8, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xc8, 4) | inferred |
| 352 | 0x613a84 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0xc8, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0xc8, 4) | inferred |
| 353 | 0x613a84 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0xc8, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0xc8, 4) | inferred |
| 354 | 0x613a84 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0xc8, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0xc8, 4) | inferred |
| 355 | 0x613a84 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0xc8, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0xc8, 4) | inferred |
| 356 | 0x613a84 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0xc8, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0xc8, 4) | inferred |
| 357 | 0x613a84 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0xc8, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0xc8, 4) | inferred |
| 358 | 0x613a84 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0xc8, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0xc8, 4) | inferred |
| 359 | 0x613a84 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0xc8, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0xc8, 4) | inferred |
| 360 | 0x613a84 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0xc8, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0xc8, 4) | inferred |
| 361 | 0x613a84 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0xc8, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0xc8, 4) | inferred |
| 362 | 0x613a84 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0xc8, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0xc8, 4) | inferred |
| 363 | 0x613a84 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0xc8, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0xc8, 4) | inferred |
| 364 | 0x613a84 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0xc8, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0xc8, 4) | inferred |
| 365 | 0x613a88 | (ram, 0x32ad90, 8)() |  | (ram, 0x32ad90, 8) | inferred |
| 366 | 0x613a88 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xca, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xca, 4) | inferred |
| 367 | 0x613a88 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xca, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xca, 4) | inferred |
| 368 | 0x613a88 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xca, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xca, 4) | inferred |
| 369 | 0x613a88 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xca, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xca, 4) | inferred |
| 370 | 0x613a88 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xca, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xca, 4) | inferred |
| 371 | 0x613a88 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xca, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xca, 4) | inferred |
| 372 | 0x613a88 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xca, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xca, 4) | inferred |
| 373 | 0x613a88 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0xca, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0xca, 4) | inferred |
| 374 | 0x613a88 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0xca, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0xca, 4) | inferred |
| 375 | 0x613a88 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0xca, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0xca, 4) | inferred |
| 376 | 0x613a88 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0xca, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0xca, 4) | inferred |
| 377 | 0x613a88 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0xca, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0xca, 4) | inferred |
| 378 | 0x613a88 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0xca, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0xca, 4) | inferred |
| 379 | 0x613a88 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0xca, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0xca, 4) | inferred |
| 380 | 0x613a88 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0xca, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0xca, 4) | inferred |
| 381 | 0x613a88 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0xca, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0xca, 4) | inferred |
| 382 | 0x613a88 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0xca, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0xca, 4) | inferred |
| 383 | 0x613a88 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0xca, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0xca, 4) | inferred |
| 384 | 0x613a88 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0xca, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0xca, 4) | inferred |
| 385 | 0x613a88 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0xca, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0xca, 4) | inferred |
| 386 | 0x613a90 | (ram, 0x3213e0, 8)((const, 0x3000, 4)) |  | (ram, 0x3213e0, 8), (const, 0x3000, 4) | inferred |
| 387 | 0x613a90 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xcf, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xcf, 4) | inferred |
| 388 | 0x613a90 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xcf, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xcf, 4) | inferred |
| 389 | 0x613a90 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xcf, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xcf, 4) | inferred |
| 390 | 0x613a90 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xcf, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xcf, 4) | inferred |
| 391 | 0x613a90 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xcf, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xcf, 4) | inferred |
| 392 | 0x613a90 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xcf, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xcf, 4) | inferred |
| 393 | 0x613a90 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xcf, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xcf, 4) | inferred |
| 394 | 0x613a90 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0xcf, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0xcf, 4) | inferred |
| 395 | 0x613a90 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0xcf, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0xcf, 4) | inferred |
| 396 | 0x613a90 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0xcf, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0xcf, 4) | inferred |
| 397 | 0x613a90 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0xcf, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0xcf, 4) | inferred |
| 398 | 0x613a90 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0xcf, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0xcf, 4) | inferred |
| 399 | 0x613a90 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0xcf, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0xcf, 4) | inferred |
| 400 | 0x613a90 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0xcf, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0xcf, 4) | inferred |
| 401 | 0x613a90 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0xcf, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0xcf, 4) | inferred |
| 402 | 0x613a90 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0xcf, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0xcf, 4) | inferred |
| 403 | 0x613a90 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0xcf, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0xcf, 4) | inferred |
| 404 | 0x613a90 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0xcf, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0xcf, 4) | inferred |
| 405 | 0x613a90 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0xcf, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0xcf, 4) | inferred |
| 406 | 0x613a90 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0xcf, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0xcf, 4) | inferred |
| 407 | 0x613a94 | (ram, 0x320d50, 8)() |  | (ram, 0x320d50, 8) | inferred |
| 408 | 0x613a94 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xd1, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xd1, 4) | inferred |
| 409 | 0x613a94 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xd1, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xd1, 4) | inferred |
| 410 | 0x613a94 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xd1, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xd1, 4) | inferred |
| 411 | 0x613a94 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xd1, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xd1, 4) | inferred |
| 412 | 0x613a94 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xd1, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xd1, 4) | inferred |
| 413 | 0x613a94 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xd1, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xd1, 4) | inferred |
| 414 | 0x613a94 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xd1, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xd1, 4) | inferred |
| 415 | 0x613a94 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0xd1, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0xd1, 4) | inferred |
| 416 | 0x613a94 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0xd1, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0xd1, 4) | inferred |
| 417 | 0x613a94 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0xd1, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0xd1, 4) | inferred |
| 418 | 0x613a94 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0xd1, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0xd1, 4) | inferred |
| 419 | 0x613a94 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0xd1, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0xd1, 4) | inferred |
| 420 | 0x613a94 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0xd1, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0xd1, 4) | inferred |
| 421 | 0x613a94 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0xd1, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0xd1, 4) | inferred |
| 422 | 0x613a94 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0xd1, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0xd1, 4) | inferred |
| 423 | 0x613a94 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0xd1, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0xd1, 4) | inferred |
| 424 | 0x613a94 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0xd1, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0xd1, 4) | inferred |
| 425 | 0x613a94 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0xd1, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0xd1, 4) | inferred |
| 426 | 0x613a94 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0xd1, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0xd1, 4) | inferred |
| 427 | 0x613a94 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0xd1, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0xd1, 4) | inferred |
| 428 | 0x613aa0 | (ram, 0x328360, 8)((const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x328360, 8), (const, 0x0, 1), (const, 0x1, 1) | inferred |
| 429 | 0x613aa0 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xd6, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xd6, 4) | inferred |
| 430 | 0x613aa0 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xd6, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xd6, 4) | inferred |
| 431 | 0x613aa0 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xd6, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xd6, 4) | inferred |
| 432 | 0x613aa0 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xd6, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xd6, 4) | inferred |
| 433 | 0x613aa0 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xd6, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xd6, 4) | inferred |
| 434 | 0x613aa0 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xd6, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xd6, 4) | inferred |
| 435 | 0x613aa0 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xd6, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xd6, 4) | inferred |
| 436 | 0x613aa0 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0xd6, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0xd6, 4) | inferred |
| 437 | 0x613aa0 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0xd6, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0xd6, 4) | inferred |
| 438 | 0x613aa0 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0xd6, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0xd6, 4) | inferred |
| 439 | 0x613aa0 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0xd6, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0xd6, 4) | inferred |
| 440 | 0x613aa0 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0xd6, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0xd6, 4) | inferred |
| 441 | 0x613aa0 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0xd6, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0xd6, 4) | inferred |
| 442 | 0x613aa0 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0xd6, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0xd6, 4) | inferred |
| 443 | 0x613aa0 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0xd6, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0xd6, 4) | inferred |
| 444 | 0x613aa0 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0xd6, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0xd6, 4) | inferred |
| 445 | 0x613aa0 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0xd6, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0xd6, 4) | inferred |
| 446 | 0x613aa0 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0xd6, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0xd6, 4) | inferred |
| 447 | 0x613aa0 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0xd6, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0xd6, 4) | inferred |
| 448 | 0x613aa0 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0xd6, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0xd6, 4) | inferred |
| 449 | 0x613aa4 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 450 | 0x613aa4 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xd8, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xd8, 4) | inferred |
| 451 | 0x613aa4 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xd8, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xd8, 4) | inferred |
| 452 | 0x613aa4 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xd8, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xd8, 4) | inferred |
| 453 | 0x613aa4 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xd8, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xd8, 4) | inferred |
| 454 | 0x613aa4 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xd8, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xd8, 4) | inferred |
| 455 | 0x613aa4 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xd8, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xd8, 4) | inferred |
| 456 | 0x613aa4 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xd8, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xd8, 4) | inferred |
| 457 | 0x613aa4 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0xd8, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0xd8, 4) | inferred |
| 458 | 0x613aa4 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0xd8, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0xd8, 4) | inferred |
| 459 | 0x613aa4 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0xd8, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0xd8, 4) | inferred |
| 460 | 0x613aa4 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0xd8, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0xd8, 4) | inferred |
| 461 | 0x613aa4 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0xd8, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0xd8, 4) | inferred |
| 462 | 0x613aa4 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0xd8, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0xd8, 4) | inferred |
| 463 | 0x613aa4 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0xd8, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0xd8, 4) | inferred |
| 464 | 0x613aa4 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0xd8, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0xd8, 4) | inferred |
| 465 | 0x613aa4 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0xd8, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0xd8, 4) | inferred |
| 466 | 0x613aa4 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0xd8, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0xd8, 4) | inferred |
| 467 | 0x613aa4 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0xd8, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0xd8, 4) | inferred |
| 468 | 0x613aa4 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0xd8, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0xd8, 4) | inferred |
| 469 | 0x613aa4 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0xd8, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0xd8, 4) | inferred |
| 470 | 0x613ab0 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x1000021c, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x1000021c, 8) | inferred |
| 471 | 0x613ab0 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0xe2, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0xe2, 4) | inferred |
| 472 | 0x613ab0 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0xe2, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0xe2, 4) | inferred |
| 473 | 0x613ab0 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0xe2, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0xe2, 4) | inferred |
| 474 | 0x613ab0 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0xe2, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0xe2, 4) | inferred |
| 475 | 0x613ab0 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0xe2, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0xe2, 4) | inferred |
| 476 | 0x613ab0 | (ram, 0x986aa0, 8) = indirect((ram, 0x986aa0, 8), (const, 0xe2, 4)) | (ram, 0x986aa0, 8) | (ram, 0x986aa0, 8), (const, 0xe2, 4) | inferred |
| 477 | 0x613ab0 | (ram, 0x986aa8, 8) = indirect((ram, 0x986aa8, 8), (const, 0xe2, 4)) | (ram, 0x986aa8, 8) | (ram, 0x986aa8, 8), (const, 0xe2, 4) | inferred |
| 478 | 0x613ab0 | (ram, 0x986ab0, 8) = indirect((ram, 0x986ab0, 8), (const, 0xe2, 4)) | (ram, 0x986ab0, 8) | (ram, 0x986ab0, 8), (const, 0xe2, 4) | inferred |
| 479 | 0x613ab0 | (ram, 0x986ab8, 8) = indirect((ram, 0x986ab8, 8), (const, 0xe2, 4)) | (ram, 0x986ab8, 8) | (ram, 0x986ab8, 8), (const, 0xe2, 4) | inferred |
| 480 | 0x613ab0 | (ram, 0x986ac0, 8) = indirect((ram, 0x986ac0, 8), (const, 0xe2, 4)) | (ram, 0x986ac0, 8) | (ram, 0x986ac0, 8), (const, 0xe2, 4) | inferred |
| 481 | 0x613ab0 | (ram, 0x986ac8, 8) = indirect((ram, 0x986ac8, 8), (const, 0xe2, 4)) | (ram, 0x986ac8, 8) | (ram, 0x986ac8, 8), (const, 0xe2, 4) | inferred |
| 482 | 0x613ab0 | (ram, 0x986ad0, 8) = indirect((ram, 0x986ad0, 8), (const, 0xe2, 4)) | (ram, 0x986ad0, 8) | (ram, 0x986ad0, 8), (const, 0xe2, 4) | inferred |
| 483 | 0x613ab0 | (ram, 0x986ad8, 8) = indirect((ram, 0x986ad8, 8), (const, 0xe2, 4)) | (ram, 0x986ad8, 8) | (ram, 0x986ad8, 8), (const, 0xe2, 4) | inferred |
| 484 | 0x613ab0 | (ram, 0x986ae0, 8) = indirect((ram, 0x986ae0, 8), (const, 0xe2, 4)) | (ram, 0x986ae0, 8) | (ram, 0x986ae0, 8), (const, 0xe2, 4) | inferred |
| 485 | 0x613ab0 | (ram, 0x986ae8, 8) = indirect((ram, 0x986ae8, 8), (const, 0xe2, 4)) | (ram, 0x986ae8, 8) | (ram, 0x986ae8, 8), (const, 0xe2, 4) | inferred |
| 486 | 0x613ab0 | (ram, 0x986af0, 8) = indirect((ram, 0x986af0, 8), (const, 0xe2, 4)) | (ram, 0x986af0, 8) | (ram, 0x986af0, 8), (const, 0xe2, 4) | inferred |
| 487 | 0x613ab0 | (ram, 0x986b18, 8) = indirect((ram, 0x986b18, 8), (const, 0xe2, 4)) | (ram, 0x986b18, 8) | (ram, 0x986b18, 8), (const, 0xe2, 4) | inferred |
| 488 | 0x613ab0 | (ram, 0x986b20, 8) = indirect((ram, 0x986b20, 8), (const, 0xe2, 4)) | (ram, 0x986b20, 8) | (ram, 0x986b20, 8), (const, 0xe2, 4) | inferred |
| 489 | 0x613ab0 | (ram, 0x986b28, 8) = indirect((ram, 0x986b28, 8), (const, 0xe2, 4)) | (ram, 0x986b28, 8) | (ram, 0x986b28, 8), (const, 0xe2, 4) | inferred |
| 490 | 0x613ab0 | (ram, 0x986b30, 8) = indirect((ram, 0x986b30, 8), (const, 0xe2, 4)) | (ram, 0x986b30, 8) | (ram, 0x986b30, 8), (const, 0xe2, 4) | inferred |
| 491 | 0x613ab0 | (unique, 0x1000021c, 8) = copy((const, 0x852f90, 8)) | (unique, 0x1000021c, 8) | (const, 0x852f90, 8) | inferred |
| 492 | 0x613ab8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 493 | 0x613abc | if ((register, 0x108, 1)) goto (ram, 0x613adc, 1) |  | (ram, 0x613adc, 1), (register, 0x108, 1) | inferred |
| 494 | 0x613ad4 | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x10000224, 8), (unique, 0x10000254, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x10000224, 8), (unique, 0x10000254, 8... | inferred |
| 495 | 0x613ad4 | (ram, 0x986a78, 8) = indirect((ram, 0x986a78, 8), (const, 0x103, 4)) | (ram, 0x986a78, 8) | (ram, 0x986a78, 8), (const, 0x103, 4) | inferred |
| 496 | 0x613ad4 | (ram, 0x986a80, 8) = indirect((ram, 0x986a80, 8), (const, 0x103, 4)) | (ram, 0x986a80, 8) | (ram, 0x986a80, 8), (const, 0x103, 4) | inferred |
| 497 | 0x613ad4 | (ram, 0x986a88, 8) = indirect((ram, 0x986a88, 8), (const, 0x103, 4)) | (ram, 0x986a88, 8) | (ram, 0x986a88, 8), (const, 0x103, 4) | inferred |
| 498 | 0x613ad4 | (ram, 0x986a90, 8) = indirect((ram, 0x986a90, 8), (const, 0x103, 4)) | (ram, 0x986a90, 8) | (ram, 0x986a90, 8), (const, 0x103, 4) | inferred |
| 499 | 0x613ad4 | (ram, 0x986a98, 8) = indirect((ram, 0x986a98, 8), (const, 0x103, 4)) | (ram, 0x986a98, 8) | (ram, 0x986a98, 8), (const, 0x103, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x613990\n0x6139ac"]
    BB1["Block 1\n0x6139c4\n0x613a04"]
    BB2["Block 2\n0x613a08\n0x613a20"]
    BB3["Block 3\n0x613a24\n0x613a54"]
    BB4["Block 4\n0x613a58\n0x613a80"]
    BB5["Block 5\n0x613a84\n0x613abc"]
    BB6["Block 6\n0x613ac0\n0x613ad8"]
    BB7["Block 7\n0x613adc\n0x613b64"]
    BB8["Block 8\n0x613b68\n0x613b80"]
    BB9["Block 9\n0x613b84\n0x613ca8"]
    BB10["Block 10\n0x6139b0\n0x6139c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x613990 | 0x6139ac | 0 | 2 |
| 1 | 0x6139c4 | 0x613a04 | 1 | 2 |
| 2 | 0x613a08 | 0x613a20 | 1 | 1 |
| 3 | 0x613a24 | 0x613a54 | 2 | 1 |
| 4 | 0x613a58 | 0x613a80 | 2 | 2 |
| 5 | 0x613a84 | 0x613abc | 1 | 2 |
| 6 | 0x613ac0 | 0x613ad8 | 1 | 1 |
| 7 | 0x613adc | 0x613b64 | 2 | 2 |
| 8 | 0x613b68 | 0x613b80 | 1 | 1 |
| 9 | 0x613b84 | 0x613ca8 | 2 | 0 |
| 10 | 0x6139b0 | 0x6139c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x613990\n0x6139af"]
    BB1["Block 1\n0x6139b0\n0x6139c3"]
    BB2["Block 2\n0x6139c4\n0x613a07"]
    BB3["Block 3\n0x613a08\n0x613a23"]
    BB4["Block 4\n0x613a24\n0x613a57"]
    BB5["Block 5\n0x613a58\n0x613a83"]
    BB6["Block 6\n0x613a84\n0x613abf"]
    BB7["Block 7\n0x613ac0\n0x613adb"]
    BB8["Block 8\n0x613adc\n0x613b67"]
    BB9["Block 9\n0x613b68\n0x613b83"]
    BB10["Block 10\n0x613b84\n0x613cab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x613990 | 0x6139af | 8 |
| 1 | 0x6139b0 | 0x6139c3 | 5 |
| 2 | 0x6139c4 | 0x613a07 | 17 |
| 3 | 0x613a08 | 0x613a23 | 7 |
| 4 | 0x613a24 | 0x613a57 | 13 |
| 5 | 0x613a58 | 0x613a83 | 11 |
| 6 | 0x613a84 | 0x613abf | 15 |
| 7 | 0x613ac0 | 0x613adb | 7 |
| 8 | 0x613adc | 0x613b67 | 35 |
| 9 | 0x613b68 | 0x613b83 | 7 |
| 10 | 0x613b84 | 0x613cab | 74 |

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
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f1d0, 8) |
| call_arg | callee: (ram, 0x3213e0, 8) |
| call_arg | callee: (ram, 0x320d50, 8) |
| call_arg | callee: (ram, 0x328360, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x31cd00, 8) |
| call_arg | callee: (ram, 0x320010, 8) |
| call_arg | callee: (ram, 0x325fe0, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| call_arg | callee: (ram, 0x31f4d0, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| call_arg | callee: (ram, 0x32ad90, 8) |
| call_arg | callee: (ram, 0x3213e0, 8) |
| call_arg | callee: (ram, 0x320d50, 8) |
| call_arg | callee: (ram, 0x328360, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x31cd00, 8) |
| call_arg | callee: (ram, 0x320010, 8) |
| call_arg | callee: (ram, 0x325fe0, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| call_arg | callee: (ram, 0x31f4d0, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| call_arg | callee: (ram, 0x31f4d0, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| call_arg | callee: (ram, 0x32ad90, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadAllTextures["LoadAllTextures"]
    Stop_callee["Stop"]
    LoadAllTextures -->|"call"| Stop_callee
    MakeSpaceFor_callee["MakeSpaceFor"]
    LoadAllTextures -->|"call"| MakeSpaceFor_callee
    ImGonnaUseStreamingMemory_callee["ImGonnaUseStreamingMemory"]
    LoadAllTextures -->|"call"| ImGonnaUseStreamingMemory_callee
    TidyUpMemory_callee["TidyUpMemory"]
    LoadAllTextures -->|"call"| TidyUpMemory_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    LoadAllTextures -->|"call"| PushCurrentTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    LoadAllTextures -->|"call"| FindTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    LoadAllTextures -->|"call"| AddTxdSlot_callee
    LoadTxd_callee["LoadTxd"]
    LoadAllTextures -->|"call"| LoadTxd_callee
    AddRef_callee["AddRef"]
    LoadAllTextures -->|"call"| AddRef_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    LoadAllTextures -->|"call"| SetCurrentTxd_callee
    SetTexture_callee["SetTexture"]
    LoadAllTextures -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    LoadAllTextures -->|"call"| SetAddressing_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    LoadAllTextures -->|"call"| PopCurrentTxd_callee
    IHaveUsedStreamingMemory_callee["IHaveUsedStreamingMemory"]
    LoadAllTextures -->|"call"| IHaveUsedStreamingMemory_callee
    MakeSpaceFor_callee["MakeSpaceFor"]
    LoadAllTextures -->|"call"| MakeSpaceFor_callee
    ImGonnaUseStreamingMemory_callee["ImGonnaUseStreamingMemory"]
    LoadAllTextures -->|"call"| ImGonnaUseStreamingMemory_callee
    TidyUpMemory_callee["TidyUpMemory"]
    LoadAllTextures -->|"call"| TidyUpMemory_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    LoadAllTextures -->|"call"| PushCurrentTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    LoadAllTextures -->|"call"| FindTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    LoadAllTextures -->|"call"| AddTxdSlot_callee
    LoadTxd_callee["LoadTxd"]
    LoadAllTextures -->|"call"| LoadTxd_callee
    AddRef_callee["AddRef"]
    LoadAllTextures -->|"call"| AddRef_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    LoadAllTextures -->|"call"| SetCurrentTxd_callee
    SetTexture_callee["SetTexture"]
    LoadAllTextures -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    LoadAllTextures -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    LoadAllTextures -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    LoadAllTextures -->|"call"| SetAddressing_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    LoadAllTextures -->|"call"| PopCurrentTxd_callee
    IHaveUsedStreamingMemory_callee["IHaveUsedStreamingMemory"]
    LoadAllTextures -->|"call"| IHaveUsedStreamingMemory_callee
    MakeSpaceFor_callee["MakeSpaceFor"]
    LoadAllTextures -->|"call"| MakeSpaceFor_callee
    ImGonnaUseStreamingMemory_callee["ImGonnaUseStreamingMemory"]
    LoadAllTextures -->|"call"| ImGonnaUseStreamingMemory_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    LoadAllTextures -->|"call"| PushCurrentTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    LoadAllTextures -->|"call"| FindTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    LoadAllTextures -->|"call"| AddTxdSlot_callee
    LoadTxd_callee["LoadTxd"]
    LoadAllTextures -->|"call"| LoadTxd_callee
    AddRef_callee["AddRef"]
    LoadAllTextures -->|"call"| AddRef_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    LoadAllTextures -->|"call"| SetCurrentTxd_callee
    SetTexture_callee["SetTexture"]
    LoadAllTextures -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    LoadAllTextures -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    LoadAllTextures -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    LoadAllTextures -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    LoadAllTextures -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    LoadAllTextures -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    LoadAllTextures -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    LoadAllTextures -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    LoadAllTextures -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    LoadAllTextures -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    LoadAllTextures -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    LoadAllTextures -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    LoadAllTextures -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    LoadAllTextures -->|"call"| SetAddressing_callee
    SetTexture_callee["SetTexture"]
    LoadAllTextures -->|"call"| SetTexture_callee
    SetAddressing_callee["SetAddressing"]
    LoadAllTextures -->|"call"| SetAddressing_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    LoadAllTextures -->|"call"| PopCurrentTxd_callee
    IHaveUsedStreamingMemory_callee["IHaveUsedStreamingMemory"]
    LoadAllTextures -->|"call"| IHaveUsedStreamingMemory_callee
    Update_callee["Update"]
    LoadAllTextures -->|"call"| Update_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Stop` | `CTimer` | `0x31f1d0` | `0x6139cc` | No | Yes | Stop |
| `MakeSpaceFor` | `CStreaming` | `0x3213e0` | `0x6139d8` | No | Yes | MakeSpaceFor |
| `ImGonnaUseStreamingMemory` | `CStreaming` | `0x320d50` | `0x6139dc` | No | Yes | ImGonnaUseStreamingMemory |
| `TidyUpMemory` | `CGame` | `0x328360` | `0x6139e8` | No | Yes | TidyUpMemory |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x6139ec` | No | Yes | PushCurrentTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x6139f8` | No | Yes | FindTxdSlot |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x613a1c` | No | Yes | AddTxdSlot |
| `LoadTxd` | `CTxdStore` | `0x320010` | `0x613a30` | No | Yes | LoadTxd |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x613a38` | No | Yes | AddRef |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x613a44` | No | Yes | SetCurrentTxd |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613a64` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613a70` | No | Yes | SetAddressing |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x613a84` | No | Yes | PopCurrentTxd |
| `IHaveUsedStreamingMemory` | `CStreaming` | `0x32ad90` | `0x613a88` | No | Yes | IHaveUsedStreamingMemory |
| `MakeSpaceFor` | `CStreaming` | `0x3213e0` | `0x613a90` | No | Yes | MakeSpaceFor |
| `ImGonnaUseStreamingMemory` | `CStreaming` | `0x320d50` | `0x613a94` | No | Yes | ImGonnaUseStreamingMemory |
| `TidyUpMemory` | `CGame` | `0x328360` | `0x613aa0` | No | Yes | TidyUpMemory |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x613aa4` | No | Yes | PushCurrentTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x613ab0` | No | Yes | FindTxdSlot |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x613ad4` | No | Yes | AddTxdSlot |
| `LoadTxd` | `CTxdStore` | `0x320010` | `0x613ae8` | No | Yes | LoadTxd |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x613af0` | No | Yes | AddRef |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x613afc` | No | Yes | SetCurrentTxd |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613b0c` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613b18` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613b28` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613b34` | No | Yes | SetAddressing |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x613b38` | No | Yes | PopCurrentTxd |
| `IHaveUsedStreamingMemory` | `CStreaming` | `0x32ad90` | `0x613b3c` | No | Yes | IHaveUsedStreamingMemory |
| `MakeSpaceFor` | `CStreaming` | `0x3213e0` | `0x613b44` | No | Yes | MakeSpaceFor |
| `ImGonnaUseStreamingMemory` | `CStreaming` | `0x320d50` | `0x613b48` | No | Yes | ImGonnaUseStreamingMemory |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x613b4c` | No | Yes | PushCurrentTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x613b58` | No | Yes | FindTxdSlot |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x613b7c` | No | Yes | AddTxdSlot |
| `LoadTxd` | `CTxdStore` | `0x320010` | `0x613b90` | No | Yes | LoadTxd |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x613b98` | No | Yes | AddRef |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x613ba4` | No | Yes | SetCurrentTxd |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613bb4` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613bc0` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613bd0` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613bdc` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613bec` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613bf8` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613c08` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613c14` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613c24` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613c30` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613c40` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613c4c` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613c5c` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613c68` | No | Yes | SetAddressing |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x613c78` | No | Yes | SetTexture |
| `SetAddressing` | `CSprite2d` | `0x31f4d0` | `0x613c84` | No | Yes | SetAddressing |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x613c88` | No | Yes | PopCurrentTxd |
| `IHaveUsedStreamingMemory` | `CStreaming` | `0x32ad90` | `0x613c8c` | No | Yes | IHaveUsedStreamingMemory |
| `Update` | `CTimer` | `0x321fd0` | `0x613ca8` | No | Yes | Update |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879f20` | — | — | INDIRECTION | No | Yes |
| `0x8d6198` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CMenuManager::LoadAllTextures | CMenuManager | WRITE | Yes | Yes |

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

