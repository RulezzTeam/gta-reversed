# Function: `LoadStats`

> **Qualified Name:** `CShopping::LoadStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52e06c` |
| **Signature** | `void LoadStats(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x52e06c` .. `0x52e2b3` |

## Function Metadata

**Comment:**

shopping.cpp:192
DWARF DIE: 745418
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52e06c
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void LoadStats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: FindSection @ 0x52e500 | CShopping
 * CALLEE: GetNextSection @ 0x52e604 | CShopping
 * CALLEE: GetPriceSectionFromName @ 0x52dee8 | CShopping
 * CALLEE: strtok @ 0x32fa30 | <EXTERNAL>
 * CALLEE: GetChangingStatIndex @ 0x52e428 | (global)
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: FindWeaponType @ 0x321af0 | CWeaponInfo
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: eWeaponType | eWeaponType
 * TYPE: char * | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ulong | ulong
 */

/* shopping.cpp:192
   DWARF DIE: 745418
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShopping::LoadStats(void)

{
  char cVar1;
  uint32 uVar2;
  int32 iVar3;
  int32 iVar4;
  int iVar5;
  int iVar6;
  eWeaponType eVar7;
  u_native fid;
  char *pcVar8;
  char *__nptr;
  char *pString;
  char *__nptr_00;
  ulong uVar9;
  uint32 local_64;
  
                    /* Unresolved local var: u_native fid@[???] */
  fid = CFileMgr::OpenFile("data\\shopping.dat","r");
  FindSection(fid,"prices");
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char * pSectionName@[???]
                       Unresolved local var: char * pStat1@[???]
                       Unresolved local var: char * pStat1Change@[???]
                       Unresolved local var: char * pStat2@[???]
                       Unresolved local var: char * pStat2Change@[???]
                       Unresolved local var: int32 stat1Change@[???]
                       Unresolved local var: int32 stat2Change@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: char * pItem@[???]
                       Unresolved local var: int32 priceSection@[???]
                       Unresolved local var: char * pNameTag@[???]
                       Unresolved local var: char * pExtra1@[???]
                       Unresolved local var: char * pExtra2@[???] */
  ms_numBuyableItems = 0;
  pcVar8 = GetNextSection(fid);
  do {
    if (pcVar8 == (char *)0x0) {
      CFileMgr::CloseFile(fid);
      return;
    }
    iVar3 = GetPriceSectionFromName(pcVar8);
    while (pcVar8 = CFileLoader::LoadLine(fid), pcVar8 != (char *)0x0) {
      cVar1 = *pcVar8;
      if ((cVar1 != '\0') && (cVar1 != '#')) {
        if ((cVar1 == 'e') && ((pcVar8[1] == 'n' && (pcVar8[2] == 'd')))) break;
        pcVar8 = strtok(pcVar8," \t,");
                    /* Begin: inline uint32 GetKey(char * pTag, int32 section)
                       Unresolved local var: uint32 key@[???] */
        if (iVar3 - 4U < 3) {
          local_64 = CKeyGen::GetUppercaseKey(pcVar8);
LAB_0052e228:
          uVar9 = (ulong)ms_numBuyableItems;
          ms_keys[uVar9] = local_64;
          ms_bHasBought[uVar9] = false;
          strtok((char *)0x0," \t,");
          if (iVar3 - 4U < 3) {
LAB_0052e258:
            strtok((char *)0x0," \t,");
            goto LAB_0052e264;
          }
          if (iVar3 == 9) goto LAB_0052e264;
        }
        else {
          if (iVar3 == 9) {
            eVar7 = CWeaponInfo::FindWeaponType(pcVar8);
            uVar9 = (ulong)ms_numBuyableItems;
            ms_keys[uVar9] = eVar7;
            ms_bHasBought[uVar9] = false;
            goto LAB_0052e258;
          }
          if (iVar3 != 2) {
            local_64 = 0xffffffff;
            CModelInfo::GetModelInfo(pcVar8,(int32 *)&local_64);
            goto LAB_0052e228;
          }
          ms_bHasBought[ms_numBuyableItems] = false;
LAB_0052e264:
          strtok((char *)0x0," \t,");
        }
        pcVar8 = strtok((char *)0x0," \t,");
        __nptr = strtok((char *)0x0," \t,");
        pString = strtok((char *)0x0," \t,");
        __nptr_00 = strtok((char *)0x0," \t,");
        iVar4 = GetChangingStatIndex(pcVar8);
        uVar2 = ms_numBuyableItems;
        uVar9 = (ulong)ms_numBuyableItems;
        ms_statModifiers[uVar9].stat1 = (int8)iVar4;
        iVar4 = GetChangingStatIndex(pString);
        ms_statModifiers[uVar9].stat2 = (int8)iVar4;
        iVar5 = atoi(__nptr);
        iVar6 = atoi(__nptr_00);
        ms_numBuyableItems = uVar2 + 1;
        ms_statModifiers[uVar9].stat1Change = (int8)iVar5;
        ms_statModifiers[uVar9].stat2Change = (int8)iVar6;
      }
    }
    pcVar8 = GetNextSection(fid);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52e09c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100000f4, 8), (unique, 0x10000144, 8)` | Direct function call |
| 1 | `0x52e09c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x52e09c` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x52e09c` | **COPY** | `(unique, 0x100000f4, 8)` | `(const, 0x84426d, 8)` | Direct copy/assignment of a value |
| 4 | `0x52e09c` | **COPY** | `(unique, 0x10000144, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 5 | `0x52e0ac` | **CALL** | `` | `(ram, 0x52e500, 8), (register, 0x4000, 8), (unique, 0x100000fc, 8)` | Direct function call |
| 6 | `0x52e0ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x52e0ac` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x52e0ac` | **COPY** | `(unique, 0x100000fc, 8)` | `(const, 0x84427f, 8)` | Direct copy/assignment of a value |
| 9 | `0x52e0bc` | **COPY** | `(ram, 0xb022a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x52e0c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x52e604, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x52e0c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x52e0c0` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x52e0c4` | **INT_EQUAL** | `(unique, 0x10000214, 1)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x52e0c4` | **CBRANCH** | `` | `(ram, 0x52e28c, 1), (unique, 0x10000214, 1)` | Conditional branch based on boolean condition |
| 15 | `0x52e0c4` | **MULTIEQUAL** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x52e0c4` | **MULTIEQUAL** | `(unique, 0x1000021d, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x52e0c4` | **MULTIEQUAL** | `(unique, 0x10000221, 4)` | `(ram, 0xb022a4, 4), (ram, 0xb022a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x52e0d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x52dee8, 8), (unique, 0x10000215, 8)` | Direct function call |
| 19 | `0x52e0d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000021d, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x52e0d0` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(unique, 0x10000221, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x52e0d8` | **BRANCH** | `` | `(ram, 0x52e1bc, 1)` | Unconditional jump to target address |
| 22 | `0x52e0dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x52e0dc` | **MULTIEQUAL** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (ram, 0xb022a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x52e0e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000104, 8)` | Direct function call |
| 25 | `0x52e0e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x52e0e4` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x52e0e4` | **COPY** | `(unique, 0x10000104, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 28 | `0x52e0f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000010c, 8)` | Direct function call |
| 29 | `0x52e0f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x52e0f4` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x52e0f4` | **COPY** | `(unique, 0x1000010c, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 32 | `0x52e104` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000114, 8)` | Direct function call |
| 33 | `0x52e104` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x52e104` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x52e104` | **COPY** | `(unique, 0x10000114, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 36 | `0x52e114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000011c, 8)` | Direct function call |
| 37 | `0x52e114` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x52e114` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x52e114` | **COPY** | `(unique, 0x1000011c, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 40 | `0x52e120` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x52e428, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x52e120` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x52e120` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x52e120` | **COPY** | `(unique, 0x1000022e, 4)` | `(ram, 0xb022a4, 4)` | Direct copy/assignment of a value |
| 44 | `0x52e128` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(ram, 0xb022a4, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x52e130` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x52e130` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000015c, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x52e134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000225, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 48 | `0x52e134` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x52e134` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x52e134` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x52e13c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x52e428, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x52e13c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x52e13c` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x52e140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 55 | `0x52e140` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x52e140` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x52e140` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x52e140` | **PTRADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000174, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x52e140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x52e148` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 61 | `0x52e148` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x52e148` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x52e154` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x52e154` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x52e154` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x52e158` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000022e, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x52e15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 68 | `0x52e15c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x52e15c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x52e15c` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000164, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x52e15c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x52e160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 73 | `0x52e160` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x52e160` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x52e160` | **PTRADD** | `(unique, 0x10000204, 8)` | `(unique, 0x10000184, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x52e160` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000204, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x52e168` | **BRANCH** | `` | `(ram, 0x52e1bc, 1)` | Unconditional jump to target address |
| 78 | `0x52e16c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 79 | `0x52e170` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x52e170` | **CBRANCH** | `` | `(ram, 0x52e1bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x52e174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 82 | `0x52e178` | **CBRANCH** | `` | `(ram, 0x52e1bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x52e17c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| 84 | `0x52e180` | **CBRANCH** | `` | `(ram, 0x52e19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x52e184` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x52e184` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x52e188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| 88 | `0x52e18c` | **CBRANCH** | `` | `(ram, 0x52e19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x52e190` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x52e190` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x52e194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| 92 | `0x52e198` | **CBRANCH** | `` | `(ram, 0x52e280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x52e1a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (register, 0x4000, 8), (unique, 0x10000124, 8)` | Direct function call |
| 94 | `0x52e1a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x52e1a0` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x52e1a0` | **COPY** | `(unique, 0x10000124, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 97 | `0x52e1a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer subtraction |
| 98 | `0x52e1a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 99 | `0x52e1ac` | **CBRANCH** | `` | `(ram, 0x52e1cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 100 | `0x52e1b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 101 | `0x52e1b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x52e1b0` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x52e1b8` | **BRANCH** | `` | `(ram, 0x52e228, 1)` | Unconditional jump to target address |
| 104 | `0x52e1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x52e1bc` | **MULTIEQUAL** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (ram, 0xb022a4, 4), (ram, 0xb022a4, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x52e1c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x52e1c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x52e1c0` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x52e1c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x52e1c4` | **CBRANCH** | `` | `(ram, 0x52e16c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 111 | `0x52e1cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 112 | `0x52e1d0` | **CBRANCH** | `` | `(ram, 0x52e1f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x52e1d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 114 | `0x52e1d8` | **CBRANCH** | `` | `(ram, 0x52e214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x52e1e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xb022a4, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x52e1e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000194, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x52e1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 118 | `0x52e1e8` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x52e1e8` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0xb050e8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x52e1ec` | **BRANCH** | `` | `(ram, 0x52e264, 1)` | Unconditional jump to target address |
| 121 | `0x52e1f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321af0, 8), (register, 0x4000, 8)` | Direct function call |
| 122 | `0x52e1f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x52e1f0` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x52e1f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xb022a4, 4)` | Zero-extend integer to a larger bit-width |
| 125 | `0x52e200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 126 | `0x52e200` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x52e200` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0xb03f68, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x52e200` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x52e20c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000019c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x52e20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 131 | `0x52e20c` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x52e20c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xb050e8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x52e210` | **BRANCH** | `` | `(ram, 0x52e258, 1)` | Unconditional jump to target address |
| 134 | `0x52e218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x52e21c` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 136 | `0x52e220` | **CALL** | `` | `(ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x10000232, 8)` | Direct function call |
| 137 | `0x52e220` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x52e220` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x52e220` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 140 | `0x52e228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x52e228` | **MULTIEQUAL** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (ram, 0xb022a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x52e22c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xb022a4, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x52e238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffff9c, 4)` | Store value to memory address |
| 144 | `0x52e238` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x52e238` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xb03f68, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x52e238` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000154, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x52e248` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x52e248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x52e248` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x52e248` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0xb050e8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x52e24c` | **CALL** | `` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000012c, 8)` | Direct function call |
| 152 | `0x52e24c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x52e24c` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x52e24c` | **COPY** | `(unique, 0x1000012c, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 155 | `0x52e250` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 156 | `0x52e254` | **CBRANCH** | `` | `(ram, 0x52e274, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 157 | `0x52e258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x52e258` | **MULTIEQUAL** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (ram, 0xb022a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x52e260` | **CALL** | `` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000134, 8)` | Direct function call |
| 160 | `0x52e260` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x52e260` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x52e260` | **COPY** | `(unique, 0x10000134, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 163 | `0x52e264` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x52e264` | **MULTIEQUAL** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (ram, 0xb022a4, 4), (ram, 0xb022a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x52e26c` | **CALL** | `` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000013c, 8)` | Direct function call |
| 166 | `0x52e26c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x52e26c` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x52e26c` | **COPY** | `(unique, 0x1000013c, 8)` | `(const, 0x844286, 8)` | Direct copy/assignment of a value |
| 169 | `0x52e270` | **BRANCH** | `` | `(ram, 0x52e0dc, 1)` | Unconditional jump to target address |
| 170 | `0x52e274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 171 | `0x52e278` | **CBRANCH** | `` | `(ram, 0x52e264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x52e284` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x52e604, 8), (register, 0x4000, 8)` | Direct function call |
| 173 | `0x52e284` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x52e284` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x52e290` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 176 | `0x52e290` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000021d, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x52e290` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(unique, 0x10000221, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x52e2b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 179 | `0x52e2b0` | **COPY** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | ? | — | 301 | 623 | 322 |
| iVar4 | (register, 0x4000, 4) | ? | — | 321 | 624 | 303 |
| iVar3 | (register, 0x4000, 4) | ? | — | 93 | 376 | 283 |
| iVar6 | (register, 0x4000, 4) | ? | — | 331 | 626 | 295 |
| iVar5 | (register, 0x4000, 4) | ? | — | 327 | 625 | 298 |
| fid | (register, 0x4000, 8) | ? | — | 61 | 109 | 48 |
| eVar7 | (register, 0x4000, 4) | ? | — | 413 | 425 | 12 |
| __nptr | (register, 0x4000, 8) | ? | — | 287 | 327 | 40 |
| pcVar8 | (unique, 0x10000215, 8) | ? | — | 82 | 1610 | 1528 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 81 | 1610 | 1529 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 104 | 1610 | 1506 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 98 | 214 | 116 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 214 | 413 | 199 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 282 | 301 | 19 |
| uVar2 | (unique, 0x1000022e, 4) | ? | — | 335 | 1615 | 1280 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 156 | 176 | 20 |
| local_64 | (unique, 0x1000021d, 4) | ? | — | 1153 | 1611 | 458 |
| local_64 | (register, 0x4000, 4) | ? | — | 229 | 1172 | 943 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1150 | 1150 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1150 | 1151 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1151 | 1152 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1152 | 1611 | 459 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1153 | 1174 | 21 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1162 | 1175 | 13 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1162 | 1163 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1163 | 1164 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1164 | 1165 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1165 | 1166 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1166 | 1167 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1167 | 1168 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1168 | 1169 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1169 | 1174 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1155 | 1176 | 21 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1158 | 1158 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1154 | 1174 | 20 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1154 | 1174 | 20 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1156 | 1173 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 406 | 1157 | 751 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1157 | 1172 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 245 | 1172 | 927 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1159 | 1176 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1160 | 1173 | 13 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1160 | 1176 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1161 | 1176 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1161 | 1175 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1170 | 1611 | 441 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1171 | 1171 | 0 |
| __nptr_00 | (register, 0x4000, 8) | ? | — | 297 | 331 | 34 |
| pString | (register, 0x4000, 8) | ? | — | 292 | 321 | 29 |
| uVar9 | (register, 0x4040, 8) | ? | — | 417 | 1600 | 1183 |
| uVar9 | (register, 0x4040, 8) | ? | — | 236 | 1602 | 1366 |
| uVar9 | (register, 0x40e0, 8) | ? | — | 305 | 1607 | 1302 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar8 | (unique, 0x10000215, 8) | 0x52e0c4 | INT_EQUAL@0x52e0c4, CALL@0x52e0d0 |
| local_64 | (unique, 0x1000021d, 4) | 0x52e0c4 | INDIRECT@0x52e0d0, INDIRECT@0x52e290 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x52e0dc | INDIRECT@0x52e0e4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x52e1bc | INDIRECT@0x52e1c0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x52e228 | STORE@0x52e238, INDIRECT@0x52e24c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x52e258 | INDIRECT@0x52e260 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x52e264 | INDIRECT@0x52e26c |

### SSA Def-Use Graph

Nodes: 52 | Edges: 131

## Decompiler AST

Nodes: 384 | Edges: 383

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52e06c | — |
| block_1 | BlockNode | B1 | 0x52e0c4 | — |
| block_2 | BlockNode | B2 | 0x52e0d0 | — |
| block_3 | BlockNode | B3 | 0x52e1bc | — |
| block_4 | BlockNode | B4 | 0x52e16c | — |
| block_5 | BlockNode | B5 | 0x52e174 | — |
| block_6 | BlockNode | B6 | 0x52e17c | — |
| block_7 | BlockNode | B7 | 0x52e184 | — |
| block_8 | BlockNode | B8 | 0x52e190 | — |
| block_9 | BlockNode | B9 | 0x52e19c | — |
| block_10 | BlockNode | B10 | 0x52e1cc | — |
| block_11 | BlockNode | B11 | 0x52e1f0 | — |
| block_12 | BlockNode | B12 | 0x52e1d4 | — |
| block_13 | BlockNode | B13 | 0x52e214 | — |
| block_14 | BlockNode | B14 | 0x52e1dc | — |
| block_15 | BlockNode | B15 | 0x52e1b0 | — |
| block_16 | BlockNode | B16 | 0x52e228 | — |
| block_17 | BlockNode | B17 | 0x52e258 | — |
| block_18 | BlockNode | B18 | 0x52e274 | — |
| block_19 | BlockNode | B19 | 0x52e264 | — |
| block_20 | BlockNode | B20 | 0x52e0dc | — |
| block_21 | BlockNode | B21 | 0x52e280 | — |
| block_22 | BlockNode | B22 | 0x52e28c | — |
| stmt_0 | StmtNode | call | 0x52e09c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100000f4, 8), (unique, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x52e09c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52e09c | 2 |
| expr_5 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x3d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52e09c | 3 |
| expr_7 | ExprNode | (unique, 0x100000f4, 8) (const, 0x84426d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52e09c | 4 |
| expr_9 | ExprNode | (unique, 0x10000144, 8) (const, 0x845fd1, 8) | — | — |
| stmt_10 | StmtNode | call | 0x52e0ac | 5 |
| expr_11 | ExprNode | None (ram, 0x52e500, 8), (register, 0x4000, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52e0ac | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x48, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52e0ac | 7 |
| expr_15 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x48, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52e0ac | 8 |
| expr_17 | ExprNode | (unique, 0x100000fc, 8) (const, 0x84427f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x52e0bc | 9 |
| expr_19 | ExprNode | (ram, 0xb022a4, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x52e0c0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x52e604, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x52e0c0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x51, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x52e0c0 | 12 |
| expr_25 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x51, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x52e0c4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000214, 1) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x52e0c4 | 14 |
| expr_29 | ExprNode | None (ram, 0x52e28c, 1), (unique, 0x10000214, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x52e0c4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x52e0c4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000021d, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x52e0c4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000221, 4) (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | — | — |
| stmt_36 | StmtNode | call | 0x52e0d0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x52dee8, 8), (unique, 0x10000215, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x52e0d0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x1000021d, 4), (const, 0x5d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x52e0d0 | 20 |
| expr_41 | ExprNode | (ram, 0xb022a4, 4) (unique, 0x10000221, 4), (const, 0x5d, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x52e0d8 | 21 |
| expr_43 | ExprNode | None (ram, 0x52e1bc, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x52e0dc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x52e0dc | 23 |
| expr_47 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | — | — |
| stmt_48 | StmtNode | call | 0x52e0e4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000010... | — | — |
| stmt_50 | StmtNode | assignment | 0x52e0e4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x11a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x52e0e4 | 26 |
| expr_53 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x11a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x52e0e4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000104, 8) (const, 0x844286, 8) | — | — |
| stmt_56 | StmtNode | call | 0x52e0f4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000010... | — | — |
| stmt_58 | StmtNode | assignment | 0x52e0f4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x11f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x52e0f4 | 30 |
| expr_61 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x11f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x52e0f4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000010c, 8) (const, 0x844286, 8) | — | — |
| stmt_64 | StmtNode | call | 0x52e104 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000011... | — | — |
| stmt_66 | StmtNode | assignment | 0x52e104 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x124, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x52e104 | 34 |
| expr_69 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x124, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x52e104 | 35 |
| expr_71 | ExprNode | (unique, 0x10000114, 8) (const, 0x844286, 8) | — | — |
| stmt_72 | StmtNode | call | 0x52e114 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000011... | — | — |
| stmt_74 | StmtNode | assignment | 0x52e114 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x129, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x52e114 | 38 |
| expr_77 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x129, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x52e114 | 39 |
| expr_79 | ExprNode | (unique, 0x1000011c, 8) (const, 0x844286, 8) | — | — |
| stmt_80 | StmtNode | call | 0x52e120 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x52e428, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x52e120 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x12d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x52e120 | 42 |
| expr_85 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x12d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x52e120 | 43 |
| expr_87 | ExprNode | (unique, 0x1000022e, 4) (ram, 0xb022a4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x52e128 | 44 |
| expr_89 | ExprNode | (register, 0x40e0, 8) (ram, 0xb022a4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x52e130 | 45 |
| expr_91 | ExprNode | (unique, 0x1000015c, 8) (const, 0x0, 8), (const, 0xb04828, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x52e130 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000015c, 8), (register, 0x40e0, 8), (const, ... | — | — |
| stmt_94 | StmtNode | store | 0x52e134 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000225, 8), (unique, 0x74700, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x52e134 | 48 |
| expr_97 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x52e134 | 49 |
| expr_99 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x13e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x52e134 | 50 |
| expr_101 | ExprNode | (unique, 0x10000225, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x52e13c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x52e428, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x52e13c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x141, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x52e13c | 53 |
| expr_107 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x141, 4) | — | — |
| stmt_108 | StmtNode | store | 0x52e140 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x52e140 | 55 |
| expr_111 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x52e140 | 56 |
| expr_113 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x144, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x52e140 | 57 |
| expr_115 | ExprNode | (unique, 0x10000174, 8) (const, 0x0, 8), (const, 0xb04828, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x52e140 | 58 |
| expr_117 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000174, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x52e140 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e4, 8), (const, 0x2, 8) | — | — |
| stmt_120 | StmtNode | call | 0x52e148 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x52e148 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x147, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x52e148 | 62 |
| expr_125 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x147, 4) | — | — |
| stmt_126 | StmtNode | call | 0x52e154 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x52e154 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x14b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x52e154 | 65 |
| expr_131 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x14b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x52e158 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000022e, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | store | 0x52e15c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x52e15c | 68 |
| expr_137 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x52e15c | 69 |
| expr_139 | ExprNode | (unique, 0x10000164, 8) (const, 0x0, 8), (const, 0xb04828, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x52e15c | 70 |
| expr_141 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000164, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x52e15c | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f4, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | store | 0x52e160 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x52e160 | 73 |
| expr_147 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x52e160 | 74 |
| expr_149 | ExprNode | (unique, 0x10000184, 8) (const, 0x0, 8), (const, 0xb04828, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x52e160 | 75 |
| expr_151 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000184, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x52e160 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000204, 8), (const, 0x3, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x52e168 | 77 |
| expr_155 | ExprNode | None (ram, 0x52e1bc, 1) | — | — |
| stmt_156 | StmtNode | load | 0x52e16c | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x52e170 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x52e170 | 80 |
| expr_161 | ExprNode | None (ram, 0x52e1bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x52e174 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x52e178 | 82 |
| expr_165 | ExprNode | None (ram, 0x52e1bc, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x52e17c | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x52e180 | 84 |
| expr_169 | ExprNode | None (ram, 0x52e19c, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x52e184 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | load | 0x52e184 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x52e188 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6e, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x52e18c | 88 |
| expr_177 | ExprNode | None (ram, 0x52e19c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x52e190 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | load | 0x52e190 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x52e194 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x64, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x52e198 | 92 |
| expr_185 | ExprNode | None (ram, 0x52e280, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | call | 0x52e1a0 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x52e1a0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x52e1a0 | 95 |
| expr_191 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0xd6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x52e1a0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000124, 8) (const, 0x844286, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x52e1a4 | 97 |
| expr_195 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x52e1a8 | 98 |
| expr_197 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x52e1ac | 99 |
| expr_199 | ExprNode | None (ram, 0x52e1cc, 1), (register, 0x105, 1) | — | — |
| stmt_200 | StmtNode | call | 0x52e1b0 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x52e1b0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xe5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x52e1b0 | 102 |
| expr_205 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0xe5, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x52e1b8 | 103 |
| expr_207 | ExprNode | None (ram, 0x52e228, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x52e1bc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x52e1bc | 105 |
| expr_211 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (ram, 0xb022a4, 4), (ram, 0xb022a4, 4)... | — | — |
| stmt_212 | StmtNode | call | 0x52e1c0 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x52e1c0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x62, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x52e1c0 | 108 |
| expr_217 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x62, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x52e1c4 | 109 |
| expr_219 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x52e1c4 | 110 |
| expr_221 | ExprNode | None (ram, 0x52e16c, 1), (unique, 0x31400, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x52e1cc | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x52e1d0 | 112 |
| expr_225 | ExprNode | None (ram, 0x52e1f0, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x52e1d4 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x52e1d8 | 114 |
| expr_229 | ExprNode | None (ram, 0x52e214, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x52e1e0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (ram, 0xb022a4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x52e1e8 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000194, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | store | 0x52e1e8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x52e1e8 | 118 |
| expr_237 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x18b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x52e1e8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000194, 8) (const, 0x0, 8), (const, 0xb050e8, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x52e1ec | 120 |
| expr_241 | ExprNode | None (ram, 0x52e264, 1) | — | — |
| stmt_242 | StmtNode | call | 0x52e1f0 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (ram, 0x321af0, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x52e1f0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x19d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x52e1f0 | 123 |
| expr_247 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x19d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x52e1f8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (ram, 0xb022a4, 4) | — | — |
| stmt_250 | StmtNode | store | 0x52e200 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x52e200 | 126 |
| expr_253 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x1a9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x52e200 | 127 |
| expr_255 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0xb03f68, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x52e200 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_258 | StmtNode | assignment | 0x52e20c | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_260 | StmtNode | store | 0x52e20c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x52e20c | 131 |
| expr_263 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x1b3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x52e20c | 132 |
| expr_265 | ExprNode | (unique, 0x1000019c, 8) (const, 0x0, 8), (const, 0xb050e8, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x52e210 | 133 |
| expr_267 | ExprNode | None (ram, 0x52e258, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x52e218 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x52e21c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_272 | StmtNode | call | 0x52e220 | 136 |
| expr_273 | ExprNode | None (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x10000232, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x52e220 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x198, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x52e220 | 138 |
| expr_277 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x198, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x52e220 | 139 |
| expr_279 | ExprNode | (unique, 0x10000232, 8) (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x52e228 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x4000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x52e228 | 141 |
| expr_283 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x52e22c | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (ram, 0xb022a4, 4) | — | — |
| stmt_286 | StmtNode | store | 0x52e238 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x52e238 | 144 |
| expr_289 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0xf5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x52e238 | 145 |
| expr_291 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0xb03f68, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x52e238 | 146 |
| expr_293 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000154, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x52e248 | 147 |
| expr_295 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_296 | StmtNode | store | 0x52e248 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x52e248 | 149 |
| expr_299 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x100, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x52e248 | 150 |
| expr_301 | ExprNode | (unique, 0x100001a4, 8) (const, 0x0, 8), (const, 0xb050e8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x52e24c | 151 |
| expr_303 | ExprNode | None (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x52e24c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x102, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x52e24c | 153 |
| expr_307 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x102, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x52e24c | 154 |
| expr_309 | ExprNode | (unique, 0x1000012c, 8) (const, 0x844286, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x52e250 | 155 |
| expr_311 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x52e254 | 156 |
| expr_313 | ExprNode | None (ram, 0x52e274, 1), (register, 0x105, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x52e258 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x52e258 | 158 |
| expr_317 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | — | — |
| stmt_318 | StmtNode | call | 0x52e260 | 159 |
| expr_319 | ExprNode | None (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000134, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x52e260 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x111, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x52e260 | 161 |
| expr_323 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x111, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x52e260 | 162 |
| expr_325 | ExprNode | (unique, 0x10000134, 8) (const, 0x844286, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x52e264 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x52e264 | 164 |
| expr_329 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | — | — |
| stmt_330 | StmtNode | call | 0x52e26c | 165 |
| expr_331 | ExprNode | None (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x52e26c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x115, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x52e26c | 167 |
| expr_335 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x115, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x52e26c | 168 |
| expr_337 | ExprNode | (unique, 0x1000013c, 8) (const, 0x844286, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x52e270 | 169 |
| expr_339 | ExprNode | None (ram, 0x52e0dc, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x52e274 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x52e278 | 171 |
| expr_343 | ExprNode | None (ram, 0x52e264, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | call | 0x52e284 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x52e604, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x52e284 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x68, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x52e284 | 174 |
| expr_349 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x68, 4) | — | — |
| stmt_350 | StmtNode | call | 0x52e290 | 175 |
| expr_351 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x52e290 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x1000021d, 4), (const, 0x6d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x52e290 | 177 |
| expr_355 | ExprNode | (ram, 0xb022a4, 4) (unique, 0x10000221, 4), (const, 0x6d, 4) | — | — |
| stmt_356 | StmtNode | return | 0x52e2b0 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x52e2b0 | 179 |
| expr_359 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52e09c | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100000f4, 8), (unique, 0x10000144, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100000f4, 8), (unique, 0x10000144, 8) | inferred |
| 1 | 0x52e09c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3d, 4) | inferred |
| 2 | 0x52e09c | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x3d, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x3d, 4) | inferred |
| 3 | 0x52e09c | (unique, 0x100000f4, 8) = copy((const, 0x84426d, 8)) | (unique, 0x100000f4, 8) | (const, 0x84426d, 8) | inferred |
| 4 | 0x52e09c | (unique, 0x10000144, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x10000144, 8) | (const, 0x845fd1, 8) | inferred |
| 5 | 0x52e0ac | (ram, 0x52e500, 8)((register, 0x4000, 8), (unique, 0x100000fc, 8)) |  | (ram, 0x52e500, 8), (register, 0x4000, 8), (unique, 0x100000fc, 8) | inferred |
| 6 | 0x52e0ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x48, 4) | inferred |
| 7 | 0x52e0ac | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x48, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x48, 4) | inferred |
| 8 | 0x52e0ac | (unique, 0x100000fc, 8) = copy((const, 0x84427f, 8)) | (unique, 0x100000fc, 8) | (const, 0x84427f, 8) | inferred |
| 9 | 0x52e0bc | (ram, 0xb022a4, 4) = copy((const, 0x0, 4)) | (ram, 0xb022a4, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x52e0c0 | (register, 0x4000, 8) = (ram, 0x52e604, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x52e604, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x52e0c0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x51, 4) | inferred |
| 12 | 0x52e0c0 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x51, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x51, 4) | inferred |
| 13 | 0x52e0c4 | (unique, 0x10000214, 1) = int_equal((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x10000214, 1) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 14 | 0x52e0c4 | if ((unique, 0x10000214, 1)) goto (ram, 0x52e28c, 1) |  | (ram, 0x52e28c, 1), (unique, 0x10000214, 1) | inferred |
| 15 | 0x52e0c4 | (unique, 0x10000215, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x52e0c4 | (unique, 0x1000021d, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (unique, 0x1000021d, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 17 | 0x52e0c4 | (unique, 0x10000221, 4) = phi((ram, 0xb022a4, 4), (ram, 0xb022a4, 4)) | (unique, 0x10000221, 4) | (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | inferred |
| 18 | 0x52e0d0 | (register, 0x4000, 4) = (ram, 0x52dee8, 8)((unique, 0x10000215, 8)) | (register, 0x4000, 4) | (ram, 0x52dee8, 8), (unique, 0x10000215, 8) | inferred |
| 19 | 0x52e0d0 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x1000021d, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x1000021d, 4), (const, 0x5d, 4) | inferred |
| 20 | 0x52e0d0 | (ram, 0xb022a4, 4) = indirect((unique, 0x10000221, 4), (const, 0x5d, 4)) | (ram, 0xb022a4, 4) | (unique, 0x10000221, 4), (const, 0x5d, 4) | inferred |
| 21 | 0x52e0d8 | branch((ram, 0x52e1bc, 1)) |  | (ram, 0x52e1bc, 1) | inferred |
| 22 | 0x52e0dc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 23 | 0x52e0dc | (ram, 0xb022a4, 4) = phi((ram, 0xb022a4, 4), (ram, 0xb022a4, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | inferred |
| 24 | 0x52e0e4 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000104, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000104, 8) | inferred |
| 25 | 0x52e0e4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x11a, 4) | inferred |
| 26 | 0x52e0e4 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x11a, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x11a, 4) | inferred |
| 27 | 0x52e0e4 | (unique, 0x10000104, 8) = copy((const, 0x844286, 8)) | (unique, 0x10000104, 8) | (const, 0x844286, 8) | inferred |
| 28 | 0x52e0f4 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x1000010c, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000010c, 8) | inferred |
| 29 | 0x52e0f4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x11f, 4) | inferred |
| 30 | 0x52e0f4 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x11f, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x11f, 4) | inferred |
| 31 | 0x52e0f4 | (unique, 0x1000010c, 8) = copy((const, 0x844286, 8)) | (unique, 0x1000010c, 8) | (const, 0x844286, 8) | inferred |
| 32 | 0x52e104 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000114, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000114, 8) | inferred |
| 33 | 0x52e104 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x124, 4) | inferred |
| 34 | 0x52e104 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x124, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x124, 4) | inferred |
| 35 | 0x52e104 | (unique, 0x10000114, 8) = copy((const, 0x844286, 8)) | (unique, 0x10000114, 8) | (const, 0x844286, 8) | inferred |
| 36 | 0x52e114 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x1000011c, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000011c, 8) | inferred |
| 37 | 0x52e114 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x129, 4) | inferred |
| 38 | 0x52e114 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x129, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x129, 4) | inferred |
| 39 | 0x52e114 | (unique, 0x1000011c, 8) = copy((const, 0x844286, 8)) | (unique, 0x1000011c, 8) | (const, 0x844286, 8) | inferred |
| 40 | 0x52e120 | (register, 0x4000, 4) = (ram, 0x52e428, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x52e428, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x52e120 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x12d, 4) | inferred |
| 42 | 0x52e120 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x12d, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x12d, 4) | inferred |
| 43 | 0x52e120 | (unique, 0x1000022e, 4) = copy((ram, 0xb022a4, 4)) | (unique, 0x1000022e, 4) | (ram, 0xb022a4, 4) | inferred |
| 44 | 0x52e128 | (register, 0x40e0, 8) = int_zext((ram, 0xb022a4, 4)) | (register, 0x40e0, 8) | (ram, 0xb022a4, 4) | inferred |
| 45 | 0x52e130 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 46 | 0x52e130 | (unique, 0x24100, 8) = ptradd((unique, 0x1000015c, 8), (register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000015c, 8), (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 47 | 0x52e134 | *((unique, 0x10000225, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000225, 8), (unique, 0x74700, 1) | exact |
| 48 | 0x52e134 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 49 | 0x52e134 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x13e, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x13e, 4) | inferred |
| 50 | 0x52e134 | (unique, 0x10000225, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 51 | 0x52e13c | (register, 0x4000, 4) = (ram, 0x52e428, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x52e428, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x52e13c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x141, 4) | inferred |
| 53 | 0x52e13c | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x141, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x141, 4) | inferred |
| 54 | 0x52e140 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 55 | 0x52e140 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x52e140 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x144, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x144, 4) | inferred |
| 57 | 0x52e140 | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 58 | 0x52e140 | (unique, 0x100001e4, 8) = ptradd((unique, 0x10000174, 8), (register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000174, 8), (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 59 | 0x52e140 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e4, 8), (const, 0x2, 8) | inferred |
| 60 | 0x52e148 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x52e148 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x147, 4) | inferred |
| 62 | 0x52e148 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x147, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x147, 4) | inferred |
| 63 | 0x52e154 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x52e154 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x14b, 4) | inferred |
| 65 | 0x52e154 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x14b, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x14b, 4) | inferred |
| 66 | 0x52e158 | (unique, 0x22f00, 4) = (unique, 0x1000022e, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000022e, 4), (const, 0x1, 4) | exact |
| 67 | 0x52e15c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 68 | 0x52e15c | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 69 | 0x52e15c | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 70 | 0x52e15c | (unique, 0x100001f4, 8) = ptradd((unique, 0x10000164, 8), (register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000164, 8), (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 71 | 0x52e15c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f4, 8), (const, 0x1, 8) | inferred |
| 72 | 0x52e160 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 73 | 0x52e160 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 74 | 0x52e160 | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 75 | 0x52e160 | (unique, 0x10000204, 8) = ptradd((unique, 0x10000184, 8), (register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000184, 8), (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 76 | 0x52e160 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000204, 8), (const, 0x3, 8) | inferred |
| 77 | 0x52e168 | branch((ram, 0x52e1bc, 1)) |  | (ram, 0x52e1bc, 1) | inferred |
| 78 | 0x52e16c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 79 | 0x52e170 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 80 | 0x52e170 | if ((unique, 0x31500, 1)) goto (ram, 0x52e1bc, 1) |  | (ram, 0x52e1bc, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x52e174 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 82 | 0x52e178 | if ((register, 0x108, 1)) goto (ram, 0x52e1bc, 1) |  | (ram, 0x52e1bc, 1), (register, 0x108, 1) | inferred |
| 83 | 0x52e17c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 84 | 0x52e180 | if ((register, 0x108, 1)) goto (ram, 0x52e19c, 1) |  | (ram, 0x52e19c, 1), (register, 0x108, 1) | inferred |
| 85 | 0x52e184 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 86 | 0x52e184 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x52e188 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 88 | 0x52e18c | if ((register, 0x108, 1)) goto (ram, 0x52e19c, 1) |  | (ram, 0x52e19c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x52e190 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 90 | 0x52e190 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x52e194 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x64, 1) | inferred |
| 92 | 0x52e198 | if ((register, 0x108, 1)) goto (ram, 0x52e280, 1) |  | (ram, 0x52e280, 1), (register, 0x108, 1) | inferred |
| 93 | 0x52e1a0 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((register, 0x4000, 8), (unique, 0x10000124, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (register, 0x4000, 8), (unique, 0x10000124, 8) | inferred |
| 94 | 0x52e1a0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4) | inferred |
| 95 | 0x52e1a0 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0xd6, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0xd6, 4) | inferred |
| 96 | 0x52e1a0 | (unique, 0x10000124, 8) = copy((const, 0x844286, 8)) | (unique, 0x10000124, 8) | (const, 0x844286, 8) | inferred |
| 97 | 0x52e1a4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x4, 4) | exact |
| 98 | 0x52e1a8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 99 | 0x52e1ac | if ((register, 0x105, 1)) goto (ram, 0x52e1cc, 1) |  | (ram, 0x52e1cc, 1), (register, 0x105, 1) | inferred |
| 100 | 0x52e1b0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x52e1b0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe5, 4) | inferred |
| 102 | 0x52e1b0 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0xe5, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0xe5, 4) | inferred |
| 103 | 0x52e1b8 | branch((ram, 0x52e228, 1)) |  | (ram, 0x52e228, 1) | inferred |
| 104 | 0x52e1bc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 105 | 0x52e1bc | (ram, 0xb022a4, 4) = phi((ram, 0xb022a4, 4), (ram, 0xb022a4, 4), (ram, 0xb022a4, 4), (unique, 0x22f00, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (ram, 0xb022a4, 4), (ram, 0xb022a4, 4), (unique... | inferred |
| 106 | 0x52e1c0 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x52e1c0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x62, 4) | inferred |
| 108 | 0x52e1c0 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x62, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x62, 4) | inferred |
| 109 | 0x52e1c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x52e1c4 | if ((unique, 0x31400, 1)) goto (ram, 0x52e16c, 1) |  | (ram, 0x52e16c, 1), (unique, 0x31400, 1) | inferred |
| 111 | 0x52e1cc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 112 | 0x52e1d0 | if ((register, 0x108, 1)) goto (ram, 0x52e1f0, 1) |  | (ram, 0x52e1f0, 1), (register, 0x108, 1) | inferred |
| 113 | 0x52e1d4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 114 | 0x52e1d8 | if ((register, 0x108, 1)) goto (ram, 0x52e214, 1) |  | (ram, 0x52e214, 1), (register, 0x108, 1) | inferred |
| 115 | 0x52e1e0 | (register, 0x4040, 8) = int_zext((ram, 0xb022a4, 4)) | (register, 0x4040, 8) | (ram, 0xb022a4, 4) | inferred |
| 116 | 0x52e1e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000194, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000194, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 117 | 0x52e1e8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 118 | 0x52e1e8 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x18b, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x18b, 4) | inferred |
| 119 | 0x52e1e8 | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0xb050e8, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0xb050e8, 8) | inferred |
| 120 | 0x52e1ec | branch((ram, 0x52e264, 1)) |  | (ram, 0x52e264, 1) | inferred |
| 121 | 0x52e1f0 | (register, 0x4000, 4) = (ram, 0x321af0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321af0, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x52e1f0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x19d, 4) | inferred |
| 123 | 0x52e1f0 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x19d, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x19d, 4) | inferred |
| 124 | 0x52e1f8 | (register, 0x4040, 8) = int_zext((ram, 0xb022a4, 4)) | (register, 0x4040, 8) | (ram, 0xb022a4, 4) | inferred |
| 125 | 0x52e200 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 126 | 0x52e200 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x1a9, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x1a9, 4) | inferred |
| 127 | 0x52e200 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0xb03f68, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0xb03f68, 8) | inferred |
| 128 | 0x52e200 | (unique, 0xe300, 8) = ptradd((unique, 0x1000014c, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014c, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 129 | 0x52e20c | (unique, 0xe300, 8) = ptradd((unique, 0x1000019c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 130 | 0x52e20c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 131 | 0x52e20c | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x1b3, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x1b3, 4) | inferred |
| 132 | 0x52e20c | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0xb050e8, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0xb050e8, 8) | inferred |
| 133 | 0x52e210 | branch((ram, 0x52e258, 1)) |  | (ram, 0x52e258, 1) | inferred |
| 134 | 0x52e218 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 135 | 0x52e21c | (stack, 0xffffffffffffff9c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0xffffffff, 4) | inferred |
| 136 | 0x52e220 | (ram, 0x321610, 8)((register, 0x4000, 8), (unique, 0x10000232, 8)) |  | (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x10000232, 8) | inferred |
| 137 | 0x52e220 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x198, 4) | inferred |
| 138 | 0x52e220 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x198, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x198, 4) | inferred |
| 139 | 0x52e220 | (unique, 0x10000232, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000232, 8) | (unique, 0x23700, 8) | inferred |
| 140 | 0x52e228 | (stack, 0xffffffffffffff9c, 4) = phi((register, 0x4000, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 141 | 0x52e228 | (ram, 0xb022a4, 4) = phi((ram, 0xb022a4, 4), (ram, 0xb022a4, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | inferred |
| 142 | 0x52e22c | (register, 0x4040, 8) = int_zext((ram, 0xb022a4, 4)) | (register, 0x4040, 8) | (ram, 0xb022a4, 4) | inferred |
| 143 | 0x52e238 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffff9c, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffff9c, 4) | exact |
| 144 | 0x52e238 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0xf5, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0xf5, 4) | inferred |
| 145 | 0x52e238 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xb03f68, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xb03f68, 8) | inferred |
| 146 | 0x52e238 | (unique, 0xe300, 8) = ptradd((unique, 0x10000154, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000154, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 147 | 0x52e248 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a4, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a4, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 148 | 0x52e248 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 149 | 0x52e248 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x100, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x100, 4) | inferred |
| 150 | 0x52e248 | (unique, 0x100001a4, 8) = ptrsub((const, 0x0, 8), (const, 0xb050e8, 8)) | (unique, 0x100001a4, 8) | (const, 0x0, 8), (const, 0xb050e8, 8) | inferred |
| 151 | 0x52e24c | (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x1000012c, 8)) |  | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000012c, 8) | inferred |
| 152 | 0x52e24c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x102, 4) | inferred |
| 153 | 0x52e24c | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x102, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x102, 4) | inferred |
| 154 | 0x52e24c | (unique, 0x1000012c, 8) = copy((const, 0x844286, 8)) | (unique, 0x1000012c, 8) | (const, 0x844286, 8) | inferred |
| 155 | 0x52e250 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 156 | 0x52e254 | if ((register, 0x105, 1)) goto (ram, 0x52e274, 1) |  | (ram, 0x52e274, 1), (register, 0x105, 1) | inferred |
| 157 | 0x52e258 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 158 | 0x52e258 | (ram, 0xb022a4, 4) = phi((ram, 0xb022a4, 4), (ram, 0xb022a4, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | inferred |
| 159 | 0x52e260 | (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000134, 8)) |  | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000134, 8) | inferred |
| 160 | 0x52e260 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x111, 4) | inferred |
| 161 | 0x52e260 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x111, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x111, 4) | inferred |
| 162 | 0x52e260 | (unique, 0x10000134, 8) = copy((const, 0x844286, 8)) | (unique, 0x10000134, 8) | (const, 0x844286, 8) | inferred |
| 163 | 0x52e264 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 164 | 0x52e264 | (ram, 0xb022a4, 4) = phi((ram, 0xb022a4, 4), (ram, 0xb022a4, 4), (ram, 0xb022a4, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | inferred |
| 165 | 0x52e26c | (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x1000013c, 8)) |  | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000013c, 8) | inferred |
| 166 | 0x52e26c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x115, 4) | inferred |
| 167 | 0x52e26c | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x115, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x115, 4) | inferred |
| 168 | 0x52e26c | (unique, 0x1000013c, 8) = copy((const, 0x844286, 8)) | (unique, 0x1000013c, 8) | (const, 0x844286, 8) | inferred |
| 169 | 0x52e270 | branch((ram, 0x52e0dc, 1)) |  | (ram, 0x52e0dc, 1) | inferred |
| 170 | 0x52e274 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 171 | 0x52e278 | if ((register, 0x108, 1)) goto (ram, 0x52e264, 1) |  | (ram, 0x52e264, 1), (register, 0x108, 1) | inferred |
| 172 | 0x52e284 | (register, 0x4000, 8) = (ram, 0x52e604, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x52e604, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x52e284 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x68, 4) | inferred |
| 174 | 0x52e284 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x68, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x68, 4) | inferred |
| 175 | 0x52e290 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 176 | 0x52e290 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x1000021d, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x1000021d, 4), (const, 0x6d, 4) | inferred |
| 177 | 0x52e290 | (ram, 0xb022a4, 4) = indirect((unique, 0x10000221, 4), (const, 0x6d, 4)) | (ram, 0xb022a4, 4) | (unique, 0x10000221, 4), (const, 0x6d, 4) | inferred |
| 178 | 0x52e2b0 | return  |  | (const, 0x0, 8) | inferred |
| 179 | 0x52e2b0 | (ram, 0xb022a4, 4) = copy((ram, 0xb022a4, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4) | inferred |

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

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x52e06c\n0x52e0c4"]
    BB1["Block 1\n0x52e0c4\n0x52e0c4"]
    BB2["Block 2\n0x52e0d0\n0x52e0d8"]
    BB3["Block 3\n0x52e1bc\n0x52e1c4"]
    BB4["Block 4\n0x52e16c\n0x52e170"]
    BB5["Block 5\n0x52e174\n0x52e178"]
    BB6["Block 6\n0x52e17c\n0x52e180"]
    BB7["Block 7\n0x52e184\n0x52e18c"]
    BB8["Block 8\n0x52e190\n0x52e198"]
    BB9["Block 9\n0x52e19c\n0x52e1ac"]
    BB10["Block 10\n0x52e1cc\n0x52e1d0"]
    BB11["Block 11\n0x52e1f0\n0x52e210"]
    BB12["Block 12\n0x52e1d4\n0x52e1d8"]
    BB13["Block 13\n0x52e214\n0x52e224"]
    BB14["Block 14\n0x52e1dc\n0x52e1ec"]
    BB15["Block 15\n0x52e1b0\n0x52e1b8"]
    BB16["Block 16\n0x52e228\n0x52e254"]
    BB17["Block 17\n0x52e258\n0x52e260"]
    BB18["Block 18\n0x52e274\n0x52e278"]
    BB19["Block 19\n0x52e264\n0x52e270"]
    BB20["Block 20\n0x52e0dc\n0x52e168"]
    BB21["Block 21\n0x52e280\n0x52e288"]
    BB22["Block 22\n0x52e28c\n0x52e2b0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB22
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB21
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB3
    BB21 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52e06c | 0x52e0c4 | 0 | 1 |
| 1 | 0x52e0c4 | 0x52e0c4 | 2 | 2 |
| 2 | 0x52e0d0 | 0x52e0d8 | 1 | 1 |
| 3 | 0x52e1bc | 0x52e1c4 | 4 | 2 |
| 4 | 0x52e16c | 0x52e170 | 1 | 2 |
| 5 | 0x52e174 | 0x52e178 | 1 | 2 |
| 6 | 0x52e17c | 0x52e180 | 1 | 2 |
| 7 | 0x52e184 | 0x52e18c | 1 | 2 |
| 8 | 0x52e190 | 0x52e198 | 1 | 2 |
| 9 | 0x52e19c | 0x52e1ac | 3 | 2 |
| 10 | 0x52e1cc | 0x52e1d0 | 1 | 2 |
| 11 | 0x52e1f0 | 0x52e210 | 1 | 1 |
| 12 | 0x52e1d4 | 0x52e1d8 | 1 | 2 |
| 13 | 0x52e214 | 0x52e224 | 1 | 1 |
| 14 | 0x52e1dc | 0x52e1ec | 1 | 1 |
| 15 | 0x52e1b0 | 0x52e1b8 | 1 | 1 |
| 16 | 0x52e228 | 0x52e254 | 2 | 2 |
| 17 | 0x52e258 | 0x52e260 | 2 | 1 |
| 18 | 0x52e274 | 0x52e278 | 1 | 2 |
| 19 | 0x52e264 | 0x52e270 | 3 | 1 |
| 20 | 0x52e0dc | 0x52e168 | 2 | 1 |
| 21 | 0x52e280 | 0x52e288 | 2 | 1 |
| 22 | 0x52e28c | 0x52e2b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x52e06c\n0x52e0c7"]
    BB1["Block 1\n0x52e0c8\n0x52e0cf"]
    BB2["Block 2\n0x52e0d0\n0x52e0db"]
    BB3["Block 3\n0x52e0dc\n0x52e16b"]
    BB4["Block 4\n0x52e16c\n0x52e173"]
    BB5["Block 5\n0x52e174\n0x52e17b"]
    BB6["Block 6\n0x52e17c\n0x52e183"]
    BB7["Block 7\n0x52e184\n0x52e18f"]
    BB8["Block 8\n0x52e190\n0x52e19b"]
    BB9["Block 9\n0x52e19c\n0x52e1af"]
    BB10["Block 10\n0x52e1b0\n0x52e1bb"]
    BB11["Block 11\n0x52e1bc\n0x52e1c7"]
    BB12["Block 12\n0x52e1c8\n0x52e1cb"]
    BB13["Block 13\n0x52e1cc\n0x52e1d3"]
    BB14["Block 14\n0x52e1d4\n0x52e1db"]
    BB15["Block 15\n0x52e1dc\n0x52e1ef"]
    BB16["Block 16\n0x52e1f0\n0x52e213"]
    BB17["Block 17\n0x52e214\n0x52e227"]
    BB18["Block 18\n0x52e228\n0x52e257"]
    BB19["Block 19\n0x52e258\n0x52e263"]
    BB20["Block 20\n0x52e264\n0x52e273"]
    BB21["Block 21\n0x52e274\n0x52e27b"]
    BB22["Block 22\n0x52e27c\n0x52e27f"]
    BB23["Block 23\n0x52e280\n0x52e28b"]
    BB24["Block 24\n0x52e28c\n0x52e2b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB11
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB23
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB3
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB3
    BB23 -->|"CONDITIONAL JUMP"| BB2
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52e06c | 0x52e0c7 | 23 |
| 1 | 0x52e0c8 | 0x52e0cf | 2 |
| 2 | 0x52e0d0 | 0x52e0db | 3 |
| 3 | 0x52e0dc | 0x52e16b | 36 |
| 4 | 0x52e16c | 0x52e173 | 2 |
| 5 | 0x52e174 | 0x52e17b | 2 |
| 6 | 0x52e17c | 0x52e183 | 2 |
| 7 | 0x52e184 | 0x52e18f | 3 |
| 8 | 0x52e190 | 0x52e19b | 3 |
| 9 | 0x52e19c | 0x52e1af | 5 |
| 10 | 0x52e1b0 | 0x52e1bb | 3 |
| 11 | 0x52e1bc | 0x52e1c7 | 3 |
| 12 | 0x52e1c8 | 0x52e1cb | 1 |
| 13 | 0x52e1cc | 0x52e1d3 | 2 |
| 14 | 0x52e1d4 | 0x52e1db | 2 |
| 15 | 0x52e1dc | 0x52e1ef | 5 |
| 16 | 0x52e1f0 | 0x52e213 | 9 |
| 17 | 0x52e214 | 0x52e227 | 5 |
| 18 | 0x52e228 | 0x52e257 | 12 |
| 19 | 0x52e258 | 0x52e263 | 3 |
| 20 | 0x52e264 | 0x52e273 | 4 |
| 21 | 0x52e274 | 0x52e27b | 2 |
| 22 | 0x52e27c | 0x52e27f | 1 |
| 23 | 0x52e280 | 0x52e28b | 3 |
| 24 | 0x52e28c | 0x52e2b3 | 10 |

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
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 9 | 15 |
| 9 | 16 |
| 9 | 17 |
| 16 | 18 |
| 9 | 19 |
| 9 | 20 |
| 3 | 21 |
| 1 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x52e500, 8) |
| call_arg | callee: (ram, 0x52e604, 8) |
| call_arg | callee: (ram, 0x52dee8, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x52e428, 8) |
| global_write | addr: (unique, 0x10000225, 8) |
| call_arg | callee: (ram, 0x52e428, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x321af0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x52e604, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadStats["LoadStats"]
    Init_caller["Init"]
    Init_caller --> LoadStats
    OpenFile_callee["OpenFile"]
    LoadStats -->|"call"| OpenFile_callee
    FindSection_callee["FindSection"]
    LoadStats -->|"call"| FindSection_callee
    GetNextSection_callee["GetNextSection"]
    LoadStats -->|"call"| GetNextSection_callee
    GetPriceSectionFromName_callee["GetPriceSectionFromName"]
    LoadStats -->|"call"| GetPriceSectionFromName_callee
    strtok_callee["strtok"]
    LoadStats -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadStats -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadStats -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadStats -->|"call"| strtok_callee
    GetChangingStatIndex_callee["GetChangingStatIndex"]
    LoadStats -->|"call"| GetChangingStatIndex_callee
    GetChangingStatIndex_callee["GetChangingStatIndex"]
    LoadStats -->|"call"| GetChangingStatIndex_callee
    atoi_callee["atoi"]
    LoadStats -->|"call"| atoi_callee
    atoi_callee["atoi"]
    LoadStats -->|"call"| atoi_callee
    strtok_callee["strtok"]
    LoadStats -->|"call"| strtok_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadStats -->|"call"| GetUppercaseKey_callee
    LoadLine_callee["LoadLine"]
    LoadStats -->|"call"| LoadLine_callee
    FindWeaponType_callee["FindWeaponType"]
    LoadStats -->|"call"| FindWeaponType_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadStats -->|"call"| GetModelInfo_callee
    strtok_callee["strtok"]
    LoadStats -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadStats -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadStats -->|"call"| strtok_callee
    GetNextSection_callee["GetNextSection"]
    LoadStats -->|"call"| GetNextSection_callee
    CloseFile_callee["CloseFile"]
    LoadStats -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CShopping` | `0x52e008` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x52e09c` | No | Yes | OpenFile |
| `FindSection` | `CShopping` | `0x52e500` | `0x52e0ac` | No | No |  |
| `GetNextSection` | `CShopping` | `0x52e604` | `0x52e0c0` | No | No |  |
| `GetPriceSectionFromName` | `CShopping` | `0x52dee8` | `0x52e0d0` | No | No |  |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e0e4` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e0f4` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e104` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e114` | No | Yes | strtok |
| `GetChangingStatIndex` | `—` | `0x52e428` | `0x52e120` | No | No |  |
| `GetChangingStatIndex` | `—` | `0x52e428` | `0x52e13c` | No | No |  |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x52e148` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x52e154` | No | Yes | atoi |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e1a0` | No | Yes | strtok |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x52e1b0` | No | Yes | GetUppercaseKey |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x52e1c0` | No | Yes | LoadLine |
| `FindWeaponType` | `CWeaponInfo` | `0x321af0` | `0x52e1f0` | No | Yes | FindWeaponType |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x52e220` | No | Yes | GetModelInfo |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e24c` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e260` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e26c` | No | Yes | strtok |
| `GetNextSection` | `CShopping` | `0x52e604` | `0x52e284` | No | No |  |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x52e290` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8731f0` | — | — | INDIRECTION | No | Yes |
| `0x8baed8` | — | — | DATA | No | Yes |
| `0x52e068` | CShopping::Init | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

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

