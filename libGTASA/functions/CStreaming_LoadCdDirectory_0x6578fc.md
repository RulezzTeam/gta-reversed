# Function: `LoadCdDirectory`

> **Qualified Name:** `CStreaming::LoadCdDirectory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6578fc` |
| **Signature** | `void LoadCdDirectory(char * pDirName, int32 imgIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 261 |
| **Body Range** | `0x6578fc` .. `0x657d0f` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:4773
DWARF DIE: c0a7ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6578fc
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void LoadCdDirectory(char * pDirName, int32 imgIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: GetEntry @ 0x3284c0 | CModelInfoAccelerator
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * CALLEE: FindColSlot @ 0x319640 | CColStore
 * CALLEE: AddColSlot @ 0x32c990 | CColStore
 * CALLEE: AddItem @ 0x31f260 | CDirectory
 * CALLEE: FindIplSlot @ 0x32f500 | CIplStore
 * CALLEE: AddIplSlot @ 0x321910 | CIplStore
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: RegisterAnimBlock @ 0x32d210 | CAnimManager
 * CALLEE: RegisterRecordingFile @ 0x32ccf0 | CVehicleRecording
 * CALLEE: RegisterScript @ 0x31c9e0 | CStreamedScripts
 * CALLEE: GetCdPosnAndSize @ 0x32f3d0 | CStreamingInfo
 * CALLEE: SetCdPosnAndSize @ 0x31f710 | CStreamingInfo
 * CALLEE: DisplayPCScreen @ 0x3212d0 | CLoadingScreen
 * CALLEE: Pump_SwapBuffers @ 0x3313c0 | (global)
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: strncasecmp @ 0x325660 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: CDirectory * | CDirectory
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: char[8] | char[8
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: DirectoryInfo * | DirectoryInfo
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef OSFile void * | typedef OSFile void
 */

/* FileLoader_overlay.cpp:4773
   DWARF DIE: c0a7ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::LoadCdDirectory(char *pDirName,int32 imgIndex)

{
  char *__s;
  ushort uVar1;
  CDirectory *this;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  OSFile file;
  DirectoryInfo *buffer;
  char *pcVar6;
  int iVar7;
  char *__s1;
  DirectoryInfo *dirInfo;
  int local_84;
  char local_80 [8];
  CBaseModelInfo *local_78;
  int32 local_6c;
  uint32 uStack_68;
  uint32 uStack_64;
  
                    /* Unresolved local var: char[5] tag@[DW_OP_breg31(sp): +32]
                       Unresolved local var: bool isValid@[???]
                       Unresolved local var: int32 prevModel@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: int32 numEntries@[???]
                       Unresolved local var: uint lastPump@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: char * pDot@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: uint32 size@[???]
                       Unresolved local var: uint32 posn@[???]
                       Unresolved local var: DirectoryInfo * infos@[???] */
  file = (OSFile)CFileMgr::OpenFile(pDirName,"rb");
  if (file != (OSFile)0x0) {
    local_80[4] = 0;
    local_80[0] = '\0';
    local_80[1] = '\0';
    local_80[2] = '\0';
    local_80[3] = '\0';
    CFileMgr::ReadBytes((u_native)file,local_80,4);
                    /* Begin: inline int32 ReadEndian<int>(u_native id, int * pData, int32 count) */
    OS_FileRead(file,&local_84,4);
    uVar3 = OS_TimeMS();
    iVar7 = local_84;
    buffer = malloc((long)local_84 << 5);
                    /* Begin: inline int32 ReadEndian<CDirectory::DirectoryInfo>(u_native id,
                       DirectoryInfo * pData, int32 count) */
    OS_FileRead(file,buffer,iVar7 << 5);
    CFileMgr::CloseFile((u_native)file);
    iVar7 = local_84 + -1;
    bVar2 = local_84 != 0;
    local_84 = iVar7;
    if (bVar2) {
      iVar7 = -1;
      dirInfo = buffer;
      do {
        uVar4 = OS_TimeMS();
        if (0x21 < uVar4 - uVar3) {
                    /* Begin: inline void Pump(void) */
          if (CLoadingScreen::m_bActive == false) {
            if (bLoadingScene != false) {
              Pump_SwapBuffers();
            }
          }
          else {
            CLoadingScreen::DisplayPCScreen();
          }
          uVar3 = OS_TimeMS();
        }
        if (ms_streamingBufferSize < (int)(uint)dirInfo->size) {
          ms_streamingBufferSize = (int32)dirInfo->size;
        }
                    /* Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
        __s = dirInfo->name;
        dirInfo->name[0x17] = '\0';
        pcVar6 = strchr(__s,0x2e);
        if ((pcVar6 == (char *)0x0) || (0x14 < (long)pcVar6 - (long)__s)) {
          dirInfo->name[0x17] = '\0';
LAB_00657ccc:
          iVar5 = -1;
        }
        else {
          __s1 = pcVar6 + 1;
          *pcVar6 = '\0';
          iVar5 = strncasecmp(__s1,"DFF",3);
          if (iVar5 == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: DirectoryInfo * info@[???] */
            CModelInfoAccelerator::GetEntry(&gModelInfoAccelerator,&local_78,&local_6c,__s);
            this = ms_pExtraObjectsDir;
            if (local_78 == (CBaseModelInfo *)0x0) {
              dirInfo->posn = dirInfo->posn | imgIndex << 0x18;
              CDirectory::AddItem(this,dirInfo);
              goto LAB_00657ccc;
            }
          }
          else {
            iVar5 = strncasecmp(__s1,"TXD",3);
            if (iVar5 == 0) {
              local_6c = CTxdStore::FindTxdSlot(__s);
              if (local_6c == -1) {
                local_6c = CTxdStore::AddTxdSlot(__s,pDirName,false);
              }
              iVar5 = 20000;
            }
            else {
              iVar5 = strncasecmp(__s1,"COL",3);
              if (iVar5 == 0) {
                local_6c = CColStore::FindColSlot(__s);
                if (local_6c == -1) {
                  local_6c = CColStore::AddColSlot(__s);
                }
                iVar5 = 25000;
              }
              else {
                iVar5 = strncasecmp(__s1,"IPL",3);
                if (iVar5 == 0) {
                  local_6c = CIplStore::FindIplSlot(__s);
                  if (local_6c == -1) {
                    local_6c = CIplStore::AddIplSlot(__s);
                  }
                  iVar5 = 0x62a7;
                }
                else {
                  iVar5 = strncasecmp(__s1,"DAT",3);
                  if (iVar5 == 0) {
                    sscanf(dirInfo->name + 5,"%d",&local_6c);
                    local_6c = local_6c + 0x63a7;
                    goto code_r0x00657b10;
                  }
                  iVar5 = strncasecmp(__s1,"IFP",3);
                  if (iVar5 == 0) {
                    local_6c = CAnimManager::RegisterAnimBlock(__s);
                    iVar5 = 0x63e7;
                  }
                  else {
                    iVar5 = strncasecmp(__s1,"RRR",3);
                    if (iVar5 == 0) {
                      local_6c = CVehicleRecording::RegisterRecordingFile(__s);
                      iVar5 = 0x649b;
                    }
                    else {
                      iVar5 = strncasecmp(__s1,"SCM",3);
                      if (iVar5 != 0) {
                        *pcVar6 = '.';
                        goto LAB_00657ccc;
                      }
                      local_6c = CStreamedScripts::RegisterScript(&CTheScripts::StreamedScripts,__s)
                      ;
                      iVar5 = 0x6676;
                    }
                  }
                }
              }
            }
            local_6c = local_6c + iVar5;
          }
code_r0x00657b10:
          bVar2 = CStreamingInfo::GetCdPosnAndSize
                            (ms_aInfoForModel + local_6c,&uStack_64,&uStack_68);
          if (bVar2) goto LAB_00657ccc;
          uVar1 = dirInfo->realSize;
                    /* Begin: inline void SetCdImage(CStreamingInfo * this, int32 image) */
          ms_aInfoForModel[local_6c].m_image = (uint8)imgIndex;
          if (uVar1 == 0) {
            uVar1 = dirInfo->size;
          }
          else {
            dirInfo->size = uVar1;
          }
          CStreamingInfo::SetCdPosnAndSize(ms_aInfoForModel + local_6c,dirInfo->posn,(uint)uVar1);
                    /* Begin: inline void ClearFlags(CStreamingInfo * this) */
          ms_aInfoForModel[local_6c].m_flags = '\0';
          iVar5 = local_6c;
          if (iVar7 != -1) {
                    /* Begin: inline void SetNextModelOnCd(CStreamingInfo * this, int16 next) */
            ms_aInfoForModel[iVar7].m_nextModelOnCd = (int16)local_6c;
          }
        }
        iVar7 = iVar5;
        dirInfo = dirInfo + 1;
        iVar5 = local_84 + -1;
        bVar2 = local_84 != 0;
        local_84 = iVar5;
      } while (bVar2);
    }
    free(buffer);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65792c` | **CALL** | `(unique, 0x10000383, 8)` | `(ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x1000017e, 8)` | Direct function call |
| 1 | `0x65792c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x65792c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x65792c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65792c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x65792c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x65792c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65792c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65792c` | **COPY** | `(unique, 0x1000017e, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 9 | `0x65792c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 10 | `0x657934` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x657934` | **CBRANCH** | `` | `(ram, 0x657cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x657938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x657948` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x65794c` | **PIECE** | `(stack, 0xffffffffffffff82, 2)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff82, 1)` | Concatenate two values into a larger one |
| 15 | `0x65794c` | **PIECE** | `(stack, 0xffffffffffffff81, 3)` | `(stack, 0xffffffffffffff82, 2), (stack, 0xffffffffffffff81, 1)` | Concatenate two values into a larger one |
| 16 | `0x65794c` | **PIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff81, 3), (stack, 0xffffffffffffff80, 1)` | Concatenate two values into a larger one |
| 17 | `0x65794c` | **COPY** | `(stack, 0xffffffffffffff80, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x65794c` | **COPY** | `(stack, 0xffffffffffffff81, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x65794c` | **COPY** | `(stack, 0xffffffffffffff82, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x65794c` | **COPY** | `(stack, 0xffffffffffffff83, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x657950` | **CALL** | `` | `(ram, 0x31d6f0, 8), (unique, 0x1000038b, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 22 | `0x657950` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x657950` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x657950` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x657950` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x657950` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x657950` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x657950` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x657950` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x657950` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x657950` | **CAST** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x657954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x657960` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 34 | `0x657960` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x657960` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x657960` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x657960` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x657960` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x657960` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x657960` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x657960` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x657960` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x657964` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 44 | `0x657964` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x657964` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x657964` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x657964` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x657964` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x657964` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x657964` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x657964` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x657964` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x657964` | **COPY** | `(unique, 0x10000357, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 54 | `0x657968` | **INT_SEXT** | `(register, 0x4098, 8)` | `(stack, 0xffffffffffffff7c, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x657970` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (const, 0x5, 8)` | Left bit shift |
| 56 | `0x657974` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x657974` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x657974` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x657974` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x657974` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x657974` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x657974` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x657974` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x657974` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x657974` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x65797c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000357, 4), (const, 0x5, 4)` | Left bit shift |
| 67 | `0x65798c` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 68 | `0x65798c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x65798c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x65798c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x65798c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x65798c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x65798c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x65798c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x65798c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x65798c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x657994` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x10000393, 8)` | Direct function call |
| 78 | `0x657994` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x657994` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x657994` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x657994` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x657994` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x657994` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x657994` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x657994` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x657994` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x657994` | **CAST** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 88 | `0x65799c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 89 | `0x6579a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x6579a4` | **CBRANCH** | `` | `(ram, 0x657ce8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6579a4` | **COPY** | `(unique, 0x10000373, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 92 | `0x6579b8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0x18, 4)` | Left bit shift |
| 93 | `0x6579d0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 94 | `0x6579d8` | **BRANCH** | `` | `(ram, 0x657b7c, 1)` | Unconditional jump to target address |
| 95 | `0x6579d8` | **COPY** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 96 | `0x6579e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6579e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6579f0` | **CALL** | `` | `(ram, 0x3284c0, 8), (unique, 0x1000023e, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 99 | `0x6579f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6579f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6579f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6579f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6579f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6579f0` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6579f0` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6579f0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6579f0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6579f0` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(const, 0x0, 8), (const, 0xc8d7e8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6579f0` | **COPY** | `(unique, 0x1000034f, 8)` | `(ram, 0xa72d70, 8)` | Direct copy/assignment of a value |
| 110 | `0x6579f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 111 | `0x6579f8` | **CBRANCH** | `` | `(ram, 0x657a5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x657a08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x23700, 8)` | Direct function call |
| 113 | `0x657a08` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x657a08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x657a08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x657a08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x657a08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x657a08` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x657a08` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x657a08` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x657a08` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x657a0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 123 | `0x657a14` | **CBRANCH** | `` | `(ram, 0x657a2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x657a24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 125 | `0x657a24` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x657a24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x657a24` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x657a24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x657a24` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x4000, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x657a24` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x657a24` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x657a24` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x657a24` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x657a2c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x657a2c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4e20, 4)` | Direct copy/assignment of a value |
| 136 | `0x657a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x657a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x657a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x657a2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x657a2c` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x657a2c` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x657a2c` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x657a2c` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x657a30` | **BRANCH** | `` | `(ram, 0x657b04, 1)` | Unconditional jump to target address |
| 145 | `0x657a38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319640, 8), (unique, 0x23700, 8)` | Direct function call |
| 146 | `0x657a38` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x657a38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x657a38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x657a38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x657a38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x657a38` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x657a38` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x657a38` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x657a38` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x657a3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 156 | `0x657a44` | **CBRANCH** | `` | `(ram, 0x657a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x657a4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c990, 8), (unique, 0x23700, 8)` | Direct function call |
| 158 | `0x657a4c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x657a4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x657a4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x657a4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x657a4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x4000, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x657a4c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x657a4c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x657a4c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x657a4c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x657a54` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x657a54` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x61a8, 4)` | Direct copy/assignment of a value |
| 169 | `0x657a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x657a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x657a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x657a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x657a54` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x657a54` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x657a54` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x657a54` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x657a58` | **BRANCH** | `` | `(ram, 0x657b04, 1)` | Unconditional jump to target address |
| 178 | `0x657a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 179 | `0x657a60` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x657a74` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (unique, 0x4fd00, 4)` | Bitwise OR |
| 181 | `0x657a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 182 | `0x657a78` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x657a78` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x657a78` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x657a78` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x657a78` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x657a7c` | **CALL** | `` | `(ram, 0x31f260, 8), (unique, 0x1000034f, 8), (register, 0x40e0, 8)` | Direct function call |
| 188 | `0x657a7c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x657a7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x657a7c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x657a7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x657a7c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x657a7c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x657a7c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x657a7c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x657a7c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x657a80` | **BRANCH** | `` | `(ram, 0x657ccc, 1)` | Unconditional jump to target address |
| 198 | `0x657a88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f500, 8), (unique, 0x23700, 8)` | Direct function call |
| 199 | `0x657a88` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x657a88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x657a88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x657a88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x657a88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x657a88` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x657a88` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x657a88` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x657a88` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x657a8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 209 | `0x657a94` | **CBRANCH** | `` | `(ram, 0x657aa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x657a9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321910, 8), (unique, 0x23700, 8)` | Direct function call |
| 211 | `0x657a9c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x657a9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x657a9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x657a9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x657a9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x4000, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x657a9c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x657a9c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x657a9c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x657a9c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x657aa4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x657aa4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x62a7, 4)` | Direct copy/assignment of a value |
| 222 | `0x657aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x657aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x657aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x657aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x657aa4` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x657aa4` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x657aa4` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x657aa4` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x657aa8` | **BRANCH** | `` | `(ram, 0x657b04, 1)` | Unconditional jump to target address |
| 231 | `0x657ab0` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x657ab0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000276, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x657ab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x657abc` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100001ee, 8), (u...` | Direct function call |
| 235 | `0x657abc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x657abc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x657abc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x657abc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x657abc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x657abc` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x657abc` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x657abc` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x657abc` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x657abc` | **COPY** | `(unique, 0x100001ee, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 245 | `0x657ac8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x63a7, 4)` | Integer addition |
| 246 | `0x657acc` | **BRANCH** | `` | `(ram, 0x657b08, 1)` | Unconditional jump to target address |
| 247 | `0x657ad4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d210, 8), (unique, 0x23700, 8)` | Direct function call |
| 248 | `0x657ad4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x657ad4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x657ad4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x657ad4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x657ad4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x657ad4` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x657ad4` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x657ad4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x657ad4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x657ad8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x63e7, 4)` | Direct copy/assignment of a value |
| 258 | `0x657adc` | **BRANCH** | `` | `(ram, 0x657b04, 1)` | Unconditional jump to target address |
| 259 | `0x657ae4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ccf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 260 | `0x657ae4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x657ae4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x657ae4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x657ae4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x657ae4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x657ae4` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x657ae4` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x657ae4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x657ae4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x657ae8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x649b, 4)` | Direct copy/assignment of a value |
| 270 | `0x657aec` | **BRANCH** | `` | `(ram, 0x657b04, 1)` | Unconditional jump to target address |
| 271 | `0x657afc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9e0, 8), (unique, 0x10000236, 8), (unique, 0x23700, 8)` | Direct function call |
| 272 | `0x657afc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x657afc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x657afc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x657afc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x657afc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x657afc` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x657afc` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x657afc` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x657afc` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x657afc` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x657b00` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6676, 4)` | Direct copy/assignment of a value |
| 283 | `0x657b04` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer addition |
| 284 | `0x657b04` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x657b04` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x657b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x657b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x657b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x657b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x657b04` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x657b04` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x657b04` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x657b04` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x657b10` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(stack, 0xffffffffffffff94, 4)` | Sign-extend integer to a larger bit-width |
| 295 | `0x657b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x657b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x657b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x657b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x657b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x23d00, 4), (unique, 0x23d0...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x657b10` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x657b10` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x657b10` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x657b10` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x657b10` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x657b10` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100001f6, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x657b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x657b18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x657b1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f3d0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 309 | `0x657b1c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x657b1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x657b1c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x657b1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x657b1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x657b1c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x657b1c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x657b1c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x657b1c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x657b20` | **CBRANCH** | `` | `(ram, 0x657ccc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 319 | `0x657b24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff94, 4)` | Sign-extend integer to a larger bit-width |
| 320 | `0x657b28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 321 | `0x657b28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x657b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 323 | `0x657b38` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x657b38` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x657b38` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x657b38` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x657b38` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x657b38` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x657b38` | **PTRADD** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000226, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x657b38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031e, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x657b3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 332 | `0x657b3c` | **CBRANCH** | `` | `(ram, 0x657b48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 333 | `0x657b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 334 | `0x657b40` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x657b40` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x657b40` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x657b40` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x657b40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x657b44` | **BRANCH** | `` | `(ram, 0x657b4c, 1)` | Unconditional jump to target address |
| 340 | `0x657b48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 341 | `0x657b48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x657b4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 343 | `0x657b4c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x657b4c` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x657b4c` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x657b4c` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x657b4c` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x657b4c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x657b54` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x657b54` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100001fe, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x657b58` | **CALL** | `` | `(ram, 0x31f710, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 352 | `0x657b58` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 353 | `0x657b58` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x657b58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x657b58` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x657b58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x657b58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x657b58` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x657b58` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x657b58` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x657b58` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x657b5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff94, 4)` | Sign-extend integer to a larger bit-width |
| 363 | `0x657b60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 364 | `0x657b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 365 | `0x657b68` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x657b68` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x657b68` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x657b68` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x657b68` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x657b68` | **PTRADD** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x657b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032e, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x657b6c` | **CBRANCH** | `` | `(ram, 0x657cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x657b6c` | **COPY** | `(unique, 0x10000367, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 374 | `0x657b70` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 375 | `0x657b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 376 | `0x657b74` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff94, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 377 | `0x657b74` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x657b74` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x657b74` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x657b74` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x657b74` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x657b74` | **PTRADD** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000206, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x657b74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000033e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x657b78` | **BRANCH** | `` | `(ram, 0x657cd0, 1)` | Unconditional jump to target address |
| 385 | `0x657b7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 386 | `0x657b7c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x1000035b, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x657b7c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x657b7c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x657b7c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x657b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000377, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x657b7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x657b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x657b7c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x657b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x657b7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x657b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x657b7c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x657b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x657b7c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x657b7c` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x657b7c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x657b7c` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x657b7c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x657b7c` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x657b7c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x657b7c` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x657b80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 408 | `0x657b84` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x21, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 409 | `0x657b88` | **CBRANCH** | `` | `(ram, 0x657bb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 410 | `0x657b90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20ed8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 411 | `0x657b90` | **CBRANCH** | `` | `(ram, 0x657b9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 412 | `0x657b94` | **CALL** | `` | `(ram, 0x3212d0, 8)` | Direct function call |
| 413 | `0x657b94` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x657b94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x657b94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x657b94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x657b94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x657b94` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x657b94` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x657b94` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x657b94` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x657b98` | **BRANCH** | `` | `(ram, 0x657bb0, 1)` | Unconditional jump to target address |
| 423 | `0x657ba8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72de0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 424 | `0x657ba8` | **CBRANCH** | `` | `(ram, 0x657bb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 425 | `0x657bac` | **CALL** | `` | `(ram, 0x3313c0, 8)` | Direct function call |
| 426 | `0x657bac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x657bac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x657bac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x657bac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x657bac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x657bac` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x657bac` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x657bac` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x657bac` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x657bb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 436 | `0x657bb0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x657bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x657bb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x657bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x657bb0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x657bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x657bb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x657bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x657bb0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x657bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x657bb0` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x657bb0` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x657bb0` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x657bb0` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x657bb0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x657bb0` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x657bb0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x657bb0` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x657bb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 455 | `0x657bb8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x657bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x657bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x657bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x657bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x657bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x657bb8` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x657bb8` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x657bb8` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x657bb8` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x657bb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x657bc0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 467 | `0x657bc4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xa72bd0, 4), (unique, 0x1000039b, 4)` | Signed integer less-than (<) |
| 468 | `0x657bc4` | **CBRANCH** | `` | `(ram, 0x657bcc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 469 | `0x657bc4` | **CAST** | `(unique, 0x1000039b, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 470 | `0x657bc8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 471 | `0x657bcc` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x657bcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x657bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 474 | `0x657bd8` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x657bd8` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x657bd8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x657bd8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x657bd8` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x657bd8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f6, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x657bdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (unique, 0x23700, 8), (const, 0x2e, 4)` | Direct function call |
| 481 | `0x657bdc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x657bdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x657bdc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x657bdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x657bdc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x657bdc` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x657bdc` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x657bdc` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x657bdc` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x657be4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 491 | `0x657be4` | **CBRANCH** | `` | `(ram, 0x657cc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 492 | `0x657be8` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x1000039f, 8), (unique, 0x100003a7, 8)` | Integer subtraction |
| 493 | `0x657be8` | **CAST** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 494 | `0x657be8` | **CAST** | `(unique, 0x100003a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 495 | `0x657bf0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x14, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 496 | `0x657bf0` | **CBRANCH** | `` | `(ram, 0x657cc8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 497 | `0x657bf8` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x657bf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 499 | `0x657bf8` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x657bf8` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x657bf8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x657bf8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x657c0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x40d0, 8), (unique, 0x100001ce, 8), (...` | Direct function call |
| 504 | `0x657c0c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x657c0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x657c0c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x657c0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x657c0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x657c0c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x657c0c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x657c0c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x657c0c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x657c0c` | **COPY** | `(unique, 0x100001ce, 8)` | `(const, 0x854f13, 8)` | Direct copy/assignment of a value |
| 514 | `0x657c10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 515 | `0x657c10` | **CBRANCH** | `` | `(ram, 0x6579dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 516 | `0x657c24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x40d0, 8), (unique, 0x100001be, 8), (...` | Direct function call |
| 517 | `0x657c24` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x657c24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x657c24` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x657c24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x657c24` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x657c24` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x657c24` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x657c24` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x657c24` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x657c24` | **COPY** | `(unique, 0x100001be, 8)` | `(const, 0x852f8c, 8)` | Direct copy/assignment of a value |
| 527 | `0x657c28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 528 | `0x657c28` | **CBRANCH** | `` | `(ram, 0x657a04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 529 | `0x657c3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x40d0, 8), (unique, 0x10000176, 8), (...` | Direct function call |
| 530 | `0x657c3c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x657c3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x657c3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x657c3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x657c3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x657c3c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x657c3c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x657c3c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x657c3c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x657c3c` | **COPY** | `(unique, 0x10000176, 8)` | `(const, 0x839138, 8)` | Direct copy/assignment of a value |
| 540 | `0x657c40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 541 | `0x657c40` | **CBRANCH** | `` | `(ram, 0x657a34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 542 | `0x657c54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x40d0, 8), (unique, 0x100001d6, 8), (...` | Direct function call |
| 543 | `0x657c54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x657c54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x657c54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x657c54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x657c54` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x657c54` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x657c54` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x657c54` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x657c54` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x657c54` | **COPY** | `(unique, 0x100001d6, 8)` | `(const, 0x857a81, 8)` | Direct copy/assignment of a value |
| 553 | `0x657c58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 554 | `0x657c58` | **CBRANCH** | `` | `(ram, 0x657a84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 555 | `0x657c6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x40d0, 8), (unique, 0x100001ae, 8), (...` | Direct function call |
| 556 | `0x657c6c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x657c6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x657c6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x657c6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x657c6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x657c6c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x657c6c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x657c6c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x657c6c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x657c6c` | **COPY** | `(unique, 0x100001ae, 8)` | `(const, 0x850372, 8)` | Direct copy/assignment of a value |
| 566 | `0x657c70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 567 | `0x657c70` | **CBRANCH** | `` | `(ram, 0x657aac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 568 | `0x657c84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x40d0, 8), (unique, 0x1000019e, 8), (...` | Direct function call |
| 569 | `0x657c84` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x657c84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x657c84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x657c84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x657c84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x657c84` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x657c84` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x657c84` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x657c84` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x657c84` | **COPY** | `(unique, 0x1000019e, 8)` | `(const, 0x846021, 8)` | Direct copy/assignment of a value |
| 579 | `0x657c88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 580 | `0x657c88` | **CBRANCH** | `` | `(ram, 0x657ad0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 581 | `0x657c9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x40d0, 8), (unique, 0x100001de, 8), (...` | Direct function call |
| 582 | `0x657c9c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x657c9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x657c9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x657c9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x657c9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x657c9c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x657c9c` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x657c9c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x657c9c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x657c9c` | **COPY** | `(unique, 0x100001de, 8)` | `(const, 0x85877e, 8)` | Direct copy/assignment of a value |
| 592 | `0x657ca0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 593 | `0x657ca0` | **CBRANCH** | `` | `(ram, 0x657ae0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 594 | `0x657cb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (register, 0x40d0, 8), (unique, 0x1000018e, 8), (...` | Direct function call |
| 595 | `0x657cb4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x657cb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x657cb4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x657cb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x657cb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x657cb4` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x657cb4` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x657cb4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x657cb4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x657cb4` | **COPY** | `(unique, 0x1000018e, 8)` | `(const, 0x841514, 8)` | Direct copy/assignment of a value |
| 605 | `0x657cb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 606 | `0x657cb8` | **CBRANCH** | `` | `(ram, 0x657af0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 607 | `0x657cc0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x2e, 1)` | Store value to memory address |
| 608 | `0x657cc0` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x657cc0` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x657cc0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x657cc0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x657cc4` | **BRANCH** | `` | `(ram, 0x657ccc, 1)` | Unconditional jump to target address |
| 613 | `0x657cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 614 | `0x657cc8` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x657cc8` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x657cc8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x657cc8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x657cc8` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x657cc8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000306, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x657ccc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 621 | `0x657ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x657ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x657ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x657ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x657ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x657ccc` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x657ccc` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x657ccc` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x657ccc` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x657ccc` | **COPY** | `(unique, 0x10000363, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 631 | `0x657cd0` | **MULTIEQUAL** | `(unique, 0x1000036f, 4)` | `(unique, 0x10000363, 4), (unique, 0x10000367, 4), (unique, 0x10000367...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x657cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x657cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x657cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x657cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x657cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x657cd0` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x657cd0` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x657cd0` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x657cd0` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x657cd0` | **COPY** | `(register, 0x4040, 4)` | `(unique, 0x1000036f, 4)` | Direct copy/assignment of a value |
| 642 | `0x657cd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x657cdc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 644 | `0x657ce4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 645 | `0x657ce4` | **CBRANCH** | `` | `(ram, 0x657b7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 646 | `0x657ce4` | **COPY** | `(unique, 0x10000377, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 647 | `0x657ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000377, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x657ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x657ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x657ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x657ce8` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x657ce8` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x657ce8` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x657ce8` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x657cec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 656 | `0x657cec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x657cec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x657cec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x657cec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x657cec` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x657cec` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x657cec` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x657cec` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x657cf0` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x657cf0` | **MULTIEQUAL** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (ram, 0xa72d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x657cf0` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x657cf0` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x657d0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 669 | `0x657d0c` | **COPY** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4)` | Direct copy/assignment of a value |
| 670 | `0x657d0c` | **COPY** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8)` | Direct copy/assignment of a value |
| 671 | `0x657d0c` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 672 | `0x657d0c` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x1000034f, 8) | ? | — | 691 | 3478 | 2787 |
| bVar2 | (unique, 0x31300, 1) | ? | — | 374 | 375 | 1 |
| bVar2 | (unique, 0x31500, 1) | ? | — | 119 | 120 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 460 | 465 | 5 |
| imgIndex | (register, 0x4008, 4) | ? | — | 127 | 1057 | 930 |
| uVar3 | (register, 0x4000, 4) | ? | — | 167 | 2151 | 1984 |
| uVar3 | (register, 0x4000, 4) | ? | — | 92 | 2152 | 2060 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 2151 | 2152 | 1 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 144 | 2152 | 2008 |
| pDirName | (register, 0x4000, 8) | ? | — | 56 | 641 | 585 |
| uVar4 | (register, 0x4000, 4) | ? | — | 143 | 144 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2395 | 3473 | 1078 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2395 | 2396 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2396 | 2397 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2397 | 2398 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2398 | 2399 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2399 | 2400 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2400 | 2438 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2407 | 2436 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2410 | 2435 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2411 | 2435 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2429 | 2435 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2413 | 2433 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2414 | 2433 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2429 | 2433 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2408 | 2430 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2416 | 2432 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2417 | 2432 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2429 | 2432 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2419 | 2436 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2421 | 2429 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2423 | 2429 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2425 | 2429 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2429 | 2436 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2426 | 2436 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2426 | 2430 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2427 | 2434 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2401 | 2440 | 39 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2401 | 2438 | 37 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2403 | 2439 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2402 | 2439 | 37 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2404 | 2440 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2404 | 2439 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2405 | 2440 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2405 | 2430 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2406 | 2409 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2409 | 2412 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2412 | 2415 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2415 | 2418 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2418 | 2420 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2420 | 2422 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2422 | 2424 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2424 | 2430 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2430 | 2434 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2434 | 2438 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2428 | 2437 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2428 | 2428 | 0 |
| __s | (unique, 0x23700, 8) | ? | — | 202 | 3494 | 3292 |
| local_84 | (unique, 0x10000373, 4) | ? | — | 2390 | 3485 | 1095 |
| local_84 | (unique, 0x10000377, 4) | ? | — | 2390 | 3486 | 1096 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2346 | 2346 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2346 | 2347 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2347 | 2348 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2348 | 2349 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 95 | 3479 | 3384 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2350 | 2351 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2351 | 2352 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 115 | 2352 | 2237 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2359 | 2388 | 29 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2362 | 2387 | 25 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2363 | 2387 | 24 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2381 | 2387 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2365 | 2385 | 20 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2366 | 2385 | 19 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2381 | 2385 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2360 | 2382 | 22 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2368 | 2384 | 16 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2369 | 2384 | 15 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2381 | 2384 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2371 | 2388 | 17 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2373 | 2381 | 8 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2375 | 2381 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2377 | 2381 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2381 | 2388 | 7 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2378 | 2388 | 10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2378 | 2382 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2379 | 2386 | 7 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2353 | 2392 | 39 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2353 | 2391 | 38 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2355 | 2389 | 34 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2354 | 2389 | 35 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2356 | 2392 | 36 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2356 | 2389 | 33 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2357 | 2392 | 35 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2357 | 2382 | 25 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2358 | 2361 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2361 | 2364 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2364 | 2367 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2367 | 2370 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2370 | 2372 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2372 | 2374 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2374 | 2376 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2376 | 2382 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2382 | 2386 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 370 | 2386 | 2016 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2380 | 2390 | 10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2380 | 2380 | 0 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 1740 | 2111 | 371 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 470 | 2111 | 1641 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 522 | 2111 | 1589 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 115 | 3485 | 3370 |
| iVar7 | (unique, 0x10000357, 4) | ? | — | 101 | 3479 | 3378 |
| iVar7 | (register, 0x4040, 4) | ? | — | 2112 | 3484 | 1372 |
| iVar7 | (register, 0x4098, 4) | ? | — | 501 | 2112 | 1611 |
| iVar7 | (register, 0x4098, 4) | ? | — | 2112 | 2114 | 2 |
| __s1 | (register, 0x40d0, 8) | ? | — | 223 | 350 | 127 |
| dirInfo | (unique, 0x23700, 8) | ? | — | 2052 | 3463 | 1411 |
| dirInfo | (unique, 0x1000035b, 8) | ? | — | 2052 | 3480 | 1428 |
| dirInfo | (register, 0x40e0, 8) | ? | — | 691 | 3463 | 2772 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2490 | 2490 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2490 | 2491 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2491 | 2492 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2492 | 2493 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2493 | 2494 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2494 | 2495 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2495 | 2496 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2496 | 2534 | 38 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 668 | 2532 | 1864 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2506 | 2531 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2507 | 2531 | 24 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2525 | 2531 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2509 | 2529 | 20 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2510 | 2529 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2525 | 2529 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2504 | 2526 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2512 | 2528 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2513 | 2528 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2525 | 2528 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2515 | 2532 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2517 | 2525 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2519 | 2525 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2521 | 2525 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2525 | 2532 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2522 | 2532 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2522 | 2526 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2523 | 2530 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2497 | 2536 | 39 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2497 | 2534 | 37 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2499 | 2535 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2498 | 2535 | 37 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2500 | 2536 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2500 | 2535 | 35 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2501 | 2536 | 35 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2501 | 2526 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2502 | 2505 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2505 | 2508 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2508 | 2511 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2511 | 2514 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2514 | 2516 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2516 | 2518 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2518 | 2520 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2520 | 2526 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2526 | 2530 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2530 | 2534 | 4 |
| local_6c | (unique, 0x23d00, 4) | ? | — | 435 | 2580 | 2145 |
| local_6c | (unique, 0x23d00, 4) | ? | — | 565 | 2580 | 2015 |
| local_6c | (register, 0x4000, 4) | ? | — | 435 | 2085 | 1650 |
| local_6c | (register, 0x4000, 4) | ? | — | 430 | 2085 | 1655 |
| local_6c | (register, 0x4000, 4) | ? | — | 526 | 2085 | 1559 |
| local_6c | (register, 0x4000, 4) | ? | — | 531 | 2085 | 1554 |
| local_6c | (register, 0x4000, 4) | ? | — | 2085 | 2089 | 4 |
| local_6c | (register, 0x4000, 4) | ? | — | 2085 | 2086 | 1 |
| local_6c | (register, 0x4000, 4) | ? | — | 2084 | 2085 | 1 |
| local_6c | (register, 0x4000, 4) | ? | — | 620 | 2555 | 1935 |
| local_6c | (register, 0x4000, 4) | ? | — | 641 | 2084 | 1443 |
| local_6c | (register, 0x4000, 4) | ? | — | 596 | 2558 | 1962 |
| local_6c | (register, 0x4000, 4) | ? | — | 613 | 2086 | 1473 |
| local_6c | (register, 0x4000, 4) | ? | — | 572 | 2561 | 1989 |
| local_6c | (register, 0x4000, 4) | ? | — | 589 | 2089 | 1500 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2538 | 2538 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2538 | 2539 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2539 | 2540 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2540 | 2541 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2541 | 2542 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2542 | 2543 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2543 | 2544 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2544 | 2582 | 38 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2551 | 2580 | 29 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2554 | 2554 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2555 | 2555 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2557 | 2557 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2558 | 2558 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2552 | 2574 | 22 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2560 | 2560 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2561 | 2561 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 565 | 2563 | 1998 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2565 | 2565 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2567 | 2567 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2569 | 2569 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 441 | 2580 | 2139 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 468 | 2574 | 2106 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 495 | 3482 | 2987 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2545 | 2584 | 39 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2545 | 2582 | 37 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2547 | 2583 | 36 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2546 | 2583 | 37 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2548 | 2584 | 36 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2548 | 2583 | 35 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2549 | 2584 | 35 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2549 | 2574 | 25 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2550 | 2553 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2553 | 2556 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2556 | 2559 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2559 | 2562 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2562 | 2564 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2564 | 2566 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2566 | 2568 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2568 | 2574 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2574 | 2578 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2578 | 2582 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2572 | 2581 | 9 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2572 | 2572 | 0 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 370 | 3486 | 3116 |
| iVar5 | (unique, 0x10000363, 4) | ? | — | 2147 | 3481 | 1334 |
| iVar5 | (unique, 0x10000367, 4) | ? | — | 2147 | 3482 | 1335 |
| iVar5 | (unique, 0x1000036f, 4) | ? | — | 2147 | 3484 | 1337 |
| iVar5 | (register, 0x4000, 4) | ? | — | 238 | 239 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 254 | 255 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 270 | 271 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 286 | 287 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 302 | 303 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 318 | 319 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 334 | 335 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 350 | 351 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 435 | 2107 | 1672 |
| iVar5 | (register, 0x4040, 4) | ? | — | 2101 | 2107 | 6 |
| iVar5 | (register, 0x4040, 4) | ? | — | 2102 | 2107 | 5 |
| iVar5 | (register, 0x4040, 4) | ? | — | 2103 | 2107 | 4 |
| iVar5 | (register, 0x4040, 4) | ? | — | 2104 | 2107 | 3 |
| iVar5 | (register, 0x4040, 4) | ? | — | 2105 | 2107 | 2 |
| iVar5 | (register, 0x4040, 4) | ? | — | 2106 | 2107 | 1 |
| file | (register, 0x4000, 8) | ? | — | 58 | 3491 | 3433 |
| buffer | (register, 0x4000, 8) | ? | — | 99 | 3480 | 3381 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 202 | 3493 | 3291 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| imgIndex | typedef int32 sdword | 1 |
| pDirName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40b0, 4) | 0x657bb8 | MULTIEQUAL@0x657b7c |
| uVar3 | (register, 0x40b0, 4) | 0x657b7c | INT_SUB@0x657b80, MULTIEQUAL@0x657bb8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x657a2c | MULTIEQUAL@0x657b04 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x657a54 | MULTIEQUAL@0x657b04 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x657aa4 | MULTIEQUAL@0x657b04 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x657b04 | MULTIEQUAL@0x657b10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x657b10 | INDIRECT@0x657b1c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x657b7c | INDIRECT@0x657b7c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x657bb0 | INDIRECT@0x657bb0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x657bb8 | INDIRECT@0x657bdc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x657ccc | MULTIEQUAL@0x657cd0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x657cd0 | MULTIEQUAL@0x657b7c, MULTIEQUAL@0x657ce8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x657ce8 | INDIRECT@0x657cec |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x657a2c | MULTIEQUAL@0x657b04 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x657a54 | MULTIEQUAL@0x657b04 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x657aa4 | MULTIEQUAL@0x657b04 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x657b04 | MULTIEQUAL@0x657b10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x657b10 | INDIRECT@0x657b1c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x657b7c | INDIRECT@0x657b7c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x657bb0 | INDIRECT@0x657bb0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x657bb8 | INDIRECT@0x657bdc |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x657ccc | MULTIEQUAL@0x657cd0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x657cd0 | INT_ADD@0x657cdc, INT_NOTEQUAL@0x657ce4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x657ce8 | INDIRECT@0x657cec |
| uVar1 | (unique, 0x4a500, 2) | 0x657b4c | INT_ZEXT@0x657b58 |
| iVar7 | (register, 0x4098, 4) | 0x657b7c | INT_NOTEQUAL@0x657b60, INT_SEXT@0x657b70 |
| dirInfo | (register, 0x40e0, 8) | 0x657b7c | PTRSUB@0x657bb8, PTRSUB@0x657bcc, PTRSUB@0x657bd8, PTRSUB@0x657cc8, PTRSUB@0x657a60, PT... |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x657a2c | MULTIEQUAL@0x657b04 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x657a54 | MULTIEQUAL@0x657b04 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x657aa4 | MULTIEQUAL@0x657b04 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x657b04 | MULTIEQUAL@0x657b10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x657b10 | INDIRECT@0x657b1c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x657b7c | INDIRECT@0x657b7c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x657bb0 | INDIRECT@0x657bb0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x657bb8 | INDIRECT@0x657bdc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x657ccc | MULTIEQUAL@0x657cd0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x657cd0 | MULTIEQUAL@0x657b7c |
| local_6c | (register, 0x4000, 4) | 0x657b04 | INT_ADD@0x657b04 |
| local_6c | (register, 0x4000, 4) | 0x657aa4 | MULTIEQUAL@0x657b04 |
| local_6c | (register, 0x4000, 4) | 0x657a54 | MULTIEQUAL@0x657b04 |
| local_6c | (register, 0x4000, 4) | 0x657a2c | MULTIEQUAL@0x657b04 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x657b10 | INT_SEXT@0x657b10, INDIRECT@0x657b1c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x657b7c | INDIRECT@0x657b7c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x657bb0 | INDIRECT@0x657bb0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x657bb8 | INDIRECT@0x657bdc |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x657ccc | MULTIEQUAL@0x657cd0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x657cd0 | MULTIEQUAL@0x657b7c, MULTIEQUAL@0x657ce8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x657ce8 | INDIRECT@0x657cec |
| iVar5 | (unique, 0x1000036f, 4) | 0x657cd0 | COPY@0x657cd0 |
| iVar5 | (register, 0x4040, 4) | 0x657b04 | INT_ADD@0x657b04 |

### SSA Def-Use Graph

Nodes: 244 | Edges: 609

## Decompiler AST

Nodes: 1396 | Edges: 1395

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6578fc | — |
| block_1 | BlockNode | B1 | 0x657938 | — |
| block_2 | BlockNode | B2 | 0x6579a8 | — |
| block_3 | BlockNode | B3 | 0x657b7c | — |
| block_4 | BlockNode | B4 | 0x657b8c | — |
| block_5 | BlockNode | B5 | 0x657b9c | — |
| block_6 | BlockNode | B6 | 0x657bac | — |
| block_7 | BlockNode | B7 | 0x657b94 | — |
| block_8 | BlockNode | B8 | 0x657bb0 | — |
| block_9 | BlockNode | B9 | 0x657bb8 | — |
| block_10 | BlockNode | B10 | 0x657bc8 | — |
| block_11 | BlockNode | B11 | 0x657bcc | — |
| block_12 | BlockNode | B12 | 0x657be8 | — |
| block_13 | BlockNode | B13 | 0x657cc8 | — |
| block_14 | BlockNode | B14 | 0x657bf4 | — |
| block_15 | BlockNode | B15 | 0x6579dc | — |
| block_16 | BlockNode | B16 | 0x657a5c | — |
| block_17 | BlockNode | B17 | 0x657c14 | — |
| block_18 | BlockNode | B18 | 0x657a04 | — |
| block_19 | BlockNode | B19 | 0x657a18 | — |
| block_20 | BlockNode | B20 | 0x657a2c | — |
| block_21 | BlockNode | B21 | 0x657c2c | — |
| block_22 | BlockNode | B22 | 0x657a34 | — |
| block_23 | BlockNode | B23 | 0x657a48 | — |
| block_24 | BlockNode | B24 | 0x657a54 | — |
| block_25 | BlockNode | B25 | 0x657c44 | — |
| block_26 | BlockNode | B26 | 0x657a84 | — |
| block_27 | BlockNode | B27 | 0x657a98 | — |
| block_28 | BlockNode | B28 | 0x657aa4 | — |
| block_29 | BlockNode | B29 | 0x657c5c | — |
| block_30 | BlockNode | B30 | 0x657c74 | — |
| block_31 | BlockNode | B31 | 0x657ad0 | — |
| block_32 | BlockNode | B32 | 0x657c8c | — |
| block_33 | BlockNode | B33 | 0x657ae0 | — |
| block_34 | BlockNode | B34 | 0x657ca4 | — |
| block_35 | BlockNode | B35 | 0x657cbc | — |
| block_36 | BlockNode | B36 | 0x657af0 | — |
| block_37 | BlockNode | B37 | 0x657b04 | — |
| block_38 | BlockNode | B38 | 0x657aac | — |
| block_39 | BlockNode | B39 | 0x657b10 | — |
| block_40 | BlockNode | B40 | 0x657ccc | — |
| block_41 | BlockNode | B41 | 0x657b24 | — |
| block_42 | BlockNode | B42 | 0x657b48 | — |
| block_43 | BlockNode | B43 | 0x657b40 | — |
| block_44 | BlockNode | B44 | 0x657b4c | — |
| block_45 | BlockNode | B45 | 0x657b70 | — |
| block_46 | BlockNode | B46 | 0x657cd0 | — |
| block_47 | BlockNode | B47 | 0x657ce8 | — |
| block_48 | BlockNode | B48 | 0x657cf0 | — |
| stmt_0 | StmtNode | call | 0x65792c | 0 |
| expr_1 | ExprNode | (unique, 0x10000383, 8) (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x65792c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x38, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x65792c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x38, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x65792c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x38, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65792c | 4 |
| expr_9 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x38, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x65792c | 5 |
| expr_11 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65792c | 6 |
| expr_13 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x38, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65792c | 7 |
| expr_15 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65792c | 8 |
| expr_17 | ExprNode | (unique, 0x1000017e, 8) (const, 0x83e378, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x65792c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x10000383, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x657934 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x657934 | 11 |
| expr_23 | ExprNode | None (ram, 0x657cf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x657938 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x657948 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff84, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x65794c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff82, 2) (stack, 0xffffffffffffff83, 1), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x65794c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff81, 3) (stack, 0xffffffffffffff82, 2), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x65794c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff81, 3), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x65794c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff80, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x65794c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff81, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x65794c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff82, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x65794c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff83, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | call | 0x657950 | 21 |
| expr_43 | ExprNode | None (ram, 0x31d6f0, 8), (unique, 0x1000038b, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x657950 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x4f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x657950 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x657950 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x4f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x657950 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x4f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x657950 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x4f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x657950 | 27 |
| expr_55 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x657950 | 28 |
| expr_57 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x657950 | 29 |
| expr_59 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x657950 | 30 |
| expr_61 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x657950 | 31 |
| expr_63 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x657954 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_66 | StmtNode | call | 0x657960 | 33 |
| expr_67 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x657960 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x5a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x657960 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x657960 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x5a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x657960 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x5a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x657960 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x657960 | 39 |
| expr_79 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x5a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x657960 | 40 |
| expr_81 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x5a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x657960 | 41 |
| expr_83 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x5a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x657960 | 42 |
| expr_85 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x5a, 4) | — | — |
| stmt_86 | StmtNode | call | 0x657964 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x657964 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x5c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x657964 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x5c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x657964 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x5c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x657964 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x5c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x657964 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x657964 | 49 |
| expr_99 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x5c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x657964 | 50 |
| expr_101 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x5c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x657964 | 51 |
| expr_103 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x5c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x657964 | 52 |
| expr_105 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x5c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x657964 | 53 |
| expr_107 | ExprNode | (unique, 0x10000357, 4) (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x657968 | 54 |
| expr_109 | ExprNode | (register, 0x4098, 8) (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x657970 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8), (const, 0x5, 8) | — | — |
| stmt_112 | StmtNode | call | 0x657974 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x657974 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x63, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x657974 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x63, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x657974 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x63, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x657974 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x63, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x657974 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x63, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x657974 | 62 |
| expr_125 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x63, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x657974 | 63 |
| expr_127 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x63, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x657974 | 64 |
| expr_129 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x63, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x657974 | 65 |
| expr_131 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x63, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x65797c | 66 |
| expr_133 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000357, 4), (const, 0x5, 4) | — | — |
| stmt_134 | StmtNode | call | 0x65798c | 67 |
| expr_135 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_136 | StmtNode | assignment | 0x65798c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x6c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x65798c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x6c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x65798c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x6c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x65798c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x6c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x65798c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x6c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x65798c | 73 |
| expr_147 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x6c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65798c | 74 |
| expr_149 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x6c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x65798c | 75 |
| expr_151 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x6c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65798c | 76 |
| expr_153 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x6c, 4) | — | — |
| stmt_154 | StmtNode | call | 0x657994 | 77 |
| expr_155 | ExprNode | None (ram, 0x32f800, 8), (unique, 0x10000393, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x657994 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x6f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x657994 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x6f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x657994 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x6f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x657994 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x6f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x657994 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x6f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x657994 | 83 |
| expr_167 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x6f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x657994 | 84 |
| expr_169 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x6f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x657994 | 85 |
| expr_171 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x6f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x657994 | 86 |
| expr_173 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x6f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x657994 | 87 |
| expr_175 | ExprNode | (unique, 0x10000393, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x65799c | 88 |
| expr_177 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6579a4 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff7c, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x6579a4 | 90 |
| expr_181 | ExprNode | None (ram, 0x657ce8, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6579a4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000373, 4) (unique, 0x78c00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6579b8 | 92 |
| expr_185 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4008, 4), (const, 0x18, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6579d0 | 93 |
| expr_187 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x6579d8 | 94 |
| expr_189 | ExprNode | None (ram, 0x657b7c, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6579d8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6579e4 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6579e8 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_196 | StmtNode | call | 0x6579f0 | 98 |
| expr_197 | ExprNode | None (ram, 0x3284c0, 8), (unique, 0x1000023e, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_198 | StmtNode | assignment | 0x6579f0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x299, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6579f0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x299, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6579f0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x299, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6579f0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x299, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6579f0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x299, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6579f0 | 104 |
| expr_209 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x299, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6579f0 | 105 |
| expr_211 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x299, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6579f0 | 106 |
| expr_213 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x299, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6579f0 | 107 |
| expr_215 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x299, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6579f0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000023e, 8) (const, 0x0, 8), (const, 0xc8d7e8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6579f0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000034f, 8) (ram, 0xa72d70, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6579f8 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x6579f8 | 111 |
| expr_223 | ExprNode | None (ram, 0x657a5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | call | 0x657a08 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x657a08 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x26c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x657a08 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x26c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x657a08 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x26c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x657a08 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x26c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x657a08 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x26c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x657a08 | 118 |
| expr_237 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x26c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x657a08 | 119 |
| expr_239 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x26c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x657a08 | 120 |
| expr_241 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x26c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x657a08 | 121 |
| expr_243 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x26c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x657a0c | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x657a14 | 123 |
| expr_247 | ExprNode | None (ram, 0x657a2c, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | call | 0x657a24 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_250 | StmtNode | assignment | 0x657a24 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x281, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x657a24 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x281, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x657a24 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x281, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x657a24 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x281, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x657a24 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x4000, 4), (const, 0x281, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x657a24 | 130 |
| expr_261 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x281, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x657a24 | 131 |
| expr_263 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x281, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x657a24 | 132 |
| expr_265 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x281, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x657a24 | 133 |
| expr_267 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x281, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x657a2c | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x657a2c | 135 |
| expr_271 | ExprNode | (register, 0x4040, 4) (const, 0x4e20, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x657a2c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x657a2c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x657a2c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x657a2c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x657a2c | 140 |
| expr_281 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x657a2c | 141 |
| expr_283 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x657a2c | 142 |
| expr_285 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x657a2c | 143 |
| expr_287 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x657a30 | 144 |
| expr_289 | ExprNode | None (ram, 0x657b04, 1) | — | — |
| stmt_290 | StmtNode | call | 0x657a38 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (ram, 0x319640, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x657a38 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x254, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x657a38 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x254, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x657a38 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x254, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x657a38 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x254, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x657a38 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x254, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x657a38 | 151 |
| expr_303 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x254, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x657a38 | 152 |
| expr_305 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x254, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x657a38 | 153 |
| expr_307 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x254, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x657a38 | 154 |
| expr_309 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x254, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x657a3c | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x657a44 | 156 |
| expr_313 | ExprNode | None (ram, 0x657a54, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | call | 0x657a4c | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (ram, 0x32c990, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x657a4c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x265, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x657a4c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x265, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x657a4c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x265, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x657a4c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x265, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x657a4c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x4000, 4), (const, 0x265, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x657a4c | 163 |
| expr_327 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x265, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x657a4c | 164 |
| expr_329 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x265, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x657a4c | 165 |
| expr_331 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x265, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x657a4c | 166 |
| expr_333 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x265, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x657a54 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x657a54 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 4) (const, 0x61a8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x657a54 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x657a54 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x657a54 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x657a54 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x657a54 | 173 |
| expr_347 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x657a54 | 174 |
| expr_349 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x657a54 | 175 |
| expr_351 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x657a54 | 176 |
| expr_353 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x657a58 | 177 |
| expr_355 | ExprNode | None (ram, 0x657b04, 1) | — | — |
| stmt_356 | StmtNode | load | 0x657a60 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x657a60 | 179 |
| expr_359 | ExprNode | (unique, 0x10000266, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x657a74 | 180 |
| expr_361 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_362 | StmtNode | store | 0x657a78 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026e, 8), (unique, 0x5a100, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x657a78 | 182 |
| expr_365 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x2b1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x657a78 | 183 |
| expr_367 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x2b1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x657a78 | 184 |
| expr_369 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x2b1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x657a78 | 185 |
| expr_371 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x2b1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x657a78 | 186 |
| expr_373 | ExprNode | (unique, 0x1000026e, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | call | 0x657a7c | 187 |
| expr_375 | ExprNode | None (ram, 0x31f260, 8), (unique, 0x1000034f, 8), (register, 0x40e0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x657a7c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x2b3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x657a7c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x2b3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x657a7c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x2b3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x657a7c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x2b3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x657a7c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x2b3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x657a7c | 193 |
| expr_387 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x2b3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x657a7c | 194 |
| expr_389 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x2b3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x657a7c | 195 |
| expr_391 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x2b3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x657a7c | 196 |
| expr_393 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x2b3, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x657a80 | 197 |
| expr_395 | ExprNode | None (ram, 0x657ccc, 1) | — | — |
| stmt_396 | StmtNode | call | 0x657a88 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 4) (ram, 0x32f500, 8), (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x657a88 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x23c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x657a88 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x23c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x657a88 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x23c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x657a88 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x23c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x657a88 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x23c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x657a88 | 204 |
| expr_409 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x23c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x657a88 | 205 |
| expr_411 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x23c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x657a88 | 206 |
| expr_413 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x23c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x657a88 | 207 |
| expr_415 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x23c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x657a8c | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x657a94 | 209 |
| expr_419 | ExprNode | None (ram, 0x657aa4, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | call | 0x657a9c | 210 |
| expr_421 | ExprNode | (register, 0x4000, 4) (ram, 0x321910, 8), (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x657a9c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x24d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x657a9c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x24d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x657a9c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x24d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x657a9c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x24d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x657a9c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x4000, 4), (const, 0x24d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x657a9c | 216 |
| expr_433 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x24d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x657a9c | 217 |
| expr_435 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x24d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x657a9c | 218 |
| expr_437 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x24d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x657a9c | 219 |
| expr_439 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x24d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x657aa4 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x657aa4 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 4) (const, 0x62a7, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x657aa4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x657aa4 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x657aa4 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65792c | (unique, 0x10000383, 8) = (ram, 0x32d730, 8)((register, 0x4000, 8), (unique, 0x1000017e, 8)) | (unique, 0x10000383, 8) | (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x1000017e, 8) | inferred |
| 1 | 0x65792c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x38, 4) | inferred |
| 2 | 0x65792c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x38, 4) | inferred |
| 3 | 0x65792c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x38, 4) | inferred |
| 4 | 0x65792c | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x38, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x38, 4) | inferred |
| 5 | 0x65792c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x38, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x38, 4) | inferred |
| 6 | 0x65792c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x38, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x38, 4) | inferred |
| 7 | 0x65792c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x38, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x38, 4) | inferred |
| 8 | 0x65792c | (unique, 0x1000017e, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000017e, 8) | (const, 0x83e378, 8) | inferred |
| 9 | 0x65792c | (register, 0x4000, 8) = cast((unique, 0x10000383, 8)) | (register, 0x4000, 8) | (unique, 0x10000383, 8) | inferred |
| 10 | 0x657934 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x657934 | if ((unique, 0x31600, 1)) goto (ram, 0x657cf0, 1) |  | (ram, 0x657cf0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x657938 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 13 | 0x657948 | (stack, 0xffffffffffffff84, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff84, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x65794c | (stack, 0xffffffffffffff82, 2) = piece((stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff82, 1)) | (stack, 0xffffffffffffff82, 2) | (stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff82, 1) | inferred |
| 15 | 0x65794c | (stack, 0xffffffffffffff81, 3) = piece((stack, 0xffffffffffffff82, 2), (stack, 0xffffffffffffff81, 1)) | (stack, 0xffffffffffffff81, 3) | (stack, 0xffffffffffffff82, 2), (stack, 0xffffffffffffff81, 1) | inferred |
| 16 | 0x65794c | (stack, 0xffffffffffffff80, 4) = piece((stack, 0xffffffffffffff81, 3), (stack, 0xffffffffffffff80, 1)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff81, 3), (stack, 0xffffffffffffff80, 1) | inferred |
| 17 | 0x65794c | (stack, 0xffffffffffffff80, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff80, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x65794c | (stack, 0xffffffffffffff81, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff81, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x65794c | (stack, 0xffffffffffffff82, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff82, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x65794c | (stack, 0xffffffffffffff83, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff83, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x657950 | (ram, 0x31d6f0, 8)((unique, 0x1000038b, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x31d6f0, 8), (unique, 0x1000038b, 8), (unique, 0x23700, 8), ... | inferred |
| 22 | 0x657950 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x4f, 4) | inferred |
| 23 | 0x657950 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4f, 4) | inferred |
| 24 | 0x657950 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x4f, 4) | inferred |
| 25 | 0x657950 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x4f, 4) | inferred |
| 26 | 0x657950 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x4f, 4) | inferred |
| 27 | 0x657950 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x4f, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x4f, 4) | inferred |
| 28 | 0x657950 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x4f, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x4f, 4) | inferred |
| 29 | 0x657950 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x4f, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x4f, 4) | inferred |
| 30 | 0x657950 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x4f, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x4f, 4) | inferred |
| 31 | 0x657950 | (unique, 0x1000038b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x657954 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 33 | 0x657960 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 34 | 0x657960 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x5a, 4) | inferred |
| 35 | 0x657960 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x5a, 4) | inferred |
| 36 | 0x657960 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x5a, 4) | inferred |
| 37 | 0x657960 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x5a, 4) | inferred |
| 38 | 0x657960 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5a, 4) | inferred |
| 39 | 0x657960 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x5a, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x5a, 4) | inferred |
| 40 | 0x657960 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x5a, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x5a, 4) | inferred |
| 41 | 0x657960 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x5a, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x5a, 4) | inferred |
| 42 | 0x657960 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x5a, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x5a, 4) | inferred |
| 43 | 0x657964 | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 44 | 0x657964 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x5c, 4) | inferred |
| 45 | 0x657964 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x5c, 4) | inferred |
| 46 | 0x657964 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x5c, 4) | inferred |
| 47 | 0x657964 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x5c, 4) | inferred |
| 48 | 0x657964 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5c, 4) | inferred |
| 49 | 0x657964 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x5c, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x5c, 4) | inferred |
| 50 | 0x657964 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x5c, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x5c, 4) | inferred |
| 51 | 0x657964 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x5c, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x5c, 4) | inferred |
| 52 | 0x657964 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x5c, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x5c, 4) | inferred |
| 53 | 0x657964 | (unique, 0x10000357, 4) = copy((stack, 0xffffffffffffff7c, 4)) | (unique, 0x10000357, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 54 | 0x657968 | (register, 0x4098, 8) = int_sext((stack, 0xffffffffffffff7c, 4)) | (register, 0x4098, 8) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 55 | 0x657970 | (register, 0x4000, 8) = int_left((register, 0x4098, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8), (const, 0x5, 8) | inferred |
| 56 | 0x657974 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x657974 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x63, 4) | inferred |
| 58 | 0x657974 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x63, 4) | inferred |
| 59 | 0x657974 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x63, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x63, 4) | inferred |
| 60 | 0x657974 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x63, 4) | inferred |
| 61 | 0x657974 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x63, 4) | inferred |
| 62 | 0x657974 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x63, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x63, 4) | inferred |
| 63 | 0x657974 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x63, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x63, 4) | inferred |
| 64 | 0x657974 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x63, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x63, 4) | inferred |
| 65 | 0x657974 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x63, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x63, 4) | inferred |
| 66 | 0x65797c | (unique, 0x4fd00, 4) = int_left((unique, 0x10000357, 4), (const, 0x5, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000357, 4), (const, 0x5, 4) | inferred |
| 67 | 0x65798c | (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 68 | 0x65798c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x6c, 4) | inferred |
| 69 | 0x65798c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x6c, 4) | inferred |
| 70 | 0x65798c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x6c, 4) | inferred |
| 71 | 0x65798c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x6c, 4) | inferred |
| 72 | 0x65798c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6c, 4) | inferred |
| 73 | 0x65798c | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x6c, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x6c, 4) | inferred |
| 74 | 0x65798c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x6c, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x6c, 4) | inferred |
| 75 | 0x65798c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x6c, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x6c, 4) | inferred |
| 76 | 0x65798c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x6c, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x6c, 4) | inferred |
| 77 | 0x657994 | (ram, 0x32f800, 8)((unique, 0x10000393, 8)) |  | (ram, 0x32f800, 8), (unique, 0x10000393, 8) | inferred |
| 78 | 0x657994 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x6f, 4) | inferred |
| 79 | 0x657994 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x6f, 4) | inferred |
| 80 | 0x657994 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x6f, 4) | inferred |
| 81 | 0x657994 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x6f, 4) | inferred |
| 82 | 0x657994 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6f, 4) | inferred |
| 83 | 0x657994 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x6f, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x6f, 4) | inferred |
| 84 | 0x657994 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x6f, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x6f, 4) | inferred |
| 85 | 0x657994 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x6f, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x6f, 4) | inferred |
| 86 | 0x657994 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x6f, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x6f, 4) | inferred |
| 87 | 0x657994 | (unique, 0x10000393, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000393, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x65799c | (unique, 0x78c00, 4) = (stack, 0xffffffffffffff7c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4) | exact |
| 89 | 0x6579a4 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff7c, 4), (const, 0x0, 4) | inferred |
| 90 | 0x6579a4 | if ((unique, 0x31500, 1)) goto (ram, 0x657ce8, 1) |  | (ram, 0x657ce8, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x6579a4 | (unique, 0x10000373, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000373, 4) | (unique, 0x78c00, 4) | inferred |
| 92 | 0x6579b8 | (unique, 0x4fd00, 4) = int_left((register, 0x4008, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4008, 4), (const, 0x18, 4) | inferred |
| 93 | 0x6579d0 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 94 | 0x6579d8 | branch((ram, 0x657b7c, 1)) |  | (ram, 0x657b7c, 1) | inferred |
| 95 | 0x6579d8 | (unique, 0x1000035b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x6579e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 97 | 0x6579e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 98 | 0x6579f0 | (ram, 0x3284c0, 8)((unique, 0x1000023e, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3284c0, 8), (unique, 0x1000023e, 8), (unique, 0x23700, 8), ... | inferred |
| 99 | 0x6579f0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x299, 4) | inferred |
| 100 | 0x6579f0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x299, 4) | inferred |
| 101 | 0x6579f0 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x299, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x299, 4) | inferred |
| 102 | 0x6579f0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x299, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x299, 4) | inferred |
| 103 | 0x6579f0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x299, 4) | inferred |
| 104 | 0x6579f0 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x299, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x299, 4) | inferred |
| 105 | 0x6579f0 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x299, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x299, 4) | inferred |
| 106 | 0x6579f0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x299, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x299, 4) | inferred |
| 107 | 0x6579f0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x299, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x299, 4) | inferred |
| 108 | 0x6579f0 | (unique, 0x1000023e, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d7e8, 8)) | (unique, 0x1000023e, 8) | (const, 0x0, 8), (const, 0xc8d7e8, 8) | inferred |
| 109 | 0x6579f0 | (unique, 0x1000034f, 8) = copy((ram, 0xa72d70, 8)) | (unique, 0x1000034f, 8) | (ram, 0xa72d70, 8) | inferred |
| 110 | 0x6579f8 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6579f8 | if ((unique, 0x31600, 1)) goto (ram, 0x657a5c, 1) |  | (ram, 0x657a5c, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x657a08 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x657a08 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x26c, 4) | inferred |
| 114 | 0x657a08 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x26c, 4) | inferred |
| 115 | 0x657a08 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x26c, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x26c, 4) | inferred |
| 116 | 0x657a08 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x26c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x26c, 4) | inferred |
| 117 | 0x657a08 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x26c, 4) | inferred |
| 118 | 0x657a08 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x26c, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x26c, 4) | inferred |
| 119 | 0x657a08 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x26c, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x26c, 4) | inferred |
| 120 | 0x657a08 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x26c, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x26c, 4) | inferred |
| 121 | 0x657a08 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x26c, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x26c, 4) | inferred |
| 122 | 0x657a0c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 123 | 0x657a14 | if ((register, 0x108, 1)) goto (ram, 0x657a2c, 1) |  | (ram, 0x657a2c, 1), (register, 0x108, 1) | inferred |
| 124 | 0x657a24 | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 125 | 0x657a24 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x281, 4) | inferred |
| 126 | 0x657a24 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x281, 4) | inferred |
| 127 | 0x657a24 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x281, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x281, 4) | inferred |
| 128 | 0x657a24 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x281, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x281, 4) | inferred |
| 129 | 0x657a24 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x4000, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x4000, 4), (const, 0x281, 4) | inferred |
| 130 | 0x657a24 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x281, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x281, 4) | inferred |
| 131 | 0x657a24 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x281, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x281, 4) | inferred |
| 132 | 0x657a24 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x281, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x281, 4) | inferred |
| 133 | 0x657a24 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x281, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x281, 4) | inferred |
| 134 | 0x657a2c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 135 | 0x657a2c | (register, 0x4040, 4) = copy((const, 0x4e20, 4)) | (register, 0x4040, 4) | (const, 0x4e20, 4) | inferred |
| 136 | 0x657a2c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 137 | 0x657a2c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 138 | 0x657a2c | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 139 | 0x657a2c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 140 | 0x657a2c | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 141 | 0x657a2c | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | inferred |
| 142 | 0x657a2c | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 143 | 0x657a2c | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 144 | 0x657a30 | branch((ram, 0x657b04, 1)) |  | (ram, 0x657b04, 1) | inferred |
| 145 | 0x657a38 | (register, 0x4000, 4) = (ram, 0x319640, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x319640, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x657a38 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x254, 4) | inferred |
| 147 | 0x657a38 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x254, 4) | inferred |
| 148 | 0x657a38 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x254, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x254, 4) | inferred |
| 149 | 0x657a38 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x254, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x254, 4) | inferred |
| 150 | 0x657a38 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x254, 4) | inferred |
| 151 | 0x657a38 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x254, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x254, 4) | inferred |
| 152 | 0x657a38 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x254, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x254, 4) | inferred |
| 153 | 0x657a38 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x254, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x254, 4) | inferred |
| 154 | 0x657a38 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x254, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x254, 4) | inferred |
| 155 | 0x657a3c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 156 | 0x657a44 | if ((register, 0x108, 1)) goto (ram, 0x657a54, 1) |  | (ram, 0x657a54, 1), (register, 0x108, 1) | inferred |
| 157 | 0x657a4c | (register, 0x4000, 4) = (ram, 0x32c990, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32c990, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x657a4c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x265, 4) | inferred |
| 159 | 0x657a4c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x265, 4) | inferred |
| 160 | 0x657a4c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x265, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x265, 4) | inferred |
| 161 | 0x657a4c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x265, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x265, 4) | inferred |
| 162 | 0x657a4c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x4000, 4), (const, 0x265, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x4000, 4), (const, 0x265, 4) | inferred |
| 163 | 0x657a4c | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x265, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x265, 4) | inferred |
| 164 | 0x657a4c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x265, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x265, 4) | inferred |
| 165 | 0x657a4c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x265, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x265, 4) | inferred |
| 166 | 0x657a4c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x265, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x265, 4) | inferred |
| 167 | 0x657a54 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 168 | 0x657a54 | (register, 0x4040, 4) = copy((const, 0x61a8, 4)) | (register, 0x4040, 4) | (const, 0x61a8, 4) | inferred |
| 169 | 0x657a54 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 170 | 0x657a54 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 171 | 0x657a54 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 172 | 0x657a54 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 173 | 0x657a54 | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 174 | 0x657a54 | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | inferred |
| 175 | 0x657a54 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 176 | 0x657a54 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 177 | 0x657a58 | branch((ram, 0x657b04, 1)) |  | (ram, 0x657b04, 1) | inferred |
| 178 | 0x657a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 179 | 0x657a60 | (unique, 0x10000266, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 180 | 0x657a74 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (unique, 0x4fd00, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (unique, 0x4fd00, 4) | inferred |
| 181 | 0x657a78 | *((unique, 0x1000026e, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026e, 8), (unique, 0x5a100, 4) | exact |
| 182 | 0x657a78 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x2b1, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x2b1, 4) | inferred |
| 183 | 0x657a78 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x2b1, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x2b1, 4) | inferred |
| 184 | 0x657a78 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x2b1, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x2b1, 4) | inferred |
| 185 | 0x657a78 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x2b1, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x2b1, 4) | inferred |
| 186 | 0x657a78 | (unique, 0x1000026e, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 187 | 0x657a7c | (ram, 0x31f260, 8)((unique, 0x1000034f, 8), (register, 0x40e0, 8)) |  | (ram, 0x31f260, 8), (unique, 0x1000034f, 8), (register, 0x40e0, 8) | inferred |
| 188 | 0x657a7c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2b3, 4) | inferred |
| 189 | 0x657a7c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2b3, 4) | inferred |
| 190 | 0x657a7c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x2b3, 4) | inferred |
| 191 | 0x657a7c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2b3, 4) | inferred |
| 192 | 0x657a7c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2b3, 4) | inferred |
| 193 | 0x657a7c | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x2b3, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x2b3, 4) | inferred |
| 194 | 0x657a7c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x2b3, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x2b3, 4) | inferred |
| 195 | 0x657a7c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x2b3, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x2b3, 4) | inferred |
| 196 | 0x657a7c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x2b3, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x2b3, 4) | inferred |
| 197 | 0x657a80 | branch((ram, 0x657ccc, 1)) |  | (ram, 0x657ccc, 1) | inferred |
| 198 | 0x657a88 | (register, 0x4000, 4) = (ram, 0x32f500, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32f500, 8), (unique, 0x23700, 8) | inferred |
| 199 | 0x657a88 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x23c, 4) | inferred |
| 200 | 0x657a88 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x23c, 4) | inferred |
| 201 | 0x657a88 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x23c, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x23c, 4) | inferred |
| 202 | 0x657a88 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x23c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x23c, 4) | inferred |
| 203 | 0x657a88 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x23c, 4) | inferred |
| 204 | 0x657a88 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x23c, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x23c, 4) | inferred |
| 205 | 0x657a88 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x23c, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x23c, 4) | inferred |
| 206 | 0x657a88 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x23c, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x23c, 4) | inferred |
| 207 | 0x657a88 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x23c, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x23c, 4) | inferred |
| 208 | 0x657a8c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 209 | 0x657a94 | if ((register, 0x108, 1)) goto (ram, 0x657aa4, 1) |  | (ram, 0x657aa4, 1), (register, 0x108, 1) | inferred |
| 210 | 0x657a9c | (register, 0x4000, 4) = (ram, 0x321910, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x321910, 8), (unique, 0x23700, 8) | inferred |
| 211 | 0x657a9c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x24d, 4) | inferred |
| 212 | 0x657a9c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x24d, 4) | inferred |
| 213 | 0x657a9c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x24d, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x24d, 4) | inferred |
| 214 | 0x657a9c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x24d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x24d, 4) | inferred |
| 215 | 0x657a9c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x4000, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x4000, 4), (const, 0x24d, 4) | inferred |
| 216 | 0x657a9c | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x24d, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x24d, 4) | inferred |
| 217 | 0x657a9c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x24d, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x24d, 4) | inferred |
| 218 | 0x657a9c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x24d, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x24d, 4) | inferred |
| 219 | 0x657a9c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x24d, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x24d, 4) | inferred |
| 220 | 0x657aa4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 221 | 0x657aa4 | (register, 0x4040, 4) = copy((const, 0x62a7, 4)) | (register, 0x4040, 4) | (const, 0x62a7, 4) | inferred |
| 222 | 0x657aa4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 223 | 0x657aa4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 224 | 0x657aa4 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 225 | 0x657aa4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 226 | 0x657aa4 | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 227 | 0x657aa4 | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | inferred |
| 228 | 0x657aa4 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 229 | 0x657aa4 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 230 | 0x657aa8 | branch((ram, 0x657b04, 1)) |  | (ram, 0x657b04, 1) | inferred |
| 231 | 0x657ab0 | (unique, 0x10000276, 8) = ptrsub((register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0x10000276, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 232 | 0x657ab0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000276, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000276, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 233 | 0x657ab4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 234 | 0x657abc | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100001ee, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100001ee, 8), ... | inferred |
| 235 | 0x657abc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x22d, 4) | inferred |
| 236 | 0x657abc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x22d, 4) | inferred |
| 237 | 0x657abc | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x22d, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x22d, 4) | inferred |
| 238 | 0x657abc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x22d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x22d, 4) | inferred |
| 239 | 0x657abc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x22d, 4) | inferred |
| 240 | 0x657abc | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x22d, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x22d, 4) | inferred |
| 241 | 0x657abc | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x22d, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x22d, 4) | inferred |
| 242 | 0x657abc | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x22d, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x22d, 4) | inferred |
| 243 | 0x657abc | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x22d, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x22d, 4) | inferred |
| 244 | 0x657abc | (unique, 0x100001ee, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x100001ee, 8) | (const, 0x8646a4, 8) | inferred |
| 245 | 0x657ac8 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffff94, 4) + (const, 0x63a7, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x63a7, 4) | exact |
| 246 | 0x657acc | branch((ram, 0x657b08, 1)) |  | (ram, 0x657b08, 1) | inferred |
| 247 | 0x657ad4 | (register, 0x4000, 4) = (ram, 0x32d210, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32d210, 8), (unique, 0x23700, 8) | inferred |
| 248 | 0x657ad4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x213, 4) | inferred |
| 249 | 0x657ad4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x213, 4) | inferred |
| 250 | 0x657ad4 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x213, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x213, 4) | inferred |
| 251 | 0x657ad4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x213, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x213, 4) | inferred |
| 252 | 0x657ad4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x213, 4) | inferred |
| 253 | 0x657ad4 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x213, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x213, 4) | inferred |
| 254 | 0x657ad4 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x213, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x213, 4) | inferred |
| 255 | 0x657ad4 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x213, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x213, 4) | inferred |
| 256 | 0x657ad4 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x213, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x213, 4) | inferred |
| 257 | 0x657ad8 | (register, 0x4040, 4) = copy((const, 0x63e7, 4)) | (register, 0x4040, 4) | (const, 0x63e7, 4) | inferred |
| 258 | 0x657adc | branch((ram, 0x657b04, 1)) |  | (ram, 0x657b04, 1) | inferred |
| 259 | 0x657ae4 | (register, 0x4000, 4) = (ram, 0x32ccf0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32ccf0, 8), (unique, 0x23700, 8) | inferred |
| 260 | 0x657ae4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x20e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x20e, 4) | inferred |
| 261 | 0x657ae4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x20e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x20e, 4) | inferred |
| 262 | 0x657ae4 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x20e, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x20e, 4) | inferred |
| 263 | 0x657ae4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x20e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x20e, 4) | inferred |
| 264 | 0x657ae4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x20e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x20e, 4) | inferred |
| 265 | 0x657ae4 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x20e, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x20e, 4) | inferred |
| 266 | 0x657ae4 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x20e, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x20e, 4) | inferred |
| 267 | 0x657ae4 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x20e, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x20e, 4) | inferred |
| 268 | 0x657ae4 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x20e, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x20e, 4) | inferred |
| 269 | 0x657ae8 | (register, 0x4040, 4) = copy((const, 0x649b, 4)) | (register, 0x4040, 4) | (const, 0x649b, 4) | inferred |
| 270 | 0x657aec | branch((ram, 0x657b04, 1)) |  | (ram, 0x657b04, 1) | inferred |
| 271 | 0x657afc | (register, 0x4000, 4) = (ram, 0x31c9e0, 8)((unique, 0x10000236, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31c9e0, 8), (unique, 0x10000236, 8), (unique, 0x23700, 8) | inferred |
| 272 | 0x657afc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1ae, 4) | inferred |
| 273 | 0x657afc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ae, 4) | inferred |
| 274 | 0x657afc | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x1ae, 4) | inferred |
| 275 | 0x657afc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1ae, 4) | inferred |
| 276 | 0x657afc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ae, 4) | inferred |
| 277 | 0x657afc | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x1ae, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x1ae, 4) | inferred |
| 278 | 0x657afc | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x1ae, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x1ae, 4) | inferred |
| 279 | 0x657afc | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x1ae, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x1ae, 4) | inferred |
| 280 | 0x657afc | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x1ae, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x1ae, 4) | inferred |
| 281 | 0x657afc | (unique, 0x10000236, 8) = ptrsub((const, 0x0, 8), (const, 0xaf6dc0, 8)) | (unique, 0x10000236, 8) | (const, 0x0, 8), (const, 0xaf6dc0, 8) | inferred |
| 282 | 0x657b00 | (register, 0x4040, 4) = copy((const, 0x6676, 4)) | (register, 0x4040, 4) | (const, 0x6676, 4) | inferred |
| 283 | 0x657b04 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4040, 4) | exact |
| 284 | 0x657b04 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 285 | 0x657b04 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 286 | 0x657b04 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 287 | 0x657b04 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 288 | 0x657b04 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (st... | inferred |
| 289 | 0x657b04 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 290 | 0x657b04 | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0... | inferred |
| 291 | 0x657b04 | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0... | inferred |
| 292 | 0x657b04 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0... | inferred |
| 293 | 0x657b04 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0... | inferred |
| 294 | 0x657b10 | (unique, 0x6db00, 8) = int_sext((stack, 0xffffffffffffff94, 4)) | (unique, 0x6db00, 8) | (stack, 0xffffffffffffff94, 4) | inferred |
| 295 | 0x657b10 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 296 | 0x657b10 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 297 | 0x657b10 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (st... | inferred |
| 298 | 0x657b10 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 299 | 0x657b10 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x23d00, 4), (unique, 0x23... | inferred |
| 300 | 0x657b10 | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 301 | 0x657b10 | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | inferred |
| 302 | 0x657b10 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 303 | 0x657b10 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 304 | 0x657b10 | (unique, 0x100001f6, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001f6, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 305 | 0x657b10 | (register, 0x4000, 8) = ptradd((unique, 0x100001f6, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (register, 0x4000, 8) | (unique, 0x100001f6, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 306 | 0x657b14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 307 | 0x657b18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 308 | 0x657b1c | (register, 0x4000, 1) = (ram, 0x32f3d0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32f3d0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 309 | 0x657b1c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1cc, 4) | inferred |
| 310 | 0x657b1c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1cc, 4) | inferred |
| 311 | 0x657b1c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x1cc, 4) | inferred |
| 312 | 0x657b1c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1cc, 4) | inferred |
| 313 | 0x657b1c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1cc, 4) | inferred |
| 314 | 0x657b1c | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x1cc, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x1cc, 4) | inferred |
| 315 | 0x657b1c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x1cc, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x1cc, 4) | inferred |
| 316 | 0x657b1c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x1cc, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x1cc, 4) | inferred |
| 317 | 0x657b1c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x1cc, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x1cc, 4) | inferred |
| 318 | 0x657b20 | if ((register, 0x4000, 1)) goto (ram, 0x657ccc, 1) |  | (ram, 0x657ccc, 1), (register, 0x4000, 1) | inferred |
| 319 | 0x657b24 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff94, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff94, 4) | inferred |
| 320 | 0x657b28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 321 | 0x657b28 | (unique, 0xbe00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x40e0, 8), (const, 0x6, 8) | inferred |
| 322 | 0x657b38 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 323 | 0x657b38 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 324 | 0x657b38 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x1df, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x1df, 4) | inferred |
| 325 | 0x657b38 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x1df, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x1df, 4) | inferred |
| 326 | 0x657b38 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x1df, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x1df, 4) | inferred |
| 327 | 0x657b38 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x1df, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x1df, 4) | inferred |
| 328 | 0x657b38 | (unique, 0x10000226, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000226, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 329 | 0x657b38 | (unique, 0x1000031e, 8) = ptradd((unique, 0x10000226, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000226, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 330 | 0x657b38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031e, 8), (const, 0x7, 8) | inferred |
| 331 | 0x657b3c | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 332 | 0x657b3c | if ((unique, 0x31500, 1)) goto (ram, 0x657b48, 1) |  | (ram, 0x657b48, 1), (unique, 0x31500, 1) | inferred |
| 333 | 0x657b40 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 334 | 0x657b40 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x1e4, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x1e4, 4) | inferred |
| 335 | 0x657b40 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x1e4, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x1e4, 4) | inferred |
| 336 | 0x657b40 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x1e4, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x1e4, 4) | inferred |
| 337 | 0x657b40 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x1e4, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x1e4, 4) | inferred |
| 338 | 0x657b40 | (unique, 0xbe00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 339 | 0x657b44 | branch((ram, 0x657b4c, 1)) |  | (ram, 0x657b4c, 1) | inferred |
| 340 | 0x657b48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 341 | 0x657b48 | (unique, 0xbe00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 342 | 0x657b4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002c6, 8) | exact |
| 343 | 0x657b4c | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 344 | 0x657b4c | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 345 | 0x657b4c | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | inferred |
| 346 | 0x657b4c | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 347 | 0x657b4c | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 348 | 0x657b4c | (unique, 0x100002c6, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 349 | 0x657b54 | (unique, 0x100001fe, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001fe, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 350 | 0x657b54 | (register, 0x4000, 8) = ptradd((unique, 0x100001fe, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (register, 0x4000, 8) | (unique, 0x100001fe, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 351 | 0x657b58 | (ram, 0x31f710, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 4)) |  | (ram, 0x31f710, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 352 | 0x657b58 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 353 | 0x657b58 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1ec, 4) | inferred |
| 354 | 0x657b58 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ec, 4) | inferred |
| 355 | 0x657b58 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x1ec, 4) | inferred |
| 356 | 0x657b58 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1ec, 4) | inferred |
| 357 | 0x657b58 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ec, 4) | inferred |
| 358 | 0x657b58 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x1ec, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x1ec, 4) | inferred |
| 359 | 0x657b58 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x1ec, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x1ec, 4) | inferred |
| 360 | 0x657b58 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x1ec, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x1ec, 4) | inferred |
| 361 | 0x657b58 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x1ec, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x1ec, 4) | inferred |
| 362 | 0x657b5c | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff94, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff94, 4) | inferred |
| 363 | 0x657b60 | (register, 0x108, 1) = int_notequal((register, 0x4098, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4098, 4), (const, 0xffffffff, 4) | inferred |
| 364 | 0x657b68 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 365 | 0x657b68 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x1ff, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x1ff, 4) | inferred |
| 366 | 0x657b68 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x1ff, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x1ff, 4) | inferred |
| 367 | 0x657b68 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x1ff, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x1ff, 4) | inferred |
| 368 | 0x657b68 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x1ff, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x1ff, 4) | inferred |
| 369 | 0x657b68 | (unique, 0x10000216, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000216, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 370 | 0x657b68 | (unique, 0x1000032e, 8) = ptradd((unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 371 | 0x657b68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032e, 8), (const, 0x6, 8) | inferred |
| 372 | 0x657b6c | if ((register, 0x108, 1)) goto (ram, 0x657cd0, 1) |  | (ram, 0x657cd0, 1), (register, 0x108, 1) | inferred |
| 373 | 0x657b6c | (unique, 0x10000367, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x10000367, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 374 | 0x657b70 | (unique, 0x6db00, 8) = int_sext((register, 0x4098, 4)) | (unique, 0x6db00, 8) | (register, 0x4098, 4) | inferred |
| 375 | 0x657b74 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 376 | 0x657b74 | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffff94, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | inferred |
| 377 | 0x657b74 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x207, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x207, 4) | inferred |
| 378 | 0x657b74 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x207, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x207, 4) | inferred |
| 379 | 0x657b74 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x207, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x207, 4) | inferred |
| 380 | 0x657b74 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x207, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x207, 4) | inferred |
| 381 | 0x657b74 | (unique, 0x10000206, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000206, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 382 | 0x657b74 | (unique, 0x1000033e, 8) = ptradd((unique, 0x10000206, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000206, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 383 | 0x657b74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000033e, 8), (const, 0x4, 8) | inferred |
| 384 | 0x657b78 | branch((ram, 0x657cd0, 1)) |  | (ram, 0x657cd0, 1) | inferred |
| 385 | 0x657b7c | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 386 | 0x657b7c | (register, 0x40e0, 8) = phi((unique, 0x1000035b, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x1000035b, 8), (unique, 0x23700, 8) | inferred |
| 387 | 0x657b7c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4040, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4040, 4) | inferred |
| 388 | 0x657b7c | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 389 | 0x657b7c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x8f, 4) | inferred |
| 390 | 0x657b7c | (stack, 0xffffffffffffff7c, 4) = phi((unique, 0x10000373, 4), (unique, 0x10000377, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000373, 4), (unique, 0x10000377, 4) | inferred |
| 391 | 0x657b7c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x8f, 4) | inferred |
| 392 | 0x657b7c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 393 | 0x657b7c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x8f, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x8f, 4) | inferred |
| 394 | 0x657b7c | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 395 | 0x657b7c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x8f, 4) | inferred |
| 396 | 0x657b7c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 397 | 0x657b7c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8f, 4) | inferred |
| 398 | 0x657b7c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 399 | 0x657b7c | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x8f, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x8f, 4) | inferred |
| 400 | 0x657b7c | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 401 | 0x657b7c | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x8f, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x8f, 4) | inferred |
| 402 | 0x657b7c | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | inferred |
| 403 | 0x657b7c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x8f, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x8f, 4) | inferred |
| 404 | 0x657b7c | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 405 | 0x657b7c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x8f, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x8f, 4) | inferred |
| 406 | 0x657b7c | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 407 | 0x657b80 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | exact |
| 408 | 0x657b84 | (register, 0x105, 1) = int_less((const, 0x21, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x21, 4), (unique, 0x79a00, 4) | inferred |
| 409 | 0x657b88 | if ((register, 0x105, 1)) goto (ram, 0x657bb8, 1) |  | (ram, 0x657bb8, 1), (register, 0x105, 1) | inferred |
| 410 | 0x657b90 | (unique, 0x31500, 1) = int_equal((ram, 0xd20ed8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd20ed8, 1), (const, 0x0, 1) | inferred |
| 411 | 0x657b90 | if ((unique, 0x31500, 1)) goto (ram, 0x657b9c, 1) |  | (ram, 0x657b9c, 1), (unique, 0x31500, 1) | inferred |
| 412 | 0x657b94 | (ram, 0x3212d0, 8)() |  | (ram, 0x3212d0, 8) | inferred |
| 413 | 0x657b94 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xa4, 4) | inferred |
| 414 | 0x657b94 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xa4, 4) | inferred |
| 415 | 0x657b94 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xa4, 4) | inferred |
| 416 | 0x657b94 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa4, 4) | inferred |
| 417 | 0x657b94 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa4, 4) | inferred |
| 418 | 0x657b94 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0xa4, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0xa4, 4) | inferred |
| 419 | 0x657b94 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0xa4, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0xa4, 4) | inferred |
| 420 | 0x657b94 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xa4, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xa4, 4) | inferred |
| 421 | 0x657b94 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xa4, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xa4, 4) | inferred |
| 422 | 0x657b98 | branch((ram, 0x657bb0, 1)) |  | (ram, 0x657bb0, 1) | inferred |
| 423 | 0x657ba8 | (unique, 0x31500, 1) = int_notequal((ram, 0xa72de0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72de0, 1), (const, 0x0, 1) | inferred |
| 424 | 0x657ba8 | if ((unique, 0x31500, 1)) goto (ram, 0x657bb0, 1) |  | (ram, 0x657bb0, 1), (unique, 0x31500, 1) | inferred |
| 425 | 0x657bac | (ram, 0x3313c0, 8)() |  | (ram, 0x3313c0, 8) | inferred |
| 426 | 0x657bac | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2c2, 4) | inferred |
| 427 | 0x657bac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2c2, 4) | inferred |
| 428 | 0x657bac | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x2c2, 4) | inferred |
| 429 | 0x657bac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2c2, 4) | inferred |
| 430 | 0x657bac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4) | inferred |
| 431 | 0x657bac | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x2c2, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x2c2, 4) | inferred |
| 432 | 0x657bac | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x2c2, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x2c2, 4) | inferred |
| 433 | 0x657bac | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x2c2, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x2c2, 4) | inferred |
| 434 | 0x657bac | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x2c2, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x2c2, 4) | inferred |
| 435 | 0x657bb0 | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 436 | 0x657bb0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xa7, 4) | inferred |
| 437 | 0x657bb0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 438 | 0x657bb0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xa7, 4) | inferred |
| 439 | 0x657bb0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 440 | 0x657bb0 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xa7, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xa7, 4) | inferred |
| 441 | 0x657bb0 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (st... | inferred |
| 442 | 0x657bb0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa7, 4) | inferred |
| 443 | 0x657bb0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 444 | 0x657bb0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa7, 4) | inferred |
| 445 | 0x657bb0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 446 | 0x657bb0 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0xa7, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0xa7, 4) | inferred |
| 447 | 0x657bb0 | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 448 | 0x657bb0 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0xa7, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0xa7, 4) | inferred |
| 449 | 0x657bb0 | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | inferred |
| 450 | 0x657bb0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xa7, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xa7, 4) | inferred |
| 451 | 0x657bb0 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 452 | 0x657bb0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xa7, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xa7, 4) | inferred |
| 453 | 0x657bb0 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 454 | 0x657bb8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 455 | 0x657bb8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x4000, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x4000, 4) | inferred |
| 456 | 0x657bb8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 457 | 0x657bb8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 458 | 0x657bb8 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 459 | 0x657bb8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 460 | 0x657bb8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 461 | 0x657bb8 | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 462 | 0x657bb8 | (ram, 0xa72d70, 8) = phi((ram, 0xa72d70, 8), (ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (ram, 0xa72d70, 8) | inferred |
| 463 | 0x657bb8 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 464 | 0x657bb8 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 465 | 0x657bb8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 466 | 0x657bc0 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 467 | 0x657bc4 | (unique, 0x2200, 1) = int_sless((ram, 0xa72bd0, 4), (unique, 0x1000039b, 4)) | (unique, 0x2200, 1) | (ram, 0xa72bd0, 4), (unique, 0x1000039b, 4) | inferred |
| 468 | 0x657bc4 | if ((unique, 0x2200, 1)) goto (ram, 0x657bcc, 1) |  | (ram, 0x657bcc, 1), (unique, 0x2200, 1) | inferred |
| 469 | 0x657bc4 | (unique, 0x1000039b, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000039b, 4) | (register, 0x4040, 4) | inferred |
| 470 | 0x657bc8 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 471 | 0x657bcc | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (register, 0x4040, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (register, 0x4040, 4) | inferred |
| 472 | 0x657bcc | (unique, 0x23700, 8) = ptrsub((register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 473 | 0x657bd8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 474 | 0x657bd8 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0xc8, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0xc8, 4) | inferred |
| 475 | 0x657bd8 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0xc8, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0xc8, 4) | inferred |
| 476 | 0x657bd8 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xc8, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xc8, 4) | inferred |
| 477 | 0x657bd8 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xc8, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xc8, 4) | inferred |
| 478 | 0x657bd8 | (unique, 0x100002f6, 8) = ptrsub((register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0x100002f6, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 479 | 0x657bd8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002f6, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f6, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 480 | 0x657bdc | (register, 0x4000, 8) = (ram, 0x31c350, 8)((unique, 0x23700, 8), (const, 0x2e, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (unique, 0x23700, 8), (const, 0x2e, 4) | inferred |
| 481 | 0x657bdc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xca, 4) | inferred |
| 482 | 0x657bdc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xca, 4) | inferred |
| 483 | 0x657bdc | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xca, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xca, 4) | inferred |
| 484 | 0x657bdc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xca, 4) | inferred |
| 485 | 0x657bdc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xca, 4) | inferred |
| 486 | 0x657bdc | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0xca, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0xca, 4) | inferred |
| 487 | 0x657bdc | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0xca, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0xca, 4) | inferred |
| 488 | 0x657bdc | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xca, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xca, 4) | inferred |
| 489 | 0x657bdc | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xca, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xca, 4) | inferred |
| 490 | 0x657be4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 491 | 0x657be4 | if ((unique, 0x31600, 1)) goto (ram, 0x657cc8, 1) |  | (ram, 0x657cc8, 1), (unique, 0x31600, 1) | inferred |
| 492 | 0x657be8 | (register, 0x4040, 8) = (unique, 0x1000039f, 8) - (unique, 0x100003a7, 8) | (register, 0x4040, 8) | (unique, 0x1000039f, 8), (unique, 0x100003a7, 8) | exact |
| 493 | 0x657be8 | (unique, 0x1000039f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8) | inferred |
| 494 | 0x657be8 | (unique, 0x100003a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a7, 8) | (unique, 0x23700, 8) | inferred |
| 495 | 0x657bf0 | (unique, 0x2200, 1) = int_sless((const, 0x14, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (const, 0x14, 8), (register, 0x4040, 8) | inferred |
| 496 | 0x657bf0 | if ((unique, 0x2200, 1)) goto (ram, 0x657cc8, 1) |  | (ram, 0x657cc8, 1), (unique, 0x2200, 1) | inferred |
| 497 | 0x657bf8 | (register, 0x40d0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 498 | 0x657bf8 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 499 | 0x657bf8 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0xe0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0xe0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x6578fc\n0x657934"]
    BB1["Block 1\n0x657938\n0x6579a4"]
    BB2["Block 2\n0x6579a8\n0x6579d8"]
    BB3["Block 3\n0x657b7c\n0x657b88"]
    BB4["Block 4\n0x657b8c\n0x657b90"]
    BB5["Block 5\n0x657b9c\n0x657ba8"]
    BB6["Block 6\n0x657bac\n0x657bac"]
    BB7["Block 7\n0x657b94\n0x657b98"]
    BB8["Block 8\n0x657bb0\n0x657bb4"]
    BB9["Block 9\n0x657bb8\n0x657bc4"]
    BB10["Block 10\n0x657bc8\n0x657bc8"]
    BB11["Block 11\n0x657bcc\n0x657be4"]
    BB12["Block 12\n0x657be8\n0x657bf0"]
    BB13["Block 13\n0x657cc8\n0x657cc8"]
    BB14["Block 14\n0x657bf4\n0x657c10"]
    BB15["Block 15\n0x6579dc\n0x6579f8"]
    BB16["Block 16\n0x657a5c\n0x657a80"]
    BB17["Block 17\n0x657c14\n0x657c28"]
    BB18["Block 18\n0x657a04\n0x657a14"]
    BB19["Block 19\n0x657a18\n0x657a28"]
    BB20["Block 20\n0x657a2c\n0x657a30"]
    BB21["Block 21\n0x657c2c\n0x657c40"]
    BB22["Block 22\n0x657a34\n0x657a44"]
    BB23["Block 23\n0x657a48\n0x657a50"]
    BB24["Block 24\n0x657a54\n0x657a58"]
    BB25["Block 25\n0x657c44\n0x657c58"]
    BB26["Block 26\n0x657a84\n0x657a94"]
    BB27["Block 27\n0x657a98\n0x657aa0"]
    BB28["Block 28\n0x657aa4\n0x657aa8"]
    BB29["Block 29\n0x657c5c\n0x657c70"]
    BB30["Block 30\n0x657c74\n0x657c88"]
    BB31["Block 31\n0x657ad0\n0x657adc"]
    BB32["Block 32\n0x657c8c\n0x657ca0"]
    BB33["Block 33\n0x657ae0\n0x657aec"]
    BB34["Block 34\n0x657ca4\n0x657cb8"]
    BB35["Block 35\n0x657cbc\n0x657cc4"]
    BB36["Block 36\n0x657af0\n0x657b00"]
    BB37["Block 37\n0x657b04\n0x657b04"]
    BB38["Block 38\n0x657aac\n0x657acc"]
    BB39["Block 39\n0x657b10\n0x657b20"]
    BB40["Block 40\n0x657ccc\n0x657ccc"]
    BB41["Block 41\n0x657b24\n0x657b3c"]
    BB42["Block 42\n0x657b48\n0x657b48"]
    BB43["Block 43\n0x657b40\n0x657b44"]
    BB44["Block 44\n0x657b4c\n0x657b6c"]
    BB45["Block 45\n0x657b70\n0x657b78"]
    BB46["Block 46\n0x657cd0\n0x657ce4"]
    BB47["Block 47\n0x657ce8\n0x657cec"]
    BB48["Block 48\n0x657cf0\n0x657d0c"]
    BB0 -->|"branch false"| BB48
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB47
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB40
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB39
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB40
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB37
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB37
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB37
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB38
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB37
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB40
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB46
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB3
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6578fc | 0x657934 | 0 | 2 |
| 1 | 0x657938 | 0x6579a4 | 1 | 2 |
| 2 | 0x6579a8 | 0x6579d8 | 1 | 1 |
| 3 | 0x657b7c | 0x657b88 | 2 | 2 |
| 4 | 0x657b8c | 0x657b90 | 1 | 2 |
| 5 | 0x657b9c | 0x657ba8 | 1 | 2 |
| 6 | 0x657bac | 0x657bac | 1 | 1 |
| 7 | 0x657b94 | 0x657b98 | 1 | 1 |
| 8 | 0x657bb0 | 0x657bb4 | 3 | 1 |
| 9 | 0x657bb8 | 0x657bc4 | 2 | 2 |
| 10 | 0x657bc8 | 0x657bc8 | 1 | 1 |
| 11 | 0x657bcc | 0x657be4 | 2 | 2 |
| 12 | 0x657be8 | 0x657bf0 | 1 | 2 |
| 13 | 0x657cc8 | 0x657cc8 | 2 | 1 |
| 14 | 0x657bf4 | 0x657c10 | 1 | 2 |
| 15 | 0x6579dc | 0x6579f8 | 1 | 2 |
| 16 | 0x657a5c | 0x657a80 | 1 | 1 |
| 17 | 0x657c14 | 0x657c28 | 1 | 2 |
| 18 | 0x657a04 | 0x657a14 | 1 | 2 |
| 19 | 0x657a18 | 0x657a28 | 1 | 1 |
| 20 | 0x657a2c | 0x657a30 | 2 | 1 |
| 21 | 0x657c2c | 0x657c40 | 1 | 2 |
| 22 | 0x657a34 | 0x657a44 | 1 | 2 |
| 23 | 0x657a48 | 0x657a50 | 1 | 1 |
| 24 | 0x657a54 | 0x657a58 | 2 | 1 |
| 25 | 0x657c44 | 0x657c58 | 1 | 2 |
| 26 | 0x657a84 | 0x657a94 | 1 | 2 |
| 27 | 0x657a98 | 0x657aa0 | 1 | 1 |
| 28 | 0x657aa4 | 0x657aa8 | 2 | 1 |
| 29 | 0x657c5c | 0x657c70 | 1 | 2 |
| 30 | 0x657c74 | 0x657c88 | 1 | 2 |
| 31 | 0x657ad0 | 0x657adc | 1 | 1 |
| 32 | 0x657c8c | 0x657ca0 | 1 | 2 |
| 33 | 0x657ae0 | 0x657aec | 1 | 1 |
| 34 | 0x657ca4 | 0x657cb8 | 1 | 2 |
| 35 | 0x657cbc | 0x657cc4 | 1 | 1 |
| 36 | 0x657af0 | 0x657b00 | 1 | 1 |
| 37 | 0x657b04 | 0x657b04 | 6 | 1 |
| 38 | 0x657aac | 0x657acc | 1 | 1 |
| 39 | 0x657b10 | 0x657b20 | 3 | 2 |
| 40 | 0x657ccc | 0x657ccc | 4 | 1 |
| 41 | 0x657b24 | 0x657b3c | 1 | 2 |
| 42 | 0x657b48 | 0x657b48 | 1 | 1 |
| 43 | 0x657b40 | 0x657b44 | 1 | 1 |
| 44 | 0x657b4c | 0x657b6c | 2 | 2 |
| 45 | 0x657b70 | 0x657b78 | 1 | 1 |
| 46 | 0x657cd0 | 0x657ce4 | 3 | 2 |
| 47 | 0x657ce8 | 0x657cec | 2 | 1 |
| 48 | 0x657cf0 | 0x657d0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x6578fc\n0x657937"]
    BB1["Block 1\n0x657938\n0x6579a7"]
    BB2["Block 2\n0x6579a8\n0x6579db"]
    BB3["Block 3\n0x6579dc\n0x6579fb"]
    BB4["Block 4\n0x6579fc\n0x657a03"]
    BB5["Block 5\n0x657a04\n0x657a17"]
    BB6["Block 6\n0x657a18\n0x657a2b"]
    BB7["Block 7\n0x657a2c\n0x657a33"]
    BB8["Block 8\n0x657a34\n0x657a47"]
    BB9["Block 9\n0x657a48\n0x657a53"]
    BB10["Block 10\n0x657a54\n0x657a5b"]
    BB11["Block 11\n0x657a5c\n0x657a83"]
    BB12["Block 12\n0x657a84\n0x657a97"]
    BB13["Block 13\n0x657a98\n0x657aa3"]
    BB14["Block 14\n0x657aa4\n0x657aab"]
    BB15["Block 15\n0x657aac\n0x657abb"]
    BB16["Block 16\n0x657abc\n0x657acf"]
    BB17["Block 17\n0x657ad0\n0x657adf"]
    BB18["Block 18\n0x657ae0\n0x657aef"]
    BB19["Block 19\n0x657af0\n0x657b03"]
    BB20["Block 20\n0x657b04\n0x657b07"]
    BB21["Block 21\n0x657b08\n0x657b0b"]
    BB22["Block 22\n0x657b0c\n0x657b23"]
    BB23["Block 23\n0x657b24\n0x657b3f"]
    BB24["Block 24\n0x657b40\n0x657b47"]
    BB25["Block 25\n0x657b48\n0x657b4b"]
    BB26["Block 26\n0x657b4c\n0x657b6f"]
    BB27["Block 27\n0x657b70\n0x657b7b"]
    BB28["Block 28\n0x657b7c\n0x657b8b"]
    BB29["Block 29\n0x657b8c\n0x657b93"]
    BB30["Block 30\n0x657b94\n0x657b9b"]
    BB31["Block 31\n0x657b9c\n0x657bab"]
    BB32["Block 32\n0x657bac\n0x657baf"]
    BB33["Block 33\n0x657bb0\n0x657bb7"]
    BB34["Block 34\n0x657bb8\n0x657bc7"]
    BB35["Block 35\n0x657bc8\n0x657bcb"]
    BB36["Block 36\n0x657bcc\n0x657be7"]
    BB37["Block 37\n0x657be8\n0x657bf3"]
    BB38["Block 38\n0x657bf4\n0x657c13"]
    BB39["Block 39\n0x657c14\n0x657c2b"]
    BB40["Block 40\n0x657c2c\n0x657c43"]
    BB41["Block 41\n0x657c44\n0x657c5b"]
    BB42["Block 42\n0x657c5c\n0x657c73"]
    BB43["Block 43\n0x657c74\n0x657c8b"]
    BB44["Block 44\n0x657c8c\n0x657ca3"]
    BB45["Block 45\n0x657ca4\n0x657cbb"]
    BB46["Block 46\n0x657cbc\n0x657cc7"]
    BB47["Block 47\n0x657cc8\n0x657ccb"]
    BB48["Block 48\n0x657ccc\n0x657ccf"]
    BB49["Block 49\n0x657cd0\n0x657ce7"]
    BB50["Block 50\n0x657ce8\n0x657cef"]
    BB51["Block 51\n0x657cf0\n0x657d0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB51
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB50
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB28
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB22
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB20
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB20
    BB11 -->|"UNCONDITIONAL JUMP"| BB48
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB48
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB49
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB49
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB47
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB47
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB3
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB5
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB8
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB12
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB15
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB17
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB18
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB19
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB28
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6578fc | 0x657937 | 15 |
| 1 | 0x657938 | 0x6579a7 | 28 |
| 2 | 0x6579a8 | 0x6579db | 13 |
| 3 | 0x6579dc | 0x6579fb | 8 |
| 4 | 0x6579fc | 0x657a03 | 2 |
| 5 | 0x657a04 | 0x657a17 | 5 |
| 6 | 0x657a18 | 0x657a2b | 5 |
| 7 | 0x657a2c | 0x657a33 | 2 |
| 8 | 0x657a34 | 0x657a47 | 5 |
| 9 | 0x657a48 | 0x657a53 | 3 |
| 10 | 0x657a54 | 0x657a5b | 2 |
| 11 | 0x657a5c | 0x657a83 | 10 |
| 12 | 0x657a84 | 0x657a97 | 5 |
| 13 | 0x657a98 | 0x657aa3 | 3 |
| 14 | 0x657aa4 | 0x657aab | 2 |
| 15 | 0x657aac | 0x657abb | 4 |
| 16 | 0x657abc | 0x657acf | 5 |
| 17 | 0x657ad0 | 0x657adf | 4 |
| 18 | 0x657ae0 | 0x657aef | 4 |
| 19 | 0x657af0 | 0x657b03 | 5 |
| 20 | 0x657b04 | 0x657b07 | 1 |
| 21 | 0x657b08 | 0x657b0b | 1 |
| 22 | 0x657b0c | 0x657b23 | 6 |
| 23 | 0x657b24 | 0x657b3f | 7 |
| 24 | 0x657b40 | 0x657b47 | 2 |
| 25 | 0x657b48 | 0x657b4b | 1 |
| 26 | 0x657b4c | 0x657b6f | 9 |
| 27 | 0x657b70 | 0x657b7b | 3 |
| 28 | 0x657b7c | 0x657b8b | 4 |
| 29 | 0x657b8c | 0x657b93 | 2 |
| 30 | 0x657b94 | 0x657b9b | 2 |
| 31 | 0x657b9c | 0x657bab | 4 |
| 32 | 0x657bac | 0x657baf | 1 |
| 33 | 0x657bb0 | 0x657bb7 | 2 |
| 34 | 0x657bb8 | 0x657bc7 | 4 |
| 35 | 0x657bc8 | 0x657bcb | 1 |
| 36 | 0x657bcc | 0x657be7 | 7 |
| 37 | 0x657be8 | 0x657bf3 | 3 |
| 38 | 0x657bf4 | 0x657c13 | 8 |
| 39 | 0x657c14 | 0x657c2b | 6 |
| 40 | 0x657c2c | 0x657c43 | 6 |
| 41 | 0x657c44 | 0x657c5b | 6 |
| 42 | 0x657c5c | 0x657c73 | 6 |
| 43 | 0x657c74 | 0x657c8b | 6 |
| 44 | 0x657c8c | 0x657ca3 | 6 |
| 45 | 0x657ca4 | 0x657cbb | 6 |
| 46 | 0x657cbc | 0x657cc7 | 3 |
| 47 | 0x657cc8 | 0x657ccb | 1 |
| 48 | 0x657ccc | 0x657ccf | 1 |
| 49 | 0x657cd0 | 0x657ce7 | 6 |
| 50 | 0x657ce8 | 0x657cef | 2 |
| 51 | 0x657cf0 | 0x657d0f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 21 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 17 | 37 |
| 29 | 38 |
| 14 | 39 |
| 11 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 41 | 44 |
| 44 | 45 |
| 11 | 46 |
| 1 | 47 |
| 0 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | imgIndex | typedef int32 sdword |
| parameter | pDirName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x3284c0, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x31cd00, 8) |
| call_arg | callee: (ram, 0x319640, 8) |
| call_arg | callee: (ram, 0x32c990, 8) |
| global_write | addr: (unique, 0x1000026e, 8) |
| call_arg | callee: (ram, 0x31f260, 8) |
| call_arg | callee: (ram, 0x32f500, 8) |
| call_arg | callee: (ram, 0x321910, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x32d210, 8) |
| call_arg | callee: (ram, 0x32ccf0, 8) |
| call_arg | callee: (ram, 0x31c9e0, 8) |
| call_arg | callee: (ram, 0x32f3d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31f710, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x3212d0, 8) |
| call_arg | callee: (ram, 0x3313c0, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadCdDirectory["LoadCdDirectory"]
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> LoadCdDirectory
    Init2_caller["Init2"]
    Init2_caller --> LoadCdDirectory
    OpenFile_callee["OpenFile"]
    LoadCdDirectory -->|"call"| OpenFile_callee
    ReadBytes_callee["ReadBytes"]
    LoadCdDirectory -->|"call"| ReadBytes_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadCdDirectory -->|"call"| OS_FileRead_callee
    OS_TimeMS_callee["OS_TimeMS"]
    LoadCdDirectory -->|"call"| OS_TimeMS_callee
    malloc_callee["malloc"]
    LoadCdDirectory -->|"call"| malloc_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadCdDirectory -->|"call"| OS_FileRead_callee
    CloseFile_callee["CloseFile"]
    LoadCdDirectory -->|"call"| CloseFile_callee
    GetEntry_callee["GetEntry"]
    LoadCdDirectory -->|"call"| GetEntry_callee
    FindTxdSlot_callee["FindTxdSlot"]
    LoadCdDirectory -->|"call"| FindTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    LoadCdDirectory -->|"call"| AddTxdSlot_callee
    FindColSlot_callee["FindColSlot"]
    LoadCdDirectory -->|"call"| FindColSlot_callee
    AddColSlot_callee["AddColSlot"]
    LoadCdDirectory -->|"call"| AddColSlot_callee
    AddItem_callee["AddItem"]
    LoadCdDirectory -->|"call"| AddItem_callee
    FindIplSlot_callee["FindIplSlot"]
    LoadCdDirectory -->|"call"| FindIplSlot_callee
    AddIplSlot_callee["AddIplSlot"]
    LoadCdDirectory -->|"call"| AddIplSlot_callee
    sscanf_callee["sscanf"]
    LoadCdDirectory -->|"call"| sscanf_callee
    RegisterAnimBlock_callee["RegisterAnimBlock"]
    LoadCdDirectory -->|"call"| RegisterAnimBlock_callee
    RegisterRecordingFile_callee["RegisterRecordingFile"]
    LoadCdDirectory -->|"call"| RegisterRecordingFile_callee
    RegisterScript_callee["RegisterScript"]
    LoadCdDirectory -->|"call"| RegisterScript_callee
    GetCdPosnAndSize_callee["GetCdPosnAndSize"]
    LoadCdDirectory -->|"call"| GetCdPosnAndSize_callee
    SetCdPosnAndSize_callee["SetCdPosnAndSize"]
    LoadCdDirectory -->|"call"| SetCdPosnAndSize_callee
    OS_TimeMS_callee["OS_TimeMS"]
    LoadCdDirectory -->|"call"| OS_TimeMS_callee
    DisplayPCScreen_callee["DisplayPCScreen"]
    LoadCdDirectory -->|"call"| DisplayPCScreen_callee
    Pump_SwapBuffers_callee["Pump_SwapBuffers"]
    LoadCdDirectory -->|"call"| Pump_SwapBuffers_callee
    OS_TimeMS_callee["OS_TimeMS"]
    LoadCdDirectory -->|"call"| OS_TimeMS_callee
    strchr_callee["strchr"]
    LoadCdDirectory -->|"call"| strchr_callee
    strncasecmp_callee["strncasecmp"]
    LoadCdDirectory -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    LoadCdDirectory -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    LoadCdDirectory -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    LoadCdDirectory -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    LoadCdDirectory -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    LoadCdDirectory -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    LoadCdDirectory -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    LoadCdDirectory -->|"call"| strncasecmp_callee
    free_callee["free"]
    LoadCdDirectory -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCdDirectory` | `CStreaming` | `0x65782c` |
| `Init2` | `CStreaming` | `0x6572f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x65792c` | No | Yes | OpenFile |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x657950` | No | Yes | ReadBytes |
| `OS_FileRead` | `—` | `0x32dff0` | `0x657960` | No | Yes | OS_FileRead |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x657964` | No | Yes | OS_TimeMS |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x657974` | No | Yes | malloc |
| `OS_FileRead` | `—` | `0x32dff0` | `0x65798c` | No | Yes | OS_FileRead |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x657994` | No | Yes | CloseFile |
| `GetEntry` | `CModelInfoAccelerator` | `0x3284c0` | `0x6579f0` | No | Yes | GetEntry |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x657a08` | No | Yes | FindTxdSlot |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x657a24` | No | Yes | AddTxdSlot |
| `FindColSlot` | `CColStore` | `0x319640` | `0x657a38` | No | Yes | FindColSlot |
| `AddColSlot` | `CColStore` | `0x32c990` | `0x657a4c` | No | Yes | AddColSlot |
| `AddItem` | `CDirectory` | `0x31f260` | `0x657a7c` | No | Yes | AddItem |
| `FindIplSlot` | `CIplStore` | `0x32f500` | `0x657a88` | No | Yes | FindIplSlot |
| `AddIplSlot` | `CIplStore` | `0x321910` | `0x657a9c` | No | Yes | AddIplSlot |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x657abc` | No | Yes | sscanf |
| `RegisterAnimBlock` | `CAnimManager` | `0x32d210` | `0x657ad4` | No | Yes | RegisterAnimBlock |
| `RegisterRecordingFile` | `CVehicleRecording` | `0x32ccf0` | `0x657ae4` | No | Yes | RegisterRecordingFile |
| `RegisterScript` | `CStreamedScripts` | `0x31c9e0` | `0x657afc` | No | Yes | RegisterScript |
| `GetCdPosnAndSize` | `CStreamingInfo` | `0x32f3d0` | `0x657b1c` | No | Yes | GetCdPosnAndSize |
| `SetCdPosnAndSize` | `CStreamingInfo` | `0x31f710` | `0x657b58` | No | Yes | SetCdPosnAndSize |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x657b7c` | No | Yes | OS_TimeMS |
| `DisplayPCScreen` | `CLoadingScreen` | `0x3212d0` | `0x657b94` | No | Yes | DisplayPCScreen |
| `Pump_SwapBuffers` | `—` | `0x3313c0` | `0x657bac` | No | Yes | Pump_SwapBuffers |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x657bb0` | No | Yes | OS_TimeMS |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x657bdc` | No | Yes | strchr |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x657c0c` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x657c24` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x657c3c` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x657c54` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x657c6c` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x657c84` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x657c9c` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x657cb4` | No | Yes | strncasecmp |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x657cec` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b508` | — | — | INDIRECTION | No | Yes |
| `0x8dc248` | — | — | DATA | No | Yes |
| `0x657668` | CStreaming::Init2 | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657898` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

