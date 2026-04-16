# Function: `LoadLevel`

> **Qualified Name:** `CFileLoader::LoadLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x651cec` |
| **Signature** | `void LoadLevel(char * pDatFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 340 |
| **Body Range** | `0x651cec` .. `0x65223b` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:189
DWARF DIE: c03406
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x651cec
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadLevel(char * pDatFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwTexDictionaryGetCurrent @ 0x31ce00 | (global)
 * CALLEE: RwTexDictionaryCreate @ 0x31a2e0 | (global)
 * CALLEE: RwTexDictionarySetCurrent @ 0x3272c0 | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: strrchr @ 0x328b80 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: LoadingScreen @ 0x3289c0 | (global)
 * CALLEE: LoadObjectTypes @ 0x6525ac | CFileLoader
 * CALLEE: MatchAllModelStrings @ 0x65295c | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: Initialise @ 0x6536ac | CObjectData
 * CALLEE: SetupCommonData @ 0x653c18 | CVehicleModelInfo
 * CALLEE: Init2 @ 0x6572f8 | CStreaming
 * CALLEE: NewChunkLoaded @ 0x32e880 | CLoadingScreen
 * CALLEE: LoadAllBoundingBoxes @ 0x31bb40 | CColStore
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: LoadScene @ 0x653dbc | CFileLoader
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: LoadTexDictionary @ 0x65223c | CFileLoader
 * CALLEE: RwTexDictionaryForAllTextures @ 0x32dce0 | (global)
 * CALLEE: RwTexDictionaryDestroy @ 0x329950 | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: LoadCollisionFile @ 0x6522dc | CFileLoader
 * CALLEE: LoadAtomicFile @ 0x6524a0 | CFileLoader
 * CALLEE: LoadClumpFile @ 0x652518 | CFileLoader
 * CALLEE: AddImageToList @ 0x3285f0 | CStreaming
 * CALLEE: LoadAllRemainingIpls @ 0x328700 | CIplStore
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: long | long
 * TYPE: CBaseModelInfo * * | CBaseModelInfo
 * TYPE: char * | char
 */

/* FileLoader_overlay.cpp:189
   DWARF DIE: c03406
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadLevel(char *pDatFilename)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  RwTexDictionary *dict;
  u_native fid;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  RwTexDictionary *dict_00;
  long lVar7;
  CBaseModelInfo **ppCVar8;
  char acStack_a8 [64];
  long local_68;
  
                    /* Unresolved local var: char[64] filename@[DW_OP_breg31(sp): +24]
                       Unresolved local var: bool startedLoadingIPLs@[???]
                       Unresolved local var: RwTexDictionary * pCurrentTxd@[???]
                       Unresolved local var: u_native fd@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: char * pFilename@[???]
                       Unresolved local var: RwTexDictionary * pTxd@[???]
                       Unresolved local var: eLevelName oldLevel@[???]
                       Unresolved local var: char * pSplash@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  dict = RwTexDictionaryGetCurrent();
  if (dict == (RwTexDictionary *)0x0) {
    dict = RwTexDictionaryCreate();
    RwTexDictionarySetCurrent(dict);
  }
  fid = CFileMgr::OpenFile(pDatFilename,"r");
  pcVar4 = LoadLine(fid);
  if (pcVar4 == (char *)0x0) {
    CFileMgr::CloseFile(fid);
    RwTexDictionarySetCurrent(dict);
  }
  else {
    bVar2 = false;
    do {
      if (*pcVar4 != '#') {
        iVar3 = strncmp("EXIT",pcVar4,4);
        if (iVar3 == 0) break;
        iVar3 = strncmp("TEXDICTION",pcVar4,10);
        if (iVar3 == 0) {
          strcpy(acStack_a8,pcVar4 + 0xb);
                    /* Begin: inline void LoadingScreenLoadingFile(char * pFilename)
                       Begin: inline char * GetFilename(char * pPath)
                       Unresolved local var: char * pLastSlash@[???]
                       Begin: inline char * strrchr(char * s, int c)
                       Begin: inline char * __bionic_strrchr(char * s, int c) */
          pcVar6 = strrchr(acStack_a8,0x5c);
          pcVar4 = acStack_a8;
          if (pcVar6 != (char *)0x0) {
            pcVar4 = pcVar6 + 1;
          }
          sprintf(gString,"Loading %s",pcVar4);
          LoadingScreen("Loading the Game",gString,(char *)0x0);
          dict_00 = LoadTexDictionary(acStack_a8);
                    /* Begin: inline void AddTexDictionaries(RwTexDictionary * pMasterTxd,
                       RwTexDictionary * pTxd) */
          RwTexDictionaryForAllTextures(dict_00,MoveTexturesCB,dict);
          RwTexDictionaryDestroy(dict_00);
        }
        else {
          iVar3 = strncmp("IMG",pcVar4,3);
          if (iVar3 == 0) {
            pcVar6 = pcVar4 + 4;
            iVar3 = strcmp(pcVar6,"MODELS\\GTA_INT.IMG");
            if (iVar3 != 0) {
              iVar3 = strncmp(pcVar6,"MODELS",6);
              if (iVar3 == 0) {
                pcVar6 = pcVar4 + 5;
                builtin_strncpy(pcVar4 + 5,"TEXDB",5);
              }
              iVar3 = strcmp(pcVar6,"DATA\\SCRIPT\\SCRIPT.IMG");
              if (iVar3 == 0) {
                pcVar6 = "DATA\\SCRIPT\\SCRIPTV1.IMG";
              }
              CStreaming::AddImageToList(pcVar6,true);
            }
          }
          else {
            iVar3 = strncmp("COLFILE",pcVar4,7);
            if (iVar3 == 0) {
              pcVar4 = pcVar4 + 10;
                    /* Begin: inline void LoadingScreenLoadingFile(char * pFilename)
                       Begin: inline char * GetFilename(char * pPath)
                       Unresolved local var: char * pLastSlash@[???]
                       Begin: inline char * strrchr(char * s, int c)
                       Begin: inline char * __bionic_strrchr(char * s, int c) */
              pcVar5 = strrchr(pcVar4,0x5c);
              pcVar6 = pcVar4;
              if (pcVar5 != (char *)0x0) {
                pcVar6 = pcVar5 + 1;
              }
              sprintf(gString,"Loading %s",pcVar6);
              LoadingScreen("Loading the Game",gString,(char *)0x0);
              LoadCollisionFile(pcVar4,'\0');
            }
            else {
              iVar3 = strncmp("MODELFILE",pcVar4,9);
              if (iVar3 == 0) {
                pcVar4 = pcVar4 + 10;
                    /* Begin: inline void LoadingScreenLoadingFile(char * pFilename)
                       Begin: inline char * GetFilename(char * pPath)
                       Unresolved local var: char * pLastSlash@[???]
                       Begin: inline char * strrchr(char * s, int c)
                       Begin: inline char * __bionic_strrchr(char * s, int c) */
                pcVar5 = strrchr(pcVar4,0x5c);
                pcVar6 = pcVar4;
                if (pcVar5 != (char *)0x0) {
                  pcVar6 = pcVar5 + 1;
                }
                sprintf(gString,"Loading %s",pcVar6);
                LoadingScreen("Loading the Game",gString,(char *)0x0);
                LoadAtomicFile(pcVar4);
              }
              else {
                iVar3 = strncmp("HIERFILE",pcVar4,8);
                if (iVar3 == 0) {
                  pcVar4 = pcVar4 + 9;
                    /* Begin: inline void LoadingScreenLoadingFile(char * pFilename)
                       Begin: inline char * GetFilename(char * pPath)
                       Unresolved local var: char * pLastSlash@[???]
                       Begin: inline char * strrchr(char * s, int c)
                       Begin: inline char * __bionic_strrchr(char * s, int c) */
                  pcVar5 = strrchr(pcVar4,0x5c);
                  pcVar6 = pcVar4;
                  if (pcVar5 != (char *)0x0) {
                    pcVar6 = pcVar5 + 1;
                  }
                  sprintf(gString,"Loading %s",pcVar6);
                  LoadingScreen("Loading the Game",gString,(char *)0x0);
                  LoadClumpFile(pcVar4);
                }
                else {
                  iVar3 = strncmp("IDE",pcVar4,3);
                  if (iVar3 == 0) {
                    pcVar4 = pcVar4 + 4;
                    /* Begin: inline void LoadingScreenLoadingFile(char * pFilename)
                       Begin: inline char * GetFilename(char * pPath)
                       Unresolved local var: char * pLastSlash@[???]
                       Begin: inline char * strrchr(char * s, int c)
                       Begin: inline char * __bionic_strrchr(char * s, int c) */
                    pcVar5 = strrchr(pcVar4,0x5c);
                    pcVar6 = pcVar4;
                    if (pcVar5 != (char *)0x0) {
                      pcVar6 = pcVar5 + 1;
                    }
                    sprintf(gString,"Loading %s",pcVar6);
                    LoadingScreen("Loading the Game",gString,(char *)0x0);
                    LoadObjectTypes(pcVar4);
                  }
                  else {
                    iVar3 = strncmp("IPL",pcVar4,3);
                    if (iVar3 == 0) {
                      if (bVar2) {
                        strcpy(acStack_a8,pcVar4 + 4);
                      }
                      else {
                        MatchAllModelStrings();
                        strcpy(acStack_a8,pcVar4 + 4);
                    /* Begin: inline void LoadingScreenLoadingFile(char * pFilename) */
                        sprintf(gString,"Loading %s","Object Data");
                        LoadingScreen("Loading the Game",gString,(char *)0x0);
                        CObjectData::Initialise("DATA\\OBJECT.DAT",false);
                    /* Begin: inline void LoadingScreenLoadingFile(char * pFilename) */
                        sprintf(gString,"Loading %s","Setup vehicle info data");
                        LoadingScreen("Loading the Game",gString,(char *)0x0);
                        CVehicleModelInfo::SetupCommonData();
                    /* Begin: inline void LoadingScreenLoadingFile(char * pFilename) */
                        sprintf(gString,"Loading %s","Streaming Init");
                        LoadingScreen("Loading the Game",gString,(char *)0x0);
                        CStreaming::Init2();
                        CLoadingScreen::NewChunkLoaded();
                    /* Begin: inline void LoadingScreenLoadingFile(char * pFilename) */
                        sprintf(gString,"Loading %s","Collision");
                        LoadingScreen("Loading the Game",gString,(char *)0x0);
                        CColStore::LoadAllBoundingBoxes();
                        ppCVar8 = CModelInfo::ms_modelInfoPtrs;
                        lVar7 = 20000;
                        do {
                    /* Begin: lexical_block_6
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_6_0
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
                          if (*ppCVar8 != (CBaseModelInfo *)0x0) {
                            (*(*ppCVar8)->_vptr_CBaseModelInfo[0xe])();
                          }
                          lVar7 = lVar7 + -1;
                          ppCVar8 = ppCVar8 + 1;
                        } while (lVar7 != 0);
                      }
                    /* Begin: inline void LoadingScreenLoadingFile(char * pFilename)
                       Begin: inline char * GetFilename(char * pPath)
                       Unresolved local var: char * pLastSlash@[???]
                       Begin: inline char * strrchr(char * s, int c)
                       Begin: inline char * __bionic_strrchr(char * s, int c) */
                      pcVar6 = strrchr(acStack_a8,0x5c);
                      pcVar4 = acStack_a8;
                      if (pcVar6 != (char *)0x0) {
                        pcVar4 = pcVar6 + 1;
                      }
                      sprintf(gString,"Loading %s",pcVar4);
                      LoadingScreen("Loading the Game",gString,(char *)0x0);
                      LoadScene(acStack_a8);
                      bVar2 = true;
                    }
                  }
                }
              }
            }
          }
        }
      }
      pcVar4 = LoadLine(fid);
    } while (pcVar4 != (char *)0x0);
    CFileMgr::CloseFile(fid);
    RwTexDictionarySetCurrent(dict);
    if (bVar2) {
      CIplStore::LoadAllRemainingIpls();
      CColStore::BoundingBoxesPostProcess();
      CTrain::InitTrains();
      CColStore::RemoveAllCollision();
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x651d0c` | **CALLOTHER** | `(unique, 0x1000027f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x651d10` | **INT_ADD** | `(unique, 0x10000578, 8)` | `(unique, 0x1000027f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x651d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x651d10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000578, 8)` | Type cast without changing bit representation |
| 4 | `0x651d1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ce00, 8)` | Direct function call |
| 5 | `0x651d1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x651d24` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x651d24` | **CBRANCH** | `` | `(ram, 0x651d34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x651d28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a2e0, 8)` | Direct function call |
| 9 | `0x651d28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x651d30` | **CALL** | `` | `(ram, 0x3272c0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x651d30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x651d34` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x651d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x651d40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x10000307, 8)` | Direct function call |
| 15 | `0x651d40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x651d40` | **COPY** | `(unique, 0x10000307, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 17 | `0x651d48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x651d48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x651d50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x651d50` | **CBRANCH** | `` | `(ram, 0x651d9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x651d58` | **COPY** | `(unique, 0x100002e6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x651d98` | **BRANCH** | `` | `(ram, 0x651f2c, 1)` | Unconditional jump to target address |
| 23 | `0x651da0` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x651da0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x651da8` | **CALL** | `` | `(ram, 0x3272c0, 8), (register, 0x4098, 8)` | Direct function call |
| 26 | `0x651da8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x651dac` | **BRANCH** | `` | `(ram, 0x652208, 1)` | Unconditional jump to target address |
| 28 | `0x651db0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x651dbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4)` | Direct function call |
| 30 | `0x651dbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x651dc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x651dc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x651dc4` | **PTRADD** | `(unique, 0x3c900, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x651dc4` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x10000558, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x651dc4` | **COPY** | `(unique, 0x10000558, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 36 | `0x651dd0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000427, 8), (unique, 0x10000367, 8),...` | Direct function call |
| 37 | `0x651dd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x651dd0` | **COPY** | `(unique, 0x10000367, 8)` | `(const, 0x857a00, 8)` | Direct copy/assignment of a value |
| 39 | `0x651dd0` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x651de0` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x1000030f, 8), (unique, 0x1000042f, 8),...` | Direct function call |
| 41 | `0x651de0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x651de0` | **COPY** | `(unique, 0x1000030f, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 43 | `0x651de0` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x651de8` | **CALL** | `` | `(ram, 0x6525ac, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x651de8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x651dec` | **BRANCH** | `` | `(ram, 0x6521cc, 1)` | Unconditional jump to target address |
| 47 | `0x651df0` | **CALL** | `` | `(ram, 0x65295c, 8)` | Direct function call |
| 48 | `0x651df0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x651df4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x651df8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x651dfc` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x651dfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x651e10` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000437, 8), (unique, 0x1000036f, 8),...` | Direct function call |
| 54 | `0x651e10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x651e10` | **COPY** | `(unique, 0x1000036f, 8)` | `(const, 0x857a00, 8)` | Direct copy/assignment of a value |
| 56 | `0x651e10` | **COPY** | `(unique, 0x10000407, 8)` | `(const, 0x857a85, 8)` | Direct copy/assignment of a value |
| 57 | `0x651e10` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x651e20` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x10000317, 8), (unique, 0x1000043f, 8),...` | Direct function call |
| 59 | `0x651e20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x651e20` | **COPY** | `(unique, 0x10000317, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 61 | `0x651e20` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x651e30` | **CALL** | `` | `(ram, 0x6536ac, 8), (unique, 0x1000040f, 8), (const, 0x0, 1)` | Direct function call |
| 63 | `0x651e30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x651e30` | **COPY** | `(unique, 0x1000040f, 8)` | `(const, 0x857a91, 8)` | Direct copy/assignment of a value |
| 65 | `0x651e44` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000447, 8), (unique, 0x10000377, 8),...` | Direct function call |
| 66 | `0x651e44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x651e44` | **COPY** | `(unique, 0x10000377, 8)` | `(const, 0x857a00, 8)` | Direct copy/assignment of a value |
| 68 | `0x651e44` | **COPY** | `(unique, 0x10000417, 8)` | `(const, 0x857aa1, 8)` | Direct copy/assignment of a value |
| 69 | `0x651e44` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x651e54` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x1000031f, 8), (unique, 0x1000044f, 8),...` | Direct function call |
| 71 | `0x651e54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x651e54` | **COPY** | `(unique, 0x1000031f, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 73 | `0x651e54` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x651e58` | **CALL** | `` | `(ram, 0x653c18, 8)` | Direct function call |
| 75 | `0x651e58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x651e6c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000457, 8), (unique, 0x1000037f, 8),...` | Direct function call |
| 77 | `0x651e6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x651e6c` | **COPY** | `(unique, 0x1000037f, 8)` | `(const, 0x857a00, 8)` | Direct copy/assignment of a value |
| 79 | `0x651e6c` | **COPY** | `(unique, 0x1000041f, 8)` | `(const, 0x857ab9, 8)` | Direct copy/assignment of a value |
| 80 | `0x651e6c` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x651e7c` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x10000327, 8), (unique, 0x1000045f, 8),...` | Direct function call |
| 82 | `0x651e7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x651e7c` | **COPY** | `(unique, 0x10000327, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 84 | `0x651e7c` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x651e80` | **CALL** | `` | `(ram, 0x6572f8, 8)` | Direct function call |
| 86 | `0x651e80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x651e84` | **CALL** | `` | `(ram, 0x32e880, 8)` | Direct function call |
| 88 | `0x651e84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x651e98` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000467, 8), (unique, 0x10000387, 8),...` | Direct function call |
| 90 | `0x651e98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x651e98` | **COPY** | `(unique, 0x1000035f, 8)` | `(const, 0x85068d, 8)` | Direct copy/assignment of a value |
| 92 | `0x651e98` | **COPY** | `(unique, 0x10000387, 8)` | `(const, 0x857a00, 8)` | Direct copy/assignment of a value |
| 93 | `0x651e98` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x651ea8` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x1000032f, 8), (unique, 0x1000046f, 8),...` | Direct function call |
| 95 | `0x651ea8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x651ea8` | **COPY** | `(unique, 0x1000032f, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 97 | `0x651ea8` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x651eac` | **CALL** | `` | `(ram, 0x31bb40, 8)` | Direct function call |
| 99 | `0x651eac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x651eb4` | **PTRSUB** | `(register, 0x40e0, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x651eb8` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x4e20, 8)` | Direct copy/assignment of a value |
| 102 | `0x651ebc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 103 | `0x651ebc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x651ebc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x651ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x651ec0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x651ec0` | **CBRANCH** | `` | `(ram, 0x651ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x651ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000518, 8)` | Load value from memory address |
| 109 | `0x651ec4` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x651ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x651ec8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x651ecc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x651ecc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x651ed0` | **INT_ADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 115 | `0x651ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x651ed4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x651ed8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x651ed8` | **CBRANCH** | `` | `(ram, 0x651ebc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 119 | `0x651edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x651edc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x651ee4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4)` | Direct function call |
| 122 | `0x651ee4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x651ee8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x651eec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x651ef0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x651ef0` | **PTRADD** | `(unique, 0x3c900, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x651ef0` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x23700, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x651efc` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000477, 8), (unique, 0x1000038f, 8),...` | Direct function call |
| 129 | `0x651efc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x651efc` | **COPY** | `(unique, 0x1000038f, 8)` | `(const, 0x857a00, 8)` | Direct copy/assignment of a value |
| 131 | `0x651efc` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x651f0c` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x10000337, 8), (unique, 0x1000047f, 8),...` | Direct function call |
| 133 | `0x651f0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x651f0c` | **COPY** | `(unique, 0x10000337, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 135 | `0x651f0c` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x651f10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x651f14` | **CALL** | `` | `(ram, 0x653dbc, 8), (unique, 0x23700, 8)` | Direct function call |
| 138 | `0x651f14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x651f20` | **COPY** | `(unique, 0x100002e5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 140 | `0x651f28` | **BRANCH** | `` | `(ram, 0x6521cc, 1)` | Unconditional jump to target address |
| 141 | `0x651f2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 142 | `0x651f2c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x651f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x651f2c` | **MULTIEQUAL** | `(unique, 0x100002e1, 1)` | `(unique, 0x100002e6, 1), (unique, 0x100002e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x651f30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 146 | `0x651f34` | **CBRANCH** | `` | `(ram, 0x6521cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x651f44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100002ef, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 148 | `0x651f44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x651f44` | **COPY** | `(unique, 0x100002ef, 8)` | `(const, 0x83c92d, 8)` | Direct copy/assignment of a value |
| 150 | `0x651f48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 151 | `0x651f48` | **CBRANCH** | `` | `(ram, 0x6521dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 152 | `0x651f58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100003b7, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 153 | `0x651f58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x651f58` | **COPY** | `(unique, 0x100003b7, 8)` | `(const, 0x857a0b, 8)` | Direct copy/assignment of a value |
| 155 | `0x651f5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 156 | `0x651f5c` | **CBRANCH** | `` | `(ram, 0x652000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x651f6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100003df, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 158 | `0x651f6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x651f6c` | **COPY** | `(unique, 0x100003df, 8)` | `(const, 0x857a62, 8)` | Direct copy/assignment of a value |
| 160 | `0x651f70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 161 | `0x651f70` | **CBRANCH** | `` | `(ram, 0x652068, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 162 | `0x651f80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100003e7, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 163 | `0x651f80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x651f80` | **COPY** | `(unique, 0x100003e7, 8)` | `(const, 0x857a66, 8)` | Direct copy/assignment of a value |
| 165 | `0x651f84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 166 | `0x651f84` | **CBRANCH** | `` | `(ram, 0x6520e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x651f98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100003ef, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 168 | `0x651f98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x651f98` | **COPY** | `(unique, 0x100003ef, 8)` | `(const, 0x857a6e, 8)` | Direct copy/assignment of a value |
| 170 | `0x651f9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 171 | `0x651f9c` | **CBRANCH** | `` | `(ram, 0x652128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 172 | `0x651fb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100003f7, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 173 | `0x651fb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x651fb0` | **COPY** | `(unique, 0x100003f7, 8)` | `(const, 0x857a78, 8)` | Direct copy/assignment of a value |
| 175 | `0x651fb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 176 | `0x651fb4` | **CBRANCH** | `` | `(ram, 0x652168, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 177 | `0x651fc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100002ff, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 178 | `0x651fc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x651fc8` | **COPY** | `(unique, 0x100002ff, 8)` | `(const, 0x83f56a, 8)` | Direct copy/assignment of a value |
| 180 | `0x651fcc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 181 | `0x651fcc` | **CBRANCH** | `` | `(ram, 0x651db0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 182 | `0x651fe0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100003ff, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 183 | `0x651fe0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x651fe0` | **COPY** | `(unique, 0x100003ff, 8)` | `(const, 0x857a81, 8)` | Direct copy/assignment of a value |
| 185 | `0x651fe4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 186 | `0x651fe4` | **CBRANCH** | `` | `(ram, 0x6521cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 187 | `0x651fec` | **CBRANCH** | `` | `(ram, 0x651df0, 1), (unique, 0x100002e1, 1)` | Conditional branch based on boolean condition |
| 188 | `0x651ff0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x651ff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x651ff8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 191 | `0x651ff8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x651ffc` | **BRANCH** | `` | `(ram, 0x651edc, 1)` | Unconditional jump to target address |
| 193 | `0x652000` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x652004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x652008` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 196 | `0x652008` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x65200c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x652014` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4)` | Direct function call |
| 199 | `0x652014` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x652018` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 201 | `0x65201c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x652020` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x652020` | **PTRADD** | `(unique, 0x3c900, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x652020` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x23700, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x65202c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000487, 8), (unique, 0x10000397, 8),...` | Direct function call |
| 206 | `0x65202c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x65202c` | **COPY** | `(unique, 0x10000397, 8)` | `(const, 0x857a00, 8)` | Direct copy/assignment of a value |
| 208 | `0x65202c` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x65203c` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x1000033f, 8), (unique, 0x1000048f, 8),...` | Direct function call |
| 210 | `0x65203c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x65203c` | **COPY** | `(unique, 0x1000033f, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 212 | `0x65203c` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x652040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x652044` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x65223c, 8), (unique, 0x23700, 8)` | Direct function call |
| 215 | `0x652044` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x652058` | **CALL** | `` | `(ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x100002e7, 8), (...` | Direct function call |
| 217 | `0x652058` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x652058` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(const, 0x0, 8), (const, 0x65469c, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x652060` | **CALL** | `` | `(ram, 0x329950, 8), (register, 0x4000, 8)` | Direct function call |
| 220 | `0x652060` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x652064` | **BRANCH** | `` | `(ram, 0x6521cc, 1)` | Unconditional jump to target address |
| 222 | `0x65207c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x65208c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100003bf, 8)` | Direct function call |
| 224 | `0x65208c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x65208c` | **COPY** | `(unique, 0x100003bf, 8)` | `(const, 0x857a16, 8)` | Direct copy/assignment of a value |
| 226 | `0x652090` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 227 | `0x652090` | **CBRANCH** | `` | `(ram, 0x6521b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 228 | `0x6520a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100003c7, 8), (c...` | Direct function call |
| 229 | `0x6520a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6520a4` | **COPY** | `(unique, 0x100003c7, 8)` | `(const, 0x857a29, 8)` | Direct copy/assignment of a value |
| 231 | `0x6520a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 232 | `0x6520a8` | **CBRANCH** | `` | `(ram, 0x6520c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 233 | `0x6520b4` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x6520b4` | **CALLOTHER** | `(unique, 0x10000548, 8)` | `(const, 0x10000000, 4), (const, 0xfd6b7080006520b4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 235 | `0x6520b4` | **PTRADD** | `(unique, 0x10000550, 8)` | `(register, 0x40d0, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x6520b4` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000550, 8), (unique, 0x10000548,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 237 | `0x6520c4` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6520d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x40e0, 8), (unique, 0x100003cf, 8)` | Direct function call |
| 239 | `0x6520d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6520d0` | **COPY** | `(unique, 0x100003cf, 8)` | `(const, 0x857a36, 8)` | Direct copy/assignment of a value |
| 241 | `0x6520d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 242 | `0x6520d8` | **CBRANCH** | `` | `(ram, 0x6521a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6520e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x6520f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4)` | Direct function call |
| 245 | `0x6520f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6520f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 247 | `0x6520f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x6520f8` | **PTRADD** | `(unique, 0x3c900, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x6520f8` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x10000570, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x6520f8` | **COPY** | `(unique, 0x10000570, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 251 | `0x652104` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000497, 8), (unique, 0x1000039f, 8),...` | Direct function call |
| 252 | `0x652104` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x652104` | **COPY** | `(unique, 0x1000039f, 8)` | `(const, 0x857a00, 8)` | Direct copy/assignment of a value |
| 254 | `0x652104` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x652114` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x10000347, 8), (unique, 0x1000049f, 8),...` | Direct function call |
| 256 | `0x652114` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x652114` | **COPY** | `(unique, 0x10000347, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 258 | `0x652114` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x652120` | **CALL** | `` | `(ram, 0x6522dc, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 260 | `0x652120` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x652124` | **BRANCH** | `` | `(ram, 0x6521cc, 1)` | Unconditional jump to target address |
| 262 | `0x652128` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x652134` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4)` | Direct function call |
| 264 | `0x652134` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x652138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 266 | `0x65213c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x65213c` | **PTRADD** | `(unique, 0x3c900, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x65213c` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x10000568, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x65213c` | **COPY** | `(unique, 0x10000568, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 270 | `0x652148` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100004a7, 8), (unique, 0x100003a7, 8),...` | Direct function call |
| 271 | `0x652148` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x652148` | **COPY** | `(unique, 0x100003a7, 8)` | `(const, 0x857a00, 8)` | Direct copy/assignment of a value |
| 273 | `0x652148` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x652158` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x1000034f, 8), (unique, 0x100004af, 8),...` | Direct function call |
| 275 | `0x652158` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x652158` | **COPY** | `(unique, 0x1000034f, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 277 | `0x652158` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x652160` | **CALL** | `` | `(ram, 0x6524a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 279 | `0x652160` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x652164` | **BRANCH** | `` | `(ram, 0x6521cc, 1)` | Unconditional jump to target address |
| 281 | `0x652168` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x652174` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4)` | Direct function call |
| 283 | `0x652174` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x652178` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 285 | `0x65217c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x65217c` | **PTRADD** | `(unique, 0x3c900, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x65217c` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x10000560, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x65217c` | **COPY** | `(unique, 0x10000560, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 289 | `0x652188` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100004b7, 8), (unique, 0x100003af, 8),...` | Direct function call |
| 290 | `0x652188` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x652188` | **COPY** | `(unique, 0x100003af, 8)` | `(const, 0x857a00, 8)` | Direct copy/assignment of a value |
| 292 | `0x652188` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x652198` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x10000357, 8), (unique, 0x100004bf, 8),...` | Direct function call |
| 294 | `0x652198` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x652198` | **COPY** | `(unique, 0x10000357, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 296 | `0x652198` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6521a0` | **CALL** | `` | `(ram, 0x652518, 8), (unique, 0x23700, 8)` | Direct function call |
| 298 | `0x6521a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6521a4` | **BRANCH** | `` | `(ram, 0x6521cc, 1)` | Unconditional jump to target address |
| 300 | `0x6521ac` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x857a4d, 8)` | Direct copy/assignment of a value |
| 301 | `0x6521b0` | **CALL** | `` | `(ram, 0x3285f0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 302 | `0x6521b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6521b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6521cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6521cc` | **MULTIEQUAL** | `(unique, 0x100002e4, 1)` | `(unique, 0x100002e1, 1), (unique, 0x100002e1, 1), (unique, 0x100002e5...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6521d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 307 | `0x6521d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6521d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 309 | `0x6521d8` | **CBRANCH** | `` | `(ram, 0x651f2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 310 | `0x6521dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6521dc` | **MULTIEQUAL** | `(unique, 0x100002e2, 1)` | `(unique, 0x100002e1, 1), (unique, 0x100002e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6521e0` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 313 | `0x6521e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6521e8` | **CALL** | `` | `(ram, 0x3272c0, 8), (register, 0x4098, 8)` | Direct function call |
| 315 | `0x6521e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6521f4` | **CBRANCH** | `` | `(ram, 0x652208, 1), (unique, 0x100002e2, 1)` | Conditional branch based on boolean condition |
| 317 | `0x6521f8` | **CALL** | `` | `(ram, 0x328700, 8)` | Direct function call |
| 318 | `0x6521f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6521fc` | **CALL** | `` | `(ram, 0x32a540, 8)` | Direct function call |
| 320 | `0x6521fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x652200` | **CALL** | `` | `(ram, 0x31beb0, 8)` | Direct function call |
| 322 | `0x652200` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x652204` | **CALL** | `` | `(ram, 0x321e10, 8)` | Direct function call |
| 324 | `0x652204` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x652208` | **INT_ADD** | `(unique, 0x10000580, 8)` | `(unique, 0x1000027f, 8), (const, 0x28, 8)` | Integer addition |
| 326 | `0x652208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x652208` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x652208` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000580, 8)` | Type cast without changing bit representation |
| 329 | `0x652210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 330 | `0x652214` | **CBRANCH** | `` | `(ram, 0x652238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 331 | `0x652234` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 332 | `0x652238` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 333 | `0x652238` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 334 | `0x652238` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x100002e1, 1) | ? | — | 249 | 3794 | 3545 |
| bVar2 | (unique, 0x100002e2, 1) | ? | — | 349 | 3790 | 3441 |
| bVar2 | (unique, 0x100002e4, 1) | ? | — | 3789 | 3794 | 5 |
| bVar2 | (unique, 0x100002e5, 1) | ? | — | 3794 | 3795 | 1 |
| bVar2 | (unique, 0x100002e6, 1) | ? | — | 3789 | 3796 | 7 |
| iVar3 | (register, 0x4000, 4) | ? | — | 154 | 155 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 161 | 162 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 170 | 171 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 729 | 730 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 745 | 746 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 770 | 772 | 2 |
| iVar3 | (register, 0x4000, 4) | ? | — | 179 | 180 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 193 | 194 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 207 | 208 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 223 | 224 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 239 | 240 | 1 |
| dict | (register, 0x4000, 8) | ? | — | 51 | 2411 | 2360 |
| dict | (register, 0x4000, 8) | ? | — | 56 | 2411 | 2355 |
| dict | (register, 0x4098, 8) | ? | — | 339 | 2411 | 2072 |
| fid | (register, 0x4000, 8) | ? | — | 70 | 876 | 806 |
| lVar1 | (unique, 0x1000027f, 8) | ? | — | 45 | 1049 | 1004 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 543 | 2427 | 1884 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 531 | 2427 | 1896 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 543 | 2427 | 1884 |
| ppCVar8 | (unique, 0x23700, 8) | ? | — | 2439 | 3858 | 1419 |
| ppCVar8 | (register, 0x40e0, 8) | ? | — | 533 | 3858 | 3325 |
| ppCVar8 | (register, 0x40e0, 8) | ? | — | 530 | 2439 | 1909 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 670 | 3883 | 3213 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 632 | 3882 | 3250 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 594 | 3881 | 3287 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 556 | 3880 | 3324 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 1155 | 3865 | 2710 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 1149 | 3860 | 2711 |
| pcVar4 | (unique, 0x3c900, 8) | ? | — | 843 | 1155 | 312 |
| pcVar4 | (unique, 0x3c900, 8) | ? | — | 838 | 1155 | 317 |
| pcVar4 | (unique, 0x3c900, 8) | ? | — | 301 | 1149 | 848 |
| pcVar4 | (unique, 0x3c900, 8) | ? | — | 296 | 1149 | 853 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 73 | 2431 | 2358 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 330 | 2431 | 2101 |
| pcVar4 | (register, 0x40d0, 8) | ? | — | 137 | 3878 | 3741 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 677 | 690 | 13 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 639 | 652 | 13 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 601 | 614 | 13 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 563 | 576 | 13 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 789 | 2062 | 1273 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 715 | 2441 | 1726 |
| pcVar6 | (unique, 0x3c900, 8) | ? | — | 695 | 1154 | 459 |
| pcVar6 | (unique, 0x3c900, 8) | ? | — | 690 | 1154 | 464 |
| pcVar6 | (unique, 0x3c900, 8) | ? | — | 657 | 1153 | 496 |
| pcVar6 | (unique, 0x3c900, 8) | ? | — | 652 | 1153 | 501 |
| pcVar6 | (unique, 0x3c900, 8) | ? | — | 619 | 1152 | 533 |
| pcVar6 | (unique, 0x3c900, 8) | ? | — | 614 | 1152 | 538 |
| pcVar6 | (unique, 0x3c900, 8) | ? | — | 581 | 1151 | 570 |
| pcVar6 | (unique, 0x3c900, 8) | ? | — | 576 | 1151 | 575 |
| pcVar6 | (unique, 0x10000558, 8) | ? | — | 1151 | 3880 | 2729 |
| pcVar6 | (unique, 0x10000560, 8) | ? | — | 1152 | 3881 | 2729 |
| pcVar6 | (unique, 0x10000568, 8) | ? | — | 1153 | 3882 | 2729 |
| pcVar6 | (unique, 0x10000570, 8) | ? | — | 1154 | 3883 | 2729 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 818 | 838 | 20 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 777 | 2062 | 1285 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 276 | 296 | 20 |
| pcVar6 | (register, 0x40d0, 8) | ? | — | 753 | 2441 | 1688 |
| pcVar6 | (register, 0x40e0, 8) | ? | — | 770 | 2441 | 1671 |
| dict_00 | (register, 0x4000, 8) | ? | — | 857 | 872 | 15 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 2735 | 2689 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2735 | 2814 | 79 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2736 | 2737 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2737 | 2814 | 77 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2738 | 2814 | 76 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2738 | 2739 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2739 | 2812 | 73 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2740 | 2741 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2741 | 2811 | 70 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2772 | 2773 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2773 | 2774 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2774 | 2775 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2775 | 2809 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2777 | 2778 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2778 | 2779 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2779 | 2780 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2780 | 2781 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2781 | 2782 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2782 | 2783 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2783 | 2784 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2784 | 2785 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2785 | 2786 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2786 | 2787 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2787 | 2788 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2788 | 2789 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2789 | 2790 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2790 | 2791 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2791 | 2808 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2792 | 2808 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2792 | 2806 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2806 | 2808 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2794 | 2807 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2794 | 2795 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2795 | 2796 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2796 | 2797 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2797 | 2809 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2742 | 2812 | 70 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2742 | 2813 | 71 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2743 | 2751 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2751 | 2756 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2756 | 2761 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2761 | 2766 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2766 | 2771 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2771 | 2776 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2776 | 2809 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2793 | 2807 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2744 | 2745 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2745 | 2746 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2746 | 2747 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2747 | 2748 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2748 | 2749 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2749 | 2750 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2750 | 2809 | 59 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2752 | 2809 | 57 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2753 | 2754 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2754 | 2755 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2757 | 2758 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2758 | 2759 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2759 | 2760 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2760 | 2809 | 49 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2762 | 2763 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2763 | 2764 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2764 | 2765 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2765 | 2809 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2767 | 2768 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2768 | 2769 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2769 | 2770 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2770 | 2809 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2755 | 2809 | 54 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2798 | 2809 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2798 | 2813 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2799 | 2813 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2799 | 2800 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2800 | 2811 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2801 | 2802 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2802 | 2803 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2803 | 2804 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2804 | 2811 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 366 | 2811 | 2445 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2805 | 2805 | 0 |
| pDatFilename | (register, 0x4000, 8) | ? | — | 70 | 70 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDatFilename | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x100002e1, 1) | 0x651f2c | CBRANCH@0x651fec, MULTIEQUAL@0x6521cc, MULTIEQUAL@0x6521cc, MULTIEQUAL@0x6521cc, MULTIE... |
| bVar2 | (unique, 0x100002e2, 1) | 0x6521dc | CBRANCH@0x6521f4 |
| bVar2 | (unique, 0x100002e4, 1) | 0x6521cc | MULTIEQUAL@0x651f2c, MULTIEQUAL@0x6521dc |
| dict | (register, 0x4098, 8) | 0x651d34 | CALL@0x651da8, CALL@0x652058, CALL@0x6521e8 |
| lVar7 | (register, 0x40d0, 8) | 0x651ebc | INT_ADD@0x651ed0 |
| ppCVar8 | (register, 0x40e0, 8) | 0x651ebc | LOAD@0x651ebc, PTRADD@0x651ed4 |
| pcVar4 | (unique, 0x3c900, 8) | 0x652020 | CALL@0x65202c |
| pcVar4 | (unique, 0x3c900, 8) | 0x651ef0 | CALL@0x651efc |
| pcVar4 | (register, 0x40d0, 8) | 0x651f2c | LOAD@0x651f2c, CALL@0x651f44, CALL@0x651f58, PTRADD@0x652000, CALL@0x651f6c, PTRADD@0x6... |
| pcVar6 | (unique, 0x3c900, 8) | 0x6520f8 | CALL@0x652104 |
| pcVar6 | (unique, 0x3c900, 8) | 0x65213c | CALL@0x652148 |
| pcVar6 | (unique, 0x3c900, 8) | 0x65217c | CALL@0x652188 |
| pcVar6 | (unique, 0x3c900, 8) | 0x651dc4 | CALL@0x651dd0 |
| pcVar6 | (register, 0x4000, 8) | 0x6521b0 | CALL@0x6521b0 |
| pcVar6 | (register, 0x40e0, 8) | 0x6520c4 | CALL@0x6520d0, MULTIEQUAL@0x6521b0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x651d34 | INDIRECT@0x651d40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x651ebc | INDIRECT@0x651ecc, MULTIEQUAL@0x651ed0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x651ed0 | MULTIEQUAL@0x651ebc, MULTIEQUAL@0x651edc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x651edc | INDIRECT@0x651ee4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x651f2c | INDIRECT@0x651f44, MULTIEQUAL@0x6521cc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6521cc | INDIRECT@0x6521d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6521dc | INDIRECT@0x6521e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x652208 | INT_NOTEQUAL@0x652210, INDIRECT@0x652238 |

### SSA Def-Use Graph

Nodes: 145 | Edges: 365

## Decompiler AST

Nodes: 721 | Edges: 720

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x651cec | — |
| block_1 | BlockNode | B1 | 0x651d28 | — |
| block_2 | BlockNode | B2 | 0x651d34 | — |
| block_3 | BlockNode | B3 | 0x651d9c | — |
| block_4 | BlockNode | B4 | 0x651d54 | — |
| block_5 | BlockNode | B5 | 0x651f2c | — |
| block_6 | BlockNode | B6 | 0x651f38 | — |
| block_7 | BlockNode | B7 | 0x651f4c | — |
| block_8 | BlockNode | B8 | 0x652000 | — |
| block_9 | BlockNode | B9 | 0x652020 | — |
| block_10 | BlockNode | B10 | 0x652020 | — |
| block_11 | BlockNode | B11 | 0x651f60 | — |
| block_12 | BlockNode | B12 | 0x652068 | — |
| block_13 | BlockNode | B13 | 0x652094 | — |
| block_14 | BlockNode | B14 | 0x6520ac | — |
| block_15 | BlockNode | B15 | 0x6520c4 | — |
| block_16 | BlockNode | B16 | 0x6521a8 | — |
| block_17 | BlockNode | B17 | 0x6521b0 | — |
| block_18 | BlockNode | B18 | 0x651f74 | — |
| block_19 | BlockNode | B19 | 0x6520e4 | — |
| block_20 | BlockNode | B20 | 0x6520f8 | — |
| block_21 | BlockNode | B21 | 0x6520f8 | — |
| block_22 | BlockNode | B22 | 0x651f88 | — |
| block_23 | BlockNode | B23 | 0x652128 | — |
| block_24 | BlockNode | B24 | 0x65213c | — |
| block_25 | BlockNode | B25 | 0x65213c | — |
| block_26 | BlockNode | B26 | 0x651fa0 | — |
| block_27 | BlockNode | B27 | 0x652168 | — |
| block_28 | BlockNode | B28 | 0x65217c | — |
| block_29 | BlockNode | B29 | 0x65217c | — |
| block_30 | BlockNode | B30 | 0x651fb8 | — |
| block_31 | BlockNode | B31 | 0x651db0 | — |
| block_32 | BlockNode | B32 | 0x651dc4 | — |
| block_33 | BlockNode | B33 | 0x651dc4 | — |
| block_34 | BlockNode | B34 | 0x651fd0 | — |
| block_35 | BlockNode | B35 | 0x651fe8 | — |
| block_36 | BlockNode | B36 | 0x651df0 | — |
| block_37 | BlockNode | B37 | 0x651ebc | — |
| block_38 | BlockNode | B38 | 0x651ec4 | — |
| block_39 | BlockNode | B39 | 0x651ed0 | — |
| block_40 | BlockNode | B40 | 0x651ff0 | — |
| block_41 | BlockNode | B41 | 0x651edc | — |
| block_42 | BlockNode | B42 | 0x651ef0 | — |
| block_43 | BlockNode | B43 | 0x651ef0 | — |
| block_44 | BlockNode | B44 | 0x6521cc | — |
| block_45 | BlockNode | B45 | 0x6521dc | — |
| block_46 | BlockNode | B46 | 0x6521f8 | — |
| block_47 | BlockNode | B47 | 0x652208 | — |
| block_48 | BlockNode | B48 | 0x652218 | — |
| block_49 | BlockNode | B49 | 0x652238 | — |
| stmt_0 | StmtNode | call | 0x651d0c | 0 |
| expr_1 | ExprNode | (unique, 0x1000027f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x651d10 | 1 |
| expr_3 | ExprNode | (unique, 0x10000578, 8) (unique, 0x1000027f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x651d10 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x651d10 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000578, 8) | — | — |
| stmt_8 | StmtNode | call | 0x651d1c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31ce00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x651d1c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x651d24 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x651d24 | 7 |
| expr_15 | ExprNode | None (ram, 0x651d34, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | call | 0x651d28 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31a2e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x651d28 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | call | 0x651d30 | 10 |
| expr_21 | ExprNode | None (ram, 0x3272c0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x651d30 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x651d34 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x651d34 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | call | 0x651d40 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_30 | StmtNode | assignment | 0x651d40 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x651d40 | 16 |
| expr_33 | ExprNode | (unique, 0x10000307, 8) (const, 0x845fd1, 8) | — | — |
| stmt_34 | StmtNode | call | 0x651d48 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x651d48 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x49, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x651d50 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x651d50 | 20 |
| expr_41 | ExprNode | None (ram, 0x651d9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x651d58 | 21 |
| expr_43 | ExprNode | (unique, 0x100002e6, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x651d98 | 22 |
| expr_45 | ExprNode | None (ram, 0x651f2c, 1) | — | — |
| stmt_46 | StmtNode | call | 0x651da0 | 23 |
| expr_47 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x651da0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x36c, 4) | — | — |
| stmt_50 | StmtNode | call | 0x651da8 | 25 |
| expr_51 | ExprNode | None (ram, 0x3272c0, 8), (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x651da8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x36f, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x651dac | 27 |
| expr_55 | ExprNode | None (ram, 0x652208, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x651db0 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | call | 0x651dbc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x651dbc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x233, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x651dc0 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x651dc4 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x651dc4 | 33 |
| expr_67 | ExprNode | (unique, 0x3c900, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x651dc4 | 34 |
| expr_69 | ExprNode | (unique, 0x3c900, 8) (unique, 0x10000558, 8), (unique, 0x3c900, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x651dc4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000558, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | call | 0x651dd0 | 36 |
| expr_73 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000427, 8), (unique, 0x10000367, 8), (u... | — | — |
| stmt_74 | StmtNode | assignment | 0x651dd0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x245, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x651dd0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000367, 8) (const, 0x857a00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x651dd0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000427, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x651de0 | 40 |
| expr_81 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x1000030f, 8), (unique, 0x1000042f, 8), (c... | — | — |
| stmt_82 | StmtNode | assignment | 0x651de0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x24a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x651de0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000030f, 8) (const, 0x850261, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x651de0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000042f, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x651de8 | 44 |
| expr_89 | ExprNode | None (ram, 0x6525ac, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x651de8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x24d, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x651dec | 46 |
| expr_93 | ExprNode | None (ram, 0x6521cc, 1) | — | — |
| stmt_94 | StmtNode | call | 0x651df0 | 47 |
| expr_95 | ExprNode | None (ram, 0x65295c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x651df0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x651df4 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x651df8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_102 | StmtNode | call | 0x651dfc | 51 |
| expr_103 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x651dfc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4) | — | — |
| stmt_106 | StmtNode | call | 0x651e10 | 53 |
| expr_107 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000437, 8), (unique, 0x1000036f, 8), (u... | — | — |
| stmt_108 | StmtNode | assignment | 0x651e10 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1c3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x651e10 | 55 |
| expr_111 | ExprNode | (unique, 0x1000036f, 8) (const, 0x857a00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x651e10 | 56 |
| expr_113 | ExprNode | (unique, 0x10000407, 8) (const, 0x857a85, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x651e10 | 57 |
| expr_115 | ExprNode | (unique, 0x10000437, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x651e20 | 58 |
| expr_117 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x10000317, 8), (unique, 0x1000043f, 8), (c... | — | — |
| stmt_118 | StmtNode | assignment | 0x651e20 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1c8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x651e20 | 60 |
| expr_121 | ExprNode | (unique, 0x10000317, 8) (const, 0x850261, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x651e20 | 61 |
| expr_123 | ExprNode | (unique, 0x1000043f, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x651e30 | 62 |
| expr_125 | ExprNode | None (ram, 0x6536ac, 8), (unique, 0x1000040f, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x651e30 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1d4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x651e30 | 64 |
| expr_129 | ExprNode | (unique, 0x1000040f, 8) (const, 0x857a91, 8) | — | — |
| stmt_130 | StmtNode | call | 0x651e44 | 65 |
| expr_131 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000447, 8), (unique, 0x10000377, 8), (u... | — | — |
| stmt_132 | StmtNode | assignment | 0x651e44 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1e0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x651e44 | 67 |
| expr_135 | ExprNode | (unique, 0x10000377, 8) (const, 0x857a00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x651e44 | 68 |
| expr_137 | ExprNode | (unique, 0x10000417, 8) (const, 0x857aa1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x651e44 | 69 |
| expr_139 | ExprNode | (unique, 0x10000447, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x651e54 | 70 |
| expr_141 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x1000031f, 8), (unique, 0x1000044f, 8), (c... | — | — |
| stmt_142 | StmtNode | assignment | 0x651e54 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x651e54 | 72 |
| expr_145 | ExprNode | (unique, 0x1000031f, 8) (const, 0x850261, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x651e54 | 73 |
| expr_147 | ExprNode | (unique, 0x1000044f, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x651e58 | 74 |
| expr_149 | ExprNode | None (ram, 0x653c18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x651e58 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1e7, 4) | — | — |
| stmt_152 | StmtNode | call | 0x651e6c | 76 |
| expr_153 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000457, 8), (unique, 0x1000037f, 8), (u... | — | — |
| stmt_154 | StmtNode | assignment | 0x651e6c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1f3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x651e6c | 78 |
| expr_157 | ExprNode | (unique, 0x1000037f, 8) (const, 0x857a00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x651e6c | 79 |
| expr_159 | ExprNode | (unique, 0x1000041f, 8) (const, 0x857ab9, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x651e6c | 80 |
| expr_161 | ExprNode | (unique, 0x10000457, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x651e7c | 81 |
| expr_163 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x10000327, 8), (unique, 0x1000045f, 8), (c... | — | — |
| stmt_164 | StmtNode | assignment | 0x651e7c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1f8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x651e7c | 83 |
| expr_167 | ExprNode | (unique, 0x10000327, 8) (const, 0x850261, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x651e7c | 84 |
| expr_169 | ExprNode | (unique, 0x1000045f, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x651e80 | 85 |
| expr_171 | ExprNode | None (ram, 0x6572f8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x651e80 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1fa, 4) | — | — |
| stmt_174 | StmtNode | call | 0x651e84 | 87 |
| expr_175 | ExprNode | None (ram, 0x32e880, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x651e84 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1fc, 4) | — | — |
| stmt_178 | StmtNode | call | 0x651e98 | 89 |
| expr_179 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000467, 8), (unique, 0x10000387, 8), (u... | — | — |
| stmt_180 | StmtNode | assignment | 0x651e98 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x208, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x651e98 | 91 |
| expr_183 | ExprNode | (unique, 0x1000035f, 8) (const, 0x85068d, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x651e98 | 92 |
| expr_185 | ExprNode | (unique, 0x10000387, 8) (const, 0x857a00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x651e98 | 93 |
| expr_187 | ExprNode | (unique, 0x10000467, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x651ea8 | 94 |
| expr_189 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x1000032f, 8), (unique, 0x1000046f, 8), (c... | — | — |
| stmt_190 | StmtNode | assignment | 0x651ea8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x20d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x651ea8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000032f, 8) (const, 0x850261, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x651ea8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000046f, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x651eac | 98 |
| expr_197 | ExprNode | None (ram, 0x31bb40, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x651eac | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x20f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x651eb4 | 100 |
| expr_201 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x651eb8 | 101 |
| expr_203 | ExprNode | (register, 0x40d0, 8) (const, 0x4e20, 8) | — | — |
| stmt_204 | StmtNode | load | 0x651ebc | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x651ebc | 103 |
| expr_207 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x651ebc | 104 |
| expr_209 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x651ebc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x651ec0 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x651ec0 | 107 |
| expr_215 | ExprNode | None (ram, 0x651ed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | load | 0x651ec4 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000518, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x651ec4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000518, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x651ec8 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x651ec8 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x651ecc | 112 |
| expr_225 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x651ecc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x21e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x651ed0 | 114 |
| expr_229 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x651ed0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x651ed4 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x651ed8 | 117 |
| expr_235 | ExprNode | (unique, 0x31400, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x651ed8 | 118 |
| expr_237 | ExprNode | None (ram, 0x651ebc, 1), (unique, 0x31400, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x651edc | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x651edc | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_242 | StmtNode | call | 0x651ee4 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x651ee4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x114, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x651ee8 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x651eec | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x651ef0 | 125 |
| expr_251 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x651ef0 | 126 |
| expr_253 | ExprNode | (unique, 0x3c900, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x651ef0 | 127 |
| expr_255 | ExprNode | (unique, 0x3c900, 8) (unique, 0x23700, 8), (unique, 0x3c900, 8) | — | — |
| stmt_256 | StmtNode | call | 0x651efc | 128 |
| expr_257 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000477, 8), (unique, 0x1000038f, 8), (u... | — | — |
| stmt_258 | StmtNode | assignment | 0x651efc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x12d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x651efc | 130 |
| expr_261 | ExprNode | (unique, 0x1000038f, 8) (const, 0x857a00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x651efc | 131 |
| expr_263 | ExprNode | (unique, 0x10000477, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_264 | StmtNode | call | 0x651f0c | 132 |
| expr_265 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x10000337, 8), (unique, 0x1000047f, 8), (c... | — | — |
| stmt_266 | StmtNode | assignment | 0x651f0c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x132, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x651f0c | 134 |
| expr_269 | ExprNode | (unique, 0x10000337, 8) (const, 0x850261, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x651f0c | 135 |
| expr_271 | ExprNode | (unique, 0x1000047f, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x651f10 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_274 | StmtNode | call | 0x651f14 | 137 |
| expr_275 | ExprNode | None (ram, 0x653dbc, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x651f14 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x13b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x651f20 | 139 |
| expr_279 | ExprNode | (unique, 0x100002e5, 1) (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x651f28 | 140 |
| expr_281 | ExprNode | None (ram, 0x6521cc, 1) | — | — |
| stmt_282 | StmtNode | load | 0x651f2c | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x651f2c | 142 |
| expr_285 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x651f2c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x651f2c | 144 |
| expr_289 | ExprNode | (unique, 0x100002e1, 1) (unique, 0x100002e6, 1), (unique, 0x100002e4, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x651f30 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x651f34 | 146 |
| expr_293 | ExprNode | None (ram, 0x6521cc, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | call | 0x651f44 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100002ef, 8), (register,... | — | — |
| stmt_296 | StmtNode | assignment | 0x651f44 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x651f44 | 149 |
| expr_299 | ExprNode | (unique, 0x100002ef, 8) (const, 0x83c92d, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x651f48 | 150 |
| expr_301 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x651f48 | 151 |
| expr_303 | ExprNode | None (ram, 0x6521dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_304 | StmtNode | call | 0x651f58 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100003b7, 8), (register,... | — | — |
| stmt_306 | StmtNode | assignment | 0x651f58 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x651f58 | 154 |
| expr_309 | ExprNode | (unique, 0x100003b7, 8) (const, 0x857a0b, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x651f5c | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x651f5c | 156 |
| expr_313 | ExprNode | None (ram, 0x652000, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | call | 0x651f6c | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100003df, 8), (register,... | — | — |
| stmt_316 | StmtNode | assignment | 0x651f6c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xaa, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x651f6c | 159 |
| expr_319 | ExprNode | (unique, 0x100003df, 8) (const, 0x857a62, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x651f70 | 160 |
| expr_321 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x651f70 | 161 |
| expr_323 | ExprNode | None (ram, 0x652068, 1), (unique, 0x31500, 1) | — | — |
| stmt_324 | StmtNode | call | 0x651f80 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100003e7, 8), (register,... | — | — |
| stmt_326 | StmtNode | assignment | 0x651f80 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x651f80 | 164 |
| expr_329 | ExprNode | (unique, 0x100003e7, 8) (const, 0x857a66, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x651f84 | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x651f84 | 166 |
| expr_333 | ExprNode | None (ram, 0x6520e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | call | 0x651f98 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100003ef, 8), (register,... | — | — |
| stmt_336 | StmtNode | assignment | 0x651f98 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x651f98 | 169 |
| expr_339 | ExprNode | (unique, 0x100003ef, 8) (const, 0x857a6e, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x651f9c | 170 |
| expr_341 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x651f9c | 171 |
| expr_343 | ExprNode | None (ram, 0x652128, 1), (unique, 0x31500, 1) | — | — |
| stmt_344 | StmtNode | call | 0x651fb0 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100003f7, 8), (register,... | — | — |
| stmt_346 | StmtNode | assignment | 0x651fb0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xcf, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x651fb0 | 174 |
| expr_349 | ExprNode | (unique, 0x100003f7, 8) (const, 0x857a78, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x651fb4 | 175 |
| expr_351 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x651fb4 | 176 |
| expr_353 | ExprNode | None (ram, 0x652168, 1), (unique, 0x31500, 1) | — | — |
| stmt_354 | StmtNode | call | 0x651fc8 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100002ff, 8), (register,... | — | — |
| stmt_356 | StmtNode | assignment | 0x651fc8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x651fc8 | 179 |
| expr_359 | ExprNode | (unique, 0x100002ff, 8) (const, 0x83f56a, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x651fcc | 180 |
| expr_361 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x651fcc | 181 |
| expr_363 | ExprNode | None (ram, 0x651db0, 1), (unique, 0x31500, 1) | — | — |
| stmt_364 | StmtNode | call | 0x651fe0 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100003ff, 8), (register,... | — | — |
| stmt_366 | StmtNode | assignment | 0x651fe0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xef, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x651fe0 | 184 |
| expr_369 | ExprNode | (unique, 0x100003ff, 8) (const, 0x857a81, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x651fe4 | 185 |
| expr_371 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x651fe4 | 186 |
| expr_373 | ExprNode | None (ram, 0x6521cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x651fec | 187 |
| expr_375 | ExprNode | None (ram, 0x651df0, 1), (unique, 0x100002e1, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x651ff0 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x651ff4 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_380 | StmtNode | call | 0x651ff8 | 190 |
| expr_381 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x651ff8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x109, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x651ffc | 192 |
| expr_385 | ExprNode | None (ram, 0x651edc, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x652000 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x652004 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_390 | StmtNode | call | 0x652008 | 195 |
| expr_391 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x652008 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x328, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x65200c | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_396 | StmtNode | call | 0x652014 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x652014 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x332, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x652018 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x65201c | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x652020 | 202 |
| expr_405 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x652020 | 203 |
| expr_407 | ExprNode | (unique, 0x3c900, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x652020 | 204 |
| expr_409 | ExprNode | (unique, 0x3c900, 8) (unique, 0x23700, 8), (unique, 0x3c900, 8) | — | — |
| stmt_410 | StmtNode | call | 0x65202c | 205 |
| expr_411 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000487, 8), (unique, 0x10000397, 8), (u... | — | — |
| stmt_412 | StmtNode | assignment | 0x65202c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x34b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x65202c | 207 |
| expr_415 | ExprNode | (unique, 0x10000397, 8) (const, 0x857a00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x65202c | 208 |
| expr_417 | ExprNode | (unique, 0x10000487, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_418 | StmtNode | call | 0x65203c | 209 |
| expr_419 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x1000033f, 8), (unique, 0x1000048f, 8), (c... | — | — |
| stmt_420 | StmtNode | assignment | 0x65203c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x350, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x65203c | 211 |
| expr_423 | ExprNode | (unique, 0x1000033f, 8) (const, 0x850261, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x65203c | 212 |
| expr_425 | ExprNode | (unique, 0x1000048f, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x652040 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_428 | StmtNode | call | 0x652044 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (ram, 0x65223c, 8), (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x652044 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x359, 4) | — | — |
| stmt_432 | StmtNode | call | 0x652058 | 216 |
| expr_433 | ExprNode | None (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x100002e7, 8), (reg... | — | — |
| stmt_434 | StmtNode | assignment | 0x652058 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x365, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x652058 | 218 |
| expr_437 | ExprNode | (unique, 0x100002e7, 8) (const, 0x0, 8), (const, 0x65469c, 8) | — | — |
| stmt_438 | StmtNode | call | 0x652060 | 219 |
| expr_439 | ExprNode | None (ram, 0x329950, 8), (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x652060 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x368, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x652064 | 221 |
| expr_443 | ExprNode | None (ram, 0x6521cc, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x65207c | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_446 | StmtNode | call | 0x65208c | 223 |
| expr_447 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_448 | StmtNode | assignment | 0x65208c | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x651d0c | (unique, 0x1000027f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000027f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x651d10 | (unique, 0x10000578, 8) = (unique, 0x1000027f, 8) + (const, 0x28, 8) | (unique, 0x10000578, 8) | (unique, 0x1000027f, 8), (const, 0x28, 8) | exact |
| 2 | 0x651d10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x651d10 | (unique, 0xc200, 8) = cast((unique, 0x10000578, 8)) | (unique, 0xc200, 8) | (unique, 0x10000578, 8) | inferred |
| 4 | 0x651d1c | (register, 0x4000, 8) = (ram, 0x31ce00, 8)() | (register, 0x4000, 8) | (ram, 0x31ce00, 8) | inferred |
| 5 | 0x651d1c | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x33, 4) | inferred |
| 6 | 0x651d24 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x651d24 | if ((unique, 0x31400, 1)) goto (ram, 0x651d34, 1) |  | (ram, 0x651d34, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x651d28 | (register, 0x4000, 8) = (ram, 0x31a2e0, 8)() | (register, 0x4000, 8) | (ram, 0x31a2e0, 8) | inferred |
| 9 | 0x651d28 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x38, 4) | inferred |
| 10 | 0x651d30 | (ram, 0x3272c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3272c0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x651d30 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3b, 4) | inferred |
| 12 | 0x651d34 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x651d34 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 14 | 0x651d40 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((register, 0x4000, 8), (unique, 0x10000307, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x10000307, 8) | inferred |
| 15 | 0x651d40 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x46, 4) | inferred |
| 16 | 0x651d40 | (unique, 0x10000307, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x10000307, 8) | (const, 0x845fd1, 8) | inferred |
| 17 | 0x651d48 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x651d48 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x49, 4) | inferred |
| 19 | 0x651d50 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x651d50 | if ((unique, 0x31600, 1)) goto (ram, 0x651d9c, 1) |  | (ram, 0x651d9c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x651d58 | (unique, 0x100002e6, 1) = copy((const, 0x0, 1)) | (unique, 0x100002e6, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x651d98 | branch((ram, 0x651f2c, 1)) |  | (ram, 0x651f2c, 1) | inferred |
| 23 | 0x651da0 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x651da0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x36c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x36c, 4) | inferred |
| 25 | 0x651da8 | (ram, 0x3272c0, 8)((register, 0x4098, 8)) |  | (ram, 0x3272c0, 8), (register, 0x4098, 8) | inferred |
| 26 | 0x651da8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x36f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x36f, 4) | inferred |
| 27 | 0x651dac | branch((ram, 0x652208, 1)) |  | (ram, 0x652208, 1) | inferred |
| 28 | 0x651db0 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 29 | 0x651dbc | (register, 0x4000, 8) = (ram, 0x328b80, 8)((unique, 0x23700, 8), (const, 0x5c, 4)) | (register, 0x4000, 8) | (ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4) | inferred |
| 30 | 0x651dbc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x233, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x233, 4) | inferred |
| 31 | 0x651dc0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x651dc4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x651dc4 | (unique, 0x3c900, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x3c900, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 34 | 0x651dc4 | (unique, 0x3c900, 8) = phi((unique, 0x10000558, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x10000558, 8), (unique, 0x3c900, 8) | inferred |
| 35 | 0x651dc4 | (unique, 0x10000558, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000558, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x651dd0 | (ram, 0x32ef30, 8)((unique, 0x10000427, 8), (unique, 0x10000367, 8), (unique, 0x3c900, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000427, 8), (unique, 0x10000367, 8... | inferred |
| 37 | 0x651dd0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x245, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x245, 4) | inferred |
| 38 | 0x651dd0 | (unique, 0x10000367, 8) = copy((const, 0x857a00, 8)) | (unique, 0x10000367, 8) | (const, 0x857a00, 8) | inferred |
| 39 | 0x651dd0 | (unique, 0x10000427, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000427, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 40 | 0x651de0 | (ram, 0x3289c0, 8)((unique, 0x1000030f, 8), (unique, 0x1000042f, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x1000030f, 8), (unique, 0x1000042f, 8... | inferred |
| 41 | 0x651de0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x24a, 4) | inferred |
| 42 | 0x651de0 | (unique, 0x1000030f, 8) = copy((const, 0x850261, 8)) | (unique, 0x1000030f, 8) | (const, 0x850261, 8) | inferred |
| 43 | 0x651de0 | (unique, 0x1000042f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000042f, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 44 | 0x651de8 | (ram, 0x6525ac, 8)((unique, 0x23700, 8)) |  | (ram, 0x6525ac, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x651de8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x24d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x24d, 4) | inferred |
| 46 | 0x651dec | branch((ram, 0x6521cc, 1)) |  | (ram, 0x6521cc, 1) | inferred |
| 47 | 0x651df0 | (ram, 0x65295c, 8)() |  | (ram, 0x65295c, 8) | inferred |
| 48 | 0x651df0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4) | inferred |
| 49 | 0x651df4 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 50 | 0x651df8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 51 | 0x651dfc | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x651dfc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4) | inferred |
| 53 | 0x651e10 | (ram, 0x32ef30, 8)((unique, 0x10000437, 8), (unique, 0x1000036f, 8), (unique, 0x10000407, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000437, 8), (unique, 0x1000036f, 8... | inferred |
| 54 | 0x651e10 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c3, 4) | inferred |
| 55 | 0x651e10 | (unique, 0x1000036f, 8) = copy((const, 0x857a00, 8)) | (unique, 0x1000036f, 8) | (const, 0x857a00, 8) | inferred |
| 56 | 0x651e10 | (unique, 0x10000407, 8) = copy((const, 0x857a85, 8)) | (unique, 0x10000407, 8) | (const, 0x857a85, 8) | inferred |
| 57 | 0x651e10 | (unique, 0x10000437, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000437, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 58 | 0x651e20 | (ram, 0x3289c0, 8)((unique, 0x10000317, 8), (unique, 0x1000043f, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x10000317, 8), (unique, 0x1000043f, 8... | inferred |
| 59 | 0x651e20 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c8, 4) | inferred |
| 60 | 0x651e20 | (unique, 0x10000317, 8) = copy((const, 0x850261, 8)) | (unique, 0x10000317, 8) | (const, 0x850261, 8) | inferred |
| 61 | 0x651e20 | (unique, 0x1000043f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000043f, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 62 | 0x651e30 | (ram, 0x6536ac, 8)((unique, 0x1000040f, 8), (const, 0x0, 1)) |  | (ram, 0x6536ac, 8), (unique, 0x1000040f, 8), (const, 0x0, 1) | inferred |
| 63 | 0x651e30 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d4, 4) | inferred |
| 64 | 0x651e30 | (unique, 0x1000040f, 8) = copy((const, 0x857a91, 8)) | (unique, 0x1000040f, 8) | (const, 0x857a91, 8) | inferred |
| 65 | 0x651e44 | (ram, 0x32ef30, 8)((unique, 0x10000447, 8), (unique, 0x10000377, 8), (unique, 0x10000417, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000447, 8), (unique, 0x10000377, 8... | inferred |
| 66 | 0x651e44 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e0, 4) | inferred |
| 67 | 0x651e44 | (unique, 0x10000377, 8) = copy((const, 0x857a00, 8)) | (unique, 0x10000377, 8) | (const, 0x857a00, 8) | inferred |
| 68 | 0x651e44 | (unique, 0x10000417, 8) = copy((const, 0x857aa1, 8)) | (unique, 0x10000417, 8) | (const, 0x857aa1, 8) | inferred |
| 69 | 0x651e44 | (unique, 0x10000447, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000447, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 70 | 0x651e54 | (ram, 0x3289c0, 8)((unique, 0x1000031f, 8), (unique, 0x1000044f, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x1000031f, 8), (unique, 0x1000044f, 8... | inferred |
| 71 | 0x651e54 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4) | inferred |
| 72 | 0x651e54 | (unique, 0x1000031f, 8) = copy((const, 0x850261, 8)) | (unique, 0x1000031f, 8) | (const, 0x850261, 8) | inferred |
| 73 | 0x651e54 | (unique, 0x1000044f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000044f, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 74 | 0x651e58 | (ram, 0x653c18, 8)() |  | (ram, 0x653c18, 8) | inferred |
| 75 | 0x651e58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e7, 4) | inferred |
| 76 | 0x651e6c | (ram, 0x32ef30, 8)((unique, 0x10000457, 8), (unique, 0x1000037f, 8), (unique, 0x1000041f, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000457, 8), (unique, 0x1000037f, 8... | inferred |
| 77 | 0x651e6c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f3, 4) | inferred |
| 78 | 0x651e6c | (unique, 0x1000037f, 8) = copy((const, 0x857a00, 8)) | (unique, 0x1000037f, 8) | (const, 0x857a00, 8) | inferred |
| 79 | 0x651e6c | (unique, 0x1000041f, 8) = copy((const, 0x857ab9, 8)) | (unique, 0x1000041f, 8) | (const, 0x857ab9, 8) | inferred |
| 80 | 0x651e6c | (unique, 0x10000457, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000457, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 81 | 0x651e7c | (ram, 0x3289c0, 8)((unique, 0x10000327, 8), (unique, 0x1000045f, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x10000327, 8), (unique, 0x1000045f, 8... | inferred |
| 82 | 0x651e7c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f8, 4) | inferred |
| 83 | 0x651e7c | (unique, 0x10000327, 8) = copy((const, 0x850261, 8)) | (unique, 0x10000327, 8) | (const, 0x850261, 8) | inferred |
| 84 | 0x651e7c | (unique, 0x1000045f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000045f, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 85 | 0x651e80 | (ram, 0x6572f8, 8)() |  | (ram, 0x6572f8, 8) | inferred |
| 86 | 0x651e80 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1fa, 4) | inferred |
| 87 | 0x651e84 | (ram, 0x32e880, 8)() |  | (ram, 0x32e880, 8) | inferred |
| 88 | 0x651e84 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1fc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1fc, 4) | inferred |
| 89 | 0x651e98 | (ram, 0x32ef30, 8)((unique, 0x10000467, 8), (unique, 0x10000387, 8), (unique, 0x1000035f, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000467, 8), (unique, 0x10000387, 8... | inferred |
| 90 | 0x651e98 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x208, 4) | inferred |
| 91 | 0x651e98 | (unique, 0x1000035f, 8) = copy((const, 0x85068d, 8)) | (unique, 0x1000035f, 8) | (const, 0x85068d, 8) | inferred |
| 92 | 0x651e98 | (unique, 0x10000387, 8) = copy((const, 0x857a00, 8)) | (unique, 0x10000387, 8) | (const, 0x857a00, 8) | inferred |
| 93 | 0x651e98 | (unique, 0x10000467, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000467, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 94 | 0x651ea8 | (ram, 0x3289c0, 8)((unique, 0x1000032f, 8), (unique, 0x1000046f, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x1000032f, 8), (unique, 0x1000046f, 8... | inferred |
| 95 | 0x651ea8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x20d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20d, 4) | inferred |
| 96 | 0x651ea8 | (unique, 0x1000032f, 8) = copy((const, 0x850261, 8)) | (unique, 0x1000032f, 8) | (const, 0x850261, 8) | inferred |
| 97 | 0x651ea8 | (unique, 0x1000046f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000046f, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 98 | 0x651eac | (ram, 0x31bb40, 8)() |  | (ram, 0x31bb40, 8) | inferred |
| 99 | 0x651eac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20f, 4) | inferred |
| 100 | 0x651eb4 | (register, 0x40e0, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 101 | 0x651eb8 | (register, 0x40d0, 8) = copy((const, 0x4e20, 8)) | (register, 0x40d0, 8) | (const, 0x4e20, 8) | inferred |
| 102 | 0x651ebc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 103 | 0x651ebc | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 104 | 0x651ebc | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x651ebc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 106 | 0x651ec0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x651ec0 | if ((unique, 0x31600, 1)) goto (ram, 0x651ed0, 1) |  | (ram, 0x651ed0, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x651ec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000518, 8) | exact |
| 109 | 0x651ec4 | (unique, 0x10000518, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x651ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x651ec8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 112 | 0x651ecc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 113 | 0x651ecc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x21e, 4) | inferred |
| 114 | 0x651ed0 | (register, 0x40d0, 8) = (register, 0x40d0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 115 | 0x651ed0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 116 | 0x651ed4 | (unique, 0x23700, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 117 | 0x651ed8 | (unique, 0x31400, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 118 | 0x651ed8 | if ((unique, 0x31400, 1)) goto (ram, 0x651ebc, 1) |  | (ram, 0x651ebc, 1), (unique, 0x31400, 1) | inferred |
| 119 | 0x651edc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 120 | 0x651edc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 121 | 0x651ee4 | (register, 0x4000, 8) = (ram, 0x328b80, 8)((unique, 0x23700, 8), (const, 0x5c, 4)) | (register, 0x4000, 8) | (ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4) | inferred |
| 122 | 0x651ee4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x114, 4) | inferred |
| 123 | 0x651ee8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x651eec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 125 | 0x651ef0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 126 | 0x651ef0 | (unique, 0x3c900, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x3c900, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 127 | 0x651ef0 | (unique, 0x3c900, 8) = phi((unique, 0x23700, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x23700, 8), (unique, 0x3c900, 8) | inferred |
| 128 | 0x651efc | (ram, 0x32ef30, 8)((unique, 0x10000477, 8), (unique, 0x1000038f, 8), (unique, 0x3c900, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000477, 8), (unique, 0x1000038f, 8... | inferred |
| 129 | 0x651efc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12d, 4) | inferred |
| 130 | 0x651efc | (unique, 0x1000038f, 8) = copy((const, 0x857a00, 8)) | (unique, 0x1000038f, 8) | (const, 0x857a00, 8) | inferred |
| 131 | 0x651efc | (unique, 0x10000477, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000477, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 132 | 0x651f0c | (ram, 0x3289c0, 8)((unique, 0x10000337, 8), (unique, 0x1000047f, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x10000337, 8), (unique, 0x1000047f, 8... | inferred |
| 133 | 0x651f0c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x132, 4) | inferred |
| 134 | 0x651f0c | (unique, 0x10000337, 8) = copy((const, 0x850261, 8)) | (unique, 0x10000337, 8) | (const, 0x850261, 8) | inferred |
| 135 | 0x651f0c | (unique, 0x1000047f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000047f, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 136 | 0x651f10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 137 | 0x651f14 | (ram, 0x653dbc, 8)((unique, 0x23700, 8)) |  | (ram, 0x653dbc, 8), (unique, 0x23700, 8) | inferred |
| 138 | 0x651f14 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13b, 4) | inferred |
| 139 | 0x651f20 | (unique, 0x100002e5, 1) = copy((const, 0x1, 1)) | (unique, 0x100002e5, 1) | (const, 0x1, 1) | inferred |
| 140 | 0x651f28 | branch((ram, 0x6521cc, 1)) |  | (ram, 0x6521cc, 1) | inferred |
| 141 | 0x651f2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 142 | 0x651f2c | (register, 0x40d0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x651f2c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 144 | 0x651f2c | (unique, 0x100002e1, 1) = phi((unique, 0x100002e6, 1), (unique, 0x100002e4, 1)) | (unique, 0x100002e1, 1) | (unique, 0x100002e6, 1), (unique, 0x100002e4, 1) | inferred |
| 145 | 0x651f30 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 146 | 0x651f34 | if ((register, 0x108, 1)) goto (ram, 0x6521cc, 1) |  | (ram, 0x6521cc, 1), (register, 0x108, 1) | inferred |
| 147 | 0x651f44 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100002ef, 8), (register, 0x40d0, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100002ef, 8), (register, 0x40d0, 8),... | inferred |
| 148 | 0x651f44 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9a, 4) | inferred |
| 149 | 0x651f44 | (unique, 0x100002ef, 8) = copy((const, 0x83c92d, 8)) | (unique, 0x100002ef, 8) | (const, 0x83c92d, 8) | inferred |
| 150 | 0x651f48 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 151 | 0x651f48 | if ((unique, 0x31500, 1)) goto (ram, 0x6521dc, 1) |  | (ram, 0x6521dc, 1), (unique, 0x31500, 1) | inferred |
| 152 | 0x651f58 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100003b7, 8), (register, 0x40d0, 8), (const, 0xa, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100003b7, 8), (register, 0x40d0, 8),... | inferred |
| 153 | 0x651f58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa1, 4) | inferred |
| 154 | 0x651f58 | (unique, 0x100003b7, 8) = copy((const, 0x857a0b, 8)) | (unique, 0x100003b7, 8) | (const, 0x857a0b, 8) | inferred |
| 155 | 0x651f5c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 156 | 0x651f5c | if ((unique, 0x31500, 1)) goto (ram, 0x652000, 1) |  | (ram, 0x652000, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x651f6c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100003df, 8), (register, 0x40d0, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100003df, 8), (register, 0x40d0, 8),... | inferred |
| 158 | 0x651f6c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xaa, 4) | inferred |
| 159 | 0x651f6c | (unique, 0x100003df, 8) = copy((const, 0x857a62, 8)) | (unique, 0x100003df, 8) | (const, 0x857a62, 8) | inferred |
| 160 | 0x651f70 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 161 | 0x651f70 | if ((unique, 0x31500, 1)) goto (ram, 0x652068, 1) |  | (ram, 0x652068, 1), (unique, 0x31500, 1) | inferred |
| 162 | 0x651f80 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100003e7, 8), (register, 0x40d0, 8), (const, 0x7, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100003e7, 8), (register, 0x40d0, 8),... | inferred |
| 163 | 0x651f80 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb3, 4) | inferred |
| 164 | 0x651f80 | (unique, 0x100003e7, 8) = copy((const, 0x857a66, 8)) | (unique, 0x100003e7, 8) | (const, 0x857a66, 8) | inferred |
| 165 | 0x651f84 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 166 | 0x651f84 | if ((unique, 0x31500, 1)) goto (ram, 0x6520e4, 1) |  | (ram, 0x6520e4, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x651f98 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100003ef, 8), (register, 0x40d0, 8), (const, 0x9, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100003ef, 8), (register, 0x40d0, 8),... | inferred |
| 168 | 0x651f98 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc1, 4) | inferred |
| 169 | 0x651f98 | (unique, 0x100003ef, 8) = copy((const, 0x857a6e, 8)) | (unique, 0x100003ef, 8) | (const, 0x857a6e, 8) | inferred |
| 170 | 0x651f9c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 171 | 0x651f9c | if ((unique, 0x31500, 1)) goto (ram, 0x652128, 1) |  | (ram, 0x652128, 1), (unique, 0x31500, 1) | inferred |
| 172 | 0x651fb0 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100003f7, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100003f7, 8), (register, 0x40d0, 8),... | inferred |
| 173 | 0x651fb0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcf, 4) | inferred |
| 174 | 0x651fb0 | (unique, 0x100003f7, 8) = copy((const, 0x857a78, 8)) | (unique, 0x100003f7, 8) | (const, 0x857a78, 8) | inferred |
| 175 | 0x651fb4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 176 | 0x651fb4 | if ((unique, 0x31500, 1)) goto (ram, 0x652168, 1) |  | (ram, 0x652168, 1), (unique, 0x31500, 1) | inferred |
| 177 | 0x651fc8 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100002ff, 8), (register, 0x40d0, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100002ff, 8), (register, 0x40d0, 8),... | inferred |
| 178 | 0x651fc8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdf, 4) | inferred |
| 179 | 0x651fc8 | (unique, 0x100002ff, 8) = copy((const, 0x83f56a, 8)) | (unique, 0x100002ff, 8) | (const, 0x83f56a, 8) | inferred |
| 180 | 0x651fcc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 181 | 0x651fcc | if ((unique, 0x31500, 1)) goto (ram, 0x651db0, 1) |  | (ram, 0x651db0, 1), (unique, 0x31500, 1) | inferred |
| 182 | 0x651fe0 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100003ff, 8), (register, 0x40d0, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100003ff, 8), (register, 0x40d0, 8),... | inferred |
| 183 | 0x651fe0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xef, 4) | inferred |
| 184 | 0x651fe0 | (unique, 0x100003ff, 8) = copy((const, 0x857a81, 8)) | (unique, 0x100003ff, 8) | (const, 0x857a81, 8) | inferred |
| 185 | 0x651fe4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 186 | 0x651fe4 | if ((unique, 0x31300, 1)) goto (ram, 0x6521cc, 1) |  | (ram, 0x6521cc, 1), (unique, 0x31300, 1) | inferred |
| 187 | 0x651fec | if ((unique, 0x100002e1, 1)) goto (ram, 0x651df0, 1) |  | (ram, 0x651df0, 1), (unique, 0x100002e1, 1) | inferred |
| 188 | 0x651ff0 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 189 | 0x651ff4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 190 | 0x651ff8 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 191 | 0x651ff8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x109, 4) | inferred |
| 192 | 0x651ffc | branch((ram, 0x651edc, 1)) |  | (ram, 0x651edc, 1) | inferred |
| 193 | 0x652000 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 194 | 0x652004 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 195 | 0x652008 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 196 | 0x652008 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x328, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x328, 4) | inferred |
| 197 | 0x65200c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 198 | 0x652014 | (register, 0x4000, 8) = (ram, 0x328b80, 8)((unique, 0x23700, 8), (const, 0x5c, 4)) | (register, 0x4000, 8) | (ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4) | inferred |
| 199 | 0x652014 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x332, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x332, 4) | inferred |
| 200 | 0x652018 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x65201c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 202 | 0x652020 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 203 | 0x652020 | (unique, 0x3c900, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x3c900, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 204 | 0x652020 | (unique, 0x3c900, 8) = phi((unique, 0x23700, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x23700, 8), (unique, 0x3c900, 8) | inferred |
| 205 | 0x65202c | (ram, 0x32ef30, 8)((unique, 0x10000487, 8), (unique, 0x10000397, 8), (unique, 0x3c900, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000487, 8), (unique, 0x10000397, 8... | inferred |
| 206 | 0x65202c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x34b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x34b, 4) | inferred |
| 207 | 0x65202c | (unique, 0x10000397, 8) = copy((const, 0x857a00, 8)) | (unique, 0x10000397, 8) | (const, 0x857a00, 8) | inferred |
| 208 | 0x65202c | (unique, 0x10000487, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000487, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 209 | 0x65203c | (ram, 0x3289c0, 8)((unique, 0x1000033f, 8), (unique, 0x1000048f, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x1000033f, 8), (unique, 0x1000048f, 8... | inferred |
| 210 | 0x65203c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x350, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x350, 4) | inferred |
| 211 | 0x65203c | (unique, 0x1000033f, 8) = copy((const, 0x850261, 8)) | (unique, 0x1000033f, 8) | (const, 0x850261, 8) | inferred |
| 212 | 0x65203c | (unique, 0x1000048f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000048f, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 213 | 0x652040 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 214 | 0x652044 | (register, 0x4000, 8) = (ram, 0x65223c, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x65223c, 8), (unique, 0x23700, 8) | inferred |
| 215 | 0x652044 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x359, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x359, 4) | inferred |
| 216 | 0x652058 | (ram, 0x32dce0, 8)((register, 0x4000, 8), (unique, 0x100002e7, 8), (register, 0x4098, 8)) |  | (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x100002e7, 8),... | inferred |
| 217 | 0x652058 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x365, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x365, 4) | inferred |
| 218 | 0x652058 | (unique, 0x100002e7, 8) = ptrsub((const, 0x0, 8), (const, 0x65469c, 8)) | (unique, 0x100002e7, 8) | (const, 0x0, 8), (const, 0x65469c, 8) | inferred |
| 219 | 0x652060 | (ram, 0x329950, 8)((register, 0x4000, 8)) |  | (ram, 0x329950, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x652060 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x368, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x368, 4) | inferred |
| 221 | 0x652064 | branch((ram, 0x6521cc, 1)) |  | (ram, 0x6521cc, 1) | inferred |
| 222 | 0x65207c | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 223 | 0x65208c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100003bf, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100003bf, 8) | inferred |
| 224 | 0x65208c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2d9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2d9, 4) | inferred |
| 225 | 0x65208c | (unique, 0x100003bf, 8) = copy((const, 0x857a16, 8)) | (unique, 0x100003bf, 8) | (const, 0x857a16, 8) | inferred |
| 226 | 0x652090 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 227 | 0x652090 | if ((unique, 0x31500, 1)) goto (ram, 0x6521b4, 1) |  | (ram, 0x6521b4, 1), (unique, 0x31500, 1) | inferred |
| 228 | 0x6520a4 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (unique, 0x100003c7, 8), (const, 0x6, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100003c7, 8), ... | inferred |
| 229 | 0x6520a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2e9, 4) | inferred |
| 230 | 0x6520a4 | (unique, 0x100003c7, 8) = copy((const, 0x857a29, 8)) | (unique, 0x100003c7, 8) | (const, 0x857a29, 8) | inferred |
| 231 | 0x6520a8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 232 | 0x6520a8 | if ((unique, 0x31300, 1)) goto (ram, 0x6520c4, 1) |  | (ram, 0x6520c4, 1), (unique, 0x31300, 1) | inferred |
| 233 | 0x6520b4 | (register, 0x40d0, 8) = ptradd((register, 0x40d0, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 234 | 0x6520b4 | (unique, 0x10000548, 8) = (const, 0x10000000, 4)((const, 0xfd6b7080006520b4, 8)) | (unique, 0x10000548, 8) | (const, 0x10000000, 4), (const, 0xfd6b7080006520b4, 8) | inferred |
| 235 | 0x6520b4 | (unique, 0x10000550, 8) = ptradd((register, 0x40d0, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000550, 8) | (register, 0x40d0, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 236 | 0x6520b4 | (const, 0x10000004, 4)((unique, 0x10000550, 8), (unique, 0x10000548, 8), (const, 0x5, 4)) |  | (const, 0x10000004, 4), (unique, 0x10000550, 8), (unique, 0x1000054... | inferred |
| 237 | 0x6520c4 | (register, 0x40e0, 8) = phi((unique, 0x23700, 8), (register, 0x40d0, 8)) | (register, 0x40e0, 8) | (unique, 0x23700, 8), (register, 0x40d0, 8) | inferred |
| 238 | 0x6520d0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x40e0, 8), (unique, 0x100003cf, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x40e0, 8), (unique, 0x100003cf, 8) | inferred |
| 239 | 0x6520d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x302, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x302, 4) | inferred |
| 240 | 0x6520d0 | (unique, 0x100003cf, 8) = copy((const, 0x857a36, 8)) | (unique, 0x100003cf, 8) | (const, 0x857a36, 8) | inferred |
| 241 | 0x6520d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 242 | 0x6520d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6521a8, 1) |  | (ram, 0x6521a8, 1), (unique, 0x31500, 1) | inferred |
| 243 | 0x6520e4 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 244 | 0x6520f0 | (register, 0x4000, 8) = (ram, 0x328b80, 8)((unique, 0x23700, 8), (const, 0x5c, 4)) | (register, 0x4000, 8) | (ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4) | inferred |
| 245 | 0x6520f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2a5, 4) | inferred |
| 246 | 0x6520f4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x6520f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 248 | 0x6520f8 | (unique, 0x3c900, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x3c900, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 249 | 0x6520f8 | (unique, 0x3c900, 8) = phi((unique, 0x10000570, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x10000570, 8), (unique, 0x3c900, 8) | inferred |
| 250 | 0x6520f8 | (unique, 0x10000570, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000570, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x652104 | (ram, 0x32ef30, 8)((unique, 0x10000497, 8), (unique, 0x1000039f, 8), (unique, 0x3c900, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000497, 8), (unique, 0x1000039f, 8... | inferred |
| 252 | 0x652104 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2b7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2b7, 4) | inferred |
| 253 | 0x652104 | (unique, 0x1000039f, 8) = copy((const, 0x857a00, 8)) | (unique, 0x1000039f, 8) | (const, 0x857a00, 8) | inferred |
| 254 | 0x652104 | (unique, 0x10000497, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000497, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 255 | 0x652114 | (ram, 0x3289c0, 8)((unique, 0x10000347, 8), (unique, 0x1000049f, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x10000347, 8), (unique, 0x1000049f, 8... | inferred |
| 256 | 0x652114 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2bc, 4) | inferred |
| 257 | 0x652114 | (unique, 0x10000347, 8) = copy((const, 0x850261, 8)) | (unique, 0x10000347, 8) | (const, 0x850261, 8) | inferred |
| 258 | 0x652114 | (unique, 0x1000049f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000049f, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 259 | 0x652120 | (ram, 0x6522dc, 8)((unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x6522dc, 8), (unique, 0x23700, 8), (const, 0x0, 1) | inferred |
| 260 | 0x652120 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2c1, 4) | inferred |
| 261 | 0x652124 | branch((ram, 0x6521cc, 1)) |  | (ram, 0x6521cc, 1) | inferred |
| 262 | 0x652128 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 263 | 0x652134 | (register, 0x4000, 8) = (ram, 0x328b80, 8)((unique, 0x23700, 8), (const, 0x5c, 4)) | (register, 0x4000, 8) | (ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4) | inferred |
| 264 | 0x652134 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x27f, 4) | inferred |
| 265 | 0x652138 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x65213c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 267 | 0x65213c | (unique, 0x3c900, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x3c900, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 268 | 0x65213c | (unique, 0x3c900, 8) = phi((unique, 0x10000568, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x10000568, 8), (unique, 0x3c900, 8) | inferred |
| 269 | 0x65213c | (unique, 0x10000568, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000568, 8) | (unique, 0x23700, 8) | inferred |
| 270 | 0x652148 | (ram, 0x32ef30, 8)((unique, 0x100004a7, 8), (unique, 0x100003a7, 8), (unique, 0x3c900, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x100004a7, 8), (unique, 0x100003a7, 8... | inferred |
| 271 | 0x652148 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x291, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x291, 4) | inferred |
| 272 | 0x652148 | (unique, 0x100003a7, 8) = copy((const, 0x857a00, 8)) | (unique, 0x100003a7, 8) | (const, 0x857a00, 8) | inferred |
| 273 | 0x652148 | (unique, 0x100004a7, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100004a7, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 274 | 0x652158 | (ram, 0x3289c0, 8)((unique, 0x1000034f, 8), (unique, 0x100004af, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x1000034f, 8), (unique, 0x100004af, 8... | inferred |
| 275 | 0x652158 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x296, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x296, 4) | inferred |
| 276 | 0x652158 | (unique, 0x1000034f, 8) = copy((const, 0x850261, 8)) | (unique, 0x1000034f, 8) | (const, 0x850261, 8) | inferred |
| 277 | 0x652158 | (unique, 0x100004af, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100004af, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 278 | 0x652160 | (ram, 0x6524a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x6524a0, 8), (unique, 0x23700, 8) | inferred |
| 279 | 0x652160 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x299, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x299, 4) | inferred |
| 280 | 0x652164 | branch((ram, 0x6521cc, 1)) |  | (ram, 0x6521cc, 1) | inferred |
| 281 | 0x652168 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 282 | 0x652174 | (register, 0x4000, 8) = (ram, 0x328b80, 8)((unique, 0x23700, 8), (const, 0x5c, 4)) | (register, 0x4000, 8) | (ram, 0x328b80, 8), (unique, 0x23700, 8), (const, 0x5c, 4) | inferred |
| 283 | 0x652174 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x259, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x259, 4) | inferred |
| 284 | 0x652178 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x65217c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 286 | 0x65217c | (unique, 0x3c900, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x3c900, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 287 | 0x65217c | (unique, 0x3c900, 8) = phi((unique, 0x10000560, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x10000560, 8), (unique, 0x3c900, 8) | inferred |
| 288 | 0x65217c | (unique, 0x10000560, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000560, 8) | (unique, 0x23700, 8) | inferred |
| 289 | 0x652188 | (ram, 0x32ef30, 8)((unique, 0x100004b7, 8), (unique, 0x100003af, 8), (unique, 0x3c900, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x100004b7, 8), (unique, 0x100003af, 8... | inferred |
| 290 | 0x652188 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x26b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x26b, 4) | inferred |
| 291 | 0x652188 | (unique, 0x100003af, 8) = copy((const, 0x857a00, 8)) | (unique, 0x100003af, 8) | (const, 0x857a00, 8) | inferred |
| 292 | 0x652188 | (unique, 0x100004b7, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100004b7, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 293 | 0x652198 | (ram, 0x3289c0, 8)((unique, 0x10000357, 8), (unique, 0x100004bf, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x10000357, 8), (unique, 0x100004bf, 8... | inferred |
| 294 | 0x652198 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x270, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x270, 4) | inferred |
| 295 | 0x652198 | (unique, 0x10000357, 8) = copy((const, 0x850261, 8)) | (unique, 0x10000357, 8) | (const, 0x850261, 8) | inferred |
| 296 | 0x652198 | (unique, 0x100004bf, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100004bf, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 297 | 0x6521a0 | (ram, 0x652518, 8)((unique, 0x23700, 8)) |  | (ram, 0x652518, 8), (unique, 0x23700, 8) | inferred |
| 298 | 0x6521a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x273, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x273, 4) | inferred |
| 299 | 0x6521a4 | branch((ram, 0x6521cc, 1)) |  | (ram, 0x6521cc, 1) | inferred |
| 300 | 0x6521ac | (unique, 0x23700, 8) = copy((const, 0x857a4d, 8)) | (unique, 0x23700, 8) | (const, 0x857a4d, 8) | inferred |
| 301 | 0x6521b0 | (ram, 0x3285f0, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x3285f0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 302 | 0x6521b0 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (register, 0x40e0, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (register, 0x40e0, 8) | inferred |
| 303 | 0x6521b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x309, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x309, 4) | inferred |
| 304 | 0x6521cc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 305 | 0x6521cc | (unique, 0x100002e4, 1) = phi((unique, 0x100002e1, 1), (unique, 0x100002e1, 1), (unique, 0x100002e5, 1), (unique, 0x100002e1, 1), (unique, 0x100002e1, 1), (unique, 0x100002e1, 1), (unique, 0x100002e1, 1), (unique, 0x100002e1, 1), (unique, 0x100002e1, 1), (unique, 0x100002e1, 1)) | (unique, 0x100002e4, 1) | (unique, 0x100002e1, 1), (unique, 0x100002e1, 1), (unique, 0x100002... | inferred |
| 306 | 0x6521d0 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 307 | 0x6521d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14a, 4) | inferred |
| 308 | 0x6521d8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x6521d8 | if ((unique, 0x31400, 1)) goto (ram, 0x651f2c, 1) |  | (ram, 0x651f2c, 1), (unique, 0x31400, 1) | inferred |
| 310 | 0x6521dc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 311 | 0x6521dc | (unique, 0x100002e2, 1) = phi((unique, 0x100002e1, 1), (unique, 0x100002e4, 1)) | (unique, 0x100002e2, 1) | (unique, 0x100002e1, 1), (unique, 0x100002e4, 1) | inferred |
| 312 | 0x6521e0 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x6521e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x150, 4) | inferred |
| 314 | 0x6521e8 | (ram, 0x3272c0, 8)((register, 0x4098, 8)) |  | (ram, 0x3272c0, 8), (register, 0x4098, 8) | inferred |
| 315 | 0x6521e8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x153, 4) | inferred |
| 316 | 0x6521f4 | if ((unique, 0x100002e2, 1)) goto (ram, 0x652208, 1) |  | (ram, 0x652208, 1), (unique, 0x100002e2, 1) | inferred |
| 317 | 0x6521f8 | (ram, 0x328700, 8)() |  | (ram, 0x328700, 8) | inferred |
| 318 | 0x6521f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x15f, 4) | inferred |
| 319 | 0x6521fc | (ram, 0x32a540, 8)() |  | (ram, 0x32a540, 8) | inferred |
| 320 | 0x6521fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x161, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x161, 4) | inferred |
| 321 | 0x652200 | (ram, 0x31beb0, 8)() |  | (ram, 0x31beb0, 8) | inferred |
| 322 | 0x652200 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x163, 4) | inferred |
| 323 | 0x652204 | (ram, 0x321e10, 8)() |  | (ram, 0x321e10, 8) | inferred |
| 324 | 0x652204 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x165, 4) | inferred |
| 325 | 0x652208 | (unique, 0x10000580, 8) = (unique, 0x1000027f, 8) + (const, 0x28, 8) | (unique, 0x10000580, 8) | (unique, 0x1000027f, 8), (const, 0x28, 8) | exact |
| 326 | 0x652208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x652208 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 328 | 0x652208 | (unique, 0xc200, 8) = cast((unique, 0x10000580, 8)) | (unique, 0xc200, 8) | (unique, 0x10000580, 8) | inferred |
| 329 | 0x652210 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 330 | 0x652214 | if ((register, 0x108, 1)) goto (ram, 0x652238, 1) |  | (ram, 0x652238, 1), (register, 0x108, 1) | inferred |
| 331 | 0x652234 | return  |  | (const, 0x0, 8) | inferred |
| 332 | 0x652238 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 333 | 0x652238 | return  |  | (const, 0x1, 4) | inferred |
| 334 | 0x652238 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a3, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x651cec\n0x651d24"]
    BB1["Block 1\n0x651d28\n0x651d30"]
    BB2["Block 2\n0x651d34\n0x651d50"]
    BB3["Block 3\n0x651d9c\n0x651dac"]
    BB4["Block 4\n0x651d54\n0x651d98"]
    BB5["Block 5\n0x651f2c\n0x651f34"]
    BB6["Block 6\n0x651f38\n0x651f48"]
    BB7["Block 7\n0x651f4c\n0x651f5c"]
    BB8["Block 8\n0x652000\n0x652020"]
    BB9["Block 9\n0x652020\n0x652020"]
    BB10["Block 10\n0x652020\n0x652064"]
    BB11["Block 11\n0x651f60\n0x651f70"]
    BB12["Block 12\n0x652068\n0x652090"]
    BB13["Block 13\n0x652094\n0x6520a8"]
    BB14["Block 14\n0x6520ac\n0x6520c0"]
    BB15["Block 15\n0x6520c4\n0x6520d8"]
    BB16["Block 16\n0x6521a8\n0x6521ac"]
    BB17["Block 17\n0x6521b0\n0x6521b0"]
    BB18["Block 18\n0x651f74\n0x651f84"]
    BB19["Block 19\n0x6520e4\n0x6520f8"]
    BB20["Block 20\n0x6520f8\n0x6520f8"]
    BB21["Block 21\n0x6520f8\n0x652124"]
    BB22["Block 22\n0x651f88\n0x651f9c"]
    BB23["Block 23\n0x652128\n0x65213c"]
    BB24["Block 24\n0x65213c\n0x65213c"]
    BB25["Block 25\n0x65213c\n0x652164"]
    BB26["Block 26\n0x651fa0\n0x651fb4"]
    BB27["Block 27\n0x652168\n0x65217c"]
    BB28["Block 28\n0x65217c\n0x65217c"]
    BB29["Block 29\n0x65217c\n0x6521a4"]
    BB30["Block 30\n0x651fb8\n0x651fcc"]
    BB31["Block 31\n0x651db0\n0x651dc4"]
    BB32["Block 32\n0x651dc4\n0x651dc4"]
    BB33["Block 33\n0x651dc4\n0x651dec"]
    BB34["Block 34\n0x651fd0\n0x651fe4"]
    BB35["Block 35\n0x651fe8\n0x651fec"]
    BB36["Block 36\n0x651df0\n0x651eb8"]
    BB37["Block 37\n0x651ebc\n0x651ec0"]
    BB38["Block 38\n0x651ec4\n0x651ecc"]
    BB39["Block 39\n0x651ed0\n0x651ed8"]
    BB40["Block 40\n0x651ff0\n0x651ffc"]
    BB41["Block 41\n0x651edc\n0x651ef0"]
    BB42["Block 42\n0x651ef0\n0x651ef0"]
    BB43["Block 43\n0x651ef0\n0x651f28"]
    BB44["Block 44\n0x6521cc\n0x6521d8"]
    BB45["Block 45\n0x6521dc\n0x6521f4"]
    BB46["Block 46\n0x6521f8\n0x652204"]
    BB47["Block 47\n0x652208\n0x652214"]
    BB48["Block 48\n0x652218\n0x652234"]
    BB49["Block 49\n0x652238\n0x652238"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB47
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB44
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB45
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB44
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB44
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB44
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB44
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB44
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB44
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB44
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB40
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB37
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB5
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x651cec | 0x651d24 | 0 | 2 |
| 1 | 0x651d28 | 0x651d30 | 1 | 1 |
| 2 | 0x651d34 | 0x651d50 | 2 | 2 |
| 3 | 0x651d9c | 0x651dac | 1 | 1 |
| 4 | 0x651d54 | 0x651d98 | 1 | 1 |
| 5 | 0x651f2c | 0x651f34 | 2 | 2 |
| 6 | 0x651f38 | 0x651f48 | 1 | 2 |
| 7 | 0x651f4c | 0x651f5c | 1 | 2 |
| 8 | 0x652000 | 0x652020 | 1 | 2 |
| 9 | 0x652020 | 0x652020 | 1 | 1 |
| 10 | 0x652020 | 0x652064 | 2 | 1 |
| 11 | 0x651f60 | 0x651f70 | 1 | 2 |
| 12 | 0x652068 | 0x652090 | 1 | 2 |
| 13 | 0x652094 | 0x6520a8 | 1 | 2 |
| 14 | 0x6520ac | 0x6520c0 | 1 | 1 |
| 15 | 0x6520c4 | 0x6520d8 | 2 | 2 |
| 16 | 0x6521a8 | 0x6521ac | 1 | 1 |
| 17 | 0x6521b0 | 0x6521b0 | 2 | 1 |
| 18 | 0x651f74 | 0x651f84 | 1 | 2 |
| 19 | 0x6520e4 | 0x6520f8 | 1 | 2 |
| 20 | 0x6520f8 | 0x6520f8 | 1 | 1 |
| 21 | 0x6520f8 | 0x652124 | 2 | 1 |
| 22 | 0x651f88 | 0x651f9c | 1 | 2 |
| 23 | 0x652128 | 0x65213c | 1 | 2 |
| 24 | 0x65213c | 0x65213c | 1 | 1 |
| 25 | 0x65213c | 0x652164 | 2 | 1 |
| 26 | 0x651fa0 | 0x651fb4 | 1 | 2 |
| 27 | 0x652168 | 0x65217c | 1 | 2 |
| 28 | 0x65217c | 0x65217c | 1 | 1 |
| 29 | 0x65217c | 0x6521a4 | 2 | 1 |
| 30 | 0x651fb8 | 0x651fcc | 1 | 2 |
| 31 | 0x651db0 | 0x651dc4 | 1 | 2 |
| 32 | 0x651dc4 | 0x651dc4 | 1 | 1 |
| 33 | 0x651dc4 | 0x651dec | 2 | 1 |
| 34 | 0x651fd0 | 0x651fe4 | 1 | 2 |
| 35 | 0x651fe8 | 0x651fec | 1 | 2 |
| 36 | 0x651df0 | 0x651eb8 | 1 | 1 |
| 37 | 0x651ebc | 0x651ec0 | 2 | 2 |
| 38 | 0x651ec4 | 0x651ecc | 1 | 1 |
| 39 | 0x651ed0 | 0x651ed8 | 2 | 2 |
| 40 | 0x651ff0 | 0x651ffc | 1 | 1 |
| 41 | 0x651edc | 0x651ef0 | 2 | 2 |
| 42 | 0x651ef0 | 0x651ef0 | 1 | 1 |
| 43 | 0x651ef0 | 0x651f28 | 2 | 1 |
| 44 | 0x6521cc | 0x6521d8 | 10 | 2 |
| 45 | 0x6521dc | 0x6521f4 | 2 | 2 |
| 46 | 0x6521f8 | 0x652204 | 1 | 1 |
| 47 | 0x652208 | 0x652214 | 3 | 2 |
| 48 | 0x652218 | 0x652234 | 1 | 0 |
| 49 | 0x652238 | 0x652238 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x651cec\n0x651d27"]
    BB1["Block 1\n0x651d28\n0x651d33"]
    BB2["Block 2\n0x651d34\n0x651d53"]
    BB3["Block 3\n0x651d54\n0x651d9b"]
    BB4["Block 4\n0x651d9c\n0x651daf"]
    BB5["Block 5\n0x651db0\n0x651dcf"]
    BB6["Block 6\n0x651dd0\n0x651def"]
    BB7["Block 7\n0x651df0\n0x651e0f"]
    BB8["Block 8\n0x651e10\n0x651e43"]
    BB9["Block 9\n0x651e44\n0x651e6b"]
    BB10["Block 10\n0x651e6c\n0x651e97"]
    BB11["Block 11\n0x651e98\n0x651ebb"]
    BB12["Block 12\n0x651ebc\n0x651ec3"]
    BB13["Block 13\n0x651ec4\n0x651ecf"]
    BB14["Block 14\n0x651ed0\n0x651edb"]
    BB15["Block 15\n0x651edc\n0x651efb"]
    BB16["Block 16\n0x651efc\n0x651f2b"]
    BB17["Block 17\n0x651f2c\n0x651f37"]
    BB18["Block 18\n0x651f38\n0x651f4b"]
    BB19["Block 19\n0x651f4c\n0x651f5f"]
    BB20["Block 20\n0x651f60\n0x651f73"]
    BB21["Block 21\n0x651f74\n0x651f87"]
    BB22["Block 22\n0x651f88\n0x651f9f"]
    BB23["Block 23\n0x651fa0\n0x651fb7"]
    BB24["Block 24\n0x651fb8\n0x651fcf"]
    BB25["Block 25\n0x651fd0\n0x651fe7"]
    BB26["Block 26\n0x651fe8\n0x651fef"]
    BB27["Block 27\n0x651ff0\n0x651fff"]
    BB28["Block 28\n0x652000\n0x65202b"]
    BB29["Block 29\n0x65202c\n0x652067"]
    BB30["Block 30\n0x652068\n0x652093"]
    BB31["Block 31\n0x652094\n0x6520ab"]
    BB32["Block 32\n0x6520ac\n0x6520c3"]
    BB33["Block 33\n0x6520c4\n0x6520db"]
    BB34["Block 34\n0x6520dc\n0x6520e3"]
    BB35["Block 35\n0x6520e4\n0x652103"]
    BB36["Block 36\n0x652104\n0x652127"]
    BB37["Block 37\n0x652128\n0x652147"]
    BB38["Block 38\n0x652148\n0x652167"]
    BB39["Block 39\n0x652168\n0x652187"]
    BB40["Block 40\n0x652188\n0x6521a7"]
    BB41["Block 41\n0x6521a8\n0x6521af"]
    BB42["Block 42\n0x6521b0\n0x6521b3"]
    BB43["Block 43\n0x6521b4\n0x6521cb"]
    BB44["Block 44\n0x6521cc\n0x6521db"]
    BB45["Block 45\n0x6521dc\n0x6521f7"]
    BB46["Block 46\n0x6521f8\n0x652207"]
    BB47["Block 47\n0x652208\n0x652217"]
    BB48["Block 48\n0x652218\n0x652237"]
    BB49["Block 49\n0x652238\n0x65223b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"UNCONDITIONAL JUMP"| BB47
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB44
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB44
    BB17 -->|"CONDITIONAL JUMP"| BB44
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB45
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB35
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB37
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB39
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB5
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB44
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB7
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB15
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB44
    BB30 -->|"CONDITIONAL JUMP"| BB43
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB42
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB17
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x651cec | 0x651d27 | 15 |
| 1 | 0x651d28 | 0x651d33 | 3 |
| 2 | 0x651d34 | 0x651d53 | 8 |
| 3 | 0x651d54 | 0x651d9b | 18 |
| 4 | 0x651d9c | 0x651daf | 5 |
| 5 | 0x651db0 | 0x651dcf | 8 |
| 6 | 0x651dd0 | 0x651def | 8 |
| 7 | 0x651df0 | 0x651e0f | 8 |
| 8 | 0x651e10 | 0x651e43 | 13 |
| 9 | 0x651e44 | 0x651e6b | 10 |
| 10 | 0x651e6c | 0x651e97 | 11 |
| 11 | 0x651e98 | 0x651ebb | 9 |
| 12 | 0x651ebc | 0x651ec3 | 2 |
| 13 | 0x651ec4 | 0x651ecf | 3 |
| 14 | 0x651ed0 | 0x651edb | 3 |
| 15 | 0x651edc | 0x651efb | 8 |
| 16 | 0x651efc | 0x651f2b | 12 |
| 17 | 0x651f2c | 0x651f37 | 3 |
| 18 | 0x651f38 | 0x651f4b | 5 |
| 19 | 0x651f4c | 0x651f5f | 5 |
| 20 | 0x651f60 | 0x651f73 | 5 |
| 21 | 0x651f74 | 0x651f87 | 5 |
| 22 | 0x651f88 | 0x651f9f | 6 |
| 23 | 0x651fa0 | 0x651fb7 | 6 |
| 24 | 0x651fb8 | 0x651fcf | 6 |
| 25 | 0x651fd0 | 0x651fe7 | 6 |
| 26 | 0x651fe8 | 0x651fef | 2 |
| 27 | 0x651ff0 | 0x651fff | 4 |
| 28 | 0x652000 | 0x65202b | 11 |
| 29 | 0x65202c | 0x652067 | 15 |
| 30 | 0x652068 | 0x652093 | 11 |
| 31 | 0x652094 | 0x6520ab | 6 |
| 32 | 0x6520ac | 0x6520c3 | 6 |
| 33 | 0x6520c4 | 0x6520db | 6 |
| 34 | 0x6520dc | 0x6520e3 | 2 |
| 35 | 0x6520e4 | 0x652103 | 8 |
| 36 | 0x652104 | 0x652127 | 9 |
| 37 | 0x652128 | 0x652147 | 8 |
| 38 | 0x652148 | 0x652167 | 8 |
| 39 | 0x652168 | 0x652187 | 8 |
| 40 | 0x652188 | 0x6521a7 | 8 |
| 41 | 0x6521a8 | 0x6521af | 2 |
| 42 | 0x6521b0 | 0x6521b3 | 1 |
| 43 | 0x6521b4 | 0x6521cb | 6 |
| 44 | 0x6521cc | 0x6521db | 4 |
| 45 | 0x6521dc | 0x6521f7 | 7 |
| 46 | 0x6521f8 | 0x652207 | 4 |
| 47 | 0x652208 | 0x652217 | 4 |
| 48 | 0x652218 | 0x652237 | 8 |
| 49 | 0x652238 | 0x65223b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 11 | 18 |
| 18 | 19 |
| 18 | 22 |
| 22 | 23 |
| 22 | 26 |
| 26 | 27 |
| 26 | 30 |
| 30 | 31 |
| 30 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 35 | 40 |
| 35 | 41 |
| 45 | 46 |
| 47 | 48 |
| 47 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDatFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31ce00, 8) |
| call_arg | callee: (ram, 0x31a2e0, 8) |
| call_arg | callee: (ram, 0x3272c0, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x3272c0, 8) |
| call_arg | callee: (ram, 0x328b80, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x6525ac, 8) |
| call_arg | callee: (ram, 0x65295c, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x6536ac, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x653c18, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x6572f8, 8) |
| call_arg | callee: (ram, 0x32e880, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x31bb40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328b80, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadLevel["LoadLevel"]
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> LoadLevel
    None_callee[""]
    LoadLevel -->|"call"| None_callee
    RwTexDictionaryGetCurrent_callee["RwTexDictionaryGetCurrent"]
    LoadLevel -->|"call"| RwTexDictionaryGetCurrent_callee
    RwTexDictionaryCreate_callee["RwTexDictionaryCreate"]
    LoadLevel -->|"call"| RwTexDictionaryCreate_callee
    RwTexDictionarySetCurrent_callee["RwTexDictionarySetCurrent"]
    LoadLevel -->|"call"| RwTexDictionarySetCurrent_callee
    OpenFile_callee["OpenFile"]
    LoadLevel -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadLevel -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadLevel -->|"call"| CloseFile_callee
    RwTexDictionarySetCurrent_callee["RwTexDictionarySetCurrent"]
    LoadLevel -->|"call"| RwTexDictionarySetCurrent_callee
    strrchr_callee["strrchr"]
    LoadLevel -->|"call"| strrchr_callee
    sprintf_callee["sprintf"]
    LoadLevel -->|"call"| sprintf_callee
    LoadingScreen_callee["LoadingScreen"]
    LoadLevel -->|"call"| LoadingScreen_callee
    LoadObjectTypes_callee["LoadObjectTypes"]
    LoadLevel -->|"call"| LoadObjectTypes_callee
    MatchAllModelStrings_callee["MatchAllModelStrings"]
    LoadLevel -->|"call"| MatchAllModelStrings_callee
    strcpy_callee["strcpy"]
    LoadLevel -->|"call"| strcpy_callee
    sprintf_callee["sprintf"]
    LoadLevel -->|"call"| sprintf_callee
    LoadingScreen_callee["LoadingScreen"]
    LoadLevel -->|"call"| LoadingScreen_callee
    Initialise_callee["Initialise"]
    LoadLevel -->|"call"| Initialise_callee
    sprintf_callee["sprintf"]
    LoadLevel -->|"call"| sprintf_callee
    LoadingScreen_callee["LoadingScreen"]
    LoadLevel -->|"call"| LoadingScreen_callee
    SetupCommonData_callee["SetupCommonData"]
    LoadLevel -->|"call"| SetupCommonData_callee
    sprintf_callee["sprintf"]
    LoadLevel -->|"call"| sprintf_callee
    LoadingScreen_callee["LoadingScreen"]
    LoadLevel -->|"call"| LoadingScreen_callee
    Init2_callee["Init2"]
    LoadLevel -->|"call"| Init2_callee
    NewChunkLoaded_callee["NewChunkLoaded"]
    LoadLevel -->|"call"| NewChunkLoaded_callee
    sprintf_callee["sprintf"]
    LoadLevel -->|"call"| sprintf_callee
    LoadingScreen_callee["LoadingScreen"]
    LoadLevel -->|"call"| LoadingScreen_callee
    LoadAllBoundingBoxes_callee["LoadAllBoundingBoxes"]
    LoadLevel -->|"call"| LoadAllBoundingBoxes_callee
    None_callee[""]
    LoadLevel --->|"indirect"| None_callee
    strrchr_callee["strrchr"]
    LoadLevel -->|"call"| strrchr_callee
    sprintf_callee["sprintf"]
    LoadLevel -->|"call"| sprintf_callee
    LoadingScreen_callee["LoadingScreen"]
    LoadLevel -->|"call"| LoadingScreen_callee
    LoadScene_callee["LoadScene"]
    LoadLevel -->|"call"| LoadScene_callee
    strncmp_callee["strncmp"]
    LoadLevel -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadLevel -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadLevel -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadLevel -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadLevel -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadLevel -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadLevel -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadLevel -->|"call"| strncmp_callee
    strcpy_callee["strcpy"]
    LoadLevel -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    LoadLevel -->|"call"| strcpy_callee
    strrchr_callee["strrchr"]
    LoadLevel -->|"call"| strrchr_callee
    sprintf_callee["sprintf"]
    LoadLevel -->|"call"| sprintf_callee
    LoadingScreen_callee["LoadingScreen"]
    LoadLevel -->|"call"| LoadingScreen_callee
    LoadTexDictionary_callee["LoadTexDictionary"]
    LoadLevel -->|"call"| LoadTexDictionary_callee
    RwTexDictionaryForAllTextures_callee["RwTexDictionaryForAllTextures"]
    LoadLevel -->|"call"| RwTexDictionaryForAllTextures_callee
    RwTexDictionaryDestroy_callee["RwTexDictionaryDestroy"]
    LoadLevel -->|"call"| RwTexDictionaryDestroy_callee
    strcmp_callee["strcmp"]
    LoadLevel -->|"call"| strcmp_callee
    strncmp_callee["strncmp"]
    LoadLevel -->|"call"| strncmp_callee
    None_callee[""]
    LoadLevel -->|"call"| None_callee
    None_callee[""]
    LoadLevel -->|"call"| None_callee
    strcmp_callee["strcmp"]
    LoadLevel -->|"call"| strcmp_callee
    strrchr_callee["strrchr"]
    LoadLevel -->|"call"| strrchr_callee
    sprintf_callee["sprintf"]
    LoadLevel -->|"call"| sprintf_callee
    LoadingScreen_callee["LoadingScreen"]
    LoadLevel -->|"call"| LoadingScreen_callee
    LoadCollisionFile_callee["LoadCollisionFile"]
    LoadLevel -->|"call"| LoadCollisionFile_callee
    strrchr_callee["strrchr"]
    LoadLevel -->|"call"| strrchr_callee
    sprintf_callee["sprintf"]
    LoadLevel -->|"call"| sprintf_callee
    LoadingScreen_callee["LoadingScreen"]
    LoadLevel -->|"call"| LoadingScreen_callee
    LoadAtomicFile_callee["LoadAtomicFile"]
    LoadLevel -->|"call"| LoadAtomicFile_callee
    strrchr_callee["strrchr"]
    LoadLevel -->|"call"| strrchr_callee
    sprintf_callee["sprintf"]
    LoadLevel -->|"call"| sprintf_callee
    LoadingScreen_callee["LoadingScreen"]
    LoadLevel -->|"call"| LoadingScreen_callee
    LoadClumpFile_callee["LoadClumpFile"]
    LoadLevel -->|"call"| LoadClumpFile_callee
    AddImageToList_callee["AddImageToList"]
    LoadLevel -->|"call"| AddImageToList_callee
    LoadLine_callee["LoadLine"]
    LoadLevel -->|"call"| LoadLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadLevel` | `CFileLoader` | `0x31c290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x651d0c` | No | No |  |
| `RwTexDictionaryGetCurrent` | `—` | `0x31ce00` | `0x651d1c` | No | Yes | RwTexDictionaryGetCurrent |
| `RwTexDictionaryCreate` | `—` | `0x31a2e0` | `0x651d28` | No | Yes | RwTexDictionaryCreate |
| `RwTexDictionarySetCurrent` | `—` | `0x3272c0` | `0x651d30` | No | Yes | RwTexDictionarySetCurrent |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x651d40` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x651d48` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x651da0` | No | Yes | CloseFile |
| `RwTexDictionarySetCurrent` | `—` | `0x3272c0` | `0x651da8` | No | Yes | RwTexDictionarySetCurrent |
| `strrchr` | `<EXTERNAL>` | `0x328b80` | `0x651dbc` | No | Yes | strrchr |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x651dd0` | No | Yes | sprintf |
| `LoadingScreen` | `—` | `0x3289c0` | `0x651de0` | No | Yes | LoadingScreen |
| `LoadObjectTypes` | `CFileLoader` | `0x6525ac` | `0x651de8` | No | No |  |
| `MatchAllModelStrings` | `—` | `0x65295c` | `0x651df0` | No | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x651dfc` | No | Yes | strcpy |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x651e10` | No | Yes | sprintf |
| `LoadingScreen` | `—` | `0x3289c0` | `0x651e20` | No | Yes | LoadingScreen |
| `Initialise` | `CObjectData` | `0x6536ac` | `0x651e30` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x651e44` | No | Yes | sprintf |
| `LoadingScreen` | `—` | `0x3289c0` | `0x651e54` | No | Yes | LoadingScreen |
| `SetupCommonData` | `CVehicleModelInfo` | `0x653c18` | `0x651e58` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x651e6c` | No | Yes | sprintf |
| `LoadingScreen` | `—` | `0x3289c0` | `0x651e7c` | No | Yes | LoadingScreen |
| `Init2` | `CStreaming` | `0x6572f8` | `0x651e80` | No | No |  |
| `NewChunkLoaded` | `CLoadingScreen` | `0x32e880` | `0x651e84` | No | Yes | NewChunkLoaded |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x651e98` | No | Yes | sprintf |
| `LoadingScreen` | `—` | `0x3289c0` | `0x651ea8` | No | Yes | LoadingScreen |
| `LoadAllBoundingBoxes` | `CColStore` | `0x31bb40` | `0x651eac` | No | Yes | LoadAllBoundingBoxes |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x651ecc` | Yes | No |  |
| `strrchr` | `<EXTERNAL>` | `0x328b80` | `0x651ee4` | No | Yes | strrchr |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x651efc` | No | Yes | sprintf |
| `LoadingScreen` | `—` | `0x3289c0` | `0x651f0c` | No | Yes | LoadingScreen |
| `LoadScene` | `CFileLoader` | `0x653dbc` | `0x651f14` | No | No |  |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x651f44` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x651f58` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x651f6c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x651f80` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x651f98` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x651fb0` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x651fc8` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x651fe0` | No | Yes | strncmp |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x651ff8` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x652008` | No | Yes | strcpy |
| `strrchr` | `<EXTERNAL>` | `0x328b80` | `0x652014` | No | Yes | strrchr |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x65202c` | No | Yes | sprintf |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65203c` | No | Yes | LoadingScreen |
| `LoadTexDictionary` | `CFileLoader` | `0x65223c` | `0x652044` | No | No |  |
| `RwTexDictionaryForAllTextures` | `—` | `0x32dce0` | `0x652058` | No | Yes | RwTexDictionaryForAllTextures |
| `RwTexDictionaryDestroy` | `—` | `0x329950` | `0x652060` | No | Yes | RwTexDictionaryDestroy |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65208c` | No | Yes | strcmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x6520a4` | No | Yes | strncmp |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x6520b4` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x6520b4` | No | No |  |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6520d0` | No | Yes | strcmp |
| `strrchr` | `<EXTERNAL>` | `0x328b80` | `0x6520f0` | No | Yes | strrchr |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x652104` | No | Yes | sprintf |
| `LoadingScreen` | `—` | `0x3289c0` | `0x652114` | No | Yes | LoadingScreen |
| `LoadCollisionFile` | `CFileLoader` | `0x6522dc` | `0x652120` | No | No |  |
| `strrchr` | `<EXTERNAL>` | `0x328b80` | `0x652134` | No | Yes | strrchr |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x652148` | No | Yes | sprintf |
| `LoadingScreen` | `—` | `0x3289c0` | `0x652158` | No | Yes | LoadingScreen |
| `LoadAtomicFile` | `CFileLoader` | `0x6524a0` | `0x652160` | No | No |  |
| `strrchr` | `<EXTERNAL>` | `0x328b80` | `0x652174` | No | Yes | strrchr |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x652188` | No | Yes | sprintf |
| `LoadingScreen` | `—` | `0x3289c0` | `0x652198` | No | Yes | LoadingScreen |
| `LoadClumpFile` | `CFileLoader` | `0x652518` | `0x6521a0` | No | No |  |
| `AddImageToList` | `CStreaming` | `0x3285f0` | `0x6521b0` | No | Yes | AddImageToList |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x6521d0` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6521e0` | No | Yes | CloseFile |
| `RwTexDictionarySetCurrent` | `—` | `0x3272c0` | `0x6521e8` | No | Yes | RwTexDictionarySetCurrent |
| `LoadAllRemainingIpls` | `CIplStore` | `0x328700` | `0x6521f8` | No | Yes | LoadAllRemainingIpls |
| `BoundingBoxesPostProcess` | `CColStore` | `0x32a540` | `0x6521fc` | No | Yes | BoundingBoxesPostProcess |
| `InitTrains` | `CTrain` | `0x31beb0` | `0x652200` | No | Yes | InitTrains |
| `RemoveAllCollision` | `CColStore` | `0x321e10` | `0x652204` | No | Yes | RemoveAllCollision |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x652238` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f1f8` | — | — | DATA | No | Yes |
| `0x31c29c` | CFileLoader::LoadLevel | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x87b388` | — | — | INDIRECTION | No | Yes |
| `0x8dbbc8` | — | — | DATA | No | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

