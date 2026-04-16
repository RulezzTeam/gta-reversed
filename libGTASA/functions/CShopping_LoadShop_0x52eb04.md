# Function: `LoadShop`

> **Qualified Name:** `CShopping::LoadShop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52eb04` |
| **Signature** | `void LoadShop(char * pShopName)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 178 |
| **Body Range** | `0x52eb04` .. `0x52edcb` |

## Function Metadata

**Comment:**

shopping.cpp:427
DWARF DIE: 747ca6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52eb04
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void LoadShop(char * pShopName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: FindSection @ 0x52e500 | CShopping
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: strtok @ 0x32fa30 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: LoadPrices @ 0x52e6c0 | CShopping
 * CALLEE: FindWeaponType @ 0x321af0 | CWeaponInfo
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsValidModForVehicle @ 0x52edcc | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: Resume @ 0x32f900 | CTimer
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: eWeaponType | eWeaponType
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* shopping.cpp:427
   DWARF DIE: 747ca6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShopping::LoadShop(char *pShopName)

{
  char cVar1;
  long lVar2;
  eWeaponType modelId;
  bool bVar3;
  int iVar4;
  u_native fid;
  char *pcVar5;
  char *pString;
  CVehicle *pVehicle;
  long lVar6;
  long lVar7;
  long lVar8;
  eWeaponType local_8c;
  char acStack_88 [32];
  long local_68;
  
                    /* Unresolved local var: char[32] sectionName@[DW_OP_breg31(sp): +8]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: char * pToken@[???]
                       Unresolved local var: int32 key@[???]
                       Unresolved local var: int32 type@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  iVar4 = strcasecmp(pShopName,ms_shopLoaded);
  if (iVar4 != 0) {
    strcpy(ms_shopLoaded,pShopName);
    CTimer::Suspend();
    ms_numItemsInShop = 0;
    iVar4 = strcasecmp("bought",pShopName);
    if (iVar4 == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
      lVar6 = (long)ms_numPrices;
      if (0 < ms_numPrices) {
        iVar4 = 0;
        lVar7 = 0;
        do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 index@[???] */
          lVar8 = 0;
          do {
                    /* Begin: inline int32 GetItemIndex(uint32 key)
                       Begin: lexical_block_0_0_0_0
                       Unresolved local var: int32 i@[???] */
            if (ms_keys[lVar8] == ms_prices[lVar7].key) goto LAB_0052ed78;
            bVar3 = lVar8 < 0x22f;
            lVar8 = lVar8 + 1;
          } while (bVar3);
          lVar8 = -1;
LAB_0052ed78:
          if (ms_bHasBought[(int)lVar8] != false) {
            ms_shopContents[iVar4] = ms_prices[lVar7].key;
            iVar4 = iVar4 + 1;
            ms_numItemsInShop = iVar4;
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 < lVar6);
      }
    }
    else {
      fid = CFileMgr::OpenFile("data\\shopping.dat","r");
                    /* Begin: inline bool FindSectionInSection(u_native fid, char *
                       pParentSectionName, char * pSectionName) */
      bVar3 = FindSection(fid,"shops");
      if (bVar3) {
        FindSection(fid,pShopName);
      }
      pcVar5 = CFileLoader::LoadLine(fid);
      while (pcVar5 != (char *)0x0) {
        cVar1 = *pcVar5;
        if ((cVar1 != '\0') && (cVar1 != '#')) {
          if ((cVar1 == 'e') && ((pcVar5[1] == 'n' && (pcVar5[2] == 'd')))) break;
          pcVar5 = strtok(pcVar5," \t");
          iVar4 = strcmp("type",pcVar5);
          if (iVar4 == 0) {
            pcVar5 = strtok((char *)0x0," \t");
            strcpy(acStack_88,pcVar5);
            LoadPrices(acStack_88);
          }
          else {
            iVar4 = strcmp("item",pcVar5);
            if (iVar4 == 0) {
              pString = strtok((char *)0x0," \t");
                    /* Begin: inline uint32 GetKey(char * pTag, int32 section)
                       Unresolved local var: uint32 key@[???] */
              if (ms_priceSectionLoaded - 4U < 3) {
                local_8c = CKeyGen::GetUppercaseKey(pString);
LAB_0052ecbc:
                modelId = local_8c;
                pcVar5 = (char *)(ulong)local_8c;
                if (ms_priceSectionLoaded == 1) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVehicle * pVehicle@[???] */
                  pVehicle = FindPlayerVehicle(-1,false);
                  bVar3 = IsValidModForVehicle(modelId,pVehicle);
                  if (!bVar3) goto LAB_0052ecf4;
                }
              }
              else {
                if (ms_priceSectionLoaded == 9) {
                  local_8c = CWeaponInfo::FindWeaponType(pString);
                  goto LAB_0052ecbc;
                }
                if (ms_priceSectionLoaded != 2) {
                  local_8c = ~WEAPONTYPE_UNARMED;
                  CModelInfo::GetModelInfo(pString,(int32 *)&local_8c);
                  goto LAB_0052ecbc;
                }
              }
              ms_shopContents[ms_numItemsInShop] = (uint32)pcVar5;
              ms_numItemsInShop = ms_numItemsInShop + 1;
            }
          }
        }
LAB_0052ecf4:
        pcVar5 = CFileLoader::LoadLine(fid);
      }
      CFileMgr::CloseFile(fid);
      CTimer::Resume();
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52eb24` | **CALLOTHER** | `(unique, 0x100000d8, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x52eb28` | **INT_ADD** | `(unique, 0x10000247, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x52eb28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x52eb28` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 4 | `0x52eb3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100001a8, 8)` | Direct function call |
| 5 | `0x52eb3c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x52eb3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x52eb3c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x52eb3c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x52eb3c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x52eb3c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(const, 0x0, 8), (const, 0xb0531c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x52eb40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x52eb40` | **CBRANCH** | `` | `(ram, 0x52ed98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x52eb50` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100001b0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x52eb50` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x52eb50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x52eb50` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x52eb50` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x52eb50` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x52eb50` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(const, 0x0, 8), (const, 0xb0531c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x52eb54` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 21 | `0x52eb54` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x52eb54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x52eb54` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x52eb54` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x52eb54` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x52eb6c` | **COPY** | `(ram, 0xb05334, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x52eb70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000160, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x52eb70` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x52eb70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x52eb70` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x52eb70` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x52eb70` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x52eb70` | **COPY** | `(unique, 0x10000160, 8)` | `(const, 0x84428a, 8)` | Direct copy/assignment of a value |
| 34 | `0x52eb74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x52eb74` | **CBRANCH** | `` | `(ram, 0x52ed10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x52eb88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000158, 8), (unique, 0x10000170, 8)` | Direct function call |
| 37 | `0x52eb88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x52eb88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x52eb88` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x52eb88` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x52eb88` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x52eb88` | **COPY** | `(unique, 0x10000158, 8)` | `(const, 0x84426d, 8)` | Direct copy/assignment of a value |
| 43 | `0x52eb88` | **COPY** | `(unique, 0x10000170, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 44 | `0x52eb98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x52e500, 8), (register, 0x4000, 8), (unique, 0x10000168, 8)` | Direct function call |
| 45 | `0x52eb98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x52eb98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x52eb98` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x52eb98` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x52eb98` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x52eb98` | **COPY** | `(unique, 0x10000168, 8)` | `(const, 0x844291, 8)` | Direct copy/assignment of a value |
| 51 | `0x52eb9c` | **CBRANCH** | `` | `(ram, 0x52ebac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 52 | `0x52eba8` | **CALL** | `` | `(ram, 0x52e500, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x52eba8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x52eba8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x52eba8` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x52eba8` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x52eba8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x52ebac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x52ebac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x52ebac` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x52ebac` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x52ebac` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x52ebb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x52ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x52ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x52ebb0` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x52ebb0` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x52ebb0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x52ebb4` | **INT_NOTEQUAL** | `(unique, 0x10000200, 1)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x52ebb4` | **CBRANCH** | `` | `(ram, 0x52ed00, 1), (unique, 0x10000200, 1)` | Conditional branch based on boolean condition |
| 71 | `0x52ebb4` | **MULTIEQUAL** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x52ebb4` | **MULTIEQUAL** | `(unique, 0x10000209, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x52ebb4` | **MULTIEQUAL** | `(unique, 0x1000020d, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x52ebb4` | **MULTIEQUAL** | `(unique, 0x10000215, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x52ebb4` | **MULTIEQUAL** | `(unique, 0x10000219, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x52ebb4` | **MULTIEQUAL** | `(unique, 0x1000021d, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x52ebe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 78 | `0x52ebe8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x52ebe8` | **CBRANCH** | `` | `(ram, 0x52ecf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x52ebec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 81 | `0x52ebf0` | **CBRANCH** | `` | `(ram, 0x52ecf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x52ebf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| 83 | `0x52ebf8` | **CBRANCH** | `` | `(ram, 0x52ec14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x52ebfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x52ebfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x52ec00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| 87 | `0x52ec04` | **CBRANCH** | `` | `(ram, 0x52ec14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x52ec08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000201, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x52ec08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x52ec0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| 91 | `0x52ec10` | **CBRANCH** | `` | `(ram, 0x52ed00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x52ec18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (unique, 0x10000201, 8), (unique, 0x10000178, 8)` | Direct function call |
| 93 | `0x52ec18` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000209, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x52ec18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000020d, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x52ec18` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(unique, 0x10000215, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x52ec18` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(unique, 0x10000219, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x52ec18` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(unique, 0x1000021d, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x52ec18` | **COPY** | `(unique, 0x10000178, 8)` | `(const, 0x856ffb, 8)` | Direct copy/assignment of a value |
| 99 | `0x52ec28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000140, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x52ec28` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x52ec28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x52ec28` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x52ec28` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x52ec28` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x52ec28` | **COPY** | `(unique, 0x10000140, 8)` | `(const, 0x816c7b, 8)` | Direct copy/assignment of a value |
| 106 | `0x52ec2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x52ec2c` | **CBRANCH** | `` | `(ram, 0x52ec64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x52ec38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000150, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x52ec38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x52ec38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x52ec38` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x52ec38` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x52ec38` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x52ec38` | **COPY** | `(unique, 0x10000150, 8)` | `(const, 0x83d765, 8)` | Direct copy/assignment of a value |
| 115 | `0x52ec3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x52ec3c` | **CBRANCH** | `` | `(ram, 0x52ecf4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 117 | `0x52ec48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000180, 8)` | Direct function call |
| 118 | `0x52ec48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x52ec48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x52ec48` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x52ec48` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x52ec48` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x52ec48` | **COPY** | `(unique, 0x10000180, 8)` | `(const, 0x856ffb, 8)` | Direct copy/assignment of a value |
| 124 | `0x52ec50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xb02298, 4), (const, 0x4, 4)` | Integer subtraction |
| 125 | `0x52ec54` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 126 | `0x52ec58` | **CBRANCH** | `` | `(ram, 0x52ec88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 127 | `0x52ec5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x52ec5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x52ec5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x52ec5c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x52ec5c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x52ec5c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x52ec60` | **BRANCH** | `` | `(ram, 0x52eca0, 1)` | Unconditional jump to target address |
| 134 | `0x52ec6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000188, 8)` | Direct function call |
| 135 | `0x52ec6c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x52ec6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x52ec6c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x52ec6c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x52ec6c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x52ec6c` | **COPY** | `(unique, 0x10000188, 8)` | `(const, 0x856ffb, 8)` | Direct copy/assignment of a value |
| 141 | `0x52ec74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x52ec78` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 143 | `0x52ec78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x52ec78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x52ec78` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x52ec78` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x52ec78` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x52ec7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x52ec80` | **CALL** | `` | `(ram, 0x52e6c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 150 | `0x52ec80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x52ec80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x52ec80` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x52ec80` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x52ec80` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x52ec84` | **BRANCH** | `` | `(ram, 0x52ecf4, 1)` | Unconditional jump to target address |
| 156 | `0x52ec88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb02298, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 157 | `0x52ec8c` | **CBRANCH** | `` | `(ram, 0x52ec9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x52ec90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb02298, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 159 | `0x52ec94` | **CBRANCH** | `` | `(ram, 0x52ecac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x52ec9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321af0, 8), (register, 0x4000, 8)` | Direct function call |
| 161 | `0x52ec9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x52ec9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x52ec9c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x52ec9c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x52ec9c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x52eca0` | **INT_ZEXT** | `(unique, 0x10000257, 8)` | `(stack, 0xffffffffffffff74, 4)` | Zero-extend integer to a larger bit-width |
| 167 | `0x52eca0` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 168 | `0x52ecac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x52ecb0` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 170 | `0x52ecb4` | **CALL** | `` | `(ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x1000024f, 8)` | Direct function call |
| 171 | `0x52ecb4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x52ecb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x52ecb4` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x52ecb4` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x52ecb4` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x52ecb4` | **CAST** | `(unique, 0x1000024f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 177 | `0x52ecbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x4000, 4), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x52ecbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x52ecbc` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x52ecbc` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x52ecbc` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x52ecbc` | **COPY** | `(unique, 0x1000022b, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 183 | `0x52ecc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb02298, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 184 | `0x52ecc4` | **CBRANCH** | `` | `(ram, 0x52ece4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x52ecd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 186 | `0x52ecd0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x52ecd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x52ecd0` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x52ecd0` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x52ecd0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x52ecdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x52edcc, 8), (unique, 0x1000022b, 4), (register, 0x4000, 8)` | Direct function call |
| 192 | `0x52ecdc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x52ecdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x52ecdc` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x52ecdc` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x52ecdc` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x52ece0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 198 | `0x52ece0` | **CBRANCH** | `` | `(ram, 0x52ecf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x52ece4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb05334, 4)` | Sign-extend integer to a larger bit-width |
| 200 | `0x52ece4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x52ece4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x52ece4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x52ece4` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x52ece4` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x52ece4` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x52ece8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 207 | `0x52ece8` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x52ece8` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x52ece8` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x52ece8` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(const, 0x0, 8), (const, 0xb05338, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x52ece8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b8, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x52ecec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb05334, 4), (const, 0x1, 4)` | Integer addition |
| 213 | `0x52ecf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000209, 4), (unique, 0x10000209, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x52ecf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000020d, 8), (unique, 0x1000020d, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x52ecf4` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(unique, 0x10000215, 4), (unique, 0x10000215, 4), (ram, 0xb02298, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x52ecf4` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(unique, 0x10000219, 4), (unique, 0x10000219, 4), (ram, 0xb0229c, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x52ecf4` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(unique, 0x1000021d, 4), (unique, 0x1000021d, 4), (ram, 0xb05334, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x52ecf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 219 | `0x52ecf8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x52ecf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x52ecf8` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x52ecf8` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x52ecf8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x52ed04` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 225 | `0x52ed04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000209, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x52ed04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000020d, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x52ed04` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(unique, 0x10000215, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x52ed04` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(unique, 0x10000219, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x52ed04` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(unique, 0x1000021d, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x52ed08` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 231 | `0x52ed08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x52ed08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x52ed08` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x52ed08` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x52ed08` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x52ed0c` | **BRANCH** | `` | `(ram, 0x52ed98, 1)` | Unconditional jump to target address |
| 237 | `0x52ed18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 238 | `0x52ed20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xb0229c, 4)` | Signed integer less-than (<) |
| 239 | `0x52ed20` | **CBRANCH** | `` | `(ram, 0x52ed98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 240 | `0x52ed44` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x52ed48` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 242 | `0x52ed50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x52ed50` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x52ed50` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x52ed50` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x52ed50` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x52ed54` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 248 | `0x52ed54` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x52ed54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000190, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x52ed54` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x52ed58` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 252 | `0x52ed58` | **COPY** | `(unique, 0x1000022f, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 253 | `0x52ed5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 254 | `0x52ed5c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x1000022f, 8), (unique, 0x10000237, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x52ed5c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(const, 0x0, 8), (const, 0xb03f68, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x52ed5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000198, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x52ed60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 258 | `0x52ed64` | **CBRANCH** | `` | `(ram, 0x52ed78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 259 | `0x52ed6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 260 | `0x52ed70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4088, 8), (const, 0x22f, 8)` | Signed integer less-than (<) |
| 261 | `0x52ed70` | **CBRANCH** | `` | `(ram, 0x52ed5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 262 | `0x52ed70` | **COPY** | `(unique, 0x10000237, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 263 | `0x52ed74` | **COPY** | `(register, 0x4088, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 264 | `0x52ed78` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4088, 4)` | Sign-extend integer to a larger bit-width |
| 265 | `0x52ed78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x52ed78` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 267 | `0x52ed78` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x52ed78` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x52ed78` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(const, 0x0, 8), (const, 0xb050e8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x52ed7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 271 | `0x52ed7c` | **CBRANCH** | `` | `(ram, 0x52ed8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 272 | `0x52ed7c` | **COPY** | `(unique, 0x1000023f, 4)` | `(ram, 0xb05334, 4)` | Direct copy/assignment of a value |
| 273 | `0x52ed80` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 274 | `0x52ed80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 275 | `0x52ed80` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x52ed80` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x52ed80` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(const, 0x0, 8), (const, 0xb05338, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x52ed80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c0, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x52ed84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 280 | `0x52ed88` | **COPY** | `(unique, 0x10000243, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 281 | `0x52ed8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 282 | `0x52ed8c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x52ed8c` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x52ed8c` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x52ed8c` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(unique, 0x1000023f, 4), (unique, 0x10000243, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x52ed94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 287 | `0x52ed94` | **CBRANCH** | `` | `(ram, 0x52ed50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 288 | `0x52ed98` | **INT_ADD** | `(unique, 0x1000025f, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 289 | `0x52ed98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x52ed98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x52ed98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x52ed98` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x52ed98` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x52ed98` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x52ed98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025f, 8)` | Type cast without changing bit representation |
| 296 | `0x52eda0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 297 | `0x52eda4` | **CBRANCH** | `` | `(ram, 0x52edc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x52edc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 299 | `0x52edc4` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 300 | `0x52edc4` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 301 | `0x52edc4` | **COPY** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4)` | Direct copy/assignment of a value |
| 302 | `0x52edc8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 303 | `0x52edc8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 304 | `0x52edc8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x52edc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x52edc8` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x52edc8` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 308 | `0x52edc8` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x52edc8` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 310 | `0x52edc8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x52edc8` | **COPY** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar7 | (unique, 0x23700, 8) | ? | — | 550 | 1326 | 776 |
| lVar7 | (register, 0x4048, 8) | ? | — | 550 | 2307 | 1757 |
| lVar7 | (register, 0x4048, 8) | ? | — | 476 | 1326 | 850 |
| lVar8 | (unique, 0x1000022f, 8) | ? | — | 1601 | 2321 | 720 |
| lVar8 | (unique, 0x10000237, 8) | ? | — | 1601 | 2322 | 721 |
| lVar8 | (register, 0x4088, 8) | ? | — | 1566 | 1596 | 30 |
| lVar8 | (register, 0x4088, 8) | ? | — | 517 | 2308 | 1791 |
| lVar8 | (register, 0x4088, 8) | ? | — | 523 | 1596 | 1073 |
| pVehicle | (register, 0x4000, 8) | ? | — | 277 | 281 | 4 |
| lVar6 | (register, 0x4040, 8) | ? | — | 449 | 563 | 114 |
| local_8c | (unique, 0x10000209, 4) | ? | — | 1718 | 2312 | 594 |
| local_8c | (register, 0x4000, 4) | ? | — | 252 | 1734 | 1482 |
| local_8c | (register, 0x4000, 4) | ? | — | 419 | 1734 | 1315 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1710 | 1710 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1710 | 1740 | 30 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1711 | 1712 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1712 | 1713 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1713 | 1740 | 27 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1714 | 1715 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1715 | 1741 | 26 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1716 | 1741 | 25 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1717 | 1741 | 24 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1717 | 2312 | 595 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1718 | 1719 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1719 | 1723 | 4 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1723 | 1735 | 12 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1724 | 1736 | 12 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1727 | 1727 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1720 | 1721 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1721 | 1722 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1722 | 1735 | 13 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1725 | 1725 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 412 | 1726 | 1314 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1726 | 1734 | 8 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 254 | 2320 | 2066 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1728 | 1729 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1729 | 1736 | 7 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1735 | 1736 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1730 | 1735 | 5 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1730 | 2312 | 582 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1731 | 1732 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1732 | 1740 | 8 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1733 | 1740 | 7 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1733 | 1733 | 0 |
| local_68 | (unique, 0x1000020d, 8) | ? | — | 1750 | 2313 | 563 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 1742 | 1696 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1742 | 1772 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1743 | 1744 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1744 | 1745 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1745 | 1772 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1746 | 1747 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1747 | 1773 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1748 | 1773 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1749 | 1773 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1749 | 2313 | 564 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1750 | 1751 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1751 | 1755 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1755 | 1767 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1756 | 1768 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1759 | 1766 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1752 | 1753 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1753 | 1754 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1754 | 1767 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1757 | 1766 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1758 | 1766 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1760 | 1768 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1760 | 1761 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1761 | 1768 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1767 | 1768 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1762 | 1767 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1762 | 2313 | 551 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1763 | 1764 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1764 | 1772 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 324 | 1772 | 1448 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1765 | 1765 | 0 |
| pShopName | (register, 0x4000, 8) | ? | — | 54 | 121 | 67 |
| modelId | (unique, 0x1000022b, 4) | ? | — | 281 | 2320 | 2039 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 521 | 522 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 112 | 117 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 281 | 284 | 3 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 159 | 179 | 20 |
| lVar2 | (unique, 0x100000d8, 8) | ? | — | 45 | 623 | 578 |
| pcVar5 | (unique, 0x10000201, 8) | ? | — | 125 | 2311 | 2186 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 124 | 2311 | 2187 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 307 | 2311 | 2004 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 217 | 1651 | 1434 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 423 | 433 | 10 |
| pcVar5 | (register, 0x40b8, 8) | ? | — | 1649 | 1651 | 2 |
| pcVar5 | (register, 0x40b8, 8) | ? | — | 1651 | 2327 | 676 |
| pString | (register, 0x4000, 8) | ? | — | 234 | 419 | 185 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 541 | 2324 | 1783 |
| iVar4 | (register, 0x4000, 4) | ? | — | 54 | 55 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 81 | 82 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 222 | 223 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 228 | 229 | 1 |
| iVar4 | (register, 0x4050, 4) | ? | — | 533 | 1702 | 1169 |
| iVar4 | (register, 0x4050, 4) | ? | — | 1700 | 1701 | 1 |
| iVar4 | (register, 0x4050, 4) | ? | — | 1701 | 1702 | 1 |
| fid | (register, 0x4000, 8) | ? | — | 101 | 312 | 211 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pShopName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x4048, 8) | 0x52ed50 | PTRADD@0x52ed54, INT_ADD@0x52ed8c |
| lVar8 | (register, 0x4088, 8) | 0x52ed78 | SUBPIECE@0x52ed78 |
| lVar8 | (register, 0x4088, 8) | 0x52ed5c | PTRADD@0x52ed5c, INT_ADD@0x52ed6c, INT_SLESS@0x52ed70, MULTIEQUAL@0x52ed78 |
| local_8c | (unique, 0x10000209, 4) | 0x52ebb4 | INDIRECT@0x52ec18, MULTIEQUAL@0x52ecf4, MULTIEQUAL@0x52ecf4, INDIRECT@0x52ed04 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x52ebac | INDIRECT@0x52ebb0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x52ecbc | COPY@0x52ecbc, INT_ZEXT@0x52eca0, INDIRECT@0x52ecd0, MULTIEQUAL@0x52ece4 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x52ece4 | MULTIEQUAL@0x52ecf4 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x52ecf4 | INDIRECT@0x52ecf8 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x52ed98 | INDIRECT@0x52edc8 |
| local_68 | (unique, 0x1000020d, 8) | 0x52ebb4 | INDIRECT@0x52ec18, MULTIEQUAL@0x52ecf4, MULTIEQUAL@0x52ecf4, INDIRECT@0x52ed04 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x52ebac | INDIRECT@0x52ebb0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x52ecbc | INDIRECT@0x52ecd0, MULTIEQUAL@0x52ece4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x52ece4 | MULTIEQUAL@0x52ecf4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x52ecf4 | INDIRECT@0x52ecf8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x52ed98 | INT_EQUAL@0x52eda0, INDIRECT@0x52edc8 |
| pcVar5 | (unique, 0x10000201, 8) | 0x52ebb4 | INT_NOTEQUAL@0x52ebb4, LOAD@0x52ebe4, PTRADD@0x52ebfc, PTRADD@0x52ec08, CALL@0x52ec18 |
| pcVar5 | (register, 0x40b8, 8) | 0x52ece4 | SUBPIECE@0x52ece8 |
| iVar4 | (register, 0x4050, 4) | 0x52ed50 | INT_SEXT@0x52ed80, INT_ADD@0x52ed84, MULTIEQUAL@0x52ed8c |
| iVar4 | (register, 0x4050, 4) | 0x52ed8c | MULTIEQUAL@0x52ed50 |

### SSA Def-Use Graph

Nodes: 99 | Edges: 249

## Decompiler AST

Nodes: 662 | Edges: 661

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52eb04 | — |
| block_1 | BlockNode | B1 | 0x52eb44 | — |
| block_2 | BlockNode | B2 | 0x52ed10 | — |
| block_3 | BlockNode | B3 | 0x52ed24 | — |
| block_4 | BlockNode | B4 | 0x52ed50 | — |
| block_5 | BlockNode | B5 | 0x52ed5c | — |
| block_6 | BlockNode | B6 | 0x52ed68 | — |
| block_7 | BlockNode | B7 | 0x52ed74 | — |
| block_8 | BlockNode | B8 | 0x52ed78 | — |
| block_9 | BlockNode | B9 | 0x52ed80 | — |
| block_10 | BlockNode | B10 | 0x52ed8c | — |
| block_11 | BlockNode | B11 | 0x52eb78 | — |
| block_12 | BlockNode | B12 | 0x52eba0 | — |
| block_13 | BlockNode | B13 | 0x52ebac | — |
| block_14 | BlockNode | B14 | 0x52ebb4 | — |
| block_15 | BlockNode | B15 | 0x52ebe4 | — |
| block_16 | BlockNode | B16 | 0x52ebec | — |
| block_17 | BlockNode | B17 | 0x52ebf4 | — |
| block_18 | BlockNode | B18 | 0x52ebfc | — |
| block_19 | BlockNode | B19 | 0x52ec08 | — |
| block_20 | BlockNode | B20 | 0x52ec14 | — |
| block_21 | BlockNode | B21 | 0x52ec64 | — |
| block_22 | BlockNode | B22 | 0x52ec30 | — |
| block_23 | BlockNode | B23 | 0x52ec40 | — |
| block_24 | BlockNode | B24 | 0x52ec88 | — |
| block_25 | BlockNode | B25 | 0x52ec9c | — |
| block_26 | BlockNode | B26 | 0x52ec90 | — |
| block_27 | BlockNode | B27 | 0x52ecac | — |
| block_28 | BlockNode | B28 | 0x52ec5c | — |
| block_29 | BlockNode | B29 | 0x52ecbc | — |
| block_30 | BlockNode | B30 | 0x52ecc8 | — |
| block_31 | BlockNode | B31 | 0x52ece4 | — |
| block_32 | BlockNode | B32 | 0x52ecf4 | — |
| block_33 | BlockNode | B33 | 0x52ed00 | — |
| block_34 | BlockNode | B34 | 0x52ed98 | — |
| block_35 | BlockNode | B35 | 0x52edc8 | — |
| block_36 | BlockNode | B36 | 0x52eda8 | — |
| stmt_0 | StmtNode | call | 0x52eb24 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d8, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x52eb28 | 1 |
| expr_3 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100000d8, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x52eb28 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x52eb28 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000247, 8) | — | — |
| stmt_8 | StmtNode | call | 0x52eb3c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_10 | StmtNode | assignment | 0x52eb3c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x36, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x52eb3c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52eb3c | 7 |
| expr_15 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x36, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52eb3c | 8 |
| expr_17 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x52eb3c | 9 |
| expr_19 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x52eb3c | 10 |
| expr_21 | ExprNode | (unique, 0x100001a8, 8) (const, 0x0, 8), (const, 0xb0531c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x52eb40 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x52eb40 | 12 |
| expr_25 | ExprNode | None (ram, 0x52ed98, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x52eb50 | 13 |
| expr_27 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100001b0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x52eb50 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x52eb50 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x52eb50 | 16 |
| expr_33 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x52eb50 | 17 |
| expr_35 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x52eb50 | 18 |
| expr_37 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x52eb50 | 19 |
| expr_39 | ExprNode | (unique, 0x100001b0, 8) (const, 0x0, 8), (const, 0xb0531c, 8) | — | — |
| stmt_40 | StmtNode | call | 0x52eb54 | 20 |
| expr_41 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x52eb54 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x52eb54 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x52eb54 | 23 |
| expr_47 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x52eb54 | 24 |
| expr_49 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x52eb54 | 25 |
| expr_51 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x52eb6c | 26 |
| expr_53 | ExprNode | (ram, 0xb05334, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x52eb70 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000160, 8), (register,... | — | — |
| stmt_56 | StmtNode | assignment | 0x52eb70 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x52eb70 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x52eb70 | 30 |
| expr_61 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x52eb70 | 31 |
| expr_63 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x51, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x52eb70 | 32 |
| expr_65 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x51, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x52eb70 | 33 |
| expr_67 | ExprNode | (unique, 0x10000160, 8) (const, 0x84428a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x52eb74 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x52eb74 | 35 |
| expr_71 | ExprNode | None (ram, 0x52ed10, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x52eb88 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000158, 8), (unique, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x52eb88 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x65, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x52eb88 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x65, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x52eb88 | 39 |
| expr_79 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x65, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x52eb88 | 40 |
| expr_81 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x52eb88 | 41 |
| expr_83 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x52eb88 | 42 |
| expr_85 | ExprNode | (unique, 0x10000158, 8) (const, 0x84426d, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x52eb88 | 43 |
| expr_87 | ExprNode | (unique, 0x10000170, 8) (const, 0x845fd1, 8) | — | — |
| stmt_88 | StmtNode | call | 0x52eb98 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x52e500, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_90 | StmtNode | assignment | 0x52eb98 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x70, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x52eb98 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x70, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x52eb98 | 47 |
| expr_95 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x70, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x52eb98 | 48 |
| expr_97 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x70, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x52eb98 | 49 |
| expr_99 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x70, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x52eb98 | 50 |
| expr_101 | ExprNode | (unique, 0x10000168, 8) (const, 0x844291, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x52eb9c | 51 |
| expr_103 | ExprNode | None (ram, 0x52ebac, 1), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | call | 0x52eba8 | 52 |
| expr_105 | ExprNode | None (ram, 0x52e500, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x52eba8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x79, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x52eba8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x79, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x52eba8 | 55 |
| expr_111 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x79, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x52eba8 | 56 |
| expr_113 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x79, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x52eba8 | 57 |
| expr_115 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x79, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x52ebac | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x52ebac | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x52ebac | 60 |
| expr_121 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (ram, 0xb02298, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x52ebac | 61 |
| expr_123 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x52ebac | 62 |
| expr_125 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (ram, 0xb05334, 4) | — | — |
| stmt_126 | StmtNode | call | 0x52ebb0 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x52ebb0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x7c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x52ebb0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x52ebb0 | 66 |
| expr_133 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x7c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x52ebb0 | 67 |
| expr_135 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x7c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x52ebb0 | 68 |
| expr_137 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x7c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x52ebb4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000200, 1) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x52ebb4 | 70 |
| expr_141 | ExprNode | None (ram, 0x52ed00, 1), (unique, 0x10000200, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x52ebb4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x52ebb4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000209, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xfffffffffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x52ebb4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000020d, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x52ebb4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000215, 4) (ram, 0xb02298, 4), (ram, 0xb02298, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x52ebb4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000219, 4) (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x52ebb4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000021d, 4) (ram, 0xb05334, 4), (ram, 0xb05334, 4) | — | — |
| stmt_154 | StmtNode | load | 0x52ebe4 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x52ebe8 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x52ebe8 | 79 |
| expr_159 | ExprNode | None (ram, 0x52ecf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x52ebec | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x52ebf0 | 81 |
| expr_163 | ExprNode | None (ram, 0x52ecf4, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x52ebf4 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x52ebf8 | 83 |
| expr_167 | ExprNode | None (ram, 0x52ec14, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x52ebfc | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | load | 0x52ebfc | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x52ec00 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6e, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x52ec04 | 87 |
| expr_175 | ExprNode | None (ram, 0x52ec14, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x52ec08 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000201, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | load | 0x52ec08 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x52ec0c | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x64, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x52ec10 | 91 |
| expr_183 | ExprNode | None (ram, 0x52ed00, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | call | 0x52ec18 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (unique, 0x10000201, 8), (unique, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x52ec18 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000209, 4), (const, 0xd9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x52ec18 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x1000020d, 8), (const, 0xd9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x52ec18 | 95 |
| expr_191 | ExprNode | (ram, 0xb02298, 4) (unique, 0x10000215, 4), (const, 0xd9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x52ec18 | 96 |
| expr_193 | ExprNode | (ram, 0xb0229c, 4) (unique, 0x10000219, 4), (const, 0xd9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x52ec18 | 97 |
| expr_195 | ExprNode | (ram, 0xb05334, 4) (unique, 0x1000021d, 4), (const, 0xd9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x52ec18 | 98 |
| expr_197 | ExprNode | (unique, 0x10000178, 8) (const, 0x856ffb, 8) | — | — |
| stmt_198 | StmtNode | call | 0x52ec28 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000140, 8), (register,... | — | — |
| stmt_200 | StmtNode | assignment | 0x52ec28 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xde, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x52ec28 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xde, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x52ec28 | 102 |
| expr_205 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0xde, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x52ec28 | 103 |
| expr_207 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0xde, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x52ec28 | 104 |
| expr_209 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0xde, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x52ec28 | 105 |
| expr_211 | ExprNode | (unique, 0x10000140, 8) (const, 0x816c7b, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x52ec2c | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x52ec2c | 107 |
| expr_215 | ExprNode | None (ram, 0x52ec64, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | call | 0x52ec38 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000150, 8), (register,... | — | — |
| stmt_218 | StmtNode | assignment | 0x52ec38 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xe4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x52ec38 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x52ec38 | 111 |
| expr_223 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0xe4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x52ec38 | 112 |
| expr_225 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0xe4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x52ec38 | 113 |
| expr_227 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0xe4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x52ec38 | 114 |
| expr_229 | ExprNode | (unique, 0x10000150, 8) (const, 0x83d765, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x52ec3c | 115 |
| expr_231 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x52ec3c | 116 |
| expr_233 | ExprNode | None (ram, 0x52ecf4, 1), (unique, 0x31300, 1) | — | — |
| stmt_234 | StmtNode | call | 0x52ec48 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000018... | — | — |
| stmt_236 | StmtNode | assignment | 0x52ec48 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xea, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x52ec48 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xea, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x52ec48 | 120 |
| expr_241 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0xea, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x52ec48 | 121 |
| expr_243 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0xea, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x52ec48 | 122 |
| expr_245 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0xea, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x52ec48 | 123 |
| expr_247 | ExprNode | (unique, 0x10000180, 8) (const, 0x856ffb, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x52ec50 | 124 |
| expr_249 | ExprNode | (unique, 0x78c00, 4) (ram, 0xb02298, 4), (const, 0x4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x52ec54 | 125 |
| expr_251 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x52ec58 | 126 |
| expr_253 | ExprNode | None (ram, 0x52ec88, 1), (register, 0x105, 1) | — | — |
| stmt_254 | StmtNode | call | 0x52ec5c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x52ec5c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xfc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x52ec5c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x52ec5c | 130 |
| expr_261 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0xfc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x52ec5c | 131 |
| expr_263 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0xfc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x52ec5c | 132 |
| expr_265 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0xfc, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x52ec60 | 133 |
| expr_267 | ExprNode | None (ram, 0x52eca0, 1) | — | — |
| stmt_268 | StmtNode | call | 0x52ec6c | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000018... | — | — |
| stmt_270 | StmtNode | assignment | 0x52ec6c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1a7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x52ec6c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x52ec6c | 137 |
| expr_275 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x1a7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x52ec6c | 138 |
| expr_277 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x1a7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x52ec6c | 139 |
| expr_279 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x1a7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x52ec6c | 140 |
| expr_281 | ExprNode | (unique, 0x10000188, 8) (const, 0x856ffb, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x52ec74 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_284 | StmtNode | call | 0x52ec78 | 142 |
| expr_285 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x52ec78 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1b1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x52ec78 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1b1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x52ec78 | 145 |
| expr_291 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x1b1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x52ec78 | 146 |
| expr_293 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x1b1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x52ec78 | 147 |
| expr_295 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x1b1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x52ec7c | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_298 | StmtNode | call | 0x52ec80 | 149 |
| expr_299 | ExprNode | None (ram, 0x52e6c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x52ec80 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1ba, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x52ec80 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x52ec80 | 152 |
| expr_305 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x1ba, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x52ec80 | 153 |
| expr_307 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x1ba, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x52ec80 | 154 |
| expr_309 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x1ba, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x52ec84 | 155 |
| expr_311 | ExprNode | None (ram, 0x52ecf4, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x52ec88 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (ram, 0xb02298, 4), (const, 0x9, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x52ec8c | 157 |
| expr_315 | ExprNode | None (ram, 0x52ec9c, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x52ec90 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (ram, 0xb02298, 4), (const, 0x2, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x52ec94 | 159 |
| expr_319 | ExprNode | None (ram, 0x52ecac, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | call | 0x52ec9c | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (ram, 0x321af0, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x52ec9c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1a3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x52ec9c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1a3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x52ec9c | 163 |
| expr_327 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x1a3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x52ec9c | 164 |
| expr_329 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x1a3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x52ec9c | 165 |
| expr_331 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x1a3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x52eca0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000257, 8) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x52eca0 | 167 |
| expr_335 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000257, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x52ecac | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x52ecb0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0xffffffff, 4) | — | — |
| stmt_340 | StmtNode | call | 0x52ecb4 | 170 |
| expr_341 | ExprNode | None (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x1000024f, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x52ecb4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x19e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x52ecb4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x19e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x52ecb4 | 173 |
| expr_347 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x19e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x52ecb4 | 174 |
| expr_349 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x19e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x52ecb4 | 175 |
| expr_351 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x19e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x52ecb4 | 176 |
| expr_353 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x52ecbc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (register, 0x4... | — | — |
| stmt_356 | StmtNode | assignment | 0x52ecbc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x52ecbc | 179 |
| expr_359 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x52ecbc | 180 |
| expr_361 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x52ecbc | 181 |
| expr_363 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x52ecbc | 182 |
| expr_365 | ExprNode | (unique, 0x1000022b, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x52ecc0 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (ram, 0xb02298, 4), (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x52ecc4 | 184 |
| expr_369 | ExprNode | None (ram, 0x52ece4, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | call | 0x52ecd0 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_372 | StmtNode | assignment | 0x52ecd0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x115, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x52ecd0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x115, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x52ecd0 | 188 |
| expr_377 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x115, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x52ecd0 | 189 |
| expr_379 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x115, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x52ecd0 | 190 |
| expr_381 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x115, 4) | — | — |
| stmt_382 | StmtNode | call | 0x52ecdc | 191 |
| expr_383 | ExprNode | (register, 0x4000, 1) (ram, 0x52edcc, 8), (unique, 0x1000022b, 4), (register,... | — | — |
| stmt_384 | StmtNode | assignment | 0x52ecdc | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x119, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x52ecdc | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x119, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x52ecdc | 194 |
| expr_389 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x119, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x52ecdc | 195 |
| expr_391 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x119, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x52ecdc | 196 |
| expr_393 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x119, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x52ece0 | 197 |
| expr_395 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x52ece0 | 198 |
| expr_397 | ExprNode | None (ram, 0x52ecf4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x52ece4 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (ram, 0xb05334, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x52ece4 | 200 |
| expr_401 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (register... | — | — |
| stmt_402 | StmtNode | assignment | 0x52ece4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x52ece4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x52ece4 | 203 |
| expr_407 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x52ece4 | 204 |
| expr_409 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x52ece4 | 205 |
| expr_411 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4) | — | — |
| stmt_412 | StmtNode | store | 0x52ece8 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x52ece8 | 207 |
| expr_415 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x52ece8 | 208 |
| expr_417 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x127, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x52ece8 | 209 |
| expr_419 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x127, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x52ece8 | 210 |
| expr_421 | ExprNode | (unique, 0x100001b8, 8) (const, 0x0, 8), (const, 0xb05338, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x52ece8 | 211 |
| expr_423 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_424 | StmtNode | assignment | 0x52ecec | 212 |
| expr_425 | ExprNode | (unique, 0x22f00, 4) (ram, 0xb05334, 4), (const, 0x1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x52ecf4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000209, 4), (unique, 0x10000209, ... | — | — |
| stmt_428 | StmtNode | assignment | 0x52ecf4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x1000020d, 8), (unique, 0x1000020d, ... | — | — |
| stmt_430 | StmtNode | assignment | 0x52ecf4 | 215 |
| expr_431 | ExprNode | (ram, 0xb02298, 4) (unique, 0x10000215, 4), (unique, 0x10000215, 4), (ram, 0x... | — | — |
| stmt_432 | StmtNode | assignment | 0x52ecf4 | 216 |
| expr_433 | ExprNode | (ram, 0xb0229c, 4) (unique, 0x10000219, 4), (unique, 0x10000219, 4), (ram, 0x... | — | — |
| stmt_434 | StmtNode | assignment | 0x52ecf4 | 217 |
| expr_435 | ExprNode | (ram, 0xb05334, 4) (unique, 0x1000021d, 4), (unique, 0x1000021d, 4), (ram, 0x... | — | — |
| stmt_436 | StmtNode | call | 0x52ecf8 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x52ecf8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x133, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x52ecf8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x133, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x52ecf8 | 221 |
| expr_443 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x133, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x52ecf8 | 222 |
| expr_445 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x133, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x52ecf8 | 223 |
| expr_447 | ExprNode | (ram, 0xb05334, 4) (ram, 0xb05334, 4), (const, 0x133, 4) | — | — |
| stmt_448 | StmtNode | call | 0x52ed04 | 224 |
| expr_449 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x52ed04 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000209, 4), (const, 0x138, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x52ed04 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x1000020d, 8), (const, 0x138, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x52ed04 | 227 |
| expr_455 | ExprNode | (ram, 0xb02298, 4) (unique, 0x10000215, 4), (const, 0x138, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x52ed04 | 228 |
| expr_457 | ExprNode | (ram, 0xb0229c, 4) (unique, 0x10000219, 4), (const, 0x138, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x52ed04 | 229 |
| expr_459 | ExprNode | (ram, 0xb05334, 4) (unique, 0x1000021d, 4), (const, 0x138, 4) | — | — |
| stmt_460 | StmtNode | call | 0x52ed08 | 230 |
| expr_461 | ExprNode | None (ram, 0x32f900, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52eb24 | (unique, 0x100000d8, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000d8, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x52eb28 | (unique, 0x10000247, 8) = (unique, 0x100000d8, 8) + (const, 0x28, 8) | (unique, 0x10000247, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | exact |
| 2 | 0x52eb28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x52eb28 | (unique, 0xc200, 8) = cast((unique, 0x10000247, 8)) | (unique, 0xc200, 8) | (unique, 0x10000247, 8) | inferred |
| 4 | 0x52eb3c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x100001a8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100001a8, 8) | inferred |
| 5 | 0x52eb3c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x36, 4) | inferred |
| 6 | 0x52eb3c | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x36, 4) | inferred |
| 7 | 0x52eb3c | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x36, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x36, 4) | inferred |
| 8 | 0x52eb3c | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x36, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x36, 4) | inferred |
| 9 | 0x52eb3c | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x36, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x36, 4) | inferred |
| 10 | 0x52eb3c | (unique, 0x100001a8, 8) = ptrsub((const, 0x0, 8), (const, 0xb0531c, 8)) | (unique, 0x100001a8, 8) | (const, 0x0, 8), (const, 0xb0531c, 8) | inferred |
| 11 | 0x52eb40 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x52eb40 | if ((unique, 0x31500, 1)) goto (ram, 0x52ed98, 1) |  | (ram, 0x52ed98, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x52eb50 | (ram, 0x32b850, 8)((unique, 0x100001b0, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100001b0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x52eb50 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3e, 4) | inferred |
| 15 | 0x52eb50 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3e, 4) | inferred |
| 16 | 0x52eb50 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x3e, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x3e, 4) | inferred |
| 17 | 0x52eb50 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x3e, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x52eb50 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x3e, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x52eb50 | (unique, 0x100001b0, 8) = ptrsub((const, 0x0, 8), (const, 0xb0531c, 8)) | (unique, 0x100001b0, 8) | (const, 0x0, 8), (const, 0xb0531c, 8) | inferred |
| 20 | 0x52eb54 | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 21 | 0x52eb54 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x40, 4) | inferred |
| 22 | 0x52eb54 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x40, 4) | inferred |
| 23 | 0x52eb54 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x40, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x40, 4) | inferred |
| 24 | 0x52eb54 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x40, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x40, 4) | inferred |
| 25 | 0x52eb54 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x40, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x40, 4) | inferred |
| 26 | 0x52eb6c | (ram, 0xb05334, 4) = copy((const, 0x0, 4)) | (ram, 0xb05334, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x52eb70 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000160, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000160, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x52eb70 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x51, 4) | inferred |
| 29 | 0x52eb70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x51, 4) | inferred |
| 30 | 0x52eb70 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x51, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x51, 4) | inferred |
| 31 | 0x52eb70 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x51, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x51, 4) | inferred |
| 32 | 0x52eb70 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x51, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x51, 4) | inferred |
| 33 | 0x52eb70 | (unique, 0x10000160, 8) = copy((const, 0x84428a, 8)) | (unique, 0x10000160, 8) | (const, 0x84428a, 8) | inferred |
| 34 | 0x52eb74 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x52eb74 | if ((unique, 0x31500, 1)) goto (ram, 0x52ed10, 1) |  | (ram, 0x52ed10, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x52eb88 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000158, 8), (unique, 0x10000170, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000158, 8), (unique, 0x10000170, 8) | inferred |
| 37 | 0x52eb88 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x65, 4) | inferred |
| 38 | 0x52eb88 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x65, 4) | inferred |
| 39 | 0x52eb88 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x65, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x65, 4) | inferred |
| 40 | 0x52eb88 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x65, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x65, 4) | inferred |
| 41 | 0x52eb88 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x65, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x65, 4) | inferred |
| 42 | 0x52eb88 | (unique, 0x10000158, 8) = copy((const, 0x84426d, 8)) | (unique, 0x10000158, 8) | (const, 0x84426d, 8) | inferred |
| 43 | 0x52eb88 | (unique, 0x10000170, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x10000170, 8) | (const, 0x845fd1, 8) | inferred |
| 44 | 0x52eb98 | (register, 0x4000, 1) = (ram, 0x52e500, 8)((register, 0x4000, 8), (unique, 0x10000168, 8)) | (register, 0x4000, 1) | (ram, 0x52e500, 8), (register, 0x4000, 8), (unique, 0x10000168, 8) | inferred |
| 45 | 0x52eb98 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x70, 4) | inferred |
| 46 | 0x52eb98 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x70, 4) | inferred |
| 47 | 0x52eb98 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x70, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x70, 4) | inferred |
| 48 | 0x52eb98 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x70, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x70, 4) | inferred |
| 49 | 0x52eb98 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x70, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x70, 4) | inferred |
| 50 | 0x52eb98 | (unique, 0x10000168, 8) = copy((const, 0x844291, 8)) | (unique, 0x10000168, 8) | (const, 0x844291, 8) | inferred |
| 51 | 0x52eb9c | if ((register, 0x4000, 1)) goto (ram, 0x52ebac, 1) |  | (ram, 0x52ebac, 1), (register, 0x4000, 1) | inferred |
| 52 | 0x52eba8 | (ram, 0x52e500, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x52e500, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x52eba8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x79, 4) | inferred |
| 54 | 0x52eba8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x79, 4) | inferred |
| 55 | 0x52eba8 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x79, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x79, 4) | inferred |
| 56 | 0x52eba8 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x79, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x79, 4) | inferred |
| 57 | 0x52eba8 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x79, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x79, 4) | inferred |
| 58 | 0x52ebac | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 59 | 0x52ebac | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 60 | 0x52ebac | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 61 | 0x52ebac | (ram, 0xb0229c, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 62 | 0x52ebac | (ram, 0xb05334, 4) = phi((ram, 0xb05334, 4), (ram, 0xb05334, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (ram, 0xb05334, 4) | inferred |
| 63 | 0x52ebb0 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x52ebb0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7c, 4) | inferred |
| 65 | 0x52ebb0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7c, 4) | inferred |
| 66 | 0x52ebb0 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x7c, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x7c, 4) | inferred |
| 67 | 0x52ebb0 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x7c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x7c, 4) | inferred |
| 68 | 0x52ebb0 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x7c, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x7c, 4) | inferred |
| 69 | 0x52ebb4 | (unique, 0x10000200, 1) = int_notequal((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000200, 1) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 70 | 0x52ebb4 | if ((unique, 0x10000200, 1)) goto (ram, 0x52ed00, 1) |  | (ram, 0x52ed00, 1), (unique, 0x10000200, 1) | inferred |
| 71 | 0x52ebb4 | (unique, 0x10000201, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x52ebb4 | (unique, 0x10000209, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x10000209, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 73 | 0x52ebb4 | (unique, 0x1000020d, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x1000020d, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 74 | 0x52ebb4 | (unique, 0x10000215, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (unique, 0x10000215, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 75 | 0x52ebb4 | (unique, 0x10000219, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (unique, 0x10000219, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 76 | 0x52ebb4 | (unique, 0x1000021d, 4) = phi((ram, 0xb05334, 4), (ram, 0xb05334, 4)) | (unique, 0x1000021d, 4) | (ram, 0xb05334, 4), (ram, 0xb05334, 4) | inferred |
| 77 | 0x52ebe4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 78 | 0x52ebe8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 79 | 0x52ebe8 | if ((unique, 0x31500, 1)) goto (ram, 0x52ecf4, 1) |  | (ram, 0x52ecf4, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x52ebec | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 81 | 0x52ebf0 | if ((register, 0x108, 1)) goto (ram, 0x52ecf4, 1) |  | (ram, 0x52ecf4, 1), (register, 0x108, 1) | inferred |
| 82 | 0x52ebf4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 83 | 0x52ebf8 | if ((register, 0x108, 1)) goto (ram, 0x52ec14, 1) |  | (ram, 0x52ec14, 1), (register, 0x108, 1) | inferred |
| 84 | 0x52ebfc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 85 | 0x52ebfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x52ec00 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 87 | 0x52ec04 | if ((register, 0x108, 1)) goto (ram, 0x52ec14, 1) |  | (ram, 0x52ec14, 1), (register, 0x108, 1) | inferred |
| 88 | 0x52ec08 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000201, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000201, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 89 | 0x52ec08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x52ec0c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x64, 1) | inferred |
| 91 | 0x52ec10 | if ((register, 0x108, 1)) goto (ram, 0x52ed00, 1) |  | (ram, 0x52ed00, 1), (register, 0x108, 1) | inferred |
| 92 | 0x52ec18 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((unique, 0x10000201, 8), (unique, 0x10000178, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (unique, 0x10000201, 8), (unique, 0x10000178, 8) | inferred |
| 93 | 0x52ec18 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000209, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000209, 4), (const, 0xd9, 4) | inferred |
| 94 | 0x52ec18 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x1000020d, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x1000020d, 8), (const, 0xd9, 4) | inferred |
| 95 | 0x52ec18 | (ram, 0xb02298, 4) = indirect((unique, 0x10000215, 4), (const, 0xd9, 4)) | (ram, 0xb02298, 4) | (unique, 0x10000215, 4), (const, 0xd9, 4) | inferred |
| 96 | 0x52ec18 | (ram, 0xb0229c, 4) = indirect((unique, 0x10000219, 4), (const, 0xd9, 4)) | (ram, 0xb0229c, 4) | (unique, 0x10000219, 4), (const, 0xd9, 4) | inferred |
| 97 | 0x52ec18 | (ram, 0xb05334, 4) = indirect((unique, 0x1000021d, 4), (const, 0xd9, 4)) | (ram, 0xb05334, 4) | (unique, 0x1000021d, 4), (const, 0xd9, 4) | inferred |
| 98 | 0x52ec18 | (unique, 0x10000178, 8) = copy((const, 0x856ffb, 8)) | (unique, 0x10000178, 8) | (const, 0x856ffb, 8) | inferred |
| 99 | 0x52ec28 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000140, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000140, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x52ec28 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xde, 4) | inferred |
| 101 | 0x52ec28 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xde, 4) | inferred |
| 102 | 0x52ec28 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0xde, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0xde, 4) | inferred |
| 103 | 0x52ec28 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0xde, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0xde, 4) | inferred |
| 104 | 0x52ec28 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0xde, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0xde, 4) | inferred |
| 105 | 0x52ec28 | (unique, 0x10000140, 8) = copy((const, 0x816c7b, 8)) | (unique, 0x10000140, 8) | (const, 0x816c7b, 8) | inferred |
| 106 | 0x52ec2c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 107 | 0x52ec2c | if ((unique, 0x31500, 1)) goto (ram, 0x52ec64, 1) |  | (ram, 0x52ec64, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x52ec38 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000150, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000150, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x52ec38 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe4, 4) | inferred |
| 110 | 0x52ec38 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe4, 4) | inferred |
| 111 | 0x52ec38 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0xe4, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0xe4, 4) | inferred |
| 112 | 0x52ec38 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0xe4, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0xe4, 4) | inferred |
| 113 | 0x52ec38 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0xe4, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0xe4, 4) | inferred |
| 114 | 0x52ec38 | (unique, 0x10000150, 8) = copy((const, 0x83d765, 8)) | (unique, 0x10000150, 8) | (const, 0x83d765, 8) | inferred |
| 115 | 0x52ec3c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 116 | 0x52ec3c | if ((unique, 0x31300, 1)) goto (ram, 0x52ecf4, 1) |  | (ram, 0x52ecf4, 1), (unique, 0x31300, 1) | inferred |
| 117 | 0x52ec48 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000180, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000180, 8) | inferred |
| 118 | 0x52ec48 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xea, 4) | inferred |
| 119 | 0x52ec48 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xea, 4) | inferred |
| 120 | 0x52ec48 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0xea, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0xea, 4) | inferred |
| 121 | 0x52ec48 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0xea, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0xea, 4) | inferred |
| 122 | 0x52ec48 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0xea, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0xea, 4) | inferred |
| 123 | 0x52ec48 | (unique, 0x10000180, 8) = copy((const, 0x856ffb, 8)) | (unique, 0x10000180, 8) | (const, 0x856ffb, 8) | inferred |
| 124 | 0x52ec50 | (unique, 0x78c00, 4) = (ram, 0xb02298, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (ram, 0xb02298, 4), (const, 0x4, 4) | exact |
| 125 | 0x52ec54 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 126 | 0x52ec58 | if ((register, 0x105, 1)) goto (ram, 0x52ec88, 1) |  | (ram, 0x52ec88, 1), (register, 0x105, 1) | inferred |
| 127 | 0x52ec5c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x52ec5c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xfc, 4) | inferred |
| 129 | 0x52ec5c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfc, 4) | inferred |
| 130 | 0x52ec5c | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0xfc, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0xfc, 4) | inferred |
| 131 | 0x52ec5c | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0xfc, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0xfc, 4) | inferred |
| 132 | 0x52ec5c | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0xfc, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0xfc, 4) | inferred |
| 133 | 0x52ec60 | branch((ram, 0x52eca0, 1)) |  | (ram, 0x52eca0, 1) | inferred |
| 134 | 0x52ec6c | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000188, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000188, 8) | inferred |
| 135 | 0x52ec6c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1a7, 4) | inferred |
| 136 | 0x52ec6c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4) | inferred |
| 137 | 0x52ec6c | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x1a7, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x1a7, 4) | inferred |
| 138 | 0x52ec6c | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x1a7, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x1a7, 4) | inferred |
| 139 | 0x52ec6c | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x1a7, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x1a7, 4) | inferred |
| 140 | 0x52ec6c | (unique, 0x10000188, 8) = copy((const, 0x856ffb, 8)) | (unique, 0x10000188, 8) | (const, 0x856ffb, 8) | inferred |
| 141 | 0x52ec74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 142 | 0x52ec78 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x52ec78 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1b1, 4) | inferred |
| 144 | 0x52ec78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b1, 4) | inferred |
| 145 | 0x52ec78 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x1b1, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x1b1, 4) | inferred |
| 146 | 0x52ec78 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x1b1, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x1b1, 4) | inferred |
| 147 | 0x52ec78 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x1b1, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x1b1, 4) | inferred |
| 148 | 0x52ec7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 149 | 0x52ec80 | (ram, 0x52e6c0, 8)((unique, 0x23700, 8)) |  | (ram, 0x52e6c0, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x52ec80 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ba, 4) | inferred |
| 151 | 0x52ec80 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4) | inferred |
| 152 | 0x52ec80 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x1ba, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x1ba, 4) | inferred |
| 153 | 0x52ec80 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x1ba, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x1ba, 4) | inferred |
| 154 | 0x52ec80 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x1ba, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x1ba, 4) | inferred |
| 155 | 0x52ec84 | branch((ram, 0x52ecf4, 1)) |  | (ram, 0x52ecf4, 1) | inferred |
| 156 | 0x52ec88 | (register, 0x108, 1) = int_equal((ram, 0xb02298, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (ram, 0xb02298, 4), (const, 0x9, 4) | inferred |
| 157 | 0x52ec8c | if ((register, 0x108, 1)) goto (ram, 0x52ec9c, 1) |  | (ram, 0x52ec9c, 1), (register, 0x108, 1) | inferred |
| 158 | 0x52ec90 | (register, 0x108, 1) = int_notequal((ram, 0xb02298, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xb02298, 4), (const, 0x2, 4) | inferred |
| 159 | 0x52ec94 | if ((register, 0x108, 1)) goto (ram, 0x52ecac, 1) |  | (ram, 0x52ecac, 1), (register, 0x108, 1) | inferred |
| 160 | 0x52ec9c | (register, 0x4000, 4) = (ram, 0x321af0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321af0, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x52ec9c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1a3, 4) | inferred |
| 162 | 0x52ec9c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a3, 4) | inferred |
| 163 | 0x52ec9c | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x1a3, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x1a3, 4) | inferred |
| 164 | 0x52ec9c | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x1a3, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x1a3, 4) | inferred |
| 165 | 0x52ec9c | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x1a3, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x1a3, 4) | inferred |
| 166 | 0x52eca0 | (unique, 0x10000257, 8) = int_zext((stack, 0xffffffffffffff74, 4)) | (unique, 0x10000257, 8) | (stack, 0xffffffffffffff74, 4) | inferred |
| 167 | 0x52eca0 | (register, 0x40b8, 8) = cast((unique, 0x10000257, 8)) | (register, 0x40b8, 8) | (unique, 0x10000257, 8) | inferred |
| 168 | 0x52ecac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 169 | 0x52ecb0 | (stack, 0xffffffffffffff74, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0xffffffff, 4) | inferred |
| 170 | 0x52ecb4 | (ram, 0x321610, 8)((register, 0x4000, 8), (unique, 0x1000024f, 8)) |  | (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x1000024f, 8) | inferred |
| 171 | 0x52ecb4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x19e, 4) | inferred |
| 172 | 0x52ecb4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19e, 4) | inferred |
| 173 | 0x52ecb4 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x19e, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x19e, 4) | inferred |
| 174 | 0x52ecb4 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x19e, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x19e, 4) | inferred |
| 175 | 0x52ecb4 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x19e, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x19e, 4) | inferred |
| 176 | 0x52ecb4 | (unique, 0x1000024f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000024f, 8) | (unique, 0x23700, 8) | inferred |
| 177 | 0x52ecbc | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x4000, 4), (register, 0... | inferred |
| 178 | 0x52ecbc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 179 | 0x52ecbc | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 180 | 0x52ecbc | (ram, 0xb0229c, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 181 | 0x52ecbc | (ram, 0xb05334, 4) = phi((ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4) | inferred |
| 182 | 0x52ecbc | (unique, 0x1000022b, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x1000022b, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 183 | 0x52ecc0 | (register, 0x108, 1) = int_equal((ram, 0xb02298, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xb02298, 4), (const, 0x1, 4) | inferred |
| 184 | 0x52ecc4 | if ((register, 0x108, 1)) goto (ram, 0x52ece4, 1) |  | (ram, 0x52ece4, 1), (register, 0x108, 1) | inferred |
| 185 | 0x52ecd0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 186 | 0x52ecd0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x115, 4) | inferred |
| 187 | 0x52ecd0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x115, 4) | inferred |
| 188 | 0x52ecd0 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x115, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x115, 4) | inferred |
| 189 | 0x52ecd0 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x115, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x115, 4) | inferred |
| 190 | 0x52ecd0 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x115, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x115, 4) | inferred |
| 191 | 0x52ecdc | (register, 0x4000, 1) = (ram, 0x52edcc, 8)((unique, 0x1000022b, 4), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x52edcc, 8), (unique, 0x1000022b, 4), (register, 0x4000, 8) | inferred |
| 192 | 0x52ecdc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x119, 4) | inferred |
| 193 | 0x52ecdc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x119, 4) | inferred |
| 194 | 0x52ecdc | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x119, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x119, 4) | inferred |
| 195 | 0x52ecdc | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x119, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x119, 4) | inferred |
| 196 | 0x52ecdc | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x119, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x119, 4) | inferred |
| 197 | 0x52ece0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 198 | 0x52ece0 | if ((unique, 0x30c00, 1)) goto (ram, 0x52ecf4, 1) |  | (ram, 0x52ecf4, 1), (unique, 0x30c00, 1) | inferred |
| 199 | 0x52ece4 | (register, 0x4040, 8) = int_sext((ram, 0xb05334, 4)) | (register, 0x4040, 8) | (ram, 0xb05334, 4) | inferred |
| 200 | 0x52ece4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x52ece4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 202 | 0x52ece4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 203 | 0x52ece4 | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 204 | 0x52ece4 | (ram, 0xb0229c, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 205 | 0x52ece4 | (ram, 0xb05334, 4) = phi((ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4) | inferred |
| 206 | 0x52ece8 | *((unique, 0xe300, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b8, 4) | exact |
| 207 | 0x52ece8 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 208 | 0x52ece8 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x127, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x127, 4) | inferred |
| 209 | 0x52ece8 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x127, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x127, 4) | inferred |
| 210 | 0x52ece8 | (unique, 0x100001b8, 8) = ptrsub((const, 0x0, 8), (const, 0xb05338, 8)) | (unique, 0x100001b8, 8) | (const, 0x0, 8), (const, 0xb05338, 8) | inferred |
| 211 | 0x52ece8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b8, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b8, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 212 | 0x52ecec | (unique, 0x22f00, 4) = (ram, 0xb05334, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xb05334, 4), (const, 0x1, 4) | exact |
| 213 | 0x52ecf4 | (stack, 0xffffffffffffff74, 4) = phi((unique, 0x10000209, 4), (unique, 0x10000209, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000209, 4), (unique, 0x10000209, 4), (stack, 0xfffffff... | inferred |
| 214 | 0x52ecf4 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x1000020d, 8), (unique, 0x1000020d, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x1000020d, 8), (unique, 0x1000020d, 8), (stack, 0xfffffff... | inferred |
| 215 | 0x52ecf4 | (ram, 0xb02298, 4) = phi((unique, 0x10000215, 4), (unique, 0x10000215, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (unique, 0x10000215, 4), (unique, 0x10000215, 4), (ram, 0xb02298, 4... | inferred |
| 216 | 0x52ecf4 | (ram, 0xb0229c, 4) = phi((unique, 0x10000219, 4), (unique, 0x10000219, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (unique, 0x10000219, 4), (unique, 0x10000219, 4), (ram, 0xb0229c, 4... | inferred |
| 217 | 0x52ecf4 | (ram, 0xb05334, 4) = phi((unique, 0x1000021d, 4), (unique, 0x1000021d, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4), (unique, 0x22f00, 4), (ram, 0xb05334, 4)) | (ram, 0xb05334, 4) | (unique, 0x1000021d, 4), (unique, 0x1000021d, 4), (ram, 0xb05334, 4... | inferred |
| 218 | 0x52ecf8 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 219 | 0x52ecf8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x133, 4) | inferred |
| 220 | 0x52ecf8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x133, 4) | inferred |
| 221 | 0x52ecf8 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x133, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x133, 4) | inferred |
| 222 | 0x52ecf8 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x133, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x133, 4) | inferred |
| 223 | 0x52ecf8 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x133, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x133, 4) | inferred |
| 224 | 0x52ed04 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x52ed04 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000209, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000209, 4), (const, 0x138, 4) | inferred |
| 226 | 0x52ed04 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x1000020d, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x1000020d, 8), (const, 0x138, 4) | inferred |
| 227 | 0x52ed04 | (ram, 0xb02298, 4) = indirect((unique, 0x10000215, 4), (const, 0x138, 4)) | (ram, 0xb02298, 4) | (unique, 0x10000215, 4), (const, 0x138, 4) | inferred |
| 228 | 0x52ed04 | (ram, 0xb0229c, 4) = indirect((unique, 0x10000219, 4), (const, 0x138, 4)) | (ram, 0xb0229c, 4) | (unique, 0x10000219, 4), (const, 0x138, 4) | inferred |
| 229 | 0x52ed04 | (ram, 0xb05334, 4) = indirect((unique, 0x1000021d, 4), (const, 0x138, 4)) | (ram, 0xb05334, 4) | (unique, 0x1000021d, 4), (const, 0x138, 4) | inferred |
| 230 | 0x52ed08 | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 231 | 0x52ed08 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x13a, 4) | inferred |
| 232 | 0x52ed08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13a, 4) | inferred |
| 233 | 0x52ed08 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x13a, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x13a, 4) | inferred |
| 234 | 0x52ed08 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x13a, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x13a, 4) | inferred |
| 235 | 0x52ed08 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x13a, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x13a, 4) | inferred |
| 236 | 0x52ed0c | branch((ram, 0x52ed98, 1)) |  | (ram, 0x52ed98, 1) | inferred |
| 237 | 0x52ed18 | (register, 0x4040, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4040, 8) | (ram, 0xb0229c, 4) | inferred |
| 238 | 0x52ed20 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xb0229c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xb0229c, 4) | inferred |
| 239 | 0x52ed20 | if ((unique, 0x2400, 1)) goto (ram, 0x52ed98, 1) |  | (ram, 0x52ed98, 1), (unique, 0x2400, 1) | inferred |
| 240 | 0x52ed44 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 241 | 0x52ed48 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 242 | 0x52ed50 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 243 | 0x52ed50 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 244 | 0x52ed50 | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 245 | 0x52ed50 | (ram, 0xb0229c, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 246 | 0x52ed50 | (ram, 0xb05334, 4) = phi((ram, 0xb05334, 4), (ram, 0xb05334, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (ram, 0xb05334, 4) | inferred |
| 247 | 0x52ed54 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 248 | 0x52ed54 | (unique, 0x10000190, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x10000190, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 249 | 0x52ed54 | (unique, 0xe300, 8) = ptradd((unique, 0x10000190, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000190, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 250 | 0x52ed54 | (unique, 0x10000222, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 251 | 0x52ed58 | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 252 | 0x52ed58 | (unique, 0x1000022f, 8) = copy((register, 0x4088, 8)) | (unique, 0x1000022f, 8) | (register, 0x4088, 8) | inferred |
| 253 | 0x52ed5c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 254 | 0x52ed5c | (register, 0x4088, 8) = phi((unique, 0x1000022f, 8), (unique, 0x10000237, 8)) | (register, 0x4088, 8) | (unique, 0x1000022f, 8), (unique, 0x10000237, 8) | inferred |
| 255 | 0x52ed5c | (unique, 0x10000198, 8) = ptrsub((const, 0x0, 8), (const, 0xb03f68, 8)) | (unique, 0x10000198, 8) | (const, 0x0, 8), (const, 0xb03f68, 8) | inferred |
| 256 | 0x52ed5c | (unique, 0xe300, 8) = ptradd((unique, 0x10000198, 8), (register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000198, 8), (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 257 | 0x52ed60 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 258 | 0x52ed64 | if ((register, 0x108, 1)) goto (ram, 0x52ed78, 1) |  | (ram, 0x52ed78, 1), (register, 0x108, 1) | inferred |
| 259 | 0x52ed6c | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 260 | 0x52ed70 | (unique, 0x2400, 1) = int_sless((register, 0x4088, 8), (const, 0x22f, 8)) | (unique, 0x2400, 1) | (register, 0x4088, 8), (const, 0x22f, 8) | inferred |
| 261 | 0x52ed70 | if ((unique, 0x2400, 1)) goto (ram, 0x52ed5c, 1) |  | (ram, 0x52ed5c, 1), (unique, 0x2400, 1) | inferred |
| 262 | 0x52ed70 | (unique, 0x10000237, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000237, 8) | (unique, 0x23700, 8) | inferred |
| 263 | 0x52ed74 | (register, 0x4088, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4088, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 264 | 0x52ed78 | (unique, 0xb700, 8) = int_sext((register, 0x4088, 4)) | (unique, 0xb700, 8) | (register, 0x4088, 4) | inferred |
| 265 | 0x52ed78 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a0, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a0, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 266 | 0x52ed78 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 267 | 0x52ed78 | (register, 0x4088, 4) = subpiece((register, 0x4088, 8), (const, 0x0, 4)) | (register, 0x4088, 4) | (register, 0x4088, 8), (const, 0x0, 4) | inferred |
| 268 | 0x52ed78 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (register, 0x4088, 8) | inferred |
| 269 | 0x52ed78 | (unique, 0x100001a0, 8) = ptrsub((const, 0x0, 8), (const, 0xb050e8, 8)) | (unique, 0x100001a0, 8) | (const, 0x0, 8), (const, 0xb050e8, 8) | inferred |
| 270 | 0x52ed7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 271 | 0x52ed7c | if ((unique, 0x31500, 1)) goto (ram, 0x52ed8c, 1) |  | (ram, 0x52ed8c, 1), (unique, 0x31500, 1) | inferred |
| 272 | 0x52ed7c | (unique, 0x1000023f, 4) = copy((ram, 0xb05334, 4)) | (unique, 0x1000023f, 4) | (ram, 0xb05334, 4) | inferred |
| 273 | 0x52ed80 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 274 | 0x52ed80 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 275 | 0x52ed80 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x219, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x219, 4) | inferred |
| 276 | 0x52ed80 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x219, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x219, 4) | inferred |
| 277 | 0x52ed80 | (unique, 0x100001c0, 8) = ptrsub((const, 0x0, 8), (const, 0xb05338, 8)) | (unique, 0x100001c0, 8) | (const, 0x0, 8), (const, 0xb05338, 8) | inferred |
| 278 | 0x52ed80 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c0, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c0, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 279 | 0x52ed84 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 280 | 0x52ed88 | (unique, 0x10000243, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000243, 4) | (unique, 0x22f00, 4) | inferred |
| 281 | 0x52ed8c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 282 | 0x52ed8c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 283 | 0x52ed8c | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 284 | 0x52ed8c | (ram, 0xb0229c, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 285 | 0x52ed8c | (ram, 0xb05334, 4) = phi((unique, 0x1000023f, 4), (unique, 0x10000243, 4)) | (ram, 0xb05334, 4) | (unique, 0x1000023f, 4), (unique, 0x10000243, 4) | inferred |
| 286 | 0x52ed94 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 287 | 0x52ed94 | if ((unique, 0x2400, 1)) goto (ram, 0x52ed50, 1) |  | (ram, 0x52ed50, 1), (unique, 0x2400, 1) | inferred |
| 288 | 0x52ed98 | (unique, 0x1000025f, 8) = (unique, 0x100000d8, 8) + (const, 0x28, 8) | (unique, 0x1000025f, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | exact |
| 289 | 0x52ed98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x52ed98 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 291 | 0x52ed98 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 292 | 0x52ed98 | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0... | inferred |
| 293 | 0x52ed98 | (ram, 0xb0229c, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0... | inferred |
| 294 | 0x52ed98 | (ram, 0xb05334, 4) = phi((ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0... | inferred |
| 295 | 0x52ed98 | (unique, 0xc200, 8) = cast((unique, 0x1000025f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025f, 8) | inferred |
| 296 | 0x52eda0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 297 | 0x52eda4 | if ((register, 0x108, 1)) goto (ram, 0x52edc8, 1) |  | (ram, 0x52edc8, 1), (register, 0x108, 1) | inferred |
| 298 | 0x52edc4 | return  |  | (const, 0x0, 8) | inferred |
| 299 | 0x52edc4 | (ram, 0xb02298, 4) = copy((ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4) | inferred |
| 300 | 0x52edc4 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 301 | 0x52edc4 | (ram, 0xb05334, 4) = copy((ram, 0xb05334, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4) | inferred |
| 302 | 0x52edc8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 303 | 0x52edc8 | return  |  | (const, 0x1, 4) | inferred |
| 304 | 0x52edc8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x179, 4) | inferred |
| 305 | 0x52edc8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x179, 4) | inferred |
| 306 | 0x52edc8 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x179, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x179, 4) | inferred |
| 307 | 0x52edc8 | (ram, 0xb02298, 4) = copy((ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4) | inferred |
| 308 | 0x52edc8 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x179, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x179, 4) | inferred |
| 309 | 0x52edc8 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 310 | 0x52edc8 | (ram, 0xb05334, 4) = indirect((ram, 0xb05334, 4), (const, 0x179, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4), (const, 0x179, 4) | inferred |
| 311 | 0x52edc8 | (ram, 0xb05334, 4) = copy((ram, 0xb05334, 4)) | (ram, 0xb05334, 4) | (ram, 0xb05334, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x52eb04\n0x52eb40"]
    BB1["Block 1\n0x52eb44\n0x52eb74"]
    BB2["Block 2\n0x52ed10\n0x52ed20"]
    BB3["Block 3\n0x52ed24\n0x52ed4c"]
    BB4["Block 4\n0x52ed50\n0x52ed58"]
    BB5["Block 5\n0x52ed5c\n0x52ed64"]
    BB6["Block 6\n0x52ed68\n0x52ed70"]
    BB7["Block 7\n0x52ed74\n0x52ed74"]
    BB8["Block 8\n0x52ed78\n0x52ed7c"]
    BB9["Block 9\n0x52ed80\n0x52ed88"]
    BB10["Block 10\n0x52ed8c\n0x52ed94"]
    BB11["Block 11\n0x52eb78\n0x52eb9c"]
    BB12["Block 12\n0x52eba0\n0x52eba8"]
    BB13["Block 13\n0x52ebac\n0x52ebb4"]
    BB14["Block 14\n0x52ebb4\n0x52ebb4"]
    BB15["Block 15\n0x52ebe4\n0x52ebe8"]
    BB16["Block 16\n0x52ebec\n0x52ebf0"]
    BB17["Block 17\n0x52ebf4\n0x52ebf8"]
    BB18["Block 18\n0x52ebfc\n0x52ec04"]
    BB19["Block 19\n0x52ec08\n0x52ec10"]
    BB20["Block 20\n0x52ec14\n0x52ec2c"]
    BB21["Block 21\n0x52ec64\n0x52ec84"]
    BB22["Block 22\n0x52ec30\n0x52ec3c"]
    BB23["Block 23\n0x52ec40\n0x52ec58"]
    BB24["Block 24\n0x52ec88\n0x52ec8c"]
    BB25["Block 25\n0x52ec9c\n0x52ec9c"]
    BB26["Block 26\n0x52ec90\n0x52ec94"]
    BB27["Block 27\n0x52ecac\n0x52ecb8"]
    BB28["Block 28\n0x52ec5c\n0x52ec60"]
    BB29["Block 29\n0x52ecbc\n0x52ecc4"]
    BB30["Block 30\n0x52ecc8\n0x52ece0"]
    BB31["Block 31\n0x52ece4\n0x52ecf0"]
    BB32["Block 32\n0x52ecf4\n0x52ecfc"]
    BB33["Block 33\n0x52ed00\n0x52ed0c"]
    BB34["Block 34\n0x52ed98\n0x52eda4"]
    BB35["Block 35\n0x52edc8\n0x52edc8"]
    BB36["Block 36\n0x52eda8\n0x52edc4"]
    BB0 -->|"branch false"| BB34
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB34
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB34
    BB10 -->|"branch true"| BB4
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB33
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB32
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB14
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52eb04 | 0x52eb40 | 0 | 2 |
| 1 | 0x52eb44 | 0x52eb74 | 1 | 2 |
| 2 | 0x52ed10 | 0x52ed20 | 1 | 2 |
| 3 | 0x52ed24 | 0x52ed4c | 1 | 1 |
| 4 | 0x52ed50 | 0x52ed58 | 2 | 1 |
| 5 | 0x52ed5c | 0x52ed64 | 2 | 2 |
| 6 | 0x52ed68 | 0x52ed70 | 1 | 2 |
| 7 | 0x52ed74 | 0x52ed74 | 1 | 1 |
| 8 | 0x52ed78 | 0x52ed7c | 2 | 2 |
| 9 | 0x52ed80 | 0x52ed88 | 1 | 1 |
| 10 | 0x52ed8c | 0x52ed94 | 2 | 2 |
| 11 | 0x52eb78 | 0x52eb9c | 1 | 2 |
| 12 | 0x52eba0 | 0x52eba8 | 1 | 1 |
| 13 | 0x52ebac | 0x52ebb4 | 2 | 1 |
| 14 | 0x52ebb4 | 0x52ebb4 | 2 | 2 |
| 15 | 0x52ebe4 | 0x52ebe8 | 1 | 2 |
| 16 | 0x52ebec | 0x52ebf0 | 1 | 2 |
| 17 | 0x52ebf4 | 0x52ebf8 | 1 | 2 |
| 18 | 0x52ebfc | 0x52ec04 | 1 | 2 |
| 19 | 0x52ec08 | 0x52ec10 | 1 | 2 |
| 20 | 0x52ec14 | 0x52ec2c | 3 | 2 |
| 21 | 0x52ec64 | 0x52ec84 | 1 | 1 |
| 22 | 0x52ec30 | 0x52ec3c | 1 | 2 |
| 23 | 0x52ec40 | 0x52ec58 | 1 | 2 |
| 24 | 0x52ec88 | 0x52ec8c | 1 | 2 |
| 25 | 0x52ec9c | 0x52ec9c | 1 | 1 |
| 26 | 0x52ec90 | 0x52ec94 | 1 | 2 |
| 27 | 0x52ecac | 0x52ecb8 | 1 | 1 |
| 28 | 0x52ec5c | 0x52ec60 | 1 | 1 |
| 29 | 0x52ecbc | 0x52ecc4 | 3 | 2 |
| 30 | 0x52ecc8 | 0x52ece0 | 1 | 2 |
| 31 | 0x52ece4 | 0x52ecf0 | 3 | 1 |
| 32 | 0x52ecf4 | 0x52ecfc | 6 | 1 |
| 33 | 0x52ed00 | 0x52ed0c | 2 | 1 |
| 34 | 0x52ed98 | 0x52eda4 | 4 | 2 |
| 35 | 0x52edc8 | 0x52edc8 | 1 | 0 |
| 36 | 0x52eda8 | 0x52edc4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x52eb04\n0x52eb43"]
    BB1["Block 1\n0x52eb44\n0x52eb77"]
    BB2["Block 2\n0x52eb78\n0x52eb9f"]
    BB3["Block 3\n0x52eba0\n0x52ebab"]
    BB4["Block 4\n0x52ebac\n0x52ebb7"]
    BB5["Block 5\n0x52ebb8\n0x52ebe3"]
    BB6["Block 6\n0x52ebe4\n0x52ebeb"]
    BB7["Block 7\n0x52ebec\n0x52ebf3"]
    BB8["Block 8\n0x52ebf4\n0x52ebfb"]
    BB9["Block 9\n0x52ebfc\n0x52ec07"]
    BB10["Block 10\n0x52ec08\n0x52ec13"]
    BB11["Block 11\n0x52ec14\n0x52ec2f"]
    BB12["Block 12\n0x52ec30\n0x52ec3f"]
    BB13["Block 13\n0x52ec40\n0x52ec5b"]
    BB14["Block 14\n0x52ec5c\n0x52ec63"]
    BB15["Block 15\n0x52ec64\n0x52ec87"]
    BB16["Block 16\n0x52ec88\n0x52ec8f"]
    BB17["Block 17\n0x52ec90\n0x52ec97"]
    BB18["Block 18\n0x52ec98\n0x52ec9b"]
    BB19["Block 19\n0x52ec9c\n0x52ec9f"]
    BB20["Block 20\n0x52eca0\n0x52ecab"]
    BB21["Block 21\n0x52ecac\n0x52ecbb"]
    BB22["Block 22\n0x52ecbc\n0x52ecc7"]
    BB23["Block 23\n0x52ecc8\n0x52ece3"]
    BB24["Block 24\n0x52ece4\n0x52ecf3"]
    BB25["Block 25\n0x52ecf4\n0x52ecff"]
    BB26["Block 26\n0x52ed00\n0x52ed0f"]
    BB27["Block 27\n0x52ed10\n0x52ed23"]
    BB28["Block 28\n0x52ed24\n0x52ed4f"]
    BB29["Block 29\n0x52ed50\n0x52ed5b"]
    BB30["Block 30\n0x52ed5c\n0x52ed67"]
    BB31["Block 31\n0x52ed68\n0x52ed73"]
    BB32["Block 32\n0x52ed74\n0x52ed77"]
    BB33["Block 33\n0x52ed78\n0x52ed7f"]
    BB34["Block 34\n0x52ed80\n0x52ed8b"]
    BB35["Block 35\n0x52ed8c\n0x52ed97"]
    BB36["Block 36\n0x52ed98\n0x52eda7"]
    BB37["Block 37\n0x52eda8\n0x52edc7"]
    BB38["Block 38\n0x52edc8\n0x52edcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB25
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB25
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"UNCONDITIONAL JUMP"| BB25
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB6
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB36
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB30
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB29
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52eb04 | 0x52eb43 | 16 |
| 1 | 0x52eb44 | 0x52eb77 | 13 |
| 2 | 0x52eb78 | 0x52eb9f | 10 |
| 3 | 0x52eba0 | 0x52ebab | 3 |
| 4 | 0x52ebac | 0x52ebb7 | 3 |
| 5 | 0x52ebb8 | 0x52ebe3 | 11 |
| 6 | 0x52ebe4 | 0x52ebeb | 2 |
| 7 | 0x52ebec | 0x52ebf3 | 2 |
| 8 | 0x52ebf4 | 0x52ebfb | 2 |
| 9 | 0x52ebfc | 0x52ec07 | 3 |
| 10 | 0x52ec08 | 0x52ec13 | 3 |
| 11 | 0x52ec14 | 0x52ec2f | 7 |
| 12 | 0x52ec30 | 0x52ec3f | 4 |
| 13 | 0x52ec40 | 0x52ec5b | 7 |
| 14 | 0x52ec5c | 0x52ec63 | 2 |
| 15 | 0x52ec64 | 0x52ec87 | 9 |
| 16 | 0x52ec88 | 0x52ec8f | 2 |
| 17 | 0x52ec90 | 0x52ec97 | 2 |
| 18 | 0x52ec98 | 0x52ec9b | 1 |
| 19 | 0x52ec9c | 0x52ec9f | 1 |
| 20 | 0x52eca0 | 0x52ecab | 3 |
| 21 | 0x52ecac | 0x52ecbb | 4 |
| 22 | 0x52ecbc | 0x52ecc7 | 3 |
| 23 | 0x52ecc8 | 0x52ece3 | 7 |
| 24 | 0x52ece4 | 0x52ecf3 | 4 |
| 25 | 0x52ecf4 | 0x52ecff | 3 |
| 26 | 0x52ed00 | 0x52ed0f | 4 |
| 27 | 0x52ed10 | 0x52ed23 | 5 |
| 28 | 0x52ed24 | 0x52ed4f | 11 |
| 29 | 0x52ed50 | 0x52ed5b | 3 |
| 30 | 0x52ed5c | 0x52ed67 | 3 |
| 31 | 0x52ed68 | 0x52ed73 | 3 |
| 32 | 0x52ed74 | 0x52ed77 | 1 |
| 33 | 0x52ed78 | 0x52ed7f | 2 |
| 34 | 0x52ed80 | 0x52ed8b | 3 |
| 35 | 0x52ed8c | 0x52ed97 | 3 |
| 36 | 0x52ed98 | 0x52eda7 | 4 |
| 37 | 0x52eda8 | 0x52edc7 | 8 |
| 38 | 0x52edc8 | 0x52edcb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 1 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 23 | 28 |
| 23 | 29 |
| 29 | 30 |
| 23 | 31 |
| 15 | 32 |
| 14 | 33 |
| 0 | 34 |
| 34 | 35 |
| 34 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pShopName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x52e500, 8) |
| call_arg | callee: (ram, 0x52e500, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x52e6c0, 8) |
| call_arg | callee: (ram, 0x321af0, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x52edcc, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadShop["LoadShop"]
    LoadShop_caller["LoadShop"]
    LoadShop_caller --> LoadShop
    None_callee[""]
    LoadShop -->|"call"| None_callee
    strcasecmp_callee["strcasecmp"]
    LoadShop -->|"call"| strcasecmp_callee
    strcpy_callee["strcpy"]
    LoadShop -->|"call"| strcpy_callee
    Suspend_callee["Suspend"]
    LoadShop -->|"call"| Suspend_callee
    strcasecmp_callee["strcasecmp"]
    LoadShop -->|"call"| strcasecmp_callee
    OpenFile_callee["OpenFile"]
    LoadShop -->|"call"| OpenFile_callee
    FindSection_callee["FindSection"]
    LoadShop -->|"call"| FindSection_callee
    FindSection_callee["FindSection"]
    LoadShop -->|"call"| FindSection_callee
    LoadLine_callee["LoadLine"]
    LoadShop -->|"call"| LoadLine_callee
    strtok_callee["strtok"]
    LoadShop -->|"call"| strtok_callee
    strcmp_callee["strcmp"]
    LoadShop -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadShop -->|"call"| strcmp_callee
    strtok_callee["strtok"]
    LoadShop -->|"call"| strtok_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadShop -->|"call"| GetUppercaseKey_callee
    strtok_callee["strtok"]
    LoadShop -->|"call"| strtok_callee
    strcpy_callee["strcpy"]
    LoadShop -->|"call"| strcpy_callee
    LoadPrices_callee["LoadPrices"]
    LoadShop -->|"call"| LoadPrices_callee
    FindWeaponType_callee["FindWeaponType"]
    LoadShop -->|"call"| FindWeaponType_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadShop -->|"call"| GetModelInfo_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    LoadShop -->|"call"| FindPlayerVehicle_callee
    IsValidModForVehicle_callee["IsValidModForVehicle"]
    LoadShop -->|"call"| IsValidModForVehicle_callee
    LoadLine_callee["LoadLine"]
    LoadShop -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadShop -->|"call"| CloseFile_callee
    Resume_callee["Resume"]
    LoadShop -->|"call"| Resume_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadShop -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadShop` | `CShopping` | `0x325f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x52eb24` | No | No |  |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x52eb3c` | No | Yes | strcasecmp |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x52eb50` | No | Yes | strcpy |
| `Suspend` | `CTimer` | `0x326440` | `0x52eb54` | No | Yes | Suspend |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x52eb70` | No | Yes | strcasecmp |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x52eb88` | No | Yes | OpenFile |
| `FindSection` | `CShopping` | `0x52e500` | `0x52eb98` | No | No |  |
| `FindSection` | `CShopping` | `0x52e500` | `0x52eba8` | No | No |  |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x52ebb0` | No | Yes | LoadLine |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52ec18` | No | Yes | strtok |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x52ec28` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x52ec38` | No | Yes | strcmp |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52ec48` | No | Yes | strtok |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x52ec5c` | No | Yes | GetUppercaseKey |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52ec6c` | No | Yes | strtok |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x52ec78` | No | Yes | strcpy |
| `LoadPrices` | `CShopping` | `0x52e6c0` | `0x52ec80` | No | No |  |
| `FindWeaponType` | `CWeaponInfo` | `0x321af0` | `0x52ec9c` | No | Yes | FindWeaponType |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x52ecb4` | No | Yes | GetModelInfo |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x52ecd0` | No | Yes | FindPlayerVehicle |
| `IsValidModForVehicle` | `—` | `0x52edcc` | `0x52ecdc` | No | No |  |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x52ecf8` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x52ed04` | No | Yes | CloseFile |
| `Resume` | `CTimer` | `0x32f900` | `0x52ed08` | No | Yes | Resume |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x52edc8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944030` | — | — | DATA | No | Yes |
| `0x325f0c` | CShopping::LoadShop | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x873250` | — | — | INDIRECTION | No | Yes |
| `0x8bb078` | — | — | DATA | No | Yes |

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

