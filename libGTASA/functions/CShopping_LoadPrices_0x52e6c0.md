# Function: `LoadPrices`

> **Qualified Name:** `CShopping::LoadPrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52e6c0` |
| **Signature** | `void LoadPrices(char * pSectionName)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 237 |
| **Body Range** | `0x52e6c0` .. `0x52ea73` |

## Function Metadata

**Comment:**

shopping.cpp:287
DWARF DIE: 747a2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52e6c0
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void LoadPrices(char * pSectionName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPriceSectionFromName @ 0x52dee8 | CShopping
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: FindSection @ 0x52e500 | CShopping
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: strtok @ 0x32fa30 | <EXTERNAL>
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: FindWeaponType @ 0x321af0 | CWeaponInfo
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: Resume @ 0x32f900 | CTimer
 * TYPE: long | long
 * TYPE: uint32 * | uint32
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 */

/* shopping.cpp:287
   DWARF DIE: 747a2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShopping::LoadPrices(char *pSectionName)

{
  char cVar1;
  bool bVar2;
  int32 iVar3;
  int32 iVar4;
  eWeaponType eVar5;
  int iVar6;
  uint32 uVar7;
  u_native fid;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  uint32 *puVar11;
  uint32 *puVar12;
  long lVar13;
  eWeaponType local_64;
  
                    /* Unresolved local var: int32 section@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: char * pItem@[???]
                       Unresolved local var: char * pNameTag@[???]
                       Unresolved local var: char * pExtra1@[???]
                       Unresolved local var: char * pExtra2@[???]
                       Unresolved local var: char * pPrice@[???]
                       Unresolved local var: int32 animBlockId@[???]
                       Unresolved local var: char * pStat1@[???]
                       Unresolved local var: char * pStat1Change@[???]
                       Unresolved local var: char * pStat2@[???]
                       Unresolved local var: char * pStat2Change@[???] */
  iVar3 = GetPriceSectionFromName(pSectionName);
  if (iVar3 != ms_priceSectionLoaded) {
                    /* Begin: inline void RemoveLoadedPrices(void)
                       Unresolved local var: int32 animBlockId@[???]
                       Begin: inline char * GetPriceSectionName(int32 i) */
    if ((ms_priceSectionLoaded != 0) &&
       (iVar4 = CAnimManager::GetAnimationBlockIndex(ms_sectionNames[ms_priceSectionLoaded]),
       iVar4 != -1)) {
                    /* Begin: inline void SetAnimationsAreDeletable(int32 index) */
      CStreaming::SetModelIsDeletable(iVar4 + 0x63e7);
    }
    ms_numPrices = 0;
    ms_numItemsInShop = 0;
    ms_priceSectionLoaded = iVar3;
    CTimer::Suspend();
    fid = CFileMgr::OpenFile("data\\shopping.dat","r");
                    /* Begin: inline bool FindSectionInSection(u_native fid, char *
                       pParentSectionName, char * pSectionName) */
    bVar2 = FindSection(fid,"prices");
    if (bVar2) {
      FindSection(fid,pSectionName);
    }
    pcVar8 = CFileLoader::LoadLine(fid);
    while (pcVar8 != (char *)0x0) {
      cVar1 = *pcVar8;
      if ((cVar1 != '\0') && (cVar1 != '#')) {
        if ((cVar1 == 'e') && ((pcVar8[1] == 'n' && (pcVar8[2] == 'd')))) break;
        pcVar8 = strtok(pcVar8," \t,");
                    /* Begin: inline uint32 GetKey(char * pTag, int32 section)
                       Unresolved local var: uint32 key@[???] */
        if (ms_priceSectionLoaded - WEAPONTYPE_KNIFE < WEAPONTYPE_NIGHTSTICK) {
          eVar5 = CKeyGen::GetUppercaseKey(pcVar8);
          local_64 = eVar5;
        }
        else {
          eVar5 = ms_priceSectionLoaded - WEAPONTYPE_KNIFE;
          if (ms_priceSectionLoaded != 2) {
            if (ms_priceSectionLoaded == 9) {
              eVar5 = CWeaponInfo::FindWeaponType(pcVar8);
              local_64 = eVar5;
            }
            else {
              local_64 = ~WEAPONTYPE_UNARMED;
              CModelInfo::GetModelInfo(pcVar8,(int32 *)&local_64);
              eVar5 = local_64;
            }
          }
        }
        ms_prices[ms_numPrices].key = eVar5;
        pcVar8 = strtok((char *)0x0," \t,");
        strncpy(ms_prices[ms_numPrices].nameTag,pcVar8,8);
        if (ms_priceSectionLoaded - 4U < 2) {
          pcVar8 = strtok((char *)0x0," \t,");
          pcVar9 = strtok((char *)0x0," \t,");
          uVar7 = CKeyGen::GetUppercaseKey(pcVar8);
          lVar10 = (long)ms_numPrices;
          ms_prices[lVar10].field_2.clothes.modelKey = uVar7;
          iVar6 = atoi(pcVar9);
          ms_prices[lVar10].field_2.general.extra2 = iVar6;
        }
        else if (ms_priceSectionLoaded == 6) {
          pcVar8 = strtok((char *)0x0," \t,");
          pcVar9 = strtok((char *)0x0," \t,");
          if (*pcVar8 == '-') {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = atoi(pcVar8);
          }
          ms_prices[ms_numPrices].field_2.clothes.modelKey = uVar7;
          uVar7 = CKeyGen::GetUppercaseKey(pcVar9);
          ms_prices[ms_numPrices].field_2.clothes.type = uVar7;
        }
        else if (ms_priceSectionLoaded == 9) {
          pcVar8 = strtok((char *)0x0," \t,");
          iVar6 = atoi(pcVar8);
          ms_prices[ms_numPrices].field_2.general.extra1 = iVar6;
        }
        strtok((char *)0x0," \t,");
        strtok((char *)0x0," \t,");
        strtok((char *)0x0," \t,");
        strtok((char *)0x0," \t,");
        pcVar8 = strtok((char *)0x0," \t,");
        uVar7 = atoi(pcVar8);
        iVar3 = ms_numPriceModifiers;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 i@[???] */
        lVar10 = (long)ms_numPriceModifiers;
        puVar11 = &ms_prices[ms_numPrices].price;
        *puVar11 = uVar7;
        if (0 < iVar3) {
          uVar7 = ms_prices[ms_numPrices].key;
          if (uVar7 == ms_priceModifiers[0].key) {
            *puVar11 = ms_priceModifiers[0].price;
          }
          if (1 < iVar3) {
            puVar12 = &ms_priceModifiers[1].price;
            lVar13 = 1;
            do {
              if (uVar7 == ((PriceModifier *)(puVar12 + -1))->key) {
                *puVar11 = *puVar12;
              }
              lVar13 = lVar13 + 1;
              puVar12 = puVar12 + 2;
            } while (lVar13 < lVar10);
          }
        }
        ms_numPrices = ms_numPrices + 1;
      }
      pcVar8 = CFileLoader::LoadLine(fid);
    }
    CFileMgr::CloseFile(fid);
                    /* Begin: inline char * GetPriceSectionName(int32 i) */
    iVar3 = CAnimManager::GetAnimationBlockIndex(ms_sectionNames[ms_priceSectionLoaded]);
    if (iVar3 != -1) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
      CStreaming::RequestModel(iVar3 + 0x63e7,0x1a);
      CStreaming::LoadAllRequestedModels(true);
    }
    CTimer::Resume();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52e6e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x52dee8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x52e6e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x52e6e4` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x52e6e4` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x52e6e4` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x52e6e4` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x52e6e4` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x52e6e4` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x52e6f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb02298, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x52e6f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (ram, 0xb02298, 4)` | Integer inequality comparison (!=) |
| 10 | `0x52e6fc` | **CBRANCH** | `` | `(ram, 0x52ea54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x52e700` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb02298, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x52e700` | **CBRANCH** | `` | `(ram, 0x52e72c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x52e70c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x52e70c` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(const, 0x0, 8), (const, 0x95f8a8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x52e70c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000021d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x52e710` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x52e710` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x52e710` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x52e710` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x52e710` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x52e710` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x52e710` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x52e710` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x52e714` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 25 | `0x52e718` | **CBRANCH** | `` | `(ram, 0x52e728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x52e720` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 27 | `0x52e724` | **CALL** | `` | `(ram, 0x32bac0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 28 | `0x52e724` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x52e724` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x52e724` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x52e724` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x52e724` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x52e724` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x52e724` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x52e72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x52e72c` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x52e72c` | **MULTIEQUAL** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x52e72c` | **MULTIEQUAL** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x52e740` | **COPY** | `(ram, 0xb0229c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x52e744` | **COPY** | `(ram, 0xb05334, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x52e748` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 42 | `0x52e748` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x52e748` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(unique, 0x10000436, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x52e748` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x52e748` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x52e748` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x52e748` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x52e748` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x52e748` | **COPY** | `(unique, 0x10000436, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 50 | `0x52e75c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100001a5, 8), (unique, 0x10000215, 8)` | Direct function call |
| 51 | `0x52e75c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x52e75c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x52e75c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x52e75c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x52e75c` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x52e75c` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x52e75c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x52e75c` | **COPY** | `(unique, 0x100001a5, 8)` | `(const, 0x84426d, 8)` | Direct copy/assignment of a value |
| 59 | `0x52e75c` | **COPY** | `(unique, 0x10000215, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 60 | `0x52e76c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x52e500, 8), (register, 0x4000, 8), (unique, 0x100001ad, 8)` | Direct function call |
| 61 | `0x52e76c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x52e76c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x52e76c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x52e76c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x52e76c` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x52e76c` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x52e76c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x52e76c` | **COPY** | `(unique, 0x100001ad, 8)` | `(const, 0x84427f, 8)` | Direct copy/assignment of a value |
| 69 | `0x52e770` | **CBRANCH** | `` | `(ram, 0x52e780, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 70 | `0x52e77c` | **CALL** | `` | `(ram, 0x52e500, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x52e77c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x52e77c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x52e77c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x52e77c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x52e77c` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x52e77c` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x52e77c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x52e780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x52e780` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x52e780` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x52e780` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x52e780` | **MULTIEQUAL** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x52e780` | **MULTIEQUAL** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x52e780` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x52e784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x52e784` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x52e784` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x52e784` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x52e784` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x52e784` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x52e784` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x52e784` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x52e788` | **INT_NOTEQUAL** | `(unique, 0x100003b5, 1)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x52e788` | **CBRANCH** | `` | `(ram, 0x52ea14, 1), (unique, 0x100003b5, 1)` | Conditional branch based on boolean condition |
| 95 | `0x52e788` | **MULTIEQUAL** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x52e788` | **MULTIEQUAL** | `(unique, 0x100003be, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x52e788` | **MULTIEQUAL** | `(unique, 0x100003c2, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x52e788` | **MULTIEQUAL** | `(unique, 0x100003c6, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x52e788` | **MULTIEQUAL** | `(unique, 0x100003ca, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x52e788` | **MULTIEQUAL** | `(unique, 0x100003ce, 4)` | `(ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x52e788` | **MULTIEQUAL** | `(unique, 0x100003d2, 4)` | `(ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x52e788` | **MULTIEQUAL** | `(unique, 0x100003d6, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x52e7b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8)` | Load value from memory address |
| 104 | `0x52e7b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x52e7b4` | **CBRANCH** | `` | `(ram, 0x52ea08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x52e7b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 107 | `0x52e7bc` | **CBRANCH** | `` | `(ram, 0x52ea08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x52e7c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| 109 | `0x52e7c4` | **CBRANCH** | `` | `(ram, 0x52e7e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x52e7c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b6, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x52e7c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x52e7cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| 113 | `0x52e7d0` | **CBRANCH** | `` | `(ram, 0x52e7e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x52e7d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b6, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x52e7d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x52e7d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| 117 | `0x52e7dc` | **CBRANCH** | `` | `(ram, 0x52ea14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x52e7e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (unique, 0x100003b6, 8), (unique, 0x100001b5, 8)` | Direct function call |
| 119 | `0x52e7e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100003be, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x52e7e4` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(unique, 0x100003c2, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x52e7e4` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(unique, 0x100003c6, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x52e7e4` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(unique, 0x100003ca, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x52e7e4` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(unique, 0x100003ce, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x52e7e4` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(unique, 0x100003d2, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x52e7e4` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(unique, 0x100003d6, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x52e7e4` | **COPY** | `(unique, 0x100001b5, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 127 | `0x52e7ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xb02298, 4), (const, 0x4, 4)` | Integer subtraction |
| 128 | `0x52e7f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 129 | `0x52e7f4` | **CBRANCH** | `` | `(ram, 0x52e800, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 130 | `0x52e7f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x52e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x52e7f8` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x52e7f8` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x52e7f8` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x52e7f8` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x52e7f8` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x52e7f8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x52e7fc` | **BRANCH** | `` | `(ram, 0x52e814, 1)` | Unconditional jump to target address |
| 139 | `0x52e7fc` | **COPY** | `(unique, 0x1000042e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 140 | `0x52e800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb02298, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 141 | `0x52e804` | **CBRANCH** | `` | `(ram, 0x52e81c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x52e804` | **COPY** | `(unique, 0x1000041e, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 143 | `0x52e804` | **COPY** | `(unique, 0x10000426, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 144 | `0x52e808` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb02298, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 145 | `0x52e80c` | **CBRANCH** | `` | `(ram, 0x52e90c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x52e810` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321af0, 8), (register, 0x4000, 8)` | Direct function call |
| 147 | `0x52e810` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x52e810` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x52e810` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x52e810` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x52e810` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x52e810` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x52e810` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x52e810` | **COPY** | `(unique, 0x10000432, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 155 | `0x52e81c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 156 | `0x52e81c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000041e, 4), (unique, 0x10000422, 4), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x52e81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000426, 4), (unique, 0x1000042a, 4), (unique, 0x1000042e...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x52e81c` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x52e81c` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x52e81c` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x52e81c` | **MULTIEQUAL** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x52e81c` | **MULTIEQUAL** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x52e81c` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x52e82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003da, 8), (register, 0x4040, 4)` | Store value to memory address |
| 165 | `0x52e82c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x52e82c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x52e82c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x52e82c` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x52e82c` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x52e82c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x52e82c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x52e82c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000022d, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x52e82c` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x52e830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001bd, 8)` | Direct function call |
| 175 | `0x52e830` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x52e830` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x52e830` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x52e830` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x52e830` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x52e830` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x52e830` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x52e830` | **COPY** | `(unique, 0x100001bd, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 183 | `0x52e834` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 184 | `0x52e844` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x52e844` | **PTRADD** | `(unique, 0x10000335, 8)` | `(unique, 0x1000029d, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x52e844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000335, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x52e848` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 188 | `0x52e848` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x52e848` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x52e848` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x52e848` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x52e848` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x52e848` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x52e848` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x52e850` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xb02298, 4), (const, 0x4, 4)` | Integer subtraction |
| 196 | `0x52e854` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 197 | `0x52e858` | **CBRANCH** | `` | `(ram, 0x52e890, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 198 | `0x52e85c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb02298, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 199 | `0x52e860` | **CBRANCH** | `` | `(ram, 0x52e8d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x52e864` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb02298, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 201 | `0x52e868` | **CBRANCH** | `` | `(ram, 0x52e954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x52e874` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001c5, 8)` | Direct function call |
| 203 | `0x52e874` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x52e874` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x52e874` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x52e874` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x52e874` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x52e874` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x52e874` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x52e874` | **COPY** | `(unique, 0x100001c5, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 211 | `0x52e878` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 212 | `0x52e878` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x52e878` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x52e878` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x52e878` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x52e878` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x52e878` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x52e878` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x52e87c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 220 | `0x52e888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8), (register, 0x4000, 4)` | Store value to memory address |
| 221 | `0x52e888` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x52e888` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x52e888` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x52e888` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x52e888` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x52e888` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x52e888` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x52e888` | **PTRADD** | `(unique, 0x10000345, 8)` | `(unique, 0x1000024d, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x52e888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000345, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x52e888` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x52e888` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x52e88c` | **BRANCH** | `` | `(ram, 0x52e954, 1)` | Unconditional jump to target address |
| 233 | `0x52e898` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001cd, 8)` | Direct function call |
| 234 | `0x52e898` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x52e898` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x52e898` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x52e898` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x52e898` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x52e898` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x52e898` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x52e898` | **COPY** | `(unique, 0x100001cd, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 242 | `0x52e8a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001d5, 8)` | Direct function call |
| 243 | `0x52e8a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x52e8a8` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x52e8a8` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x52e8a8` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x52e8a8` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x52e8a8` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x52e8a8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x52e8a8` | **COPY** | `(unique, 0x100001d5, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 251 | `0x52e8b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 252 | `0x52e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x52e8b4` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x52e8b4` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x52e8b4` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x52e8b4` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x52e8b4` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x52e8b4` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x52e8b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 260 | `0x52e8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8), (register, 0x4000, 4)` | Store value to memory address |
| 261 | `0x52e8c4` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x52e8c4` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x52e8c4` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x52e8c4` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x52e8c4` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x52e8c4` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x52e8c4` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x52e8c4` | **PTRADD** | `(unique, 0x10000355, 8)` | `(unique, 0x1000026d, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x52e8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000355, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x52e8c4` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x52e8c4` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 272 | `0x52e8cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 273 | `0x52e8cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x52e8cc` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x52e8cc` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x52e8cc` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x52e8cc` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x52e8cc` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x52e8cc` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x52e8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 281 | `0x52e8d0` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x52e8d0` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x52e8d0` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x52e8d0` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x52e8d0` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x52e8d0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x52e8d0` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x52e8d0` | **PTRADD** | `(unique, 0x10000365, 8)` | `(unique, 0x1000028d, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x52e8d0` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000365, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x52e8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x52e8d0` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 292 | `0x52e8d4` | **BRANCH** | `` | `(ram, 0x52e954, 1)` | Unconditional jump to target address |
| 293 | `0x52e8e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001dd, 8)` | Direct function call |
| 294 | `0x52e8e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x52e8e0` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x52e8e0` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x52e8e0` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x52e8e0` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x52e8e0` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x52e8e0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x52e8e0` | **COPY** | `(unique, 0x100001dd, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 302 | `0x52e8f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001e5, 8)` | Direct function call |
| 303 | `0x52e8f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x52e8f0` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x52e8f0` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x52e8f0` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x52e8f0` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x52e8f0` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x52e8f0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x52e8f0` | **COPY** | `(unique, 0x100001e5, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 311 | `0x52e8f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 312 | `0x52e8fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| 313 | `0x52e900` | **CBRANCH** | `` | `(ram, 0x52e924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x52e904` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 315 | `0x52e908` | **BRANCH** | `` | `(ram, 0x52e92c, 1)` | Unconditional jump to target address |
| 316 | `0x52e910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x52e914` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 318 | `0x52e918` | **CALL** | `` | `(ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x1000043a, 8)` | Direct function call |
| 319 | `0x52e918` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x52e918` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x52e918` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x52e918` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x52e918` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x52e918` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x52e918` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x52e918` | **CAST** | `(unique, 0x1000043a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 327 | `0x52e920` | **BRANCH** | `` | `(ram, 0x52e81c, 1)` | Unconditional jump to target address |
| 328 | `0x52e920` | **COPY** | `(unique, 0x10000422, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 329 | `0x52e920` | **COPY** | `(unique, 0x1000042a, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 330 | `0x52e928` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 331 | `0x52e928` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x52e928` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x52e928` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x52e928` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x52e928` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x52e928` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x52e928` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x52e92c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 339 | `0x52e92c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x52e92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x52e92c` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x52e92c` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x52e92c` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x52e92c` | **MULTIEQUAL** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x52e92c` | **MULTIEQUAL** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x52e92c` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x52e938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8), (register, 0x4000, 4)` | Store value to memory address |
| 348 | `0x52e938` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x52e938` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x52e938` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x52e938` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x52e938` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x52e938` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x52e938` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x52e938` | **PTRADD** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000025d, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x52e938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x52e938` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x52e938` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 359 | `0x52e940` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 360 | `0x52e940` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x52e940` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x52e940` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x52e940` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x52e940` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x52e940` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x52e940` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x52e944` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 368 | `0x52e950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 369 | `0x52e950` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x52e950` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x52e950` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x52e950` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x52e950` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x52e950` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x52e950` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x52e950` | **PTRADD** | `(unique, 0x1000038d, 8)` | `(unique, 0x1000027d, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x52e950` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x52e950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x52e950` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 380 | `0x52e954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x52e954` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x52e954` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x52e954` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x52e954` | **MULTIEQUAL** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x52e954` | **MULTIEQUAL** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x52e954` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x52e95c` | **CALL** | `` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001ed, 8)` | Direct function call |
| 388 | `0x52e95c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x52e95c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x52e95c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x52e95c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x52e95c` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x52e95c` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x52e95c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x52e95c` | **COPY** | `(unique, 0x100001ed, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 396 | `0x52e968` | **CALL** | `` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001f5, 8)` | Direct function call |
| 397 | `0x52e968` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x52e968` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x52e968` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x52e968` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x52e968` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x52e968` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x52e968` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x52e968` | **COPY** | `(unique, 0x100001f5, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 405 | `0x52e974` | **CALL** | `` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001fd, 8)` | Direct function call |
| 406 | `0x52e974` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x52e974` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x52e974` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x52e974` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x52e974` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x52e974` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x52e974` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x52e974` | **COPY** | `(unique, 0x100001fd, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 414 | `0x52e980` | **CALL** | `` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000205, 8)` | Direct function call |
| 415 | `0x52e980` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x52e980` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x52e980` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x52e980` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x52e980` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x52e980` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x52e980` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x52e980` | **COPY** | `(unique, 0x10000205, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 423 | `0x52e98c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000020d, 8)` | Direct function call |
| 424 | `0x52e98c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x52e98c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x52e98c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x52e98c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x52e98c` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x52e98c` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x52e98c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x52e98c` | **COPY** | `(unique, 0x1000020d, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 432 | `0x52e990` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 433 | `0x52e990` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x52e990` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x52e990` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x52e990` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x52e990` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x52e990` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x52e990` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x52e990` | **COPY** | `(unique, 0x1000041a, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 441 | `0x52e994` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 442 | `0x52e998` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb022a0, 4)` | Sign-extend integer to a larger bit-width |
| 443 | `0x52e9a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4000, 4)` | Store value to memory address |
| 444 | `0x52e9a8` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x52e9a8` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x52e9a8` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x52e9a8` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x52e9a8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x52e9a8` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x52e9a8` | **PTRADD** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000023d, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x52e9a8` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100003a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x52e9ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000041a, 4)` | Signed integer less-than (<) |
| 453 | `0x52e9ac` | **CBRANCH** | `` | `(ram, 0x52ea00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 454 | `0x52e9b4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8)` | Load value from memory address |
| 455 | `0x52e9b4` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x52e9b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000235, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x52e9b4` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x52e9bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (ram, 0xb03ec8, 4)` | Integer equality comparison (==) |
| 459 | `0x52e9c0` | **CBRANCH** | `` | `(ram, 0x52e9cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 460 | `0x52e9c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (ram, 0xb03ecc, 4)` | Store value to memory address |
| 461 | `0x52e9c8` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x52e9c8` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x52e9c8` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x52e9c8` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x52e9c8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x52e9cc` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x52e9cc` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x52e9cc` | **MULTIEQUAL** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x52e9cc` | **MULTIEQUAL** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x52e9cc` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x52e9d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x1000041a, 4)` | Signed integer less-than (<) |
| 472 | `0x52e9d0` | **CBRANCH** | `` | `(ram, 0x52ea00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 473 | `0x52e9d4` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x52e9d4` | **PTRADD** | `(unique, 0x1000030d, 8)` | `(unique, 0x100002ad, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x52e9d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000030d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x52e9d8` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 477 | `0x52e9dc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000412, 8)` | Load value from memory address |
| 478 | `0x52e9dc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x52e9dc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x52e9dc` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x52e9dc` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x52e9dc` | **MULTIEQUAL** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x52e9dc` | **MULTIEQUAL** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x52e9dc` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x52e9dc` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x52e9dc` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x52e9dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000046a, 8)` | Type cast without changing bit representation |
| 488 | `0x52e9e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x49100, 4)` | Integer equality comparison (==) |
| 489 | `0x52e9e4` | **CBRANCH** | `` | `(ram, 0x52e9f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 490 | `0x52e9e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 491 | `0x52e9ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 492 | `0x52e9ec` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x52e9ec` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x52e9ec` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x52e9ec` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x52e9ec` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x52e9f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 498 | `0x52e9f0` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x52e9f0` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x52e9f0` | **MULTIEQUAL** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x52e9f0` | **MULTIEQUAL** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x52e9f0` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x52e9f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x52e9fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 505 | `0x52e9fc` | **CBRANCH** | `` | `(ram, 0x52e9dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 506 | `0x52ea00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb0229c, 4), (const, 0x1, 4)` | Integer addition |
| 507 | `0x52ea00` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x52ea00` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x52ea00` | **MULTIEQUAL** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x52ea00` | **MULTIEQUAL** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x52ea00` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x52ea08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100003be, 4), (unique, 0x100003be, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x52ea08` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(unique, 0x100003c2, 4), (unique, 0x100003c2, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x52ea08` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(unique, 0x100003c6, 4), (unique, 0x100003c6, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x52ea08` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(unique, 0x100003ca, 4), (unique, 0x100003ca, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x52ea08` | **MULTIEQUAL** | `(ram, 0xb03ec8, 4)` | `(unique, 0x100003ce, 4), (unique, 0x100003ce, 4), (ram, 0xb03ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x52ea08` | **MULTIEQUAL** | `(ram, 0xb03ecc, 4)` | `(unique, 0x100003d2, 4), (unique, 0x100003d2, 4), (ram, 0xb03ecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x52ea08` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(unique, 0x100003d6, 4), (unique, 0x100003d6, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x52ea0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 520 | `0x52ea0c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x52ea0c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x52ea0c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x52ea0c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x52ea0c` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x52ea0c` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x52ea0c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x52ea18` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 528 | `0x52ea18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100003be, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x52ea18` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(unique, 0x100003c2, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x52ea18` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(unique, 0x100003c6, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x52ea18` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(unique, 0x100003ca, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x52ea18` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(unique, 0x100003ce, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x52ea18` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(unique, 0x100003d2, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x52ea18` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(unique, 0x100003d6, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x52ea20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb02298, 4)` | Sign-extend integer to a larger bit-width |
| 536 | `0x52ea28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 537 | `0x52ea28` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(const, 0x0, 8), (const, 0x95f8a8, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x52ea28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000225, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x52ea2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (register, 0x4000, 8)` | Direct function call |
| 540 | `0x52ea2c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x52ea2c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x52ea2c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x52ea2c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x52ea2c` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x52ea2c` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x52ea2c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x52ea30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 548 | `0x52ea34` | **CBRANCH** | `` | `(ram, 0x52ea50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 549 | `0x52ea3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 550 | `0x52ea44` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x1a, 4)` | Direct function call |
| 551 | `0x52ea44` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x52ea44` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x52ea44` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x52ea44` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x52ea44` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x52ea44` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x52ea44` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x52ea4c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x1, 1)` | Direct function call |
| 559 | `0x52ea4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x52ea4c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x52ea4c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x52ea4c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x52ea4c` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x52ea4c` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x52ea4c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x52ea50` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 567 | `0x52ea50` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x52ea50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x52ea50` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x52ea50` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x52ea50` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x52ea50` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x52ea50` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x52ea50` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x52ea50` | **INDIRECT** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x52ea50` | **MULTIEQUAL** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x52ea50` | **INDIRECT** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x52ea50` | **MULTIEQUAL** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x52ea50` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x52ea50` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x52ea54` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x52ea54` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x52ea54` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x52ea54` | **MULTIEQUAL** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x52ea54` | **MULTIEQUAL** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x52ea54` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x52ea70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 588 | `0x52ea70` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 589 | `0x52ea70` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 590 | `0x52ea70` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 591 | `0x52ea70` | **COPY** | `(ram, 0xb03ec8, 4)` | `(ram, 0xb03ec8, 4)` | Direct copy/assignment of a value |
| 592 | `0x52ea70` | **COPY** | `(ram, 0xb03ecc, 4)` | `(ram, 0xb03ecc, 4)` | Direct copy/assignment of a value |
| 593 | `0x52ea70` | **COPY** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar13 | (unique, 0x23700, 8) | ? | — | 458 | 1983 | 1525 |
| lVar13 | (register, 0x4068, 8) | ? | — | 458 | 1983 | 1525 |
| lVar13 | (register, 0x4068, 8) | ? | — | 435 | 1983 | 1548 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 1932 | 3206 | 1274 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 1932 | 3208 | 1276 |
| puVar12 | (register, 0x4060, 8) | ? | — | 451 | 3208 | 2757 |
| puVar11 | (register, 0x4050, 8) | ? | — | 387 | 3225 | 2838 |
| pSectionName | (register, 0x4000, 8) | ? | — | 46 | 153 | 107 |
| iVar3 | (unique, 0x1000041a, 4) | ? | — | 388 | 3243 | 2855 |
| iVar3 | (register, 0x4000, 4) | ? | — | 46 | 3250 | 3204 |
| iVar3 | (register, 0x4000, 4) | ? | — | 509 | 525 | 16 |
| bVar2 | (register, 0x4000, 1) | ? | — | 144 | 149 | 5 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 180 | 200 | 20 |
| lVar10 | (register, 0x4040, 8) | ? | — | 644 | 3216 | 2572 |
| lVar10 | (register, 0x4048, 8) | ? | — | 372 | 478 | 106 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 637 | 651 | 14 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 590 | 618 | 28 |
| pcVar8 | (unique, 0x100003b6, 8) | ? | — | 157 | 3227 | 3070 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 156 | 3227 | 3071 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 491 | 3227 | 2736 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 238 | 691 | 453 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 274 | 290 | 16 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 632 | 641 | 9 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 585 | 628 | 43 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 334 | 336 | 2 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 364 | 366 | 2 |
| fid | (register, 0x4000, 8) | ? | — | 133 | 496 | 363 |
| uVar7 | (unique, 0x49a00, 4) | ? | — | 395 | 443 | 48 |
| uVar7 | (register, 0x4000, 4) | ? | — | 641 | 648 | 7 |
| uVar7 | (register, 0x4000, 4) | ? | — | 615 | 2126 | 1511 |
| uVar7 | (register, 0x4000, 4) | ? | — | 2126 | 2127 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 628 | 2126 | 1498 |
| uVar7 | (register, 0x4000, 4) | ? | — | 618 | 625 | 7 |
| uVar7 | (register, 0x4000, 4) | ? | — | 366 | 387 | 21 |
| iVar6 | (register, 0x4000, 4) | ? | — | 651 | 653 | 2 |
| iVar6 | (register, 0x4000, 4) | ? | — | 336 | 343 | 7 |
| local_64 | (unique, 0x100003be, 4) | ? | — | 2154 | 3228 | 1074 |
| local_64 | (unique, 0x10000426, 4) | ? | — | 2185 | 3246 | 1061 |
| local_64 | (unique, 0x1000042a, 4) | ? | — | 2185 | 3247 | 1062 |
| local_64 | (unique, 0x1000042e, 4) | ? | — | 2185 | 3248 | 1063 |
| local_64 | (unique, 0x10000432, 4) | ? | — | 2185 | 3249 | 1064 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2146 | 2146 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2146 | 2193 | 47 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2147 | 2193 | 46 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2148 | 2193 | 45 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2149 | 2193 | 44 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2149 | 2150 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2150 | 2151 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2151 | 2191 | 40 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2152 | 2191 | 39 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2153 | 2191 | 38 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2153 | 3228 | 1075 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2154 | 3246 | 1092 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2157 | 2157 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2156 | 2156 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2158 | 2185 | 27 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2158 | 2159 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2159 | 2182 | 23 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2168 | 2169 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2169 | 2182 | 13 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2160 | 2161 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2161 | 2162 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2162 | 2163 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2163 | 2182 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2164 | 2165 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2165 | 2183 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 689 | 2155 | 1466 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2155 | 3247 | 1092 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2166 | 2183 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2167 | 2183 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2167 | 2182 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2170 | 2182 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2170 | 2171 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2171 | 2172 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2172 | 2173 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2173 | 2174 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2174 | 2175 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2175 | 2186 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2176 | 2186 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2176 | 3228 | 1052 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2177 | 2178 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2178 | 2190 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2179 | 2180 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2180 | 2190 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2181 | 2181 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2181 | 2190 | 9 |
| eVar5 | (unique, 0x1000041e, 4) | ? | — | 2103 | 3244 | 1141 |
| eVar5 | (unique, 0x10000422, 4) | ? | — | 2103 | 3245 | 1142 |
| eVar5 | (register, 0x4000, 4) | ? | — | 256 | 3248 | 2992 |
| eVar5 | (register, 0x4000, 4) | ? | — | 679 | 3249 | 2570 |
| eVar5 | (register, 0x4040, 4) | ? | — | 272 | 2103 | 1831 |
| iVar4 | (register, 0x4000, 4) | ? | — | 75 | 91 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSectionName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar13 | (register, 0x4068, 8) | 0x52e9dc | INT_ADD@0x52e9f0 |
| puVar12 | (register, 0x4060, 8) | 0x52e9dc | PTRADD@0x52e9dc, LOAD@0x52e9e8, PTRADD@0x52e9f8 |
| pcVar8 | (unique, 0x100003b6, 8) | 0x52e788 | INT_NOTEQUAL@0x52e788, LOAD@0x52e7b0, PTRADD@0x52e7c8, PTRADD@0x52e7d4, CALL@0x52e7e4 |
| uVar7 | (register, 0x4000, 4) | 0x52e92c | STORE@0x52e938 |
| local_64 | (unique, 0x100003be, 4) | 0x52e788 | INDIRECT@0x52e7e4, MULTIEQUAL@0x52ea08, MULTIEQUAL@0x52ea08, INDIRECT@0x52ea18 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x52e72c | INDIRECT@0x52e748 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x52e780 | INDIRECT@0x52e784 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x52e81c | INDIRECT@0x52e830 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x52e92c | INDIRECT@0x52e940 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x52e954 | INDIRECT@0x52e95c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x52ea08 | INDIRECT@0x52ea0c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x52ea50 | INDIRECT@0x52ea50 |
| eVar5 | (register, 0x4040, 4) | 0x52e81c | STORE@0x52e82c |

### SSA Def-Use Graph

Nodes: 92 | Edges: 220

## Decompiler AST

Nodes: 1231 | Edges: 1230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52e6c0 | — |
| block_1 | BlockNode | B1 | 0x52e700 | — |
| block_2 | BlockNode | B2 | 0x52e704 | — |
| block_3 | BlockNode | B3 | 0x52e71c | — |
| block_4 | BlockNode | B4 | 0x52e72c | — |
| block_5 | BlockNode | B5 | 0x52e774 | — |
| block_6 | BlockNode | B6 | 0x52e780 | — |
| block_7 | BlockNode | B7 | 0x52e788 | — |
| block_8 | BlockNode | B8 | 0x52e7b0 | — |
| block_9 | BlockNode | B9 | 0x52e7b8 | — |
| block_10 | BlockNode | B10 | 0x52e7c0 | — |
| block_11 | BlockNode | B11 | 0x52e7c8 | — |
| block_12 | BlockNode | B12 | 0x52e7d4 | — |
| block_13 | BlockNode | B13 | 0x52e7e0 | — |
| block_14 | BlockNode | B14 | 0x52e800 | — |
| block_15 | BlockNode | B15 | 0x52e808 | — |
| block_16 | BlockNode | B16 | 0x52e810 | — |
| block_17 | BlockNode | B17 | 0x52e90c | — |
| block_18 | BlockNode | B18 | 0x52e7f8 | — |
| block_19 | BlockNode | B19 | 0x52e81c | — |
| block_20 | BlockNode | B20 | 0x52e890 | — |
| block_21 | BlockNode | B21 | 0x52e85c | — |
| block_22 | BlockNode | B22 | 0x52e8d8 | — |
| block_23 | BlockNode | B23 | 0x52e924 | — |
| block_24 | BlockNode | B24 | 0x52e904 | — |
| block_25 | BlockNode | B25 | 0x52e92c | — |
| block_26 | BlockNode | B26 | 0x52e864 | — |
| block_27 | BlockNode | B27 | 0x52e86c | — |
| block_28 | BlockNode | B28 | 0x52e954 | — |
| block_29 | BlockNode | B29 | 0x52e9b0 | — |
| block_30 | BlockNode | B30 | 0x52e9c4 | — |
| block_31 | BlockNode | B31 | 0x52e9cc | — |
| block_32 | BlockNode | B32 | 0x52e9d4 | — |
| block_33 | BlockNode | B33 | 0x52e9dc | — |
| block_34 | BlockNode | B34 | 0x52e9e8 | — |
| block_35 | BlockNode | B35 | 0x52e9f0 | — |
| block_36 | BlockNode | B36 | 0x52ea00 | — |
| block_37 | BlockNode | B37 | 0x52ea08 | — |
| block_38 | BlockNode | B38 | 0x52ea14 | — |
| block_39 | BlockNode | B39 | 0x52ea38 | — |
| block_40 | BlockNode | B40 | 0x52ea50 | — |
| block_41 | BlockNode | B41 | 0x52ea54 | — |
| stmt_0 | StmtNode | call | 0x52e6e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x52dee8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x52e6e4 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52e6e4 | 2 |
| expr_5 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x2e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52e6e4 | 3 |
| expr_7 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x52e6e4 | 4 |
| expr_9 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x52e6e4 | 5 |
| expr_11 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x52e6e4 | 6 |
| expr_13 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52e6e4 | 7 |
| expr_15 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52e6f4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (ram, 0xb02298, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x52e6f8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (ram, 0xb02298, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x52e6fc | 10 |
| expr_21 | ExprNode | None (ram, 0x52ea54, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x52e700 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0xb02298, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x52e700 | 12 |
| expr_25 | ExprNode | None (ram, 0x52e72c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x52e70c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x52e70c | 14 |
| expr_29 | ExprNode | (unique, 0x1000021d, 8) (const, 0x0, 8), (const, 0x95f8a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x52e70c | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000021d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | call | 0x52e710 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x52e710 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x52e710 | 18 |
| expr_37 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x4b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x52e710 | 19 |
| expr_39 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x52e710 | 20 |
| expr_41 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x4b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x52e710 | 21 |
| expr_43 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x52e710 | 22 |
| expr_45 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x52e710 | 23 |
| expr_47 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x52e714 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x52e718 | 25 |
| expr_51 | ExprNode | None (ram, 0x52e728, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x52e720 | 26 |
| expr_53 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_54 | StmtNode | call | 0x52e724 | 27 |
| expr_55 | ExprNode | None (ram, 0x32bac0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x52e724 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x60, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x52e724 | 29 |
| expr_59 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x60, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x52e724 | 30 |
| expr_61 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x60, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x52e724 | 31 |
| expr_63 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x60, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x52e724 | 32 |
| expr_65 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x60, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x52e724 | 33 |
| expr_67 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x60, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x52e724 | 34 |
| expr_69 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x60, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x52e72c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x52e72c | 36 |
| expr_73 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x52e72c | 37 |
| expr_75 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x52e72c | 38 |
| expr_77 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x52e740 | 39 |
| expr_79 | ExprNode | (ram, 0xb0229c, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x52e744 | 40 |
| expr_81 | ExprNode | (ram, 0xb05334, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x52e748 | 41 |
| expr_83 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x52e748 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x73, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x52e748 | 43 |
| expr_87 | ExprNode | (ram, 0xb02298, 4) (unique, 0x10000436, 4), (const, 0x73, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x52e748 | 44 |
| expr_89 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x73, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x52e748 | 45 |
| expr_91 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x73, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x52e748 | 46 |
| expr_93 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x73, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x52e748 | 47 |
| expr_95 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x73, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x52e748 | 48 |
| expr_97 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x73, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x52e748 | 49 |
| expr_99 | ExprNode | (unique, 0x10000436, 4) (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | call | 0x52e75c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100001a5, 8), (unique, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x52e75c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x85, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x52e75c | 52 |
| expr_105 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x85, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x52e75c | 53 |
| expr_107 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x85, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x52e75c | 54 |
| expr_109 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x85, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x52e75c | 55 |
| expr_111 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x85, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x52e75c | 56 |
| expr_113 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x85, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x52e75c | 57 |
| expr_115 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x85, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x52e75c | 58 |
| expr_117 | ExprNode | (unique, 0x100001a5, 8) (const, 0x84426d, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x52e75c | 59 |
| expr_119 | ExprNode | (unique, 0x10000215, 8) (const, 0x845fd1, 8) | — | — |
| stmt_120 | StmtNode | call | 0x52e76c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (ram, 0x52e500, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x52e76c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x90, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x52e76c | 62 |
| expr_125 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x90, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x52e76c | 63 |
| expr_127 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x90, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x52e76c | 64 |
| expr_129 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x90, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x52e76c | 65 |
| expr_131 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x90, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x52e76c | 66 |
| expr_133 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x90, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x52e76c | 67 |
| expr_135 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x90, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x52e76c | 68 |
| expr_137 | ExprNode | (unique, 0x100001ad, 8) (const, 0x84427f, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x52e770 | 69 |
| expr_139 | ExprNode | None (ram, 0x52e780, 1), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | call | 0x52e77c | 70 |
| expr_141 | ExprNode | None (ram, 0x52e500, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x52e77c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x99, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x52e77c | 72 |
| expr_145 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x99, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x52e77c | 73 |
| expr_147 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x99, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x52e77c | 74 |
| expr_149 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x99, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x52e77c | 75 |
| expr_151 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x99, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x52e77c | 76 |
| expr_153 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x99, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x52e77c | 77 |
| expr_155 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x99, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x52e780 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x52e780 | 79 |
| expr_159 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (ram, 0xb02298, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x52e780 | 80 |
| expr_161 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x52e780 | 81 |
| expr_163 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x52e780 | 82 |
| expr_165 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x52e780 | 83 |
| expr_167 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x52e780 | 84 |
| expr_169 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (ram, 0xb05334, 4) | — | — |
| stmt_170 | StmtNode | call | 0x52e784 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x52e784 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x9c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x52e784 | 87 |
| expr_175 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x9c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x52e784 | 88 |
| expr_177 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x9c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x52e784 | 89 |
| expr_179 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x9c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x52e784 | 90 |
| expr_181 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x9c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x52e784 | 91 |
| expr_183 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x9c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x52e784 | 92 |
| expr_185 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x9c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x52e788 | 93 |
| expr_187 | ExprNode | (unique, 0x100003b5, 1) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x52e788 | 94 |
| expr_189 | ExprNode | None (ram, 0x52ea14, 1), (unique, 0x100003b5, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x52e788 | 95 |
| expr_191 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x52e788 | 96 |
| expr_193 | ExprNode | (unique, 0x100003be, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x52e788 | 97 |
| expr_195 | ExprNode | (unique, 0x100003c2, 4) (ram, 0xb02298, 4), (ram, 0xb02298, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x52e788 | 98 |
| expr_197 | ExprNode | (unique, 0x100003c6, 4) (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x52e788 | 99 |
| expr_199 | ExprNode | (unique, 0x100003ca, 4) (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x52e788 | 100 |
| expr_201 | ExprNode | (unique, 0x100003ce, 4) (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x52e788 | 101 |
| expr_203 | ExprNode | (unique, 0x100003d2, 4) (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x52e788 | 102 |
| expr_205 | ExprNode | (unique, 0x100003d6, 4) (ram, 0xb05334, 4), (ram, 0xb05334, 4) | — | — |
| stmt_206 | StmtNode | load | 0x52e7b0 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003b6, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x52e7b4 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x52e7b4 | 105 |
| expr_211 | ExprNode | None (ram, 0x52ea08, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x52e7b8 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x52e7bc | 107 |
| expr_215 | ExprNode | None (ram, 0x52ea08, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x52e7c0 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x52e7c4 | 109 |
| expr_219 | ExprNode | None (ram, 0x52e7e0, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x52e7c8 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b6, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | load | 0x52e7c8 | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x52e7cc | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6e, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x52e7d0 | 113 |
| expr_227 | ExprNode | None (ram, 0x52e7e0, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x52e7d4 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b6, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | load | 0x52e7d4 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x52e7d8 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x64, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x52e7dc | 117 |
| expr_235 | ExprNode | None (ram, 0x52ea14, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | call | 0x52e7e4 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (unique, 0x100003b6, 8), (unique, 0... | — | — |
| stmt_238 | StmtNode | assignment | 0x52e7e4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x100003be, 4), (const, 0xee, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x52e7e4 | 120 |
| expr_241 | ExprNode | (ram, 0xb02298, 4) (unique, 0x100003c2, 4), (const, 0xee, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x52e7e4 | 121 |
| expr_243 | ExprNode | (ram, 0xb0229c, 4) (unique, 0x100003c6, 4), (const, 0xee, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x52e7e4 | 122 |
| expr_245 | ExprNode | (ram, 0xb022a0, 4) (unique, 0x100003ca, 4), (const, 0xee, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x52e7e4 | 123 |
| expr_247 | ExprNode | (ram, 0xb03ec8, 4) (unique, 0x100003ce, 4), (const, 0xee, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x52e7e4 | 124 |
| expr_249 | ExprNode | (ram, 0xb03ecc, 4) (unique, 0x100003d2, 4), (const, 0xee, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x52e7e4 | 125 |
| expr_251 | ExprNode | (ram, 0xb05334, 4) (unique, 0x100003d6, 4), (const, 0xee, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x52e7e4 | 126 |
| expr_253 | ExprNode | (unique, 0x100001b5, 8) (const, 0x844286, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x52e7ec | 127 |
| expr_255 | ExprNode | (unique, 0x78c00, 4) (ram, 0xb02298, 4), (const, 0x4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x52e7f0 | 128 |
| expr_257 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x52e7f4 | 129 |
| expr_259 | ExprNode | None (ram, 0x52e800, 1), (register, 0x105, 1) | — | — |
| stmt_260 | StmtNode | call | 0x52e7f8 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x52e7f8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x100, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x52e7f8 | 132 |
| expr_265 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x100, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x52e7f8 | 133 |
| expr_267 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x100, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x52e7f8 | 134 |
| expr_269 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x100, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x52e7f8 | 135 |
| expr_271 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x100, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x52e7f8 | 136 |
| expr_273 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x100, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x52e7f8 | 137 |
| expr_275 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x100, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x52e7fc | 138 |
| expr_277 | ExprNode | None (ram, 0x52e814, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x52e7fc | 139 |
| expr_279 | ExprNode | (unique, 0x1000042e, 4) (register, 0x4000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x52e800 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (ram, 0xb02298, 4), (const, 0x2, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x52e804 | 141 |
| expr_283 | ExprNode | None (ram, 0x52e81c, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x52e804 | 142 |
| expr_285 | ExprNode | (unique, 0x1000041e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x52e804 | 143 |
| expr_287 | ExprNode | (unique, 0x10000426, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x52e808 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (ram, 0xb02298, 4), (const, 0x9, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x52e80c | 145 |
| expr_291 | ExprNode | None (ram, 0x52e90c, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | call | 0x52e810 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (ram, 0x321af0, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x52e810 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2a7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x52e810 | 148 |
| expr_297 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x2a7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x52e810 | 149 |
| expr_299 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x2a7, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x52e810 | 150 |
| expr_301 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x2a7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x52e810 | 151 |
| expr_303 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x2a7, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x52e810 | 152 |
| expr_305 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x2a7, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x52e810 | 153 |
| expr_307 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x2a7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x52e810 | 154 |
| expr_309 | ExprNode | (unique, 0x10000432, 4) (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x52e81c | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (ram, 0xb0229c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x52e81c | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (unique, 0x1000041e, 4), (unique, 0x10000422, 4), (regi... | — | — |
| stmt_314 | StmtNode | assignment | 0x52e81c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000426, 4), (unique, 0x1000042a, ... | — | — |
| stmt_316 | StmtNode | assignment | 0x52e81c | 158 |
| expr_317 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)... | — | — |
| stmt_318 | StmtNode | assignment | 0x52e81c | 159 |
| expr_319 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)... | — | — |
| stmt_320 | StmtNode | assignment | 0x52e81c | 160 |
| expr_321 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4)... | — | — |
| stmt_322 | StmtNode | assignment | 0x52e81c | 161 |
| expr_323 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)... | — | — |
| stmt_324 | StmtNode | assignment | 0x52e81c | 162 |
| expr_325 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)... | — | — |
| stmt_326 | StmtNode | assignment | 0x52e81c | 163 |
| expr_327 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4)... | — | — |
| stmt_328 | StmtNode | store | 0x52e82c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003da, 8), (register, 0x4040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x52e82c | 165 |
| expr_331 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x110, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x52e82c | 166 |
| expr_333 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x110, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x52e82c | 167 |
| expr_335 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x110, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x52e82c | 168 |
| expr_337 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x110, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x52e82c | 169 |
| expr_339 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x110, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x52e82c | 170 |
| expr_341 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x110, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x52e82c | 171 |
| expr_343 | ExprNode | (unique, 0x1000022d, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x52e82c | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000022d, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_346 | StmtNode | assignment | 0x52e82c | 173 |
| expr_347 | ExprNode | (unique, 0x100003da, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | call | 0x52e830 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001b... | — | — |
| stmt_350 | StmtNode | assignment | 0x52e830 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x112, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x52e830 | 176 |
| expr_353 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x112, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x52e830 | 177 |
| expr_355 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x112, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x52e830 | 178 |
| expr_357 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x112, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x52e830 | 179 |
| expr_359 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x112, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x52e830 | 180 |
| expr_361 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x112, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x52e830 | 181 |
| expr_363 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x112, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x52e830 | 182 |
| expr_365 | ExprNode | (unique, 0x100001bd, 8) (const, 0x844286, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x52e834 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (ram, 0xb0229c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x52e844 | 184 |
| expr_369 | ExprNode | (unique, 0x1000029d, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x52e844 | 185 |
| expr_371 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000029d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_372 | StmtNode | assignment | 0x52e844 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000335, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | call | 0x52e848 | 187 |
| expr_375 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_376 | StmtNode | assignment | 0x52e848 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x122, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x52e848 | 189 |
| expr_379 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x122, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x52e848 | 190 |
| expr_381 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x122, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x52e848 | 191 |
| expr_383 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x122, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x52e848 | 192 |
| expr_385 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x122, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x52e848 | 193 |
| expr_387 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x122, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x52e848 | 194 |
| expr_389 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x122, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x52e850 | 195 |
| expr_391 | ExprNode | (unique, 0x78c00, 4) (ram, 0xb02298, 4), (const, 0x4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x52e854 | 196 |
| expr_393 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x52e858 | 197 |
| expr_395 | ExprNode | None (ram, 0x52e890, 1), (register, 0x105, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x52e85c | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (ram, 0xb02298, 4), (const, 0x6, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x52e860 | 199 |
| expr_399 | ExprNode | None (ram, 0x52e8d8, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x52e864 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (ram, 0xb02298, 4), (const, 0x9, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x52e868 | 201 |
| expr_403 | ExprNode | None (ram, 0x52e954, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | call | 0x52e874 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001c... | — | — |
| stmt_406 | StmtNode | assignment | 0x52e874 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x52e874 | 204 |
| expr_409 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x14e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x52e874 | 205 |
| expr_411 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x14e, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x52e874 | 206 |
| expr_413 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x14e, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x52e874 | 207 |
| expr_415 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x14e, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x52e874 | 208 |
| expr_417 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x14e, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x52e874 | 209 |
| expr_419 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x14e, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x52e874 | 210 |
| expr_421 | ExprNode | (unique, 0x100001c5, 8) (const, 0x844286, 8) | — | — |
| stmt_422 | StmtNode | call | 0x52e878 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x52e878 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x150, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x52e878 | 213 |
| expr_427 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x150, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x52e878 | 214 |
| expr_429 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x150, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x52e878 | 215 |
| expr_431 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x150, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x52e878 | 216 |
| expr_433 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x150, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x52e878 | 217 |
| expr_435 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x150, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x52e878 | 218 |
| expr_437 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x150, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x52e87c | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (ram, 0xb0229c, 4) | — | — |
| stmt_440 | StmtNode | store | 0x52e888 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e2, 8), (register, 0x4000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x52e888 | 221 |
| expr_443 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x157, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x52e888 | 222 |
| expr_445 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x157, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x52e888 | 223 |
| expr_447 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x157, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x52e888 | 224 |
| expr_449 | ExprNode | (ram, 0xb03ec8, 4) (ram, 0xb03ec8, 4), (const, 0x157, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x52e888 | 225 |
| expr_451 | ExprNode | (ram, 0xb03ecc, 4) (ram, 0xb03ecc, 4), (const, 0x157, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x52e888 | 226 |
| expr_453 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x157, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x52e888 | 227 |
| expr_455 | ExprNode | (unique, 0x1000024d, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x52e888 | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52e6e4 | (register, 0x4000, 4) = (ram, 0x52dee8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x52dee8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x52e6e4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2e, 4) | inferred |
| 2 | 0x52e6e4 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x2e, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x2e, 4) | inferred |
| 3 | 0x52e6e4 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x2e, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x2e, 4) | inferred |
| 4 | 0x52e6e4 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x2e, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x52e6e4 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x2e, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x52e6e4 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x2e, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x2e, 4) | inferred |
| 7 | 0x52e6e4 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x2e, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x2e, 4) | inferred |
| 8 | 0x52e6f4 | (register, 0x4040, 8) = int_sext((ram, 0xb02298, 4)) | (register, 0x4040, 8) | (ram, 0xb02298, 4) | inferred |
| 9 | 0x52e6f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (ram, 0xb02298, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (ram, 0xb02298, 4) | inferred |
| 10 | 0x52e6fc | if ((register, 0x108, 1)) goto (ram, 0x52ea54, 1) |  | (ram, 0x52ea54, 1), (register, 0x108, 1) | inferred |
| 11 | 0x52e700 | (unique, 0x31500, 1) = int_notequal((ram, 0xb02298, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb02298, 4), (const, 0x0, 4) | inferred |
| 12 | 0x52e700 | if ((unique, 0x31500, 1)) goto (ram, 0x52e72c, 1) |  | (ram, 0x52e72c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x52e70c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x52e70c | (unique, 0x1000021d, 8) = ptrsub((const, 0x0, 8), (const, 0x95f8a8, 8)) | (unique, 0x1000021d, 8) | (const, 0x0, 8), (const, 0x95f8a8, 8) | inferred |
| 15 | 0x52e70c | (unique, 0xe300, 8) = ptradd((unique, 0x1000021d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 16 | 0x52e710 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x52e710 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4b, 4) | inferred |
| 18 | 0x52e710 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x4b, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x4b, 4) | inferred |
| 19 | 0x52e710 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x4b, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x4b, 4) | inferred |
| 20 | 0x52e710 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x4b, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x4b, 4) | inferred |
| 21 | 0x52e710 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x4b, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x4b, 4) | inferred |
| 22 | 0x52e710 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x4b, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x52e710 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x4b, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x4b, 4) | inferred |
| 24 | 0x52e714 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 25 | 0x52e718 | if ((register, 0x108, 1)) goto (ram, 0x52e728, 1) |  | (ram, 0x52e728, 1), (register, 0x108, 1) | inferred |
| 26 | 0x52e720 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 27 | 0x52e724 | (ram, 0x32bac0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x32bac0, 8), (unique, 0x23d00, 4) | inferred |
| 28 | 0x52e724 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x60, 4) | inferred |
| 29 | 0x52e724 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x60, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x60, 4) | inferred |
| 30 | 0x52e724 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x60, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x60, 4) | inferred |
| 31 | 0x52e724 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x60, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x60, 4) | inferred |
| 32 | 0x52e724 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x60, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x60, 4) | inferred |
| 33 | 0x52e724 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x60, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x60, 4) | inferred |
| 34 | 0x52e724 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x60, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x60, 4) | inferred |
| 35 | 0x52e72c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 36 | 0x52e72c | (ram, 0xb022a0, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |
| 37 | 0x52e72c | (ram, 0xb03ec8, 4) = phi((ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4) | inferred |
| 38 | 0x52e72c | (ram, 0xb03ecc, 4) = phi((ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4) | inferred |
| 39 | 0x52e740 | (ram, 0xb0229c, 4) = copy((const, 0x0, 4)) | (ram, 0xb0229c, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x52e744 | (ram, 0xb05334, 4) = copy((const, 0x0, 4)) | (ram, 0xb05334, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x52e748 | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 42 | 0x52e748 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x73, 4) | inferred |
| 43 | 0x52e748 | (ram, 0xb02298, 4) = indirect((unique, 0x10000436, 4), (const, 0x73, 4)) | (ram, 0xb02298, 4) | (unique, 0x10000436, 4), (const, 0x73, 4) | inferred |
| 44 | 0x52e748 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x73, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x73, 4) | inferred |
| 45 | 0x52e748 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x73, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x73, 4) | inferred |
| 46 | 0x52e748 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x73, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x73, 4) | inferred |
| 47 | 0x52e748 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x73, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x73, 4) | inferred |
| 48 | 0x52e748 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x73, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x73, 4) | inferred |
| 49 | 0x52e748 | (unique, 0x10000436, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000436, 4) | (register, 0x4000, 4) | inferred |
| 50 | 0x52e75c | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100001a5, 8), (unique, 0x10000215, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100001a5, 8), (unique, 0x10000215, 8) | inferred |
| 51 | 0x52e75c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x85, 4) | inferred |
| 52 | 0x52e75c | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x85, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x85, 4) | inferred |
| 53 | 0x52e75c | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x85, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x85, 4) | inferred |
| 54 | 0x52e75c | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x85, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x85, 4) | inferred |
| 55 | 0x52e75c | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x85, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x85, 4) | inferred |
| 56 | 0x52e75c | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x85, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x85, 4) | inferred |
| 57 | 0x52e75c | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x85, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x85, 4) | inferred |
| 58 | 0x52e75c | (unique, 0x100001a5, 8) = copy((const, 0x84426d, 8)) | (unique, 0x100001a5, 8) | (const, 0x84426d, 8) | inferred |
| 59 | 0x52e75c | (unique, 0x10000215, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x10000215, 8) | (const, 0x845fd1, 8) | inferred |
| 60 | 0x52e76c | (register, 0x4000, 1) = (ram, 0x52e500, 8)((register, 0x4000, 8), (unique, 0x100001ad, 8)) | (register, 0x4000, 1) | (ram, 0x52e500, 8), (register, 0x4000, 8), (unique, 0x100001ad, 8) | inferred |
| 61 | 0x52e76c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x90, 4) | inferred |
| 62 | 0x52e76c | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x90, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x90, 4) | inferred |
| 63 | 0x52e76c | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x90, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x90, 4) | inferred |
| 64 | 0x52e76c | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x90, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x90, 4) | inferred |
| 65 | 0x52e76c | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x90, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x90, 4) | inferred |
| 66 | 0x52e76c | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x90, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x90, 4) | inferred |
| 67 | 0x52e76c | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x90, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x90, 4) | inferred |
| 68 | 0x52e76c | (unique, 0x100001ad, 8) = copy((const, 0x84427f, 8)) | (unique, 0x100001ad, 8) | (const, 0x84427f, 8) | inferred |
| 69 | 0x52e770 | if ((register, 0x4000, 1)) goto (ram, 0x52e780, 1) |  | (ram, 0x52e780, 1), (register, 0x4000, 1) | inferred |
| 70 | 0x52e77c | (ram, 0x52e500, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x52e500, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x52e77c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x99, 4) | inferred |
| 72 | 0x52e77c | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x99, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x99, 4) | inferred |
| 73 | 0x52e77c | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x99, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x99, 4) | inferred |
| 74 | 0x52e77c | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x99, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x99, 4) | inferred |
| 75 | 0x52e77c | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x99, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x99, 4) | inferred |
| 76 | 0x52e77c | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x99, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x99, 4) | inferred |
| 77 | 0x52e77c | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x99, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x99, 4) | inferred |
| 78 | 0x52e780 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 79 | 0x52e780 | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 80 | 0x52e780 | (ram, 0xb0229c, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 81 | 0x52e780 | (ram, 0xb022a0, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |
| 82 | 0x52e780 | (ram, 0xb03ec8, 4) = phi((ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4) | inferred |
| 83 | 0x52e780 | (ram, 0xb03ecc, 4) = phi((ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4) | inferred |
| 84 | 0x52e780 | (ram, 0xb05334, 4) = phi((ram, 0xb05334, 4), (ram, 0xb05334, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (ram, 0xb05334, 4) | inferred |
| 85 | 0x52e784 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x52e784 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x9c, 4) | inferred |
| 87 | 0x52e784 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x9c, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x9c, 4) | inferred |
| 88 | 0x52e784 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x9c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x9c, 4) | inferred |
| 89 | 0x52e784 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x9c, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x9c, 4) | inferred |
| 90 | 0x52e784 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x9c, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x9c, 4) | inferred |
| 91 | 0x52e784 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x9c, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x9c, 4) | inferred |
| 92 | 0x52e784 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x9c, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x9c, 4) | inferred |
| 93 | 0x52e788 | (unique, 0x100003b5, 1) = int_notequal((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 1) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 94 | 0x52e788 | if ((unique, 0x100003b5, 1)) goto (ram, 0x52ea14, 1) |  | (ram, 0x52ea14, 1), (unique, 0x100003b5, 1) | inferred |
| 95 | 0x52e788 | (unique, 0x100003b6, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x52e788 | (unique, 0x100003be, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (unique, 0x100003be, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 97 | 0x52e788 | (unique, 0x100003c2, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (unique, 0x100003c2, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 98 | 0x52e788 | (unique, 0x100003c6, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (unique, 0x100003c6, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 99 | 0x52e788 | (unique, 0x100003ca, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (unique, 0x100003ca, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |
| 100 | 0x52e788 | (unique, 0x100003ce, 4) = phi((ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)) | (unique, 0x100003ce, 4) | (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4) | inferred |
| 101 | 0x52e788 | (unique, 0x100003d2, 4) = phi((ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)) | (unique, 0x100003d2, 4) | (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4) | inferred |
| 102 | 0x52e788 | (unique, 0x100003d6, 4) = phi((ram, 0xb05334, 4), (ram, 0xb05334, 4)) | (unique, 0x100003d6, 4) | (ram, 0xb05334, 4), (ram, 0xb05334, 4) | inferred |
| 103 | 0x52e7b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003b6, 8) | exact |
| 104 | 0x52e7b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 105 | 0x52e7b4 | if ((unique, 0x31500, 1)) goto (ram, 0x52ea08, 1) |  | (ram, 0x52ea08, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x52e7b8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 107 | 0x52e7bc | if ((register, 0x108, 1)) goto (ram, 0x52ea08, 1) |  | (ram, 0x52ea08, 1), (register, 0x108, 1) | inferred |
| 108 | 0x52e7c0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 109 | 0x52e7c4 | if ((register, 0x108, 1)) goto (ram, 0x52e7e0, 1) |  | (ram, 0x52e7e0, 1), (register, 0x108, 1) | inferred |
| 110 | 0x52e7c8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003b6, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b6, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 111 | 0x52e7c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x52e7cc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 113 | 0x52e7d0 | if ((register, 0x108, 1)) goto (ram, 0x52e7e0, 1) |  | (ram, 0x52e7e0, 1), (register, 0x108, 1) | inferred |
| 114 | 0x52e7d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003b6, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b6, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 115 | 0x52e7d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x52e7d8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x64, 1) | inferred |
| 117 | 0x52e7dc | if ((register, 0x108, 1)) goto (ram, 0x52ea14, 1) |  | (ram, 0x52ea14, 1), (register, 0x108, 1) | inferred |
| 118 | 0x52e7e4 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((unique, 0x100003b6, 8), (unique, 0x100001b5, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (unique, 0x100003b6, 8), (unique, 0x100001b5, 8) | inferred |
| 119 | 0x52e7e4 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x100003be, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x100003be, 4), (const, 0xee, 4) | inferred |
| 120 | 0x52e7e4 | (ram, 0xb02298, 4) = indirect((unique, 0x100003c2, 4), (const, 0xee, 4)) | (ram, 0xb02298, 4) | (unique, 0x100003c2, 4), (const, 0xee, 4) | inferred |
| 121 | 0x52e7e4 | (ram, 0xb0229c, 4) = indirect((unique, 0x100003c6, 4), (const, 0xee, 4)) | (ram, 0xb0229c, 4) | (unique, 0x100003c6, 4), (const, 0xee, 4) | inferred |
| 122 | 0x52e7e4 | (ram, 0xb022a0, 4) = indirect((unique, 0x100003ca, 4), (const, 0xee, 4)) | (ram, 0xb022a0, 4) | (unique, 0x100003ca, 4), (const, 0xee, 4) | inferred |
| 123 | 0x52e7e4 | (ram, 0xb03ec8, 4) = indirect((unique, 0x100003ce, 4), (const, 0xee, 4)) | (ram, 0xb03ec8, 4) | (unique, 0x100003ce, 4), (const, 0xee, 4) | inferred |
| 124 | 0x52e7e4 | (ram, 0xb03ecc, 4) = indirect((unique, 0x100003d2, 4), (const, 0xee, 4)) | (ram, 0xb03ecc, 4) | (unique, 0x100003d2, 4), (const, 0xee, 4) | inferred |
| 125 | 0x52e7e4 | (ram, 0xb05334, 4) = indirect((unique, 0x100003d6, 4), (const, 0xee, 4)) | (ram, 0xb05334, 4) | (unique, 0x100003d6, 4), (const, 0xee, 4) | inferred |
| 126 | 0x52e7e4 | (unique, 0x100001b5, 8) = copy((const, 0x844286, 8)) | (unique, 0x100001b5, 8) | (const, 0x844286, 8) | inferred |
| 127 | 0x52e7ec | (unique, 0x78c00, 4) = (ram, 0xb02298, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (ram, 0xb02298, 4), (const, 0x4, 4) | exact |
| 128 | 0x52e7f0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 129 | 0x52e7f4 | if ((register, 0x105, 1)) goto (ram, 0x52e800, 1) |  | (ram, 0x52e800, 1), (register, 0x105, 1) | inferred |
| 130 | 0x52e7f8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x52e7f8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x100, 4) | inferred |
| 132 | 0x52e7f8 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x100, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x100, 4) | inferred |
| 133 | 0x52e7f8 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x100, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x100, 4) | inferred |
| 134 | 0x52e7f8 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x100, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x100, 4) | inferred |
| 135 | 0x52e7f8 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x100, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x100, 4) | inferred |
| 136 | 0x52e7f8 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x100, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x100, 4) | inferred |
| 137 | 0x52e7f8 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x100, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x100, 4) | inferred |
| 138 | 0x52e7fc | branch((ram, 0x52e814, 1)) |  | (ram, 0x52e814, 1) | inferred |
| 139 | 0x52e7fc | (unique, 0x1000042e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000042e, 4) | (register, 0x4000, 4) | inferred |
| 140 | 0x52e800 | (register, 0x108, 1) = int_notequal((ram, 0xb02298, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xb02298, 4), (const, 0x2, 4) | inferred |
| 141 | 0x52e804 | if ((register, 0x108, 1)) goto (ram, 0x52e81c, 1) |  | (ram, 0x52e81c, 1), (register, 0x108, 1) | inferred |
| 142 | 0x52e804 | (unique, 0x1000041e, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000041e, 4) | (unique, 0x78c00, 4) | inferred |
| 143 | 0x52e804 | (unique, 0x10000426, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000426, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 144 | 0x52e808 | (register, 0x108, 1) = int_equal((ram, 0xb02298, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (ram, 0xb02298, 4), (const, 0x9, 4) | inferred |
| 145 | 0x52e80c | if ((register, 0x108, 1)) goto (ram, 0x52e90c, 1) |  | (ram, 0x52e90c, 1), (register, 0x108, 1) | inferred |
| 146 | 0x52e810 | (register, 0x4000, 4) = (ram, 0x321af0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321af0, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x52e810 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2a7, 4) | inferred |
| 148 | 0x52e810 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x2a7, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x2a7, 4) | inferred |
| 149 | 0x52e810 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x2a7, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x2a7, 4) | inferred |
| 150 | 0x52e810 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x2a7, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x2a7, 4) | inferred |
| 151 | 0x52e810 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x2a7, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x2a7, 4) | inferred |
| 152 | 0x52e810 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x2a7, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x2a7, 4) | inferred |
| 153 | 0x52e810 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x2a7, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x2a7, 4) | inferred |
| 154 | 0x52e810 | (unique, 0x10000432, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000432, 4) | (register, 0x4000, 4) | inferred |
| 155 | 0x52e81c | (register, 0x4048, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4048, 8) | (ram, 0xb0229c, 4) | inferred |
| 156 | 0x52e81c | (register, 0x4040, 4) = phi((unique, 0x1000041e, 4), (unique, 0x10000422, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4040, 4) | (unique, 0x1000041e, 4), (unique, 0x10000422, 4), (register, 0x4000... | inferred |
| 157 | 0x52e81c | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x10000426, 4), (unique, 0x1000042a, 4), (unique, 0x1000042e, 4), (unique, 0x10000432, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000426, 4), (unique, 0x1000042a, 4), (unique, 0x100004... | inferred |
| 158 | 0x52e81c | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0... | inferred |
| 159 | 0x52e81c | (ram, 0xb0229c, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0... | inferred |
| 160 | 0x52e81c | (ram, 0xb022a0, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0... | inferred |
| 161 | 0x52e81c | (ram, 0xb03ec8, 4) = phi((ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0... | inferred |
| 162 | 0x52e81c | (ram, 0xb03ecc, 4) = phi((ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0... | inferred |
| 163 | 0x52e81c | (ram, 0xb05334, 4) = phi((ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0... | inferred |
| 164 | 0x52e82c | *((unique, 0x100003da, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x100003da, 8), (register, 0x4040, 4) | exact |
| 165 | 0x52e82c | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x110, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x110, 4) | inferred |
| 166 | 0x52e82c | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x110, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x110, 4) | inferred |
| 167 | 0x52e82c | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x110, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x110, 4) | inferred |
| 168 | 0x52e82c | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x110, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x110, 4) | inferred |
| 169 | 0x52e82c | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x110, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x110, 4) | inferred |
| 170 | 0x52e82c | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x110, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x110, 4) | inferred |
| 171 | 0x52e82c | (unique, 0x1000022d, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x1000022d, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 172 | 0x52e82c | (unique, 0xe300, 8) = ptradd((unique, 0x1000022d, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x1000022d, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 173 | 0x52e82c | (unique, 0x100003da, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 174 | 0x52e830 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x100001bd, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001bd, 8) | inferred |
| 175 | 0x52e830 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x112, 4) | inferred |
| 176 | 0x52e830 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x112, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x112, 4) | inferred |
| 177 | 0x52e830 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x112, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x112, 4) | inferred |
| 178 | 0x52e830 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x112, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x112, 4) | inferred |
| 179 | 0x52e830 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x112, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x112, 4) | inferred |
| 180 | 0x52e830 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x112, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x112, 4) | inferred |
| 181 | 0x52e830 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x112, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x112, 4) | inferred |
| 182 | 0x52e830 | (unique, 0x100001bd, 8) = copy((const, 0x844286, 8)) | (unique, 0x100001bd, 8) | (const, 0x844286, 8) | inferred |
| 183 | 0x52e834 | (register, 0x4040, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4040, 8) | (ram, 0xb0229c, 4) | inferred |
| 184 | 0x52e844 | (unique, 0x1000029d, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x1000029d, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 185 | 0x52e844 | (unique, 0x10000335, 8) = ptradd((unique, 0x1000029d, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000029d, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 186 | 0x52e844 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000335, 8), (const, 0x10, 8) | inferred |
| 187 | 0x52e848 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x8, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 188 | 0x52e848 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x122, 4) | inferred |
| 189 | 0x52e848 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x122, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x122, 4) | inferred |
| 190 | 0x52e848 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x122, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x122, 4) | inferred |
| 191 | 0x52e848 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x122, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x122, 4) | inferred |
| 192 | 0x52e848 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x122, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x122, 4) | inferred |
| 193 | 0x52e848 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x122, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x122, 4) | inferred |
| 194 | 0x52e848 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x122, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x122, 4) | inferred |
| 195 | 0x52e850 | (unique, 0x78c00, 4) = (ram, 0xb02298, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (ram, 0xb02298, 4), (const, 0x4, 4) | exact |
| 196 | 0x52e854 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 197 | 0x52e858 | if ((register, 0x105, 1)) goto (ram, 0x52e890, 1) |  | (ram, 0x52e890, 1), (register, 0x105, 1) | inferred |
| 198 | 0x52e85c | (register, 0x108, 1) = int_equal((ram, 0xb02298, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (ram, 0xb02298, 4), (const, 0x6, 4) | inferred |
| 199 | 0x52e860 | if ((register, 0x108, 1)) goto (ram, 0x52e8d8, 1) |  | (ram, 0x52e8d8, 1), (register, 0x108, 1) | inferred |
| 200 | 0x52e864 | (register, 0x108, 1) = int_equal((ram, 0xb02298, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (ram, 0xb02298, 4), (const, 0x9, 4) | inferred |
| 201 | 0x52e868 | if ((register, 0x108, 1)) goto (ram, 0x52e954, 1) |  | (ram, 0x52e954, 1), (register, 0x108, 1) | inferred |
| 202 | 0x52e874 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x100001c5, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001c5, 8) | inferred |
| 203 | 0x52e874 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4) | inferred |
| 204 | 0x52e874 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x14e, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x14e, 4) | inferred |
| 205 | 0x52e874 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x14e, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x14e, 4) | inferred |
| 206 | 0x52e874 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x14e, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x14e, 4) | inferred |
| 207 | 0x52e874 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x14e, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x14e, 4) | inferred |
| 208 | 0x52e874 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x14e, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x14e, 4) | inferred |
| 209 | 0x52e874 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x14e, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x14e, 4) | inferred |
| 210 | 0x52e874 | (unique, 0x100001c5, 8) = copy((const, 0x844286, 8)) | (unique, 0x100001c5, 8) | (const, 0x844286, 8) | inferred |
| 211 | 0x52e878 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 212 | 0x52e878 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x150, 4) | inferred |
| 213 | 0x52e878 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x150, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x150, 4) | inferred |
| 214 | 0x52e878 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x150, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x150, 4) | inferred |
| 215 | 0x52e878 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x150, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x150, 4) | inferred |
| 216 | 0x52e878 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x150, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x150, 4) | inferred |
| 217 | 0x52e878 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x150, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x150, 4) | inferred |
| 218 | 0x52e878 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x150, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x150, 4) | inferred |
| 219 | 0x52e87c | (register, 0x4040, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4040, 8) | (ram, 0xb0229c, 4) | inferred |
| 220 | 0x52e888 | *((unique, 0x100003e2, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e2, 8), (register, 0x4000, 4) | exact |
| 221 | 0x52e888 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x157, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x157, 4) | inferred |
| 222 | 0x52e888 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x157, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x157, 4) | inferred |
| 223 | 0x52e888 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x157, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x157, 4) | inferred |
| 224 | 0x52e888 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x157, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x157, 4) | inferred |
| 225 | 0x52e888 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x157, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x157, 4) | inferred |
| 226 | 0x52e888 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x157, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x157, 4) | inferred |
| 227 | 0x52e888 | (unique, 0x1000024d, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x1000024d, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 228 | 0x52e888 | (unique, 0x10000345, 8) = ptradd((unique, 0x1000024d, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000024d, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 229 | 0x52e888 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000345, 8), (const, 0x8, 8) | inferred |
| 230 | 0x52e888 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x10000462, 8), (const, 0x0, 8) | inferred |
| 231 | 0x52e888 | (unique, 0x10000462, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000462, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 232 | 0x52e88c | branch((ram, 0x52e954, 1)) |  | (ram, 0x52e954, 1) | inferred |
| 233 | 0x52e898 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x100001cd, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001cd, 8) | inferred |
| 234 | 0x52e898 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x278, 4) | inferred |
| 235 | 0x52e898 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x278, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x278, 4) | inferred |
| 236 | 0x52e898 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x278, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x278, 4) | inferred |
| 237 | 0x52e898 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x278, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x278, 4) | inferred |
| 238 | 0x52e898 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x278, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x278, 4) | inferred |
| 239 | 0x52e898 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x278, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x278, 4) | inferred |
| 240 | 0x52e898 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x278, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x278, 4) | inferred |
| 241 | 0x52e898 | (unique, 0x100001cd, 8) = copy((const, 0x844286, 8)) | (unique, 0x100001cd, 8) | (const, 0x844286, 8) | inferred |
| 242 | 0x52e8a8 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x100001d5, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001d5, 8) | inferred |
| 243 | 0x52e8a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x27d, 4) | inferred |
| 244 | 0x52e8a8 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x27d, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x27d, 4) | inferred |
| 245 | 0x52e8a8 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x27d, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x27d, 4) | inferred |
| 246 | 0x52e8a8 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x27d, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x27d, 4) | inferred |
| 247 | 0x52e8a8 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x27d, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x27d, 4) | inferred |
| 248 | 0x52e8a8 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x27d, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x27d, 4) | inferred |
| 249 | 0x52e8a8 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x27d, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x27d, 4) | inferred |
| 250 | 0x52e8a8 | (unique, 0x100001d5, 8) = copy((const, 0x844286, 8)) | (unique, 0x100001d5, 8) | (const, 0x844286, 8) | inferred |
| 251 | 0x52e8b4 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 252 | 0x52e8b4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x281, 4) | inferred |
| 253 | 0x52e8b4 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x281, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x281, 4) | inferred |
| 254 | 0x52e8b4 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x281, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x281, 4) | inferred |
| 255 | 0x52e8b4 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x281, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x281, 4) | inferred |
| 256 | 0x52e8b4 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x281, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x281, 4) | inferred |
| 257 | 0x52e8b4 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x281, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x281, 4) | inferred |
| 258 | 0x52e8b4 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x281, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x281, 4) | inferred |
| 259 | 0x52e8b8 | (register, 0x4040, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4040, 8) | (ram, 0xb0229c, 4) | inferred |
| 260 | 0x52e8c4 | *((unique, 0x100003ea, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ea, 8), (register, 0x4000, 4) | exact |
| 261 | 0x52e8c4 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x288, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x288, 4) | inferred |
| 262 | 0x52e8c4 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x288, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x288, 4) | inferred |
| 263 | 0x52e8c4 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x288, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x288, 4) | inferred |
| 264 | 0x52e8c4 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x288, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x288, 4) | inferred |
| 265 | 0x52e8c4 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x288, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x288, 4) | inferred |
| 266 | 0x52e8c4 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x288, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x288, 4) | inferred |
| 267 | 0x52e8c4 | (unique, 0x1000026d, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x1000026d, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 268 | 0x52e8c4 | (unique, 0x10000355, 8) = ptradd((unique, 0x1000026d, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000026d, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 269 | 0x52e8c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000355, 8), (const, 0x8, 8) | inferred |
| 270 | 0x52e8c4 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 271 | 0x52e8c4 | (unique, 0x10000442, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000442, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 272 | 0x52e8cc | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x52e8cc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x28b, 4) | inferred |
| 274 | 0x52e8cc | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x28b, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x28b, 4) | inferred |
| 275 | 0x52e8cc | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x28b, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x28b, 4) | inferred |
| 276 | 0x52e8cc | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x28b, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x28b, 4) | inferred |
| 277 | 0x52e8cc | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x28b, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x28b, 4) | inferred |
| 278 | 0x52e8cc | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x28b, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x28b, 4) | inferred |
| 279 | 0x52e8cc | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x28b, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x28b, 4) | inferred |
| 280 | 0x52e8d0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 281 | 0x52e8d0 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x28d, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x28d, 4) | inferred |
| 282 | 0x52e8d0 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x28d, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x28d, 4) | inferred |
| 283 | 0x52e8d0 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x28d, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x28d, 4) | inferred |
| 284 | 0x52e8d0 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x28d, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x28d, 4) | inferred |
| 285 | 0x52e8d0 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x28d, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x28d, 4) | inferred |
| 286 | 0x52e8d0 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x28d, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x28d, 4) | inferred |
| 287 | 0x52e8d0 | (unique, 0x1000028d, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x1000028d, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 288 | 0x52e8d0 | (unique, 0x10000365, 8) = ptradd((unique, 0x1000028d, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000028d, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 289 | 0x52e8d0 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x8, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000365, 8), (const, 0x8, 8) | inferred |
| 290 | 0x52e8d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044a, 8), (const, 0x4, 8) | inferred |
| 291 | 0x52e8d0 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 4)) | (unique, 0x1000044a, 8) | (unique, 0x1000036d, 8), (const, 0x0, 4) | inferred |
| 292 | 0x52e8d4 | branch((ram, 0x52e954, 1)) |  | (ram, 0x52e954, 1) | inferred |
| 293 | 0x52e8e0 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x100001dd, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001dd, 8) | inferred |
| 294 | 0x52e8e0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x249, 4) | inferred |
| 295 | 0x52e8e0 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x249, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x249, 4) | inferred |
| 296 | 0x52e8e0 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x249, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x249, 4) | inferred |
| 297 | 0x52e8e0 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x249, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x249, 4) | inferred |
| 298 | 0x52e8e0 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x249, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x249, 4) | inferred |
| 299 | 0x52e8e0 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x249, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x249, 4) | inferred |
| 300 | 0x52e8e0 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x249, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x249, 4) | inferred |
| 301 | 0x52e8e0 | (unique, 0x100001dd, 8) = copy((const, 0x844286, 8)) | (unique, 0x100001dd, 8) | (const, 0x844286, 8) | inferred |
| 302 | 0x52e8f0 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x100001e5, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001e5, 8) | inferred |
| 303 | 0x52e8f0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x24e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x24e, 4) | inferred |
| 304 | 0x52e8f0 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x24e, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x24e, 4) | inferred |
| 305 | 0x52e8f0 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x24e, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x24e, 4) | inferred |
| 306 | 0x52e8f0 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x24e, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x24e, 4) | inferred |
| 307 | 0x52e8f0 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x24e, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x24e, 4) | inferred |
| 308 | 0x52e8f0 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x24e, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x24e, 4) | inferred |
| 309 | 0x52e8f0 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x24e, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x24e, 4) | inferred |
| 310 | 0x52e8f0 | (unique, 0x100001e5, 8) = copy((const, 0x844286, 8)) | (unique, 0x100001e5, 8) | (const, 0x844286, 8) | inferred |
| 311 | 0x52e8f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 312 | 0x52e8fc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2d, 1) | inferred |
| 313 | 0x52e900 | if ((register, 0x108, 1)) goto (ram, 0x52e924, 1) |  | (ram, 0x52e924, 1), (register, 0x108, 1) | inferred |
| 314 | 0x52e904 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 315 | 0x52e908 | branch((ram, 0x52e92c, 1)) |  | (ram, 0x52e92c, 1) | inferred |
| 316 | 0x52e910 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 317 | 0x52e914 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0xffffffff, 4) | inferred |
| 318 | 0x52e918 | (ram, 0x321610, 8)((register, 0x4000, 8), (unique, 0x1000043a, 8)) |  | (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x1000043a, 8) | inferred |
| 319 | 0x52e918 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2b3, 4) | inferred |
| 320 | 0x52e918 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x2b3, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x2b3, 4) | inferred |
| 321 | 0x52e918 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x2b3, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x2b3, 4) | inferred |
| 322 | 0x52e918 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x2b3, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x2b3, 4) | inferred |
| 323 | 0x52e918 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x2b3, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x2b3, 4) | inferred |
| 324 | 0x52e918 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x2b3, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x2b3, 4) | inferred |
| 325 | 0x52e918 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x2b3, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x2b3, 4) | inferred |
| 326 | 0x52e918 | (unique, 0x1000043a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000043a, 8) | (unique, 0x23700, 8) | inferred |
| 327 | 0x52e920 | branch((ram, 0x52e81c, 1)) |  | (ram, 0x52e81c, 1) | inferred |
| 328 | 0x52e920 | (unique, 0x10000422, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000422, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 329 | 0x52e920 | (unique, 0x1000042a, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (unique, 0x1000042a, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 330 | 0x52e928 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 331 | 0x52e928 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x274, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x274, 4) | inferred |
| 332 | 0x52e928 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x274, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x274, 4) | inferred |
| 333 | 0x52e928 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x274, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x274, 4) | inferred |
| 334 | 0x52e928 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x274, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x274, 4) | inferred |
| 335 | 0x52e928 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x274, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x274, 4) | inferred |
| 336 | 0x52e928 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x274, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x274, 4) | inferred |
| 337 | 0x52e928 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x274, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x274, 4) | inferred |
| 338 | 0x52e92c | (register, 0x4040, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4040, 8) | (ram, 0xb0229c, 4) | inferred |
| 339 | 0x52e92c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 340 | 0x52e92c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 341 | 0x52e92c | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 342 | 0x52e92c | (ram, 0xb0229c, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 343 | 0x52e92c | (ram, 0xb022a0, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |
| 344 | 0x52e92c | (ram, 0xb03ec8, 4) = phi((ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4) | inferred |
| 345 | 0x52e92c | (ram, 0xb03ecc, 4) = phi((ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4) | inferred |
| 346 | 0x52e92c | (ram, 0xb05334, 4) = phi((ram, 0xb05334, 4), (ram, 0xb05334, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (ram, 0xb05334, 4) | inferred |
| 347 | 0x52e938 | *((unique, 0x100003fa, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fa, 8), (register, 0x4000, 4) | exact |
| 348 | 0x52e938 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x267, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x267, 4) | inferred |
| 349 | 0x52e938 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x267, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x267, 4) | inferred |
| 350 | 0x52e938 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x267, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x267, 4) | inferred |
| 351 | 0x52e938 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x267, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x267, 4) | inferred |
| 352 | 0x52e938 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x267, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x267, 4) | inferred |
| 353 | 0x52e938 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x267, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x267, 4) | inferred |
| 354 | 0x52e938 | (unique, 0x1000025d, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x1000025d, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 355 | 0x52e938 | (unique, 0x1000037d, 8) = ptradd((unique, 0x1000025d, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000025d, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 356 | 0x52e938 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037d, 8), (const, 0x8, 8) | inferred |
| 357 | 0x52e938 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 358 | 0x52e938 | (unique, 0x10000452, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000452, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 359 | 0x52e940 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 360 | 0x52e940 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x26a, 4) | inferred |
| 361 | 0x52e940 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x26a, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x26a, 4) | inferred |
| 362 | 0x52e940 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x26a, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x26a, 4) | inferred |
| 363 | 0x52e940 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x26a, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x26a, 4) | inferred |
| 364 | 0x52e940 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x26a, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x26a, 4) | inferred |
| 365 | 0x52e940 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x26a, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x26a, 4) | inferred |
| 366 | 0x52e940 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x26a, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x26a, 4) | inferred |
| 367 | 0x52e944 | (register, 0x4040, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4040, 8) | (ram, 0xb0229c, 4) | inferred |
| 368 | 0x52e950 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 369 | 0x52e950 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x271, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x271, 4) | inferred |
| 370 | 0x52e950 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x271, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x271, 4) | inferred |
| 371 | 0x52e950 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x271, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x271, 4) | inferred |
| 372 | 0x52e950 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x271, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x271, 4) | inferred |
| 373 | 0x52e950 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x271, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x271, 4) | inferred |
| 374 | 0x52e950 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x271, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x271, 4) | inferred |
| 375 | 0x52e950 | (unique, 0x1000027d, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x1000027d, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 376 | 0x52e950 | (unique, 0x1000038d, 8) = ptradd((unique, 0x1000027d, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000038d, 8) | (unique, 0x1000027d, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 377 | 0x52e950 | (unique, 0x10000395, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x8, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x8, 8) | inferred |
| 378 | 0x52e950 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045a, 8), (const, 0x4, 8) | inferred |
| 379 | 0x52e950 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 4)) | (unique, 0x1000045a, 8) | (unique, 0x10000395, 8), (const, 0x0, 4) | inferred |
| 380 | 0x52e954 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 381 | 0x52e954 | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0... | inferred |
| 382 | 0x52e954 | (ram, 0xb0229c, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0... | inferred |
| 383 | 0x52e954 | (ram, 0xb022a0, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0... | inferred |
| 384 | 0x52e954 | (ram, 0xb03ec8, 4) = phi((ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4), (ram, 0... | inferred |
| 385 | 0x52e954 | (ram, 0xb03ecc, 4) = phi((ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4), (ram, 0... | inferred |
| 386 | 0x52e954 | (ram, 0xb05334, 4) = phi((ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0... | inferred |
| 387 | 0x52e95c | (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x100001ed, 8)) |  | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001ed, 8) | inferred |
| 388 | 0x52e95c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x15c, 4) | inferred |
| 389 | 0x52e95c | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x15c, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x15c, 4) | inferred |
| 390 | 0x52e95c | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x15c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x15c, 4) | inferred |
| 391 | 0x52e95c | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x15c, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x15c, 4) | inferred |
| 392 | 0x52e95c | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x15c, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x15c, 4) | inferred |
| 393 | 0x52e95c | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x15c, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x15c, 4) | inferred |
| 394 | 0x52e95c | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x15c, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x15c, 4) | inferred |
| 395 | 0x52e95c | (unique, 0x100001ed, 8) = copy((const, 0x844286, 8)) | (unique, 0x100001ed, 8) | (const, 0x844286, 8) | inferred |
| 396 | 0x52e968 | (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x100001f5, 8)) |  | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001f5, 8) | inferred |
| 397 | 0x52e968 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x160, 4) | inferred |
| 398 | 0x52e968 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x160, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x160, 4) | inferred |
| 399 | 0x52e968 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x160, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x160, 4) | inferred |
| 400 | 0x52e968 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x160, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x160, 4) | inferred |
| 401 | 0x52e968 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x160, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x160, 4) | inferred |
| 402 | 0x52e968 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x160, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x160, 4) | inferred |
| 403 | 0x52e968 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x160, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x160, 4) | inferred |
| 404 | 0x52e968 | (unique, 0x100001f5, 8) = copy((const, 0x844286, 8)) | (unique, 0x100001f5, 8) | (const, 0x844286, 8) | inferred |
| 405 | 0x52e974 | (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x100001fd, 8)) |  | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100001fd, 8) | inferred |
| 406 | 0x52e974 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x164, 4) | inferred |
| 407 | 0x52e974 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x164, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x164, 4) | inferred |
| 408 | 0x52e974 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x164, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x164, 4) | inferred |
| 409 | 0x52e974 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x164, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x164, 4) | inferred |
| 410 | 0x52e974 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x164, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x164, 4) | inferred |
| 411 | 0x52e974 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x164, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x164, 4) | inferred |
| 412 | 0x52e974 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x164, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x164, 4) | inferred |
| 413 | 0x52e974 | (unique, 0x100001fd, 8) = copy((const, 0x844286, 8)) | (unique, 0x100001fd, 8) | (const, 0x844286, 8) | inferred |
| 414 | 0x52e980 | (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000205, 8)) |  | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000205, 8) | inferred |
| 415 | 0x52e980 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x168, 4) | inferred |
| 416 | 0x52e980 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x168, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x168, 4) | inferred |
| 417 | 0x52e980 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x168, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x168, 4) | inferred |
| 418 | 0x52e980 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x168, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x168, 4) | inferred |
| 419 | 0x52e980 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x168, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x168, 4) | inferred |
| 420 | 0x52e980 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x168, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x168, 4) | inferred |
| 421 | 0x52e980 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x168, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x168, 4) | inferred |
| 422 | 0x52e980 | (unique, 0x10000205, 8) = copy((const, 0x844286, 8)) | (unique, 0x10000205, 8) | (const, 0x844286, 8) | inferred |
| 423 | 0x52e98c | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x1000020d, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000020d, 8) | inferred |
| 424 | 0x52e98c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x16c, 4) | inferred |
| 425 | 0x52e98c | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x16c, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x16c, 4) | inferred |
| 426 | 0x52e98c | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x16c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x16c, 4) | inferred |
| 427 | 0x52e98c | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x16c, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x16c, 4) | inferred |
| 428 | 0x52e98c | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x16c, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x16c, 4) | inferred |
| 429 | 0x52e98c | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x16c, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x16c, 4) | inferred |
| 430 | 0x52e98c | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x16c, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x16c, 4) | inferred |
| 431 | 0x52e98c | (unique, 0x1000020d, 8) = copy((const, 0x844286, 8)) | (unique, 0x1000020d, 8) | (const, 0x844286, 8) | inferred |
| 432 | 0x52e990 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 433 | 0x52e990 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x16e, 4) | inferred |
| 434 | 0x52e990 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x16e, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x16e, 4) | inferred |
| 435 | 0x52e990 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x16e, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x16e, 4) | inferred |
| 436 | 0x52e990 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x16e, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x16e, 4) | inferred |
| 437 | 0x52e990 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x16e, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x16e, 4) | inferred |
| 438 | 0x52e990 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x16e, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x16e, 4) | inferred |
| 439 | 0x52e990 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x16e, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x16e, 4) | inferred |
| 440 | 0x52e990 | (unique, 0x1000041a, 4) = copy((ram, 0xb022a0, 4)) | (unique, 0x1000041a, 4) | (ram, 0xb022a0, 4) | inferred |
| 441 | 0x52e994 | (register, 0x4040, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4040, 8) | (ram, 0xb0229c, 4) | inferred |
| 442 | 0x52e998 | (register, 0x4048, 8) = int_sext((ram, 0xb022a0, 4)) | (register, 0x4048, 8) | (ram, 0xb022a0, 4) | inferred |
| 443 | 0x52e9a8 | *((register, 0x4050, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4000, 4) | exact |
| 444 | 0x52e9a8 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x183, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x183, 4) | inferred |
| 445 | 0x52e9a8 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x183, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x183, 4) | inferred |
| 446 | 0x52e9a8 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x183, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x183, 4) | inferred |
| 447 | 0x52e9a8 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x183, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x183, 4) | inferred |
| 448 | 0x52e9a8 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x183, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x183, 4) | inferred |
| 449 | 0x52e9a8 | (unique, 0x1000023d, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x1000023d, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 450 | 0x52e9a8 | (unique, 0x100003a5, 8) = ptradd((unique, 0x1000023d, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000023d, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 451 | 0x52e9a8 | (register, 0x4050, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x100003a5, 8), (const, 0x4, 8) | inferred |
| 452 | 0x52e9ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000041a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000041a, 4) | inferred |
| 453 | 0x52e9ac | if ((unique, 0x2400, 1)) goto (ram, 0x52ea00, 1) |  | (ram, 0x52ea00, 1), (unique, 0x2400, 1) | inferred |
| 454 | 0x52e9b4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000040a, 8) | exact |
| 455 | 0x52e9b4 | (unique, 0x10000235, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x10000235, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 456 | 0x52e9b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000235, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000235, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 457 | 0x52e9b4 | (unique, 0x1000040a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 458 | 0x52e9bc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (ram, 0xb03ec8, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (ram, 0xb03ec8, 4) | inferred |
| 459 | 0x52e9c0 | if ((register, 0x108, 1)) goto (ram, 0x52e9cc, 1) |  | (ram, 0x52e9cc, 1), (register, 0x108, 1) | inferred |
| 460 | 0x52e9c8 | *((register, 0x4050, 8)) = (ram, 0xb03ecc, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (ram, 0xb03ecc, 4) | exact |
| 461 | 0x52e9c8 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x19f, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x19f, 4) | inferred |
| 462 | 0x52e9c8 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x19f, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x19f, 4) | inferred |
| 463 | 0x52e9c8 | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x19f, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x19f, 4) | inferred |
| 464 | 0x52e9c8 | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x19f, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x19f, 4) | inferred |
| 465 | 0x52e9c8 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x19f, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x19f, 4) | inferred |
| 466 | 0x52e9cc | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 467 | 0x52e9cc | (ram, 0xb022a0, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |
| 468 | 0x52e9cc | (ram, 0xb03ec8, 4) = phi((ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4) | inferred |
| 469 | 0x52e9cc | (ram, 0xb03ecc, 4) = phi((ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4) | inferred |
| 470 | 0x52e9cc | (ram, 0xb05334, 4) = phi((ram, 0xb05334, 4), (ram, 0xb05334, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (ram, 0xb05334, 4) | inferred |
| 471 | 0x52e9d0 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x1000041a, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x1000041a, 4) | inferred |
| 472 | 0x52e9d0 | if ((unique, 0x2400, 1)) goto (ram, 0x52ea00, 1) |  | (ram, 0x52ea00, 1), (unique, 0x2400, 1) | inferred |
| 473 | 0x52e9d4 | (unique, 0x100002ad, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (unique, 0x100002ad, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 474 | 0x52e9d4 | (unique, 0x1000030d, 8) = ptradd((unique, 0x100002ad, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100002ad, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 475 | 0x52e9d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030d, 8), (const, 0x4, 8) | inferred |
| 476 | 0x52e9d8 | (register, 0x4068, 8) = copy((const, 0x1, 8)) | (register, 0x4068, 8) | (const, 0x1, 8) | inferred |
| 477 | 0x52e9dc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000412, 8) | exact |
| 478 | 0x52e9dc | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 479 | 0x52e9dc | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 480 | 0x52e9dc | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 481 | 0x52e9dc | (ram, 0xb022a0, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |
| 482 | 0x52e9dc | (ram, 0xb03ec8, 4) = phi((ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (ram, 0xb03ec8, 4) | inferred |
| 483 | 0x52e9dc | (ram, 0xb03ecc, 4) = phi((ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (ram, 0xb03ecc, 4) | inferred |
| 484 | 0x52e9dc | (ram, 0xb05334, 4) = phi((ram, 0xb05334, 4), (ram, 0xb05334, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (ram, 0xb05334, 4) | inferred |
| 485 | 0x52e9dc | (unique, 0x1000046a, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000046a, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 486 | 0x52e9dc | (unique, 0x10000412, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 487 | 0x52e9dc | (unique, 0xcb00, 8) = cast((unique, 0x1000046a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000046a, 8) | inferred |
| 488 | 0x52e9e0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x49100, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x49100, 4) | inferred |
| 489 | 0x52e9e4 | if ((register, 0x108, 1)) goto (ram, 0x52e9f0, 1) |  | (ram, 0x52e9f0, 1), (register, 0x108, 1) | inferred |
| 490 | 0x52e9e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 491 | 0x52e9ec | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 492 | 0x52e9ec | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x1c6, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x1c6, 4) | inferred |
| 493 | 0x52e9ec | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x1c6, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x1c6, 4) | inferred |
| 494 | 0x52e9ec | (ram, 0xb03ec8, 4) = indirect((ram, 0xb03ec8, 4), (const, 0x1c6, 4)) | (ram, 0xb03ec8, 4) | (ram, 0xb03ec8, 4), (const, 0x1c6, 4) | inferred |
| 495 | 0x52e9ec | (ram, 0xb03ecc, 4) = indirect((ram, 0xb03ecc, 4), (const, 0x1c6, 4)) | (ram, 0xb03ecc, 4) | (ram, 0xb03ecc, 4), (const, 0x1c6, 4) | inferred |
| 496 | 0x52e9ec | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x1c6, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x1c6, 4) | inferred |
| 497 | 0x52e9f0 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 498 | 0x52e9f0 | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 499 | 0x52e9f0 | (ram, 0xb022a0, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x52e6c0\n0x52e6fc"]
    BB1["Block 1\n0x52e700\n0x52e700"]
    BB2["Block 2\n0x52e704\n0x52e718"]
    BB3["Block 3\n0x52e71c\n0x52e724"]
    BB4["Block 4\n0x52e72c\n0x52e770"]
    BB5["Block 5\n0x52e774\n0x52e77c"]
    BB6["Block 6\n0x52e780\n0x52e788"]
    BB7["Block 7\n0x52e788\n0x52e788"]
    BB8["Block 8\n0x52e7b0\n0x52e7b4"]
    BB9["Block 9\n0x52e7b8\n0x52e7bc"]
    BB10["Block 10\n0x52e7c0\n0x52e7c4"]
    BB11["Block 11\n0x52e7c8\n0x52e7d0"]
    BB12["Block 12\n0x52e7d4\n0x52e7dc"]
    BB13["Block 13\n0x52e7e0\n0x52e7f4"]
    BB14["Block 14\n0x52e800\n0x52e804"]
    BB15["Block 15\n0x52e808\n0x52e80c"]
    BB16["Block 16\n0x52e810\n0x52e810"]
    BB17["Block 17\n0x52e90c\n0x52e920"]
    BB18["Block 18\n0x52e7f8\n0x52e7fc"]
    BB19["Block 19\n0x52e81c\n0x52e858"]
    BB20["Block 20\n0x52e890\n0x52e8d4"]
    BB21["Block 21\n0x52e85c\n0x52e860"]
    BB22["Block 22\n0x52e8d8\n0x52e900"]
    BB23["Block 23\n0x52e924\n0x52e928"]
    BB24["Block 24\n0x52e904\n0x52e908"]
    BB25["Block 25\n0x52e92c\n0x52e950"]
    BB26["Block 26\n0x52e864\n0x52e868"]
    BB27["Block 27\n0x52e86c\n0x52e88c"]
    BB28["Block 28\n0x52e954\n0x52e9ac"]
    BB29["Block 29\n0x52e9b0\n0x52e9c0"]
    BB30["Block 30\n0x52e9c4\n0x52e9c8"]
    BB31["Block 31\n0x52e9cc\n0x52e9d0"]
    BB32["Block 32\n0x52e9d4\n0x52e9d8"]
    BB33["Block 33\n0x52e9dc\n0x52e9e4"]
    BB34["Block 34\n0x52e9e8\n0x52e9ec"]
    BB35["Block 35\n0x52e9f0\n0x52e9fc"]
    BB36["Block 36\n0x52ea00\n0x52ea04"]
    BB37["Block 37\n0x52ea08\n0x52ea10"]
    BB38["Block 38\n0x52ea14\n0x52ea34"]
    BB39["Block 39\n0x52ea38\n0x52ea4c"]
    BB40["Block 40\n0x52ea50\n0x52ea50"]
    BB41["Block 41\n0x52ea54\n0x52ea70"]
    BB0 -->|"branch false"| BB41
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB38
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB37
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB37
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB38
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB28
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB33
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB7
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52e6c0 | 0x52e6fc | 0 | 2 |
| 1 | 0x52e700 | 0x52e700 | 1 | 2 |
| 2 | 0x52e704 | 0x52e718 | 1 | 2 |
| 3 | 0x52e71c | 0x52e724 | 1 | 1 |
| 4 | 0x52e72c | 0x52e770 | 3 | 2 |
| 5 | 0x52e774 | 0x52e77c | 1 | 1 |
| 6 | 0x52e780 | 0x52e788 | 2 | 1 |
| 7 | 0x52e788 | 0x52e788 | 2 | 2 |
| 8 | 0x52e7b0 | 0x52e7b4 | 1 | 2 |
| 9 | 0x52e7b8 | 0x52e7bc | 1 | 2 |
| 10 | 0x52e7c0 | 0x52e7c4 | 1 | 2 |
| 11 | 0x52e7c8 | 0x52e7d0 | 1 | 2 |
| 12 | 0x52e7d4 | 0x52e7dc | 1 | 2 |
| 13 | 0x52e7e0 | 0x52e7f4 | 3 | 2 |
| 14 | 0x52e800 | 0x52e804 | 1 | 2 |
| 15 | 0x52e808 | 0x52e80c | 1 | 2 |
| 16 | 0x52e810 | 0x52e810 | 1 | 1 |
| 17 | 0x52e90c | 0x52e920 | 1 | 1 |
| 18 | 0x52e7f8 | 0x52e7fc | 1 | 1 |
| 19 | 0x52e81c | 0x52e858 | 4 | 2 |
| 20 | 0x52e890 | 0x52e8d4 | 1 | 1 |
| 21 | 0x52e85c | 0x52e860 | 1 | 2 |
| 22 | 0x52e8d8 | 0x52e900 | 1 | 2 |
| 23 | 0x52e924 | 0x52e928 | 1 | 1 |
| 24 | 0x52e904 | 0x52e908 | 1 | 1 |
| 25 | 0x52e92c | 0x52e950 | 2 | 1 |
| 26 | 0x52e864 | 0x52e868 | 1 | 2 |
| 27 | 0x52e86c | 0x52e88c | 1 | 1 |
| 28 | 0x52e954 | 0x52e9ac | 4 | 2 |
| 29 | 0x52e9b0 | 0x52e9c0 | 1 | 2 |
| 30 | 0x52e9c4 | 0x52e9c8 | 1 | 1 |
| 31 | 0x52e9cc | 0x52e9d0 | 2 | 2 |
| 32 | 0x52e9d4 | 0x52e9d8 | 1 | 1 |
| 33 | 0x52e9dc | 0x52e9e4 | 2 | 2 |
| 34 | 0x52e9e8 | 0x52e9ec | 1 | 1 |
| 35 | 0x52e9f0 | 0x52e9fc | 2 | 2 |
| 36 | 0x52ea00 | 0x52ea04 | 3 | 1 |
| 37 | 0x52ea08 | 0x52ea10 | 3 | 1 |
| 38 | 0x52ea14 | 0x52ea34 | 2 | 2 |
| 39 | 0x52ea38 | 0x52ea4c | 1 | 1 |
| 40 | 0x52ea50 | 0x52ea50 | 2 | 1 |
| 41 | 0x52ea54 | 0x52ea70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x52e6c0\n0x52e6ff"]
    BB1["Block 1\n0x52e700\n0x52e703"]
    BB2["Block 2\n0x52e704\n0x52e71b"]
    BB3["Block 3\n0x52e71c\n0x52e727"]
    BB4["Block 4\n0x52e728\n0x52e72b"]
    BB5["Block 5\n0x52e72c\n0x52e773"]
    BB6["Block 6\n0x52e774\n0x52e77f"]
    BB7["Block 7\n0x52e780\n0x52e78b"]
    BB8["Block 8\n0x52e78c\n0x52e7af"]
    BB9["Block 9\n0x52e7b0\n0x52e7b7"]
    BB10["Block 10\n0x52e7b8\n0x52e7bf"]
    BB11["Block 11\n0x52e7c0\n0x52e7c7"]
    BB12["Block 12\n0x52e7c8\n0x52e7d3"]
    BB13["Block 13\n0x52e7d4\n0x52e7df"]
    BB14["Block 14\n0x52e7e0\n0x52e7f7"]
    BB15["Block 15\n0x52e7f8\n0x52e7ff"]
    BB16["Block 16\n0x52e800\n0x52e807"]
    BB17["Block 17\n0x52e808\n0x52e80f"]
    BB18["Block 18\n0x52e810\n0x52e813"]
    BB19["Block 19\n0x52e814\n0x52e81b"]
    BB20["Block 20\n0x52e81c\n0x52e85b"]
    BB21["Block 21\n0x52e85c\n0x52e863"]
    BB22["Block 22\n0x52e864\n0x52e86b"]
    BB23["Block 23\n0x52e86c\n0x52e88f"]
    BB24["Block 24\n0x52e890\n0x52e8d7"]
    BB25["Block 25\n0x52e8d8\n0x52e903"]
    BB26["Block 26\n0x52e904\n0x52e90b"]
    BB27["Block 27\n0x52e90c\n0x52e923"]
    BB28["Block 28\n0x52e924\n0x52e92b"]
    BB29["Block 29\n0x52e92c\n0x52e953"]
    BB30["Block 30\n0x52e954\n0x52e9af"]
    BB31["Block 31\n0x52e9b0\n0x52e9c3"]
    BB32["Block 32\n0x52e9c4\n0x52e9cb"]
    BB33["Block 33\n0x52e9cc\n0x52e9d3"]
    BB34["Block 34\n0x52e9d4\n0x52e9db"]
    BB35["Block 35\n0x52e9dc\n0x52e9e7"]
    BB36["Block 36\n0x52e9e8\n0x52e9ef"]
    BB37["Block 37\n0x52e9f0\n0x52e9ff"]
    BB38["Block 38\n0x52ea00\n0x52ea07"]
    BB39["Block 39\n0x52ea08\n0x52ea13"]
    BB40["Block 40\n0x52ea14\n0x52ea37"]
    BB41["Block 41\n0x52ea38\n0x52ea4f"]
    BB42["Block 42\n0x52ea50\n0x52ea53"]
    BB43["Block 43\n0x52ea54\n0x52ea73"]
    BB0 -->|"CONDITIONAL JUMP"| BB43
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB40
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB39
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB39
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB40
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB30
    BB24 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"UNCONDITIONAL JUMP"| BB20
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB38
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB35
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB9
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52e6c0 | 0x52e6ff | 16 |
| 1 | 0x52e700 | 0x52e703 | 1 |
| 2 | 0x52e704 | 0x52e71b | 6 |
| 3 | 0x52e71c | 0x52e727 | 3 |
| 4 | 0x52e728 | 0x52e72b | 1 |
| 5 | 0x52e72c | 0x52e773 | 18 |
| 6 | 0x52e774 | 0x52e77f | 3 |
| 7 | 0x52e780 | 0x52e78b | 3 |
| 8 | 0x52e78c | 0x52e7af | 9 |
| 9 | 0x52e7b0 | 0x52e7b7 | 2 |
| 10 | 0x52e7b8 | 0x52e7bf | 2 |
| 11 | 0x52e7c0 | 0x52e7c7 | 2 |
| 12 | 0x52e7c8 | 0x52e7d3 | 3 |
| 13 | 0x52e7d4 | 0x52e7df | 3 |
| 14 | 0x52e7e0 | 0x52e7f7 | 6 |
| 15 | 0x52e7f8 | 0x52e7ff | 2 |
| 16 | 0x52e800 | 0x52e807 | 2 |
| 17 | 0x52e808 | 0x52e80f | 2 |
| 18 | 0x52e810 | 0x52e813 | 1 |
| 19 | 0x52e814 | 0x52e81b | 2 |
| 20 | 0x52e81c | 0x52e85b | 16 |
| 21 | 0x52e85c | 0x52e863 | 2 |
| 22 | 0x52e864 | 0x52e86b | 2 |
| 23 | 0x52e86c | 0x52e88f | 9 |
| 24 | 0x52e890 | 0x52e8d7 | 18 |
| 25 | 0x52e8d8 | 0x52e903 | 11 |
| 26 | 0x52e904 | 0x52e90b | 2 |
| 27 | 0x52e90c | 0x52e923 | 6 |
| 28 | 0x52e924 | 0x52e92b | 2 |
| 29 | 0x52e92c | 0x52e953 | 10 |
| 30 | 0x52e954 | 0x52e9af | 23 |
| 31 | 0x52e9b0 | 0x52e9c3 | 5 |
| 32 | 0x52e9c4 | 0x52e9cb | 2 |
| 33 | 0x52e9cc | 0x52e9d3 | 2 |
| 34 | 0x52e9d4 | 0x52e9db | 2 |
| 35 | 0x52e9dc | 0x52e9e7 | 3 |
| 36 | 0x52e9e8 | 0x52e9ef | 2 |
| 37 | 0x52e9f0 | 0x52e9ff | 4 |
| 38 | 0x52ea00 | 0x52ea07 | 2 |
| 39 | 0x52ea08 | 0x52ea13 | 3 |
| 40 | 0x52ea14 | 0x52ea37 | 9 |
| 41 | 0x52ea38 | 0x52ea4f | 6 |
| 42 | 0x52ea50 | 0x52ea53 | 1 |
| 43 | 0x52ea54 | 0x52ea73 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 18 |
| 13 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 21 | 26 |
| 26 | 27 |
| 19 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 28 | 36 |
| 8 | 37 |
| 7 | 38 |
| 38 | 39 |
| 38 | 40 |
| 0 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSectionName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52dee8, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x52e500, 8) |
| call_arg | callee: (ram, 0x52e500, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x321af0, 8) |
| global_write | addr: (unique, 0x100003da, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| global_write | addr: (unique, 0x100003e2, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0x100003ea, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| global_write | addr: (unique, 0x100003fa, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadPrices["LoadPrices"]
    LoadShop_caller["LoadShop"]
    LoadShop_caller --> LoadPrices
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> LoadPrices
    GetPriceSectionFromName_callee["GetPriceSectionFromName"]
    LoadPrices -->|"call"| GetPriceSectionFromName_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    LoadPrices -->|"call"| GetAnimationBlockIndex_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    LoadPrices -->|"call"| SetModelIsDeletable_callee
    Suspend_callee["Suspend"]
    LoadPrices -->|"call"| Suspend_callee
    OpenFile_callee["OpenFile"]
    LoadPrices -->|"call"| OpenFile_callee
    FindSection_callee["FindSection"]
    LoadPrices -->|"call"| FindSection_callee
    FindSection_callee["FindSection"]
    LoadPrices -->|"call"| FindSection_callee
    LoadLine_callee["LoadLine"]
    LoadPrices -->|"call"| LoadLine_callee
    strtok_callee["strtok"]
    LoadPrices -->|"call"| strtok_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadPrices -->|"call"| GetUppercaseKey_callee
    FindWeaponType_callee["FindWeaponType"]
    LoadPrices -->|"call"| FindWeaponType_callee
    strtok_callee["strtok"]
    LoadPrices -->|"call"| strtok_callee
    strncpy_callee["strncpy"]
    LoadPrices -->|"call"| strncpy_callee
    strtok_callee["strtok"]
    LoadPrices -->|"call"| strtok_callee
    atoi_callee["atoi"]
    LoadPrices -->|"call"| atoi_callee
    strtok_callee["strtok"]
    LoadPrices -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadPrices -->|"call"| strtok_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadPrices -->|"call"| GetUppercaseKey_callee
    atoi_callee["atoi"]
    LoadPrices -->|"call"| atoi_callee
    strtok_callee["strtok"]
    LoadPrices -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadPrices -->|"call"| strtok_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadPrices -->|"call"| GetModelInfo_callee
    atoi_callee["atoi"]
    LoadPrices -->|"call"| atoi_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadPrices -->|"call"| GetUppercaseKey_callee
    strtok_callee["strtok"]
    LoadPrices -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadPrices -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadPrices -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadPrices -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadPrices -->|"call"| strtok_callee
    atoi_callee["atoi"]
    LoadPrices -->|"call"| atoi_callee
    LoadLine_callee["LoadLine"]
    LoadPrices -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadPrices -->|"call"| CloseFile_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    LoadPrices -->|"call"| GetAnimationBlockIndex_callee
    RequestModel_callee["RequestModel"]
    LoadPrices -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    LoadPrices -->|"call"| LoadAllRequestedModels_callee
    Resume_callee["Resume"]
    LoadPrices -->|"call"| Resume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadShop` | `CShopping` | `0x52eb04` |
| `LoadPrices` | `CShopping` | `0x32e780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPriceSectionFromName` | `CShopping` | `0x52dee8` | `0x52e6e4` | No | No |  |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x52e710` | No | Yes | GetAnimationBlockIndex |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x52e724` | No | Yes | SetModelIsDeletable |
| `Suspend` | `CTimer` | `0x326440` | `0x52e748` | No | Yes | Suspend |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x52e75c` | No | Yes | OpenFile |
| `FindSection` | `CShopping` | `0x52e500` | `0x52e76c` | No | No |  |
| `FindSection` | `CShopping` | `0x52e500` | `0x52e77c` | No | No |  |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x52e784` | No | Yes | LoadLine |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e7e4` | No | Yes | strtok |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x52e7f8` | No | Yes | GetUppercaseKey |
| `FindWeaponType` | `CWeaponInfo` | `0x321af0` | `0x52e810` | No | Yes | FindWeaponType |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e830` | No | Yes | strtok |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x52e848` | No | Yes | strncpy |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e874` | No | Yes | strtok |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x52e878` | No | Yes | atoi |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e898` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e8a8` | No | Yes | strtok |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x52e8b4` | No | Yes | GetUppercaseKey |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x52e8cc` | No | Yes | atoi |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e8e0` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e8f0` | No | Yes | strtok |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x52e918` | No | Yes | GetModelInfo |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x52e928` | No | Yes | atoi |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x52e940` | No | Yes | GetUppercaseKey |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e95c` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e968` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e974` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e980` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e98c` | No | Yes | strtok |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x52e990` | No | Yes | atoi |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x52ea0c` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x52ea18` | No | Yes | CloseFile |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x52ea2c` | No | Yes | GetAnimationBlockIndex |
| `RequestModel` | `CStreaming` | `0x322000` | `0x52ea44` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x52ea4c` | No | Yes | LoadAllRequestedModels |
| `Resume` | `CTimer` | `0x32f900` | `0x52ea50` | No | Yes | Resume |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948470` | — | — | DATA | No | Yes |
| `0x32e78c` | CShopping::LoadPrices | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x873238` | — | — | INDIRECTION | No | Yes |
| `0x8bb008` | — | — | DATA | No | Yes |
| `0x52ec80` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

