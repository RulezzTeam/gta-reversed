# Function: `LoadClothesFile`

> **Qualified Name:** `CClothes::LoadClothesFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6413a8` |
| **Signature** | `void LoadClothesFile(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 214 |
| **Body Range** | `0x6413a8` .. `0x6416ff` |

## Function Metadata

**Comment:**

clothes.cpp:251
DWARF DIE: bbaadb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6413a8
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: void LoadClothesFile(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: strtok @ 0x32fa30 | <EXTERNAL>
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: GetClothesModelFromName @ 0x6411bc | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* clothes.cpp:251
   DWARF DIE: bbaadb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothes::LoadClothesFile(void)

{
  uint uVar1;
  bool bVar2;
  uint32 uVar3;
  int iVar4;
  u_native fid;
  char *pcVar5;
  char *pName;
  char *__s2;
  char *__s2_00;
  ulong uVar6;
  uint32 unaff_w23;
  uint32 uVar7;
  uint32 uVar8;
  
                    /* Unresolved local var: ClothesLoadingState loadingState@[???]
                       Unresolved local var: u_native fd@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: char * pToken1@[???]
                       Unresolved local var: int32 rule@[???]
                       Unresolved local var: char * pToken2@[???]
                       Unresolved local var: char * pToken3@[???]
                       Unresolved local var: char * pToken4@[???] */
  ms_numRuleTags = 0;
  fid = CFileMgr::OpenFile("DATA\\CLOTHES.DAT","r");
  pcVar5 = CFileLoader::LoadLine(fid);
  if (pcVar5 == (char *)0x0) {
LAB_006416dc:
    CFileMgr::CloseFile(fid);
    return;
  }
  bVar2 = false;
LAB_00641690:
  do {
    if ((*pcVar5 == '\0') || (*pcVar5 == '#')) goto LAB_006416cc;
    if (!bVar2) {
      iVar4 = strncmp("rule",pcVar5,4);
      bVar2 = iVar4 == 0;
      goto LAB_006416cc;
    }
    iVar4 = strncmp("end",pcVar5,3);
    if (iVar4 == 0) {
      bVar2 = false;
      goto LAB_006416cc;
    }
    pcVar5 = strtok(pcVar5," \t,");
    if (pcVar5 == (char *)0x0) goto LAB_006416cc;
    iVar4 = strcasecmp(pcVar5,"cuts");
    if (iVar4 == 0) {
      uVar7 = 0;
    }
    else {
      iVar4 = strcasecmp(pcVar5,"setc");
      if (iVar4 == 0) {
        uVar7 = 1;
      }
      else {
        iVar4 = strcasecmp(pcVar5,"tex");
        if (iVar4 == 0) {
          uVar7 = 2;
        }
        else {
          iVar4 = strcasecmp(pcVar5,"hide");
          if (iVar4 == 0) {
            uVar7 = 3;
          }
          else {
            iVar4 = strcasecmp(pcVar5,"ignore");
            if (iVar4 == 0) {
              uVar7 = 5;
            }
            else {
              iVar4 = strcasecmp(pcVar5,"endignore");
              if (iVar4 == 0) {
                uVar7 = 4;
              }
              else {
                iVar4 = strcasecmp(pcVar5,"exclusive");
                if (iVar4 == 0) {
                  uVar7 = 7;
                }
                else {
                  iVar4 = strcasecmp(pcVar5,"endexclusive");
                  uVar7 = 6;
                  if (iVar4 != 0) {
                    uVar7 = unaff_w23;
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar6 = (ulong)ms_numRuleTags;
    ms_numRuleTags = ms_numRuleTags + 1;
    ms_clothesRules[uVar6] = uVar7;
    pcVar5 = strtok((char *)0x0," \t,");
    pName = strtok((char *)0x0," \t,");
    switch(uVar7) {
    case 0:
    case 2:
      uVar3 = CKeyGen::GetUppercaseKey(pcVar5);
      uVar6 = (ulong)ms_numRuleTags;
      ms_numRuleTags = ms_numRuleTags + 1;
      ms_clothesRules[uVar6] = uVar3;
      goto LAB_0064159c;
    case 1:
      __s2 = strtok((char *)0x0," \t,");
      __s2_00 = strtok((char *)0x0," \t,");
      uVar3 = CKeyGen::GetUppercaseKey(pcVar5);
      uVar8 = ms_numRuleTags;
      uVar1 = ms_numRuleTags + 1;
      ms_clothesRules[ms_numRuleTags] = uVar3;
      ms_numRuleTags = uVar1;
      uVar3 = GetClothesModelFromName(pName);
      ms_numRuleTags = uVar8 + 2;
      ms_clothesRules[uVar1] = uVar3;
      iVar4 = strcmp("-",__s2);
      uVar3 = 0;
      uVar8 = uVar8 + 2;
      if (iVar4 != 0) {
        uVar3 = CKeyGen::GetUppercaseKey(__s2);
        uVar8 = ms_numRuleTags;
      }
      ms_numRuleTags = uVar8 + 1;
      ms_clothesRules[uVar8] = uVar3;
      iVar4 = strcmp("-",__s2_00);
      pcVar5 = __s2_00;
      if (iVar4 != 0) goto switchD_00641574_caseD_4;
      uVar3 = 0;
      break;
    case 3:
      uVar3 = CKeyGen::GetUppercaseKey(pcVar5);
      uVar6 = (ulong)ms_numRuleTags;
      ms_numRuleTags = ms_numRuleTags + 1;
      ms_clothesRules[uVar6] = uVar3;
      uVar3 = GetClothesModelFromName(pName);
      break;
    case 4:
    case 5:
    case 6:
    case 7:
switchD_00641574_caseD_4:
      pName = pcVar5;
LAB_0064159c:
      uVar3 = CKeyGen::GetUppercaseKey(pName);
      break;
    default:
      goto switchD_00641574_default;
    }
    uVar6 = (ulong)ms_numRuleTags;
    ms_numRuleTags = ms_numRuleTags + 1;
    ms_clothesRules[uVar6] = uVar3;
switchD_00641574_default:
    pcVar5 = CFileLoader::LoadLine(fid);
    unaff_w23 = uVar7;
  } while (pcVar5 != (char *)0x0);
  goto LAB_006416dc;
LAB_006416cc:
  pcVar5 = CFileLoader::LoadLine(fid);
  if (pcVar5 == (char *)0x0) goto LAB_006416dc;
  goto LAB_00641690;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6413e0` | **COPY** | `(ram, 0xd3eb98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x6413e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000198, 8), (unique, 0x10000158, 8)` | Direct function call |
| 2 | `0x6413e4` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6413e4` | **COPY** | `(unique, 0x10000158, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 4 | `0x6413e4` | **COPY** | `(unique, 0x10000198, 8)` | `(const, 0x854e34, 8)` | Direct copy/assignment of a value |
| 5 | `0x6413ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6413ec` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6413f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x6413f4` | **CBRANCH** | `` | `(ram, 0x6416dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x641410` | **COPY** | `(unique, 0x10000125, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x641424` | **BRANCH** | `` | `(ram, 0x641690, 1)` | Unconditional jump to target address |
| 11 | `0x641424` | **COPY** | `(unique, 0x100002b9, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 12 | `0x641434` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100001a0, 8), (register, 0x40e0, 8), (...` | Direct function call |
| 13 | `0x641434` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x641434` | **COPY** | `(unique, 0x100001a0, 8)` | `(const, 0x854e45, 8)` | Direct copy/assignment of a value |
| 15 | `0x641438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x641440` | **BRANCH** | `` | `(ram, 0x6416cc, 1)` | Unconditional jump to target address |
| 17 | `0x641444` | **COPY** | `(unique, 0x10000124, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x641448` | **BRANCH** | `` | `(ram, 0x6416cc, 1)` | Unconditional jump to target address |
| 19 | `0x641454` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000150, 8)` | Direct function call |
| 20 | `0x641454` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x641454` | **COPY** | `(unique, 0x10000150, 8)` | `(const, 0x844224, 8)` | Direct copy/assignment of a value |
| 22 | `0x641458` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x641458` | **CBRANCH** | `` | `(ram, 0x6414f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x641468` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100001a8, 8)` | Direct function call |
| 25 | `0x641468` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x641468` | **COPY** | `(unique, 0x100001a8, 8)` | `(const, 0x854e4a, 8)` | Direct copy/assignment of a value |
| 27 | `0x64146c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x64146c` | **CBRANCH** | `` | `(ram, 0x6414fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x64147c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000168, 8)` | Direct function call |
| 30 | `0x64147c` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x64147c` | **COPY** | `(unique, 0x10000168, 8)` | `(const, 0x84c4c9, 8)` | Direct copy/assignment of a value |
| 32 | `0x641480` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x641480` | **CBRANCH** | `` | `(ram, 0x641504, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x641490` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100001b0, 8)` | Direct function call |
| 35 | `0x641490` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x641490` | **COPY** | `(unique, 0x100001b0, 8)` | `(const, 0x854e4f, 8)` | Direct copy/assignment of a value |
| 37 | `0x641494` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x641494` | **CBRANCH** | `` | `(ram, 0x64150c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6414a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100001c8, 8)` | Direct function call |
| 40 | `0x6414a4` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6414a4` | **COPY** | `(unique, 0x100001c8, 8)` | `(const, 0x854e57, 8)` | Direct copy/assignment of a value |
| 42 | `0x6414a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x6414a8` | **CBRANCH** | `` | `(ram, 0x641514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6414b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100001b8, 8)` | Direct function call |
| 45 | `0x6414b8` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6414b8` | **COPY** | `(unique, 0x100001b8, 8)` | `(const, 0x854e54, 8)` | Direct copy/assignment of a value |
| 47 | `0x6414bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x6414bc` | **CBRANCH** | `` | `(ram, 0x64151c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6414cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100001e0, 8)` | Direct function call |
| 50 | `0x6414cc` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6414cc` | **COPY** | `(unique, 0x100001e0, 8)` | `(const, 0x854e61, 8)` | Direct copy/assignment of a value |
| 52 | `0x6414d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x6414d0` | **CBRANCH** | `` | `(ram, 0x641524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6414e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100001d0, 8)` | Direct function call |
| 55 | `0x6414e0` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6414e0` | **COPY** | `(unique, 0x100001d0, 8)` | `(const, 0x854e5e, 8)` | Direct copy/assignment of a value |
| 57 | `0x6414e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x6414e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 59 | `0x6414ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6414ec` | **COPY** | `(unique, 0x100002b1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 61 | `0x6414ec` | **COPY** | `(unique, 0x100002b5, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 62 | `0x6414f4` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x6414f8` | **BRANCH** | `` | `(ram, 0x641528, 1)` | Unconditional jump to target address |
| 64 | `0x6414f8` | **COPY** | `(unique, 0x100002ad, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 65 | `0x6414fc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 66 | `0x641500` | **BRANCH** | `` | `(ram, 0x641528, 1)` | Unconditional jump to target address |
| 67 | `0x641500` | **COPY** | `(unique, 0x100002a9, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 68 | `0x641504` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 69 | `0x641508` | **BRANCH** | `` | `(ram, 0x641528, 1)` | Unconditional jump to target address |
| 70 | `0x641508` | **COPY** | `(unique, 0x100002a5, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 71 | `0x64150c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 72 | `0x641510` | **BRANCH** | `` | `(ram, 0x641528, 1)` | Unconditional jump to target address |
| 73 | `0x641510` | **COPY** | `(unique, 0x100002a1, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 74 | `0x641514` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 75 | `0x641518` | **BRANCH** | `` | `(ram, 0x641528, 1)` | Unconditional jump to target address |
| 76 | `0x641518` | **COPY** | `(unique, 0x1000029d, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 77 | `0x64151c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 78 | `0x641520` | **BRANCH** | `` | `(ram, 0x641528, 1)` | Unconditional jump to target address |
| 79 | `0x641520` | **COPY** | `(unique, 0x10000299, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 80 | `0x641524` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 81 | `0x641524` | **COPY** | `(unique, 0x10000295, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 82 | `0x641528` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd3eb98, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x641528` | **MULTIEQUAL** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x641528` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000295, 4), (unique, 0x10000299, 4), (unique, 0x1000029d...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x641534` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd3eb98, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x64153c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 87 | `0x64153c` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(unique, 0x22f00, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x64153c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x64153c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f8, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x641540` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000170, 8)` | Direct function call |
| 91 | `0x641540` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x641540` | **COPY** | `(unique, 0x10000170, 8)` | `(const, 0x854d38, 8)` | Direct copy/assignment of a value |
| 93 | `0x641550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000178, 8)` | Direct function call |
| 94 | `0x641550` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x641550` | **COPY** | `(unique, 0x10000178, 8)` | `(const, 0x854d38, 8)` | Direct copy/assignment of a value |
| 96 | `0x641574` | **BRANCHIND** | `` | `(register, 0x40b8, 4)` | Indirect (computed) branch; target from register/memory |
| 97 | `0x641574` | **COPY** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x641578` | **MULTIEQUAL** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000026d, 8), (unique, 0x10000275, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x641578` | **MULTIEQUAL** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x641578` | **COPY** | `(register, 0x40c0, 8)` | `(unique, 0x1000027d, 8)` | Direct copy/assignment of a value |
| 101 | `0x64157c` | **BRANCH** | `` | `(ram, 0x64159c, 1)` | Unconditional jump to target address |
| 102 | `0x641584` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x641584` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x641588` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd3eb98, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x64158c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd3eb98, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x641590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 107 | `0x641590` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x641590` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000200, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x64159c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x64159c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x64159c` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x64159c` | **MULTIEQUAL** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6415a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd3eb98, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x6415a0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x1000012c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6415a0` | **MULTIEQUAL** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6415a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd3eb98, 4), (const, 0x1, 4)` | Integer addition |
| 117 | `0x6415ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 118 | `0x6415ac` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(unique, 0x22f00, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6415ac` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6415ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6415b0` | **MULTIEQUAL** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6415b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 123 | `0x6415b4` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6415c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x6415c4` | **CBRANCH** | `` | `(ram, 0x641690, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6415c4` | **COPY** | `(unique, 0x100002c1, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 127 | `0x6415d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000180, 8)` | Direct function call |
| 128 | `0x6415d4` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6415d4` | **COPY** | `(unique, 0x10000180, 8)` | `(const, 0x854d38, 8)` | Direct copy/assignment of a value |
| 130 | `0x6415e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000188, 8)` | Direct function call |
| 131 | `0x6415e4` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6415e4` | **COPY** | `(unique, 0x10000188, 8)` | `(const, 0x854d38, 8)` | Direct copy/assignment of a value |
| 133 | `0x6415f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 134 | `0x6415f0` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6415f0` | **COPY** | `(unique, 0x10000269, 4)` | `(ram, 0xd3eb98, 4)` | Direct copy/assignment of a value |
| 136 | `0x6415f4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(ram, 0xd3eb98, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x6415f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd3eb98, 4), (const, 0x1, 4)` | Integer addition |
| 138 | `0x6415fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 139 | `0x6415fc` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6415fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000210, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x641608` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6411bc, 8), (register, 0x4000, 8)` | Direct function call |
| 142 | `0x641608` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(unique, 0x1000028d, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x641608` | **COPY** | `(unique, 0x1000028d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 144 | `0x64160c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000269, 4), (const, 0x2, 4)` | Integer addition |
| 145 | `0x641614` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x641614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 147 | `0x641614` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(unique, 0x10000291, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x641614` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x641614` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000218, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x641614` | **COPY** | `(unique, 0x10000291, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 151 | `0x64162c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000138, 8), (register, 0x4000, 8)` | Direct function call |
| 152 | `0x64162c` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x64162c` | **COPY** | `(unique, 0x10000138, 8)` | `(const, 0x8340e3, 8)` | Direct copy/assignment of a value |
| 154 | `0x641630` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x641630` | **CBRANCH** | `` | `(ram, 0x641640, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x641630` | **COPY** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x641630` | **COPY** | `(unique, 0x10000285, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 158 | `0x641638` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x641638` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x64163c` | **COPY** | `(unique, 0x10000289, 4)` | `(ram, 0xd3eb98, 4)` | Direct copy/assignment of a value |
| 161 | `0x641640` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 162 | `0x641640` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000285, 4), (unique, 0x10000289, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x641640` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000128, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x641648` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 165 | `0x641648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 166 | `0x641648` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(unique, 0x22f00, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x641648` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x641648` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000220, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x641660` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000140, 8), (register, 0x4000, 8)` | Direct function call |
| 170 | `0x641660` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x641660` | **COPY** | `(unique, 0x10000140, 8)` | `(const, 0x8340e3, 8)` | Direct copy/assignment of a value |
| 172 | `0x641664` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 173 | `0x641664` | **CBRANCH** | `` | `(ram, 0x641578, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 174 | `0x641664` | **COPY** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 175 | `0x641668` | **BRANCH** | `` | `(ram, 0x6415a0, 1)` | Unconditional jump to target address |
| 176 | `0x641668` | **COPY** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x641670` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 178 | `0x641670` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x641674` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd3eb98, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x641678` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd3eb98, 4), (const, 0x1, 4)` | Integer addition |
| 181 | `0x64167c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 182 | `0x64167c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(const, 0x0, 8), (const, 0xd3e238, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x64167c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x641688` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6411bc, 8), (register, 0x4000, 8)` | Direct function call |
| 185 | `0x641688` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(unique, 0x22f00, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x64168c` | **BRANCH** | `` | `(ram, 0x6415a0, 1)` | Unconditional jump to target address |
| 187 | `0x641690` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 188 | `0x641690` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x641690` | **MULTIEQUAL** | `(unique, 0x10000120, 1)` | `(unique, 0x10000125, 1), (unique, 0x10000122, 1), (unique, 0x10000120...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x641690` | **MULTIEQUAL** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x641690` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100002b9, 4), (unique, 0x100002bd, 4), (unique, 0x100002c1...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x641694` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 193 | `0x641694` | **CBRANCH** | `` | `(ram, 0x6416cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 194 | `0x641698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| 195 | `0x64169c` | **CBRANCH** | `` | `(ram, 0x6416cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6416a0` | **CBRANCH** | `` | `(ram, 0x641428, 1), (unique, 0x10000121, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6416a0` | **BOOL_NEGATE** | `(unique, 0x10000121, 1)` | `(unique, 0x10000120, 1)` | Boolean NOT (logical negation) |
| 198 | `0x6416b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100001f0, 8), (register, 0x40e0, 8), (...` | Direct function call |
| 199 | `0x6416b0` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6416b0` | **COPY** | `(unique, 0x100001f0, 8)` | `(const, 0x859af4, 8)` | Direct copy/assignment of a value |
| 201 | `0x6416b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 202 | `0x6416b4` | **CBRANCH** | `` | `(ram, 0x641444, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 203 | `0x6416c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (register, 0x40e0, 8), (unique, 0x10000190, 8)` | Direct function call |
| 204 | `0x6416c0` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6416c0` | **COPY** | `(unique, 0x10000190, 8)` | `(const, 0x854d38, 8)` | Direct copy/assignment of a value |
| 206 | `0x6416c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 207 | `0x6416c8` | **CBRANCH** | `` | `(ram, 0x64144c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 208 | `0x6416cc` | **MULTIEQUAL** | `(unique, 0x10000122, 1)` | `(unique, 0x10000120, 1), (unique, 0x10000120, 1), (unique, 0x10000120...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6416cc` | **MULTIEQUAL** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6416d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 211 | `0x6416d0` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6416d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x6416d8` | **CBRANCH** | `` | `(ram, 0x641690, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6416d8` | **COPY** | `(unique, 0x100002bd, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 215 | `0x6416dc` | **MULTIEQUAL** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6416fc` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 217 | `0x6416fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 218 | `0x6416fc` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6416fc` | **COPY** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (unique, 0x10000269, 4) | ? | — | 537 | 2210 | 1673 |
| uVar8 | (unique, 0x10000285, 4) | ? | — | 1556 | 2214 | 658 |
| uVar8 | (unique, 0x10000289, 4) | ? | — | 1556 | 2215 | 659 |
| uVar8 | (register, 0x40c0, 4) | ? | — | 574 | 1556 | 982 |
| unaff_w23 | (unique, 0x100002b9, 4) | ? | — | 2163 | 2227 | 64 |
| unaff_w23 | (unique, 0x100002bd, 4) | ? | — | 2163 | 2228 | 65 |
| unaff_w23 | (unique, 0x100002c1, 4) | ? | — | 2163 | 2229 | 66 |
| unaff_w23 | (register, 0x40b8, 4) | ? | — | 2163 | 2228 | 65 |
| unaff_w23 | (register, 0x40b8, 4) | ? | — | 2227 | 2227 | 0 |
| uVar7 | (unique, 0x10000295, 4) | ? | — | 2162 | 2218 | 56 |
| uVar7 | (unique, 0x10000299, 4) | ? | — | 2162 | 2219 | 57 |
| uVar7 | (unique, 0x1000029d, 4) | ? | — | 2162 | 2220 | 58 |
| uVar7 | (unique, 0x100002a1, 4) | ? | — | 2162 | 2221 | 59 |
| uVar7 | (unique, 0x100002a5, 4) | ? | — | 2162 | 2222 | 60 |
| uVar7 | (unique, 0x100002a9, 4) | ? | — | 2162 | 2223 | 61 |
| uVar7 | (unique, 0x100002ad, 4) | ? | — | 2162 | 2224 | 62 |
| uVar7 | (unique, 0x100002b1, 4) | ? | — | 2162 | 2225 | 63 |
| uVar7 | (unique, 0x100002b5, 4) | ? | — | 2162 | 2226 | 64 |
| uVar7 | (register, 0x40b8, 4) | ? | — | 330 | 2229 | 1899 |
| __s2_00 | (register, 0x4000, 8) | ? | — | 507 | 2212 | 1705 |
| uVar6 | (register, 0x4040, 8) | ? | — | 313 | 2202 | 1889 |
| uVar6 | (register, 0x4040, 8) | ? | — | 456 | 2208 | 1752 |
| uVar6 | (register, 0x4040, 8) | ? | — | 481 | 2203 | 1722 |
| uVar6 | (register, 0x4040, 8) | ? | — | 435 | 2204 | 1769 |
| pName | (register, 0x4000, 8) | ? | — | 432 | 1276 | 844 |
| pName | (register, 0x4000, 8) | ? | — | 337 | 1276 | 939 |
| pName | (register, 0x40c0, 8) | ? | — | 1276 | 2213 | 937 |
| __s2 | (register, 0x4000, 8) | ? | — | 501 | 567 | 66 |
| fid | (register, 0x4000, 8) | ? | — | 67 | 378 | 311 |
| pcVar5 | (unique, 0x1000026d, 8) | ? | — | 1484 | 2211 | 727 |
| pcVar5 | (unique, 0x10000275, 8) | ? | — | 1484 | 2212 | 728 |
| pcVar5 | (unique, 0x1000027d, 8) | ? | — | 1484 | 2213 | 729 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 70 | 1500 | 1430 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 148 | 1500 | 1352 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 378 | 1500 | 1122 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 142 | 292 | 150 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 332 | 2211 | 1879 |
| pcVar5 | (register, 0x40e0, 8) | ? | — | 113 | 1500 | 1387 |
| uVar3 | (unique, 0x10000128, 4) | ? | — | 1560 | 2113 | 553 |
| uVar3 | (unique, 0x1000012c, 4) | ? | — | 1546 | 2114 | 568 |
| uVar3 | (register, 0x4000, 4) | ? | — | 450 | 1546 | 1096 |
| uVar3 | (register, 0x4000, 4) | ? | — | 432 | 1546 | 1114 |
| uVar3 | (register, 0x4000, 4) | ? | — | 474 | 1546 | 1072 |
| uVar3 | (register, 0x4000, 4) | ? | — | 453 | 469 | 16 |
| uVar3 | (register, 0x4000, 4) | ? | — | 585 | 1560 | 975 |
| uVar3 | (register, 0x4000, 4) | ? | — | 567 | 1560 | 993 |
| uVar3 | (register, 0x4000, 4) | ? | — | 512 | 528 | 16 |
| uVar3 | (register, 0x4000, 4) | ? | — | 533 | 548 | 15 |
| uVar3 | (register, 0x4000, 4) | ? | — | 478 | 494 | 16 |
| iVar4 | (register, 0x4000, 4) | ? | — | 416 | 422 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 136 | 137 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 201 | 202 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 214 | 215 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 227 | 228 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 240 | 241 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 253 | 254 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 266 | 267 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 279 | 280 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 292 | 298 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 562 | 563 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 599 | 600 | 1 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 519 | 2216 | 1697 |
| bVar2 | (unique, 0x10000120, 1) | ? | — | 2105 | 2107 | 2 |
| bVar2 | (unique, 0x10000122, 1) | ? | — | 2105 | 2107 | 2 |
| bVar2 | (unique, 0x10000124, 1) | ? | — | 2107 | 2109 | 2 |
| bVar2 | (unique, 0x10000125, 1) | ? | — | 2105 | 2110 | 5 |
| bVar2 | (register, 0x108, 1) | ? | — | 422 | 2107 | 1685 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x40c0, 4) | 0x641640 | INT_ADD@0x641640, INT_ZEXT@0x641648 |
| unaff_w23 | (register, 0x40b8, 4) | 0x641690 | COPY@0x6416d8, COPY@0x6414ec |
| uVar7 | (register, 0x40b8, 4) | 0x641528 | STORE@0x64153c, BRANCHIND@0x641574, COPY@0x6415c4 |
| pName | (register, 0x4000, 8) | 0x64159c | CALL@0x64159c |
| pcVar5 | (unique, 0x1000027d, 8) | 0x641578 | COPY@0x641578 |
| pcVar5 | (register, 0x40e0, 8) | 0x641690 | LOAD@0x641690, CALL@0x641434, CALL@0x6416b0, CALL@0x6416c0 |
| uVar3 | (register, 0x4000, 4) | 0x6415a0 | STORE@0x6415ac |
| uVar3 | (register, 0x4000, 4) | 0x641640 | STORE@0x641648 |
| bVar2 | (unique, 0x10000120, 1) | 0x641690 | MULTIEQUAL@0x641690, BOOL_NEGATE@0x6416a0, MULTIEQUAL@0x6416cc, MULTIEQUAL@0x6416cc, MU... |
| bVar2 | (unique, 0x10000122, 1) | 0x6416cc | MULTIEQUAL@0x641690 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 166

## Decompiler AST

Nodes: 479 | Edges: 478

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6413a8 | — |
| block_1 | BlockNode | B1 | 0x6413f8 | — |
| block_2 | BlockNode | B2 | 0x641690 | — |
| block_3 | BlockNode | B3 | 0x641698 | — |
| block_4 | BlockNode | B4 | 0x6416a0 | — |
| block_5 | BlockNode | B5 | 0x641428 | — |
| block_6 | BlockNode | B6 | 0x6416a4 | — |
| block_7 | BlockNode | B7 | 0x641444 | — |
| block_8 | BlockNode | B8 | 0x6416b8 | — |
| block_9 | BlockNode | B9 | 0x6416cc | — |
| block_10 | BlockNode | B10 | 0x64144c | — |
| block_11 | BlockNode | B11 | 0x6414f4 | — |
| block_12 | BlockNode | B12 | 0x64145c | — |
| block_13 | BlockNode | B13 | 0x6414fc | — |
| block_14 | BlockNode | B14 | 0x641470 | — |
| block_15 | BlockNode | B15 | 0x641504 | — |
| block_16 | BlockNode | B16 | 0x641484 | — |
| block_17 | BlockNode | B17 | 0x64150c | — |
| block_18 | BlockNode | B18 | 0x641498 | — |
| block_19 | BlockNode | B19 | 0x641514 | — |
| block_20 | BlockNode | B20 | 0x6414ac | — |
| block_21 | BlockNode | B21 | 0x64151c | — |
| block_22 | BlockNode | B22 | 0x6414c0 | — |
| block_23 | BlockNode | B23 | 0x641524 | — |
| block_24 | BlockNode | B24 | 0x6414d4 | — |
| block_25 | BlockNode | B25 | 0x6414ec | — |
| block_26 | BlockNode | B26 | 0x641528 | — |
| block_27 | BlockNode | B27 | 0x64166c | — |
| block_28 | BlockNode | B28 | 0x6415cc | — |
| block_29 | BlockNode | B29 | 0x641634 | — |
| block_30 | BlockNode | B30 | 0x641640 | — |
| block_31 | BlockNode | B31 | 0x641578 | — |
| block_32 | BlockNode | B32 | 0x641668 | — |
| block_33 | BlockNode | B33 | 0x641580 | — |
| block_34 | BlockNode | B34 | 0x64159c | — |
| block_35 | BlockNode | B35 | 0x6415a0 | — |
| block_36 | BlockNode | B36 | 0x6415b0 | — |
| block_37 | BlockNode | B37 | 0x6416dc | — |
| stmt_0 | StmtNode | assignment | 0x6413e0 | 0 |
| expr_1 | ExprNode | (ram, 0xd3eb98, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x6413e4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000198, 8), (unique, 0... | — | — |
| stmt_4 | StmtNode | assignment | 0x6413e4 | 2 |
| expr_5 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x43, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6413e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000158, 8) (const, 0x845fd1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6413e4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000198, 8) (const, 0x854e34, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6413ec | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6413ec | 6 |
| expr_13 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6413f4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6413f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6416dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x641410 | 9 |
| expr_19 | ExprNode | (unique, 0x10000125, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x641424 | 10 |
| expr_21 | ExprNode | None (ram, 0x641690, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x641424 | 11 |
| expr_23 | ExprNode | (unique, 0x100002b9, 4) (register, 0x40b8, 4) | — | — |
| stmt_24 | StmtNode | call | 0x641434 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100001a0, 8), (register,... | — | — |
| stmt_26 | StmtNode | assignment | 0x641434 | 13 |
| expr_27 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x1a0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x641434 | 14 |
| expr_29 | ExprNode | (unique, 0x100001a0, 8) (const, 0x854e45, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x641438 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x641440 | 16 |
| expr_33 | ExprNode | None (ram, 0x6416cc, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x641444 | 17 |
| expr_35 | ExprNode | (unique, 0x10000124, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x641448 | 18 |
| expr_37 | ExprNode | None (ram, 0x6416cc, 1) | — | — |
| stmt_38 | StmtNode | call | 0x641454 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x641454 | 20 |
| expr_41 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0xc9, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x641454 | 21 |
| expr_43 | ExprNode | (unique, 0x10000150, 8) (const, 0x844224, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x641458 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x641458 | 23 |
| expr_47 | ExprNode | None (ram, 0x6414f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x641468 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_50 | StmtNode | assignment | 0x641468 | 25 |
| expr_51 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0xd6, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x641468 | 26 |
| expr_53 | ExprNode | (unique, 0x100001a8, 8) (const, 0x854e4a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x64146c | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x64146c | 28 |
| expr_57 | ExprNode | None (ram, 0x6414fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x64147c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_60 | StmtNode | assignment | 0x64147c | 30 |
| expr_61 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0xe3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x64147c | 31 |
| expr_63 | ExprNode | (unique, 0x10000168, 8) (const, 0x84c4c9, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x641480 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x641480 | 33 |
| expr_67 | ExprNode | None (ram, 0x641504, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | call | 0x641490 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_70 | StmtNode | assignment | 0x641490 | 35 |
| expr_71 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0xf0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x641490 | 36 |
| expr_73 | ExprNode | (unique, 0x100001b0, 8) (const, 0x854e4f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x641494 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x641494 | 38 |
| expr_77 | ExprNode | None (ram, 0x64150c, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | call | 0x6414a4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_80 | StmtNode | assignment | 0x6414a4 | 40 |
| expr_81 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0xfd, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6414a4 | 41 |
| expr_83 | ExprNode | (unique, 0x100001c8, 8) (const, 0x854e57, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6414a8 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6414a8 | 43 |
| expr_87 | ExprNode | None (ram, 0x641514, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6414b8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_90 | StmtNode | assignment | 0x6414b8 | 45 |
| expr_91 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x10a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6414b8 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b8, 8) (const, 0x854e54, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6414bc | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6414bc | 48 |
| expr_97 | ExprNode | None (ram, 0x64151c, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x6414cc | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_100 | StmtNode | assignment | 0x6414cc | 50 |
| expr_101 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x117, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6414cc | 51 |
| expr_103 | ExprNode | (unique, 0x100001e0, 8) (const, 0x854e61, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6414d0 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6414d0 | 53 |
| expr_107 | ExprNode | None (ram, 0x641524, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | call | 0x6414e0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_110 | StmtNode | assignment | 0x6414e0 | 55 |
| expr_111 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x124, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6414e0 | 56 |
| expr_113 | ExprNode | (unique, 0x100001d0, 8) (const, 0x854e5e, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6414e4 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6414e8 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (const, 0x6, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x6414ec | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6414ec | 60 |
| expr_121 | ExprNode | (unique, 0x100002b1, 4) (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6414ec | 61 |
| expr_123 | ExprNode | (unique, 0x100002b5, 4) (register, 0x40b8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6414f4 | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x6414f8 | 63 |
| expr_127 | ExprNode | None (ram, 0x641528, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6414f8 | 64 |
| expr_129 | ExprNode | (unique, 0x100002ad, 4) (register, 0x40b8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6414fc | 65 |
| expr_131 | ExprNode | (register, 0x40b8, 4) (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x641500 | 66 |
| expr_133 | ExprNode | None (ram, 0x641528, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x641500 | 67 |
| expr_135 | ExprNode | (unique, 0x100002a9, 4) (register, 0x40b8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x641504 | 68 |
| expr_137 | ExprNode | (register, 0x40b8, 4) (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x641508 | 69 |
| expr_139 | ExprNode | None (ram, 0x641528, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x641508 | 70 |
| expr_141 | ExprNode | (unique, 0x100002a5, 4) (register, 0x40b8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x64150c | 71 |
| expr_143 | ExprNode | (register, 0x40b8, 4) (const, 0x3, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x641510 | 72 |
| expr_145 | ExprNode | None (ram, 0x641528, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x641510 | 73 |
| expr_147 | ExprNode | (unique, 0x100002a1, 4) (register, 0x40b8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x641514 | 74 |
| expr_149 | ExprNode | (register, 0x40b8, 4) (const, 0x5, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x641518 | 75 |
| expr_151 | ExprNode | None (ram, 0x641528, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x641518 | 76 |
| expr_153 | ExprNode | (unique, 0x1000029d, 4) (register, 0x40b8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x64151c | 77 |
| expr_155 | ExprNode | (register, 0x40b8, 4) (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x641520 | 78 |
| expr_157 | ExprNode | None (ram, 0x641528, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x641520 | 79 |
| expr_159 | ExprNode | (unique, 0x10000299, 4) (register, 0x40b8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x641524 | 80 |
| expr_161 | ExprNode | (register, 0x40b8, 4) (const, 0x7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x641524 | 81 |
| expr_163 | ExprNode | (unique, 0x10000295, 4) (register, 0x40b8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x641528 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (ram, 0xd3eb98, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x641528 | 83 |
| expr_167 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)... | — | — |
| stmt_168 | StmtNode | assignment | 0x641528 | 84 |
| expr_169 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000295, 4), (unique, 0x10000299, 4), (uniq... | — | — |
| stmt_170 | StmtNode | assignment | 0x641534 | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd3eb98, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | store | 0x64153c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x64153c | 87 |
| expr_175 | ExprNode | (ram, 0xd3eb98, 4) (unique, 0x22f00, 4), (const, 0x14a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x64153c | 88 |
| expr_177 | ExprNode | (unique, 0x100001f8, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x64153c | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | call | 0x641540 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000017... | — | — |
| stmt_182 | StmtNode | assignment | 0x641540 | 91 |
| expr_183 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x14c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x641540 | 92 |
| expr_185 | ExprNode | (unique, 0x10000170, 8) (const, 0x854d38, 8) | — | — |
| stmt_186 | StmtNode | call | 0x641550 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000017... | — | — |
| stmt_188 | StmtNode | assignment | 0x641550 | 94 |
| expr_189 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x151, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x641550 | 95 |
| expr_191 | ExprNode | (unique, 0x10000178, 8) (const, 0x854d38, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x641574 | 96 |
| expr_193 | ExprNode | None (register, 0x40b8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x641574 | 97 |
| expr_195 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x641578 | 98 |
| expr_197 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000026d, 8), (unique, 0x10000275, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x641578 | 99 |
| expr_199 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x641578 | 100 |
| expr_201 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000027d, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x64157c | 101 |
| expr_203 | ExprNode | None (ram, 0x64159c, 1) | — | — |
| stmt_204 | StmtNode | call | 0x641584 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x641584 | 103 |
| expr_207 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x1de, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x641588 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (ram, 0xd3eb98, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x64158c | 105 |
| expr_211 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd3eb98, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | store | 0x641590 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x641590 | 107 |
| expr_215 | ExprNode | (unique, 0x10000200, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x641590 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000200, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | call | 0x64159c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x64159c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (register, 0x40c0, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x64159c | 111 |
| expr_223 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x1b0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x64159c | 112 |
| expr_225 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (unique, 0x22f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6415a0 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (ram, 0xd3eb98, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6415a0 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |
| stmt_230 | StmtNode | assignment | 0x6415a0 | 115 |
| expr_231 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6415a4 | 116 |
| expr_233 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd3eb98, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | store | 0x6415ac | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6415ac | 118 |
| expr_237 | ExprNode | (ram, 0xd3eb98, 4) (unique, 0x22f00, 4), (const, 0x1c2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6415ac | 119 |
| expr_239 | ExprNode | (unique, 0x10000208, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6415ac | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x6415b0 | 121 |
| expr_243 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4) | — | — |
| stmt_244 | StmtNode | call | 0x6415b4 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6415b4 | 123 |
| expr_247 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x17a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6415c4 | 124 |
| expr_249 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x6415c4 | 125 |
| expr_251 | ExprNode | None (ram, 0x641690, 1), (unique, 0x31400, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6415c4 | 126 |
| expr_253 | ExprNode | (unique, 0x100002c1, 4) (register, 0x40b8, 4) | — | — |
| stmt_254 | StmtNode | call | 0x6415d4 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000018... | — | — |
| stmt_256 | StmtNode | assignment | 0x6415d4 | 128 |
| expr_257 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x1f5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6415d4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000180, 8) (const, 0x854d38, 8) | — | — |
| stmt_260 | StmtNode | call | 0x6415e4 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000018... | — | — |
| stmt_262 | StmtNode | assignment | 0x6415e4 | 131 |
| expr_263 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x1fb, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6415e4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000188, 8) (const, 0x854d38, 8) | — | — |
| stmt_266 | StmtNode | call | 0x6415f0 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6415f0 | 134 |
| expr_269 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x200, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6415f0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000269, 4) (ram, 0xd3eb98, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6415f4 | 136 |
| expr_273 | ExprNode | (register, 0x40c0, 8) (ram, 0xd3eb98, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6415f8 | 137 |
| expr_275 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd3eb98, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | store | 0x6415fc | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6415fc | 139 |
| expr_279 | ExprNode | (unique, 0x10000210, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6415fc | 140 |
| expr_281 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000210, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_282 | StmtNode | call | 0x641608 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (ram, 0x6411bc, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x641608 | 142 |
| expr_285 | ExprNode | (ram, 0xd3eb98, 4) (unique, 0x1000028d, 4), (const, 0x215, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x641608 | 143 |
| expr_287 | ExprNode | (unique, 0x1000028d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x64160c | 144 |
| expr_289 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000269, 4), (const, 0x2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x641614 | 145 |
| expr_291 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_292 | StmtNode | store | 0x641614 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x641614 | 147 |
| expr_295 | ExprNode | (ram, 0xd3eb98, 4) (unique, 0x10000291, 4), (const, 0x224, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x641614 | 148 |
| expr_297 | ExprNode | (unique, 0x10000218, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x641614 | 149 |
| expr_299 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000218, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_300 | StmtNode | assignment | 0x641614 | 150 |
| expr_301 | ExprNode | (unique, 0x10000291, 4) (unique, 0x22f00, 4) | — | — |
| stmt_302 | StmtNode | call | 0x64162c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000138, 8), (register,... | — | — |
| stmt_304 | StmtNode | assignment | 0x64162c | 152 |
| expr_305 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x232, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x64162c | 153 |
| expr_307 | ExprNode | (unique, 0x10000138, 8) (const, 0x8340e3, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x641630 | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x641630 | 155 |
| expr_311 | ExprNode | None (ram, 0x641640, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x641630 | 156 |
| expr_313 | ExprNode | (unique, 0x10000128, 4) (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x641630 | 157 |
| expr_315 | ExprNode | (unique, 0x10000285, 4) (unique, 0x22f00, 4) | — | — |
| stmt_316 | StmtNode | call | 0x641638 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x641638 | 159 |
| expr_319 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x237, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x64163c | 160 |
| expr_321 | ExprNode | (unique, 0x10000289, 4) (ram, 0xd3eb98, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x641640 | 161 |
| expr_323 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x641640 | 162 |
| expr_325 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000285, 4), (unique, 0x10000289, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x641640 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (unique, 0x10000128, 4), (register, 0x4000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x641648 | 164 |
| expr_329 | ExprNode | (unique, 0xab00, 8) (register, 0x40c0, 4) | — | — |
| stmt_330 | StmtNode | store | 0x641648 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x641648 | 166 |
| expr_333 | ExprNode | (ram, 0xd3eb98, 4) (unique, 0x22f00, 4), (const, 0x249, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x641648 | 167 |
| expr_335 | ExprNode | (unique, 0x10000220, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x641648 | 168 |
| expr_337 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000220, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_338 | StmtNode | call | 0x641660 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000140, 8), (register,... | — | — |
| stmt_340 | StmtNode | assignment | 0x641660 | 170 |
| expr_341 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x257, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x641660 | 171 |
| expr_343 | ExprNode | (unique, 0x10000140, 8) (const, 0x8340e3, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x641664 | 172 |
| expr_345 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x641664 | 173 |
| expr_347 | ExprNode | None (ram, 0x641578, 1), (unique, 0x31300, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x641664 | 174 |
| expr_349 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x641668 | 175 |
| expr_351 | ExprNode | None (ram, 0x6415a0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x641668 | 176 |
| expr_353 | ExprNode | (unique, 0x1000012c, 4) (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | call | 0x641670 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x641670 | 178 |
| expr_357 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x1c5, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x641674 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (ram, 0xd3eb98, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x641678 | 180 |
| expr_361 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd3eb98, 4), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | store | 0x64167c | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x64167c | 182 |
| expr_365 | ExprNode | (unique, 0x10000228, 8) (const, 0x0, 8), (const, 0xd3e238, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x64167c | 183 |
| expr_367 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_368 | StmtNode | call | 0x641688 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 4) (ram, 0x6411bc, 8), (register, 0x4000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x641688 | 185 |
| expr_371 | ExprNode | (ram, 0xd3eb98, 4) (unique, 0x22f00, 4), (const, 0x1da, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x64168c | 186 |
| expr_373 | ExprNode | None (ram, 0x6415a0, 1) | — | — |
| stmt_374 | StmtNode | load | 0x641690 | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x641690 | 188 |
| expr_377 | ExprNode | (register, 0x40e0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_378 | StmtNode | assignment | 0x641690 | 189 |
| expr_379 | ExprNode | (unique, 0x10000120, 1) (unique, 0x10000125, 1), (unique, 0x10000122, 1), (un... | — | — |
| stmt_380 | StmtNode | assignment | 0x641690 | 190 |
| expr_381 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x641690 | 191 |
| expr_383 | ExprNode | (register, 0x40b8, 4) (unique, 0x100002b9, 4), (unique, 0x100002bd, 4), (uniq... | — | — |
| stmt_384 | StmtNode | assignment | 0x641694 | 192 |
| expr_385 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x641694 | 193 |
| expr_387 | ExprNode | None (ram, 0x6416cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x641698 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x64169c | 195 |
| expr_391 | ExprNode | None (ram, 0x6416cc, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x6416a0 | 196 |
| expr_393 | ExprNode | None (ram, 0x641428, 1), (unique, 0x10000121, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6416a0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000121, 1) (unique, 0x10000120, 1) | — | — |
| stmt_396 | StmtNode | call | 0x6416b0 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100001f0, 8), (register,... | — | — |
| stmt_398 | StmtNode | assignment | 0x6416b0 | 199 |
| expr_399 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x88, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6416b0 | 200 |
| expr_401 | ExprNode | (unique, 0x100001f0, 8) (const, 0x859af4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6416b4 | 201 |
| expr_403 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x6416b4 | 202 |
| expr_405 | ExprNode | None (ram, 0x641444, 1), (unique, 0x31500, 1) | — | — |
| stmt_406 | StmtNode | call | 0x6416c0 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (register, 0x40e0, 8), (unique, 0x1... | — | — |
| stmt_408 | StmtNode | assignment | 0x6416c0 | 204 |
| expr_409 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x8e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6416c0 | 205 |
| expr_411 | ExprNode | (unique, 0x10000190, 8) (const, 0x854d38, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6416c8 | 206 |
| expr_413 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x6416c8 | 207 |
| expr_415 | ExprNode | None (ram, 0x64144c, 1), (unique, 0x31400, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x6416cc | 208 |
| expr_417 | ExprNode | (unique, 0x10000122, 1) (unique, 0x10000120, 1), (unique, 0x10000120, 1), (un... | — | — |
| stmt_418 | StmtNode | assignment | 0x6416cc | 209 |
| expr_419 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)... | — | — |
| stmt_420 | StmtNode | call | 0x6416d0 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6416d0 | 211 |
| expr_423 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x94, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6416d8 | 212 |
| expr_425 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x6416d8 | 213 |
| expr_427 | ExprNode | None (ram, 0x641690, 1), (unique, 0x31400, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x6416d8 | 214 |
| expr_429 | ExprNode | (unique, 0x100002bd, 4) (register, 0x40b8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6416dc | 215 |
| expr_431 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4) | — | — |
| stmt_432 | StmtNode | call | 0x6416fc | 216 |
| expr_433 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | return | 0x6416fc | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6416fc | 218 |
| expr_437 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0xc4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6416fc | 219 |
| expr_439 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6413e0 | (ram, 0xd3eb98, 4) = copy((const, 0x0, 4)) | (ram, 0xd3eb98, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x6413e4 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000198, 8), (unique, 0x10000158, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000198, 8), (unique, 0x10000158, 8) | inferred |
| 2 | 0x6413e4 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x43, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x43, 4) | inferred |
| 3 | 0x6413e4 | (unique, 0x10000158, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x10000158, 8) | (const, 0x845fd1, 8) | inferred |
| 4 | 0x6413e4 | (unique, 0x10000198, 8) = copy((const, 0x854e34, 8)) | (unique, 0x10000198, 8) | (const, 0x854e34, 8) | inferred |
| 5 | 0x6413ec | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6413ec | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x46, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x46, 4) | inferred |
| 7 | 0x6413f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6413f4 | if ((unique, 0x31600, 1)) goto (ram, 0x6416dc, 1) |  | (ram, 0x6416dc, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x641410 | (unique, 0x10000125, 1) = copy((const, 0x0, 1)) | (unique, 0x10000125, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x641424 | branch((ram, 0x641690, 1)) |  | (ram, 0x641690, 1) | inferred |
| 11 | 0x641424 | (unique, 0x100002b9, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100002b9, 4) | (register, 0x40b8, 4) | inferred |
| 12 | 0x641434 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100001a0, 8), (register, 0x40e0, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100001a0, 8), (register, 0x40e0, 8),... | inferred |
| 13 | 0x641434 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x1a0, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x1a0, 4) | inferred |
| 14 | 0x641434 | (unique, 0x100001a0, 8) = copy((const, 0x854e45, 8)) | (unique, 0x100001a0, 8) | (const, 0x854e45, 8) | inferred |
| 15 | 0x641438 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x641440 | branch((ram, 0x6416cc, 1)) |  | (ram, 0x6416cc, 1) | inferred |
| 17 | 0x641444 | (unique, 0x10000124, 1) = copy((const, 0x0, 1)) | (unique, 0x10000124, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x641448 | branch((ram, 0x6416cc, 1)) |  | (ram, 0x6416cc, 1) | inferred |
| 19 | 0x641454 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000150, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000150, 8) | inferred |
| 20 | 0x641454 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0xc9, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0xc9, 4) | inferred |
| 21 | 0x641454 | (unique, 0x10000150, 8) = copy((const, 0x844224, 8)) | (unique, 0x10000150, 8) | (const, 0x844224, 8) | inferred |
| 22 | 0x641458 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x641458 | if ((unique, 0x31500, 1)) goto (ram, 0x6414f4, 1) |  | (ram, 0x6414f4, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x641468 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x100001a8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100001a8, 8) | inferred |
| 25 | 0x641468 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0xd6, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0xd6, 4) | inferred |
| 26 | 0x641468 | (unique, 0x100001a8, 8) = copy((const, 0x854e4a, 8)) | (unique, 0x100001a8, 8) | (const, 0x854e4a, 8) | inferred |
| 27 | 0x64146c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x64146c | if ((unique, 0x31500, 1)) goto (ram, 0x6414fc, 1) |  | (ram, 0x6414fc, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x64147c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000168, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000168, 8) | inferred |
| 30 | 0x64147c | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0xe3, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0xe3, 4) | inferred |
| 31 | 0x64147c | (unique, 0x10000168, 8) = copy((const, 0x84c4c9, 8)) | (unique, 0x10000168, 8) | (const, 0x84c4c9, 8) | inferred |
| 32 | 0x641480 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x641480 | if ((unique, 0x31500, 1)) goto (ram, 0x641504, 1) |  | (ram, 0x641504, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x641490 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x100001b0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100001b0, 8) | inferred |
| 35 | 0x641490 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0xf0, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0xf0, 4) | inferred |
| 36 | 0x641490 | (unique, 0x100001b0, 8) = copy((const, 0x854e4f, 8)) | (unique, 0x100001b0, 8) | (const, 0x854e4f, 8) | inferred |
| 37 | 0x641494 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x641494 | if ((unique, 0x31500, 1)) goto (ram, 0x64150c, 1) |  | (ram, 0x64150c, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x6414a4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x100001c8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100001c8, 8) | inferred |
| 40 | 0x6414a4 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0xfd, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0xfd, 4) | inferred |
| 41 | 0x6414a4 | (unique, 0x100001c8, 8) = copy((const, 0x854e57, 8)) | (unique, 0x100001c8, 8) | (const, 0x854e57, 8) | inferred |
| 42 | 0x6414a8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 43 | 0x6414a8 | if ((unique, 0x31500, 1)) goto (ram, 0x641514, 1) |  | (ram, 0x641514, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x6414b8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x100001b8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100001b8, 8) | inferred |
| 45 | 0x6414b8 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x10a, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x10a, 4) | inferred |
| 46 | 0x6414b8 | (unique, 0x100001b8, 8) = copy((const, 0x854e54, 8)) | (unique, 0x100001b8, 8) | (const, 0x854e54, 8) | inferred |
| 47 | 0x6414bc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x6414bc | if ((unique, 0x31500, 1)) goto (ram, 0x64151c, 1) |  | (ram, 0x64151c, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x6414cc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x100001e0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100001e0, 8) | inferred |
| 50 | 0x6414cc | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x117, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x117, 4) | inferred |
| 51 | 0x6414cc | (unique, 0x100001e0, 8) = copy((const, 0x854e61, 8)) | (unique, 0x100001e0, 8) | (const, 0x854e61, 8) | inferred |
| 52 | 0x6414d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 53 | 0x6414d0 | if ((unique, 0x31500, 1)) goto (ram, 0x641524, 1) |  | (ram, 0x641524, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x6414e0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x100001d0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100001d0, 8) | inferred |
| 55 | 0x6414e0 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x124, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x124, 4) | inferred |
| 56 | 0x6414e0 | (unique, 0x100001d0, 8) = copy((const, 0x854e5e, 8)) | (unique, 0x100001d0, 8) | (const, 0x854e5e, 8) | inferred |
| 57 | 0x6414e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 58 | 0x6414e8 | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 59 | 0x6414ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x6414ec | (unique, 0x100002b1, 4) = copy((register, 0x4040, 4)) | (unique, 0x100002b1, 4) | (register, 0x4040, 4) | inferred |
| 61 | 0x6414ec | (unique, 0x100002b5, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100002b5, 4) | (register, 0x40b8, 4) | inferred |
| 62 | 0x6414f4 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x6414f8 | branch((ram, 0x641528, 1)) |  | (ram, 0x641528, 1) | inferred |
| 64 | 0x6414f8 | (unique, 0x100002ad, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100002ad, 4) | (register, 0x40b8, 4) | inferred |
| 65 | 0x6414fc | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 66 | 0x641500 | branch((ram, 0x641528, 1)) |  | (ram, 0x641528, 1) | inferred |
| 67 | 0x641500 | (unique, 0x100002a9, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100002a9, 4) | (register, 0x40b8, 4) | inferred |
| 68 | 0x641504 | (register, 0x40b8, 4) = copy((const, 0x2, 4)) | (register, 0x40b8, 4) | (const, 0x2, 4) | inferred |
| 69 | 0x641508 | branch((ram, 0x641528, 1)) |  | (ram, 0x641528, 1) | inferred |
| 70 | 0x641508 | (unique, 0x100002a5, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100002a5, 4) | (register, 0x40b8, 4) | inferred |
| 71 | 0x64150c | (register, 0x40b8, 4) = copy((const, 0x3, 4)) | (register, 0x40b8, 4) | (const, 0x3, 4) | inferred |
| 72 | 0x641510 | branch((ram, 0x641528, 1)) |  | (ram, 0x641528, 1) | inferred |
| 73 | 0x641510 | (unique, 0x100002a1, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100002a1, 4) | (register, 0x40b8, 4) | inferred |
| 74 | 0x641514 | (register, 0x40b8, 4) = copy((const, 0x5, 4)) | (register, 0x40b8, 4) | (const, 0x5, 4) | inferred |
| 75 | 0x641518 | branch((ram, 0x641528, 1)) |  | (ram, 0x641528, 1) | inferred |
| 76 | 0x641518 | (unique, 0x1000029d, 4) = copy((register, 0x40b8, 4)) | (unique, 0x1000029d, 4) | (register, 0x40b8, 4) | inferred |
| 77 | 0x64151c | (register, 0x40b8, 4) = copy((const, 0x4, 4)) | (register, 0x40b8, 4) | (const, 0x4, 4) | inferred |
| 78 | 0x641520 | branch((ram, 0x641528, 1)) |  | (ram, 0x641528, 1) | inferred |
| 79 | 0x641520 | (unique, 0x10000299, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000299, 4) | (register, 0x40b8, 4) | inferred |
| 80 | 0x641524 | (register, 0x40b8, 4) = copy((const, 0x7, 4)) | (register, 0x40b8, 4) | (const, 0x7, 4) | inferred |
| 81 | 0x641524 | (unique, 0x10000295, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000295, 4) | (register, 0x40b8, 4) | inferred |
| 82 | 0x641528 | (register, 0x4040, 8) = int_zext((ram, 0xd3eb98, 4)) | (register, 0x4040, 8) | (ram, 0xd3eb98, 4) | inferred |
| 83 | 0x641528 | (ram, 0xd3eb98, 4) = phi((ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0... | inferred |
| 84 | 0x641528 | (register, 0x40b8, 4) = phi((unique, 0x10000295, 4), (unique, 0x10000299, 4), (unique, 0x1000029d, 4), (unique, 0x100002a1, 4), (unique, 0x100002a5, 4), (unique, 0x100002a9, 4), (unique, 0x100002ad, 4), (unique, 0x100002b1, 4), (unique, 0x100002b5, 4)) | (register, 0x40b8, 4) | (unique, 0x10000295, 4), (unique, 0x10000299, 4), (unique, 0x100002... | inferred |
| 85 | 0x641534 | (unique, 0x22f00, 4) = (ram, 0xd3eb98, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd3eb98, 4), (const, 0x1, 4) | exact |
| 86 | 0x64153c | *((unique, 0xe300, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b8, 4) | exact |
| 87 | 0x64153c | (ram, 0xd3eb98, 4) = indirect((unique, 0x22f00, 4), (const, 0x14a, 4)) | (ram, 0xd3eb98, 4) | (unique, 0x22f00, 4), (const, 0x14a, 4) | inferred |
| 88 | 0x64153c | (unique, 0x100001f8, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x100001f8, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 89 | 0x64153c | (unique, 0xe300, 8) = ptradd((unique, 0x100001f8, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f8, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 90 | 0x641540 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000170, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000170, 8) | inferred |
| 91 | 0x641540 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x14c, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x14c, 4) | inferred |
| 92 | 0x641540 | (unique, 0x10000170, 8) = copy((const, 0x854d38, 8)) | (unique, 0x10000170, 8) | (const, 0x854d38, 8) | inferred |
| 93 | 0x641550 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000178, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000178, 8) | inferred |
| 94 | 0x641550 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x151, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x151, 4) | inferred |
| 95 | 0x641550 | (unique, 0x10000178, 8) = copy((const, 0x854d38, 8)) | (unique, 0x10000178, 8) | (const, 0x854d38, 8) | inferred |
| 96 | 0x641574 | goto *((register, 0x40b8, 4)) |  | (register, 0x40b8, 4) | inferred |
| 97 | 0x641574 | (unique, 0x1000026d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x641578 | (unique, 0x1000027d, 8) = phi((unique, 0x1000026d, 8), (unique, 0x10000275, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000026d, 8), (unique, 0x10000275, 8) | inferred |
| 99 | 0x641578 | (ram, 0xd3eb98, 4) = phi((ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4) | inferred |
| 100 | 0x641578 | (register, 0x40c0, 8) = copy((unique, 0x1000027d, 8)) | (register, 0x40c0, 8) | (unique, 0x1000027d, 8) | inferred |
| 101 | 0x64157c | branch((ram, 0x64159c, 1)) |  | (ram, 0x64159c, 1) | inferred |
| 102 | 0x641584 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x641584 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x1de, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x1de, 4) | inferred |
| 104 | 0x641588 | (register, 0x4040, 8) = int_zext((ram, 0xd3eb98, 4)) | (register, 0x4040, 8) | (ram, 0xd3eb98, 4) | inferred |
| 105 | 0x64158c | (unique, 0x22f00, 4) = (ram, 0xd3eb98, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd3eb98, 4), (const, 0x1, 4) | exact |
| 106 | 0x641590 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 107 | 0x641590 | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 108 | 0x641590 | (unique, 0xe300, 8) = ptradd((unique, 0x10000200, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000200, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 109 | 0x64159c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x64159c | (register, 0x4000, 8) = phi((register, 0x40c0, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x64159c | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x1b0, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x1b0, 4) | inferred |
| 112 | 0x64159c | (ram, 0xd3eb98, 4) = phi((ram, 0xd3eb98, 4), (unique, 0x22f00, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (unique, 0x22f00, 4) | inferred |
| 113 | 0x6415a0 | (register, 0x4040, 8) = int_zext((ram, 0xd3eb98, 4)) | (register, 0x4040, 8) | (ram, 0xd3eb98, 4) | inferred |
| 114 | 0x6415a0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x1000012c, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x1000012c, 4) | inferred |
| 115 | 0x6415a0 | (ram, 0xd3eb98, 4) = phi((ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4) | inferred |
| 116 | 0x6415a4 | (unique, 0x22f00, 4) = (ram, 0xd3eb98, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd3eb98, 4), (const, 0x1, 4) | exact |
| 117 | 0x6415ac | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 118 | 0x6415ac | (ram, 0xd3eb98, 4) = indirect((unique, 0x22f00, 4), (const, 0x1c2, 4)) | (ram, 0xd3eb98, 4) | (unique, 0x22f00, 4), (const, 0x1c2, 4) | inferred |
| 119 | 0x6415ac | (unique, 0x10000208, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x10000208, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 120 | 0x6415ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 121 | 0x6415b0 | (ram, 0xd3eb98, 4) = phi((ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4) | inferred |
| 122 | 0x6415b4 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x6415b4 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x17a, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x17a, 4) | inferred |
| 124 | 0x6415c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6415c4 | if ((unique, 0x31400, 1)) goto (ram, 0x641690, 1) |  | (ram, 0x641690, 1), (unique, 0x31400, 1) | inferred |
| 126 | 0x6415c4 | (unique, 0x100002c1, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100002c1, 4) | (register, 0x40b8, 4) | inferred |
| 127 | 0x6415d4 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000180, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000180, 8) | inferred |
| 128 | 0x6415d4 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x1f5, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x1f5, 4) | inferred |
| 129 | 0x6415d4 | (unique, 0x10000180, 8) = copy((const, 0x854d38, 8)) | (unique, 0x10000180, 8) | (const, 0x854d38, 8) | inferred |
| 130 | 0x6415e4 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000188, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000188, 8) | inferred |
| 131 | 0x6415e4 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x1fb, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x1fb, 4) | inferred |
| 132 | 0x6415e4 | (unique, 0x10000188, 8) = copy((const, 0x854d38, 8)) | (unique, 0x10000188, 8) | (const, 0x854d38, 8) | inferred |
| 133 | 0x6415f0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x6415f0 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x200, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x200, 4) | inferred |
| 135 | 0x6415f0 | (unique, 0x10000269, 4) = copy((ram, 0xd3eb98, 4)) | (unique, 0x10000269, 4) | (ram, 0xd3eb98, 4) | inferred |
| 136 | 0x6415f4 | (register, 0x40c0, 8) = int_zext((ram, 0xd3eb98, 4)) | (register, 0x40c0, 8) | (ram, 0xd3eb98, 4) | inferred |
| 137 | 0x6415f8 | (unique, 0x22f00, 4) = (ram, 0xd3eb98, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd3eb98, 4), (const, 0x1, 4) | exact |
| 138 | 0x6415fc | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 139 | 0x6415fc | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 140 | 0x6415fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000210, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000210, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 141 | 0x641608 | (register, 0x4000, 4) = (ram, 0x6411bc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6411bc, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x641608 | (ram, 0xd3eb98, 4) = indirect((unique, 0x1000028d, 4), (const, 0x215, 4)) | (ram, 0xd3eb98, 4) | (unique, 0x1000028d, 4), (const, 0x215, 4) | inferred |
| 143 | 0x641608 | (unique, 0x1000028d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000028d, 4) | (unique, 0x22f00, 4) | inferred |
| 144 | 0x64160c | (unique, 0x22f00, 4) = (unique, 0x10000269, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x10000269, 4), (const, 0x2, 4) | exact |
| 145 | 0x641614 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 146 | 0x641614 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 147 | 0x641614 | (ram, 0xd3eb98, 4) = indirect((unique, 0x10000291, 4), (const, 0x224, 4)) | (ram, 0xd3eb98, 4) | (unique, 0x10000291, 4), (const, 0x224, 4) | inferred |
| 148 | 0x641614 | (unique, 0x10000218, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x10000218, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 149 | 0x641614 | (unique, 0xe300, 8) = ptradd((unique, 0x10000218, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000218, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 150 | 0x641614 | (unique, 0x10000291, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000291, 4) | (unique, 0x22f00, 4) | inferred |
| 151 | 0x64162c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000138, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000138, 8), (register, 0x4000, 8) | inferred |
| 152 | 0x64162c | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x232, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x232, 4) | inferred |
| 153 | 0x64162c | (unique, 0x10000138, 8) = copy((const, 0x8340e3, 8)) | (unique, 0x10000138, 8) | (const, 0x8340e3, 8) | inferred |
| 154 | 0x641630 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 155 | 0x641630 | if ((unique, 0x31500, 1)) goto (ram, 0x641640, 1) |  | (ram, 0x641640, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x641630 | (unique, 0x10000128, 4) = copy((const, 0x0, 4)) | (unique, 0x10000128, 4) | (const, 0x0, 4) | inferred |
| 157 | 0x641630 | (unique, 0x10000285, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000285, 4) | (unique, 0x22f00, 4) | inferred |
| 158 | 0x641638 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x641638 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x237, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x237, 4) | inferred |
| 160 | 0x64163c | (unique, 0x10000289, 4) = copy((ram, 0xd3eb98, 4)) | (unique, 0x10000289, 4) | (ram, 0xd3eb98, 4) | inferred |
| 161 | 0x641640 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 162 | 0x641640 | (register, 0x40c0, 4) = phi((unique, 0x10000285, 4), (unique, 0x10000289, 4)) | (register, 0x40c0, 4) | (unique, 0x10000285, 4), (unique, 0x10000289, 4) | inferred |
| 163 | 0x641640 | (register, 0x4000, 4) = phi((unique, 0x10000128, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000128, 4), (register, 0x4000, 4) | inferred |
| 164 | 0x641648 | (unique, 0xab00, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0xab00, 8) | (register, 0x40c0, 4) | inferred |
| 165 | 0x641648 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 166 | 0x641648 | (ram, 0xd3eb98, 4) = indirect((unique, 0x22f00, 4), (const, 0x249, 4)) | (ram, 0xd3eb98, 4) | (unique, 0x22f00, 4), (const, 0x249, 4) | inferred |
| 167 | 0x641648 | (unique, 0x10000220, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x10000220, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 168 | 0x641648 | (unique, 0xe300, 8) = ptradd((unique, 0x10000220, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000220, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 169 | 0x641660 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000140, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000140, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x641660 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x257, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x257, 4) | inferred |
| 171 | 0x641660 | (unique, 0x10000140, 8) = copy((const, 0x8340e3, 8)) | (unique, 0x10000140, 8) | (const, 0x8340e3, 8) | inferred |
| 172 | 0x641664 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 173 | 0x641664 | if ((unique, 0x31300, 1)) goto (ram, 0x641578, 1) |  | (ram, 0x641578, 1), (unique, 0x31300, 1) | inferred |
| 174 | 0x641664 | (unique, 0x10000275, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8) | inferred |
| 175 | 0x641668 | branch((ram, 0x6415a0, 1)) |  | (ram, 0x6415a0, 1) | inferred |
| 176 | 0x641668 | (unique, 0x1000012c, 4) = copy((const, 0x0, 4)) | (unique, 0x1000012c, 4) | (const, 0x0, 4) | inferred |
| 177 | 0x641670 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x641670 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x1c5, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x1c5, 4) | inferred |
| 179 | 0x641674 | (register, 0x4040, 8) = int_zext((ram, 0xd3eb98, 4)) | (register, 0x4040, 8) | (ram, 0xd3eb98, 4) | inferred |
| 180 | 0x641678 | (unique, 0x22f00, 4) = (ram, 0xd3eb98, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd3eb98, 4), (const, 0x1, 4) | exact |
| 181 | 0x64167c | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 182 | 0x64167c | (unique, 0x10000228, 8) = ptrsub((const, 0x0, 8), (const, 0xd3e238, 8)) | (unique, 0x10000228, 8) | (const, 0x0, 8), (const, 0xd3e238, 8) | inferred |
| 183 | 0x64167c | (unique, 0xe300, 8) = ptradd((unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 184 | 0x641688 | (register, 0x4000, 4) = (ram, 0x6411bc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6411bc, 8), (register, 0x4000, 8) | inferred |
| 185 | 0x641688 | (ram, 0xd3eb98, 4) = indirect((unique, 0x22f00, 4), (const, 0x1da, 4)) | (ram, 0xd3eb98, 4) | (unique, 0x22f00, 4), (const, 0x1da, 4) | inferred |
| 186 | 0x64168c | branch((ram, 0x6415a0, 1)) |  | (ram, 0x6415a0, 1) | inferred |
| 187 | 0x641690 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 188 | 0x641690 | (register, 0x40e0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40e0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 189 | 0x641690 | (unique, 0x10000120, 1) = phi((unique, 0x10000125, 1), (unique, 0x10000122, 1), (unique, 0x10000120, 1)) | (unique, 0x10000120, 1) | (unique, 0x10000125, 1), (unique, 0x10000122, 1), (unique, 0x100001... | inferred |
| 190 | 0x641690 | (ram, 0xd3eb98, 4) = phi((ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4) | inferred |
| 191 | 0x641690 | (register, 0x40b8, 4) = phi((unique, 0x100002b9, 4), (unique, 0x100002bd, 4), (unique, 0x100002c1, 4)) | (register, 0x40b8, 4) | (unique, 0x100002b9, 4), (unique, 0x100002bd, 4), (unique, 0x100002... | inferred |
| 192 | 0x641694 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 193 | 0x641694 | if ((unique, 0x31500, 1)) goto (ram, 0x6416cc, 1) |  | (ram, 0x6416cc, 1), (unique, 0x31500, 1) | inferred |
| 194 | 0x641698 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 195 | 0x64169c | if ((register, 0x108, 1)) goto (ram, 0x6416cc, 1) |  | (ram, 0x6416cc, 1), (register, 0x108, 1) | inferred |
| 196 | 0x6416a0 | if ((unique, 0x10000121, 1)) goto (ram, 0x641428, 1) |  | (ram, 0x641428, 1), (unique, 0x10000121, 1) | inferred |
| 197 | 0x6416a0 | (unique, 0x10000121, 1) = bool_negate((unique, 0x10000120, 1)) | (unique, 0x10000121, 1) | (unique, 0x10000120, 1) | inferred |
| 198 | 0x6416b0 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100001f0, 8), (register, 0x40e0, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100001f0, 8), (register, 0x40e0, 8),... | inferred |
| 199 | 0x6416b0 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x88, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x88, 4) | inferred |
| 200 | 0x6416b0 | (unique, 0x100001f0, 8) = copy((const, 0x859af4, 8)) | (unique, 0x100001f0, 8) | (const, 0x859af4, 8) | inferred |
| 201 | 0x6416b4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 202 | 0x6416b4 | if ((unique, 0x31500, 1)) goto (ram, 0x641444, 1) |  | (ram, 0x641444, 1), (unique, 0x31500, 1) | inferred |
| 203 | 0x6416c0 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((register, 0x40e0, 8), (unique, 0x10000190, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (register, 0x40e0, 8), (unique, 0x10000190, 8) | inferred |
| 204 | 0x6416c0 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x8e, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x8e, 4) | inferred |
| 205 | 0x6416c0 | (unique, 0x10000190, 8) = copy((const, 0x854d38, 8)) | (unique, 0x10000190, 8) | (const, 0x854d38, 8) | inferred |
| 206 | 0x6416c8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6416c8 | if ((unique, 0x31400, 1)) goto (ram, 0x64144c, 1) |  | (ram, 0x64144c, 1), (unique, 0x31400, 1) | inferred |
| 208 | 0x6416cc | (unique, 0x10000122, 1) = phi((unique, 0x10000120, 1), (unique, 0x10000120, 1), (unique, 0x10000120, 1), (unique, 0x10000124, 1), (register, 0x108, 1)) | (unique, 0x10000122, 1) | (unique, 0x10000120, 1), (unique, 0x10000120, 1), (unique, 0x100001... | inferred |
| 209 | 0x6416cc | (ram, 0xd3eb98, 4) = phi((ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0... | inferred |
| 210 | 0x6416d0 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 211 | 0x6416d0 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x94, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x94, 4) | inferred |
| 212 | 0x6416d8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6416d8 | if ((unique, 0x31400, 1)) goto (ram, 0x641690, 1) |  | (ram, 0x641690, 1), (unique, 0x31400, 1) | inferred |
| 214 | 0x6416d8 | (unique, 0x100002bd, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100002bd, 4) | (register, 0x40b8, 4) | inferred |
| 215 | 0x6416dc | (ram, 0xd3eb98, 4) = phi((ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4), (ram, 0xd3eb98, 4) | inferred |
| 216 | 0x6416fc | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 217 | 0x6416fc | return  |  | (const, 0x0, 8) | inferred |
| 218 | 0x6416fc | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0xc4, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0xc4, 4) | inferred |
| 219 | 0x6416fc | (ram, 0xd3eb98, 4) = copy((ram, 0xd3eb98, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x6413a8\n0x6413f4"]
    BB1["Block 1\n0x6413f8\n0x641424"]
    BB2["Block 2\n0x641690\n0x641694"]
    BB3["Block 3\n0x641698\n0x64169c"]
    BB4["Block 4\n0x6416a0\n0x6416a0"]
    BB5["Block 5\n0x641428\n0x641440"]
    BB6["Block 6\n0x6416a4\n0x6416b4"]
    BB7["Block 7\n0x641444\n0x641448"]
    BB8["Block 8\n0x6416b8\n0x6416c8"]
    BB9["Block 9\n0x6416cc\n0x6416d8"]
    BB10["Block 10\n0x64144c\n0x641458"]
    BB11["Block 11\n0x6414f4\n0x6414f8"]
    BB12["Block 12\n0x64145c\n0x64146c"]
    BB13["Block 13\n0x6414fc\n0x641500"]
    BB14["Block 14\n0x641470\n0x641480"]
    BB15["Block 15\n0x641504\n0x641508"]
    BB16["Block 16\n0x641484\n0x641494"]
    BB17["Block 17\n0x64150c\n0x641510"]
    BB18["Block 18\n0x641498\n0x6414a8"]
    BB19["Block 19\n0x641514\n0x641518"]
    BB20["Block 20\n0x6414ac\n0x6414bc"]
    BB21["Block 21\n0x64151c\n0x641520"]
    BB22["Block 22\n0x6414c0\n0x6414d0"]
    BB23["Block 23\n0x641524\n0x641524"]
    BB24["Block 24\n0x6414d4\n0x6414ec"]
    BB25["Block 25\n0x6414ec\n0x6414ec"]
    BB26["Block 26\n0x641528\n0x641574"]
    BB27["Block 27\n0x64166c\n0x64168c"]
    BB28["Block 28\n0x6415cc\n0x641630"]
    BB29["Block 29\n0x641634\n0x64163c"]
    BB30["Block 30\n0x641640\n0x641664"]
    BB31["Block 31\n0x641578\n0x64157c"]
    BB32["Block 32\n0x641668\n0x641668"]
    BB33["Block 33\n0x641580\n0x641598"]
    BB34["Block 34\n0x64159c\n0x64159c"]
    BB35["Block 35\n0x6415a0\n0x6415ac"]
    BB36["Block 36\n0x6415b0\n0x6415c4"]
    BB37["Block 37\n0x6416dc\n0x6416fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB37
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB2
    BB9 -->|"branch true"| BB37
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB26
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB26
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB26
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"switch case"| BB33
    BB26 -->|"switch case"| BB28
    BB26 -->|"switch case"| BB27
    BB26 -->|"switch case"| BB31
    BB26 -->|"switch case"| BB36
    BB27 -->|"fallthrough"| BB35
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6413a8 | 0x6413f4 | 0 | 2 |
| 1 | 0x6413f8 | 0x641424 | 1 | 1 |
| 2 | 0x641690 | 0x641694 | 3 | 2 |
| 3 | 0x641698 | 0x64169c | 1 | 2 |
| 4 | 0x6416a0 | 0x6416a0 | 1 | 2 |
| 5 | 0x641428 | 0x641440 | 1 | 1 |
| 6 | 0x6416a4 | 0x6416b4 | 1 | 2 |
| 7 | 0x641444 | 0x641448 | 1 | 1 |
| 8 | 0x6416b8 | 0x6416c8 | 1 | 2 |
| 9 | 0x6416cc | 0x6416d8 | 5 | 2 |
| 10 | 0x64144c | 0x641458 | 1 | 2 |
| 11 | 0x6414f4 | 0x6414f8 | 1 | 1 |
| 12 | 0x64145c | 0x64146c | 1 | 2 |
| 13 | 0x6414fc | 0x641500 | 1 | 1 |
| 14 | 0x641470 | 0x641480 | 1 | 2 |
| 15 | 0x641504 | 0x641508 | 1 | 1 |
| 16 | 0x641484 | 0x641494 | 1 | 2 |
| 17 | 0x64150c | 0x641510 | 1 | 1 |
| 18 | 0x641498 | 0x6414a8 | 1 | 2 |
| 19 | 0x641514 | 0x641518 | 1 | 1 |
| 20 | 0x6414ac | 0x6414bc | 1 | 2 |
| 21 | 0x64151c | 0x641520 | 1 | 1 |
| 22 | 0x6414c0 | 0x6414d0 | 1 | 2 |
| 23 | 0x641524 | 0x641524 | 1 | 1 |
| 24 | 0x6414d4 | 0x6414ec | 1 | 2 |
| 25 | 0x6414ec | 0x6414ec | 1 | 1 |
| 26 | 0x641528 | 0x641574 | 9 | 5 |
| 27 | 0x64166c | 0x64168c | 1 | 1 |
| 28 | 0x6415cc | 0x641630 | 1 | 2 |
| 29 | 0x641634 | 0x64163c | 1 | 1 |
| 30 | 0x641640 | 0x641664 | 2 | 2 |
| 31 | 0x641578 | 0x64157c | 2 | 1 |
| 32 | 0x641668 | 0x641668 | 1 | 1 |
| 33 | 0x641580 | 0x641598 | 1 | 1 |
| 34 | 0x64159c | 0x64159c | 2 | 1 |
| 35 | 0x6415a0 | 0x6415ac | 3 | 1 |
| 36 | 0x6415b0 | 0x6415c4 | 2 | 2 |
| 37 | 0x6416dc | 0x6416fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x6413a8\n0x6413f7"]
    BB1["Block 1\n0x6413f8\n0x641427"]
    BB2["Block 2\n0x641428\n0x641443"]
    BB3["Block 3\n0x641444\n0x64144b"]
    BB4["Block 4\n0x64144c\n0x64145b"]
    BB5["Block 5\n0x64145c\n0x64146f"]
    BB6["Block 6\n0x641470\n0x641483"]
    BB7["Block 7\n0x641484\n0x641497"]
    BB8["Block 8\n0x641498\n0x6414ab"]
    BB9["Block 9\n0x6414ac\n0x6414bf"]
    BB10["Block 10\n0x6414c0\n0x6414d3"]
    BB11["Block 11\n0x6414d4\n0x6414f3"]
    BB12["Block 12\n0x6414f4\n0x6414fb"]
    BB13["Block 13\n0x6414fc\n0x641503"]
    BB14["Block 14\n0x641504\n0x64150b"]
    BB15["Block 15\n0x64150c\n0x641513"]
    BB16["Block 16\n0x641514\n0x64151b"]
    BB17["Block 17\n0x64151c\n0x641523"]
    BB18["Block 18\n0x641524\n0x641527"]
    BB19["Block 19\n0x641528\n0x64155f"]
    BB20["Block 20\n0x641560\n0x641573"]
    BB21["Block 21\n0x641574\n0x641577"]
    BB22["Block 22\n0x641578\n0x64157f"]
    BB23["Block 23\n0x641580\n0x64159b"]
    BB24["Block 24\n0x64159c\n0x64159f"]
    BB25["Block 25\n0x6415a0\n0x6415af"]
    BB26["Block 26\n0x6415b0\n0x6415c7"]
    BB27["Block 27\n0x6415c8\n0x6415cb"]
    BB28["Block 28\n0x6415cc\n0x641633"]
    BB29["Block 29\n0x641634\n0x64163f"]
    BB30["Block 30\n0x641640\n0x641667"]
    BB31["Block 31\n0x641668\n0x64166b"]
    BB32["Block 32\n0x64166c\n0x64168f"]
    BB33["Block 33\n0x641690\n0x641697"]
    BB34["Block 34\n0x641698\n0x64169f"]
    BB35["Block 35\n0x6416a0\n0x6416a3"]
    BB36["Block 36\n0x6416a4\n0x6416b7"]
    BB37["Block 37\n0x6416b8\n0x6416cb"]
    BB38["Block 38\n0x6416cc\n0x6416db"]
    BB39["Block 39\n0x6416dc\n0x6416ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB33
    BB2 -->|"UNCONDITIONAL JUMP"| BB38
    BB3 -->|"UNCONDITIONAL JUMP"| BB38
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"COMPUTED JUMP"| BB23
    BB21 -->|"COMPUTED JUMP"| BB28
    BB21 -->|"COMPUTED JUMP"| BB32
    BB21 -->|"COMPUTED JUMP"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB39
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB22
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB25
    BB32 -->|"UNCONDITIONAL JUMP"| BB25
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB2
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB3
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB4
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB33
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6413a8 | 0x6413f7 | 20 |
| 1 | 0x6413f8 | 0x641427 | 12 |
| 2 | 0x641428 | 0x641443 | 7 |
| 3 | 0x641444 | 0x64144b | 2 |
| 4 | 0x64144c | 0x64145b | 4 |
| 5 | 0x64145c | 0x64146f | 5 |
| 6 | 0x641470 | 0x641483 | 5 |
| 7 | 0x641484 | 0x641497 | 5 |
| 8 | 0x641498 | 0x6414ab | 5 |
| 9 | 0x6414ac | 0x6414bf | 5 |
| 10 | 0x6414c0 | 0x6414d3 | 5 |
| 11 | 0x6414d4 | 0x6414f3 | 8 |
| 12 | 0x6414f4 | 0x6414fb | 2 |
| 13 | 0x6414fc | 0x641503 | 2 |
| 14 | 0x641504 | 0x64150b | 2 |
| 15 | 0x64150c | 0x641513 | 2 |
| 16 | 0x641514 | 0x64151b | 2 |
| 17 | 0x64151c | 0x641523 | 2 |
| 18 | 0x641524 | 0x641527 | 1 |
| 19 | 0x641528 | 0x64155f | 14 |
| 20 | 0x641560 | 0x641573 | 5 |
| 21 | 0x641574 | 0x641577 | 1 |
| 22 | 0x641578 | 0x64157f | 2 |
| 23 | 0x641580 | 0x64159b | 7 |
| 24 | 0x64159c | 0x64159f | 1 |
| 25 | 0x6415a0 | 0x6415af | 4 |
| 26 | 0x6415b0 | 0x6415c7 | 6 |
| 27 | 0x6415c8 | 0x6415cb | 1 |
| 28 | 0x6415cc | 0x641633 | 26 |
| 29 | 0x641634 | 0x64163f | 3 |
| 30 | 0x641640 | 0x641667 | 10 |
| 31 | 0x641668 | 0x64166b | 1 |
| 32 | 0x64166c | 0x64168f | 9 |
| 33 | 0x641690 | 0x641697 | 2 |
| 34 | 0x641698 | 0x64169f | 2 |
| 35 | 0x6416a0 | 0x6416a3 | 1 |
| 36 | 0x6416a4 | 0x6416b7 | 5 |
| 37 | 0x6416b8 | 0x6416cb | 5 |
| 38 | 0x6416cc | 0x6416db | 4 |
| 39 | 0x6416dc | 0x6416ff | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 10 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 26 | 31 |
| 30 | 32 |
| 26 | 33 |
| 26 | 34 |
| 26 | 35 |
| 26 | 36 |
| 0 | 37 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 26 | — | 5 | 0..4 | 33, 28, 27, 31, 36 | out_edges=5 |
| jump_table_candidate | 26 | 0x641574 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x6411bc, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadClothesFile["LoadClothesFile"]
    Init_caller["Init"]
    Init_caller --> LoadClothesFile
    OpenFile_callee["OpenFile"]
    LoadClothesFile -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadClothesFile -->|"call"| LoadLine_callee
    strncmp_callee["strncmp"]
    LoadClothesFile -->|"call"| strncmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadClothesFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadClothesFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadClothesFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadClothesFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadClothesFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadClothesFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadClothesFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadClothesFile -->|"call"| strcasecmp_callee
    strtok_callee["strtok"]
    LoadClothesFile -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadClothesFile -->|"call"| strtok_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadClothesFile -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadClothesFile -->|"call"| GetUppercaseKey_callee
    LoadLine_callee["LoadLine"]
    LoadClothesFile -->|"call"| LoadLine_callee
    strtok_callee["strtok"]
    LoadClothesFile -->|"call"| strtok_callee
    strtok_callee["strtok"]
    LoadClothesFile -->|"call"| strtok_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadClothesFile -->|"call"| GetUppercaseKey_callee
    GetClothesModelFromName_callee["GetClothesModelFromName"]
    LoadClothesFile -->|"call"| GetClothesModelFromName_callee
    strcmp_callee["strcmp"]
    LoadClothesFile -->|"call"| strcmp_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadClothesFile -->|"call"| GetUppercaseKey_callee
    strcmp_callee["strcmp"]
    LoadClothesFile -->|"call"| strcmp_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    LoadClothesFile -->|"call"| GetUppercaseKey_callee
    GetClothesModelFromName_callee["GetClothesModelFromName"]
    LoadClothesFile -->|"call"| GetClothesModelFromName_callee
    strncmp_callee["strncmp"]
    LoadClothesFile -->|"call"| strncmp_callee
    strtok_callee["strtok"]
    LoadClothesFile -->|"call"| strtok_callee
    LoadLine_callee["LoadLine"]
    LoadClothesFile -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadClothesFile -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CClothes` | `0x6412e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x6413e4` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x6413ec` | No | Yes | LoadLine |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x641434` | No | Yes | strncmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x641454` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x641468` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x64147c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x641490` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6414a4` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6414b8` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6414cc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6414e0` | No | Yes | strcasecmp |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x641540` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x641550` | No | Yes | strtok |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x641584` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x64159c` | No | Yes | GetUppercaseKey |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x6415b4` | No | Yes | LoadLine |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6415d4` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6415e4` | No | Yes | strtok |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x6415f0` | No | Yes | GetUppercaseKey |
| `GetClothesModelFromName` | `—` | `0x6411bc` | `0x641608` | No | No |  |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x64162c` | No | Yes | strcmp |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x641638` | No | Yes | GetUppercaseKey |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x641660` | No | Yes | strcmp |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x641670` | No | Yes | GetUppercaseKey |
| `GetClothesModelFromName` | `—` | `0x6411bc` | `0x641688` | No | No |  |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x6416b0` | No | Yes | strncmp |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x6416c0` | No | Yes | strtok |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x6416d0` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6416fc` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87afd0` | — | — | INDIRECTION | No | Yes |
| `0x8daad8` | — | — | DATA | No | Yes |
| `0x6413a4` | CClothes::Init | CClothes | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

