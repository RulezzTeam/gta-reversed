# Function: `GetDataStream`

> **Qualified Name:** `CAEMP3TrackLoader::GetDataStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43990c` |
| **Signature** | `CAEDataStream * GetDataStream(CAEMP3TrackLoader * this, uint TrackID)` |
| **Return Type** | `CAEDataStream *` |
| **Namespace** | `CAEMP3TrackLoader` |
| **Class** | `CAEMP3TrackLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 212 |
| **Body Range** | `0x43990c` .. `0x439c5b` |

## Function Metadata

**Comment:**

AEMP3TrackLoader.cpp:146
DWARF DIE: 2615f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CAEDataStream * GetDataStream(CAEMP3TrackLoader * this, uint TrackID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43990c
 * Qualified namespace: CAEMP3TrackLoader
 * Class / struct (namespace): CAEMP3TrackLoader
 * Signature: CAEDataStream * GetDataStream(CAEMP3TrackLoader * this, uint TrackID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: ZIP_FileCreate @ 0x326920 | (global)
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CAEDataStream @ 0x321380 | CAEDataStream
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: Initialise @ 0x31e820 | CAEDataStream
 * CALLEE: Seek @ 0x3268d0 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: ~CAEDataStream @ 0x31b300 | CAEDataStream
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: Seek @ 0x32aa90 | CAEDataStream
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ZipEntry * | ZipEntry
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uint | uint
 * TYPE: CAEDataStream * | CAEDataStream
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: tTrackHeader * | tTrackHeader
 * TYPE: ulong | ulong
 * TYPE: undefined8 * | undefined8
 * TYPE: tStreamPackFile * | tStreamPackFile
 * TYPE: tTrackLookup * | tTrackLookup
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: CAEMP3TrackLoader * | CAEMP3TrackLoader
 */

/* AEMP3TrackLoader.cpp:146
   DWARF DIE: 2615f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CAEDataStream * GetDataStream(CAEMP3TrackLoader * this, uint TrackID)
    */

CAEDataStream * __thiscall CAEMP3TrackLoader::GetDataStream(CAEMP3TrackLoader *this,uint TrackID)

{
  ZipEntry *pZVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  size_t sVar5;
  char *__dest;
  CAEDataStream *this_00;
  tTrackHeader *buffer;
  int param3;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  tTrackHeader *ptVar9;
  long lVar10;
  undefined8 *puVar11;
  uint *puVar12;
  tStreamPackFile *ptVar13;
  ZIPFile *pZVar14;
  tTrackLookup *ptVar15;
  tTrackLookup *ptVar16;
  tBeatInfoBeat local_1fd8 [4];
  undefined8[996] auStack_1fb8 [996];
  char acStack_98 [64];
  long local_58;
  
                    /* Unresolved local var: char[64] trackNm@[DW_OP_fbreg: -136]
                       Unresolved local var: char * fileName@[???]
                       Unresolved local var: int indexInPack@[???]
                       Unresolved local var: int trackFileIdx@[???]
                       Unresolved local var: ZIPFile * streamZip@[???]
                       Unresolved local var: uint entryOffset@[???]
                       Unresolved local var: uint entryLength@[???]
                       Unresolved local var: CAEDataStream * stream@[???]
                       Unresolved local var: tTrackHeader * header@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: tTrackLookup * lookup@[???] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (TrackID < this->m_numTracks) {
    ptVar15 = this->m_pTrackLookupTable;
    ptVar16 = ptVar15 + TrackID;
    if ((uint)ptVar16->PackFile <= this->m_numPacks) {
      ptVar13 = this->m_pStreamPackTable;
      sVar5 = strlen(ptVar13[ptVar16->PackFile].BaseFilename);
      __dest = operator_new__((long)((sVar5 << 0x20) + 0x1900000000) >> 0x20);
      builtin_strncpy(__dest,"AUDIO\\STREAMS\\",0xf);
      strcat(__dest,ptVar13[ptVar16->PackFile].BaseFilename);
      sVar5 = strlen(__dest);
      builtin_strncpy(__dest + sVar5,".osw",5);
                    /* Begin: inline ZIPFile * * operator[](OSArray<ZIPFile_*> * this, uint index)
                        */
      uVar6 = (ulong)ptVar16->PackFile;
      pZVar14 = (this->zipFiles).dataPtr[uVar6];
      if (pZVar14 == (ZIPFile *)0x0) {
        pZVar14 = ZIP_FileCreate(__dest);
                    /* Begin: inline ZIPFile * * operator[](OSArray<ZIPFile_*> * this, uint index)
                        */
        (this->zipFiles).dataPtr[ptVar16->PackFile] = pZVar14;
        uVar6 = (ulong)ptVar16->PackFile;
        pZVar14 = (this->zipFiles).dataPtr[uVar6];
        uVar4 = this->m_numTracks;
        if (uVar4 != 0) goto LAB_004399e4;
LAB_00439a5c:
        param3 = 0;
      }
      else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: uint i@[???] */
        uVar4 = this->m_numTracks;
        if (uVar4 == 0) goto LAB_00439a5c;
LAB_004399e4:
        uVar8 = 0;
        param3 = 0;
        puVar12 = &this->m_pTrackLookupTable->FileOffset;
        do {
          if (((uint)((tTrackLookup *)(puVar12 + -1))->PackFile == (uint)uVar6) &&
             (*puVar12 <= ptVar15[TrackID].FileOffset)) {
            param3 = param3 + 1;
          }
          uVar8 = uVar8 + 1;
          puVar12 = puVar12 + 3;
        } while (uVar8 < uVar4);
      }
      snprintf(acStack_98,0x40,"Track_%03d.mp3",param3);
      uVar4 = (**pZVar14->_vptr_ZIPFile)(pZVar14,acStack_98);
      if (uVar4 != 0xffffffff) {
                    /* Begin: inline uint GetEntryOffset(ZIPFile * this, uint index) */
        pZVar1 = (pZVar14->entries).dataPtr + uVar4;
        uVar4 = pZVar1->offset;
        uVar7 = pZVar1->length;
        this_00 = operator_new(0x38);
        CAEDataStream::CAEDataStream(this_00,TrackID,__dest,uVar4,uVar7,false);
        CFileMgr::SetDir("");
        bVar3 = CAEDataStream::Initialise(this_00);
        if (bVar3) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: tBeatInfoBeat[1000]
                       ShortBeatInfoList@[DW_OP_breg31(sp): +8] */
          buffer = operator_new(0x1f84);
          CFileMgr::Seek(this->headerFile,TrackID * 0x1f84,0);
                    /* Begin: inline int32 ReadEndian<tTrackHeader>(u_native id, tTrackHeader *
                       pData, int32 count) */
          OS_FileRead((OSFile)this->headerFile,buffer,0x1f84);
          if (buffer->BeatInfoList[0].Type != 0) {
            uVar7 = 0;
            uVar4 = 0;
            ptVar9 = buffer;
            do {
                    /* Begin: lexical_block_4_1 - Disjoint
                       Unresolved local var: uint nCurBeat@[???]
                       Unresolved local var: uint nEndBeat@[???]
                       Begin: lexical_block_4_1_0 - Disjoint
                       Unresolved local var: uint nDX@[???] */
              if (ptVar9->BeatInfoList[0].Type == 0x21) {
                uVar7 = uVar4 + 1;
                local_1fd8[uVar4] = ptVar9->BeatInfoList[0];
                if (999 < uVar7) goto LAB_00439c30;
                goto LAB_00439bb4;
              }
              if ((uVar7 & 1) == 0) {
                local_1fd8[uVar4] = ptVar9->BeatInfoList[0];
                uVar4 = uVar4 + 1;
              }
              uVar7 = uVar7 + 1;
              ptVar9 = (tTrackHeader *)(ptVar9->BeatInfoList + 1);
            } while (uVar7 < 1000);
            uVar7 = 0;
LAB_00439bb4:
            uVar6 = (ulong)uVar7;
            if (1000 - uVar6 < 8) {
LAB_00439c08:
              lVar10 = 1000 - uVar6;
              uVar6 = (ulong)(local_1fd8 + uVar6) | 4;
              do {
                *(undefined8 *)(uVar6 - 4) = 0xffffffff;
                lVar10 = lVar10 + -1;
                uVar6 = uVar6 + 8;
              } while (lVar10 != 0);
            }
            else {
              lVar10 = (1000 - uVar6) - (ulong)(-uVar7 & 7);
              if (lVar10 == 0) goto LAB_00439c08;
              uVar8 = lVar10 + uVar6;
              puVar11 = auStack_1fb8 + uVar6;
              do {
                puVar11[-3] = 0xffffffff;
                puVar11[-4] = 0xffffffff;
                puVar11[-1] = 0xffffffff;
                puVar11[-2] = 0xffffffff;
                puVar11[1] = 0xffffffff;
                *puVar11 = 0xffffffff;
                puVar11[3] = 0xffffffff;
                puVar11[2] = 0xffffffff;
                lVar10 = lVar10 + -8;
                puVar11 = puVar11 + 8;
              } while (lVar10 != 0);
              uVar6 = uVar8;
              if ((-uVar7 & 7) != 0) goto LAB_00439c08;
            }
LAB_00439c30:
            memcpy(buffer,local_1fd8,8000);
          }
          this_00->m_pHeader = buffer;
          CAEDataStream::Seek(this_00,0,0);
          goto LAB_00439b68;
        }
        CAEDataStream::~CAEDataStream(this_00);
        operator_delete(this_00);
      }
    }
  }
  this_00 = (CAEDataStream *)0x0;
LAB_00439b68:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43992c` | **CALLOTHER** | `(unique, 0x100000ab, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x439930` | **INT_ADD** | `(unique, 0x100004f9, 8)` | `(unique, 0x100000ab, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x439930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x439930` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004f9, 8)` | Type cast without changing bit representation |
| 4 | `0x439938` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x439940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x439940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x439948` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 8 | `0x439948` | **CBRANCH** | `` | `(ram, 0x439b64, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x43994c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x43994c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x439954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x439954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x43995c` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x439960` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000185, 8)` | Load value from memory address |
| 15 | `0x439960` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x439960` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x439964` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 18 | `0x439964` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x439968` | **CBRANCH** | `` | `(ram, 0x439b64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x43996c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x43996c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x439970` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x439974` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000501, 8)` | Direct function call |
| 24 | `0x439974` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x439974` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x43997c` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4000, 8), (const, 0x20, 4)` | Left bit shift |
| 27 | `0x43997c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0x1900000000, 8)` | Integer addition |
| 28 | `0x439980` | **INT_SRIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000509, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 29 | `0x439980` | **CAST** | `(unique, 0x10000509, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 30 | `0x439984` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x439984` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x43999c` | **CALLOTHER** | `(unique, 0x100004a1, 8)` | `(const, 0x10000000, 4), (const, 0x520295e00043999c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 33 | `0x43999c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (register, 0x4000, 8), (unique, 0x100004a1, 8...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x4399a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 35 | `0x4399a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x4399a4` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4399a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4399ac` | **CALL** | `` | `(ram, 0x319af0, 8), (register, 0x4000, 8), (unique, 0x10000511, 8)` | Direct function call |
| 39 | `0x4399ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4399ac` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x4399b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x4399b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4399c4` | **CALLOTHER** | `(unique, 0x100004c9, 8)` | `(const, 0x10000000, 4), (const, 0xd9272b39004399c4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 44 | `0x4399c4` | **PTRADD** | `(unique, 0x100004d1, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4399c4` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100004d1, 8), (unique, 0x100004c9,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x4399cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8)` | Load value from memory address |
| 47 | `0x4399cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x4399cc` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4399d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x4399d0` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4399d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4399d4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x4399d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4399d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x4399d8` | **CBRANCH** | `` | `(ram, 0x439a34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4399dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x4399dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x4399dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4399e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x4399e0` | **CBRANCH** | `` | `(ram, 0x439a5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4399e4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x4399e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4399e4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4399e4` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4399e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4399e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4399e8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x4399f4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x4399f8` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x4399fc` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(register, 0x40b8, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4399fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x439a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x439a04` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x10000205, 8)` | Load value from memory address |
| 74 | `0x439a04` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x439a04` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x439a04` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x439a04` | **PTRADD** | `(unique, 0x10000519, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x439a04` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x439a04` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000519, 8)` | Type cast without changing bit representation |
| 80 | `0x439a08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 81 | `0x439a08` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x439a08` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x439a0c` | **CBRANCH** | `` | `(ram, 0x439a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x439a10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 85 | `0x439a14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 86 | `0x439a1c` | **INT_LESSEQUAL** | `(unique, 0x34800, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 87 | `0x439a1c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x34800, 1)` | Conditional branch based on boolean condition |
| 88 | `0x439a1c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x439a20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 90 | `0x439a20` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x439a24` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 92 | `0x439a28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x439a2c` | **CBRANCH** | `` | `(ram, 0x439a04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x439a38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326920, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x439a38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x439a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x439a3c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x439a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000215, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x439a40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 100 | `0x439a40` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x439a40` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x439a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 103 | `0x439a44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x439a48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 105 | `0x439a48` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x439a48` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x439a4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x439a4c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x439a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x439a50` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x439a50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x439a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x439a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x439a58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 115 | `0x439a58` | **CBRANCH** | `` | `(ram, 0x4399e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 116 | `0x439a5c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x439a5c` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x439a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x439a60` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x439a60` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x439a60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x439a68` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x439a70` | **CALL** | `` | `(ram, 0x31f2d0, 8), (register, 0x4000, 8), (const, 0x40, 8), (unique,...` | Direct function call |
| 124 | `0x439a70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x439a70` | **COPY** | `(unique, 0x10000155, 8)` | `(const, 0x839054, 8)` | Direct copy/assignment of a value |
| 126 | `0x439a74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 127 | `0x439a74` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x439a78` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x439a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 130 | `0x439a84` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 131 | `0x439a84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x439a88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 133 | `0x439a8c` | **CBRANCH** | `` | `(ram, 0x439b64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x439a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x439a90` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x439a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000275, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x439a94` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x439a94` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x439a98` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 140 | `0x439a98` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 141 | `0x439a98` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x439a98` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x439aa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x38, 8)` | Direct function call |
| 144 | `0x439aa0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x439abc` | **CALL** | `` | `(ram, 0x321380, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 146 | `0x439abc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x439ac8` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x1000015d, 8)` | Direct function call |
| 148 | `0x439ac8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x439ac8` | **COPY** | `(unique, 0x1000015d, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 150 | `0x439ad0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e820, 8), (register, 0x4000, 8)` | Direct function call |
| 151 | `0x439ad0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x439ad4` | **CBRANCH** | `` | `(ram, 0x439b54, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 153 | `0x439ae0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x1f84, 8)` | Direct function call |
| 154 | `0x439ae0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x439ae8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x439ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x439aec` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4008, 4), (const, 0x1f84, 4)` | Integer multiplication |
| 158 | `0x439af4` | **CALL** | `` | `(ram, 0x3268d0, 8), (register, 0x4000, 8), (unique, 0x55e00, 4), (con...` | Direct function call |
| 159 | `0x439af4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x439af8` | **LOAD** | `(unique, 0x10000521, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x439af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x439af8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000521, 8)` | Type cast without changing bit representation |
| 163 | `0x439b04` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 164 | `0x439b04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x439b08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x439b08` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x439b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x439b0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 169 | `0x439b0c` | **CBRANCH** | `` | `(ram, 0x439c40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x439b10` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x439b14` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 172 | `0x439b1c` | **COPY** | `(unique, 0x100004e1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 173 | `0x439b20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x439b20` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100004e1, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x439b20` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x439b20` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x439b20` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x439b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x439b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 180 | `0x439b28` | **CBRANCH** | `` | `(ram, 0x439b9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x439b2c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Bitwise AND |
| 182 | `0x439b2c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 183 | `0x439b2c` | **CBRANCH** | `` | `(ram, 0x439b3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 184 | `0x439b30` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8)` | Load value from memory address |
| 185 | `0x439b30` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x439b34` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 187 | `0x439b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8)` | Store value to memory address |
| 188 | `0x439b34` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffe028, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x439b34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002bd, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x439b38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 191 | `0x439b3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 192 | `0x439b3c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x439b40` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x3e8, 4)` | Unsigned integer less-than (<) |
| 194 | `0x439b44` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x439b44` | **PTRADD** | `(unique, 0x10000529, 8)` | `(unique, 0x100003d9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x439b44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000529, 8)` | Type cast without changing bit representation |
| 197 | `0x439b48` | **CBRANCH** | `` | `(ram, 0x439b20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 198 | `0x439b4c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 199 | `0x439b50` | **BRANCH** | `` | `(ram, 0x439bb4, 1)` | Unconditional jump to target address |
| 200 | `0x439b58` | **CALL** | `` | `(ram, 0x31b300, 8), (register, 0x4000, 8)` | Direct function call |
| 201 | `0x439b58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x439b60` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 203 | `0x439b60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x439b64` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 205 | `0x439b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x439b68` | **INT_ADD** | `(unique, 0x10000541, 8)` | `(unique, 0x100000ab, 8), (const, 0x28, 8)` | Integer addition |
| 207 | `0x439b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x439b68` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x439b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x439b68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000541, 8)` | Type cast without changing bit representation |
| 211 | `0x439b70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 212 | `0x439b74` | **CBRANCH** | `` | `(ram, 0x439c58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x439b78` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 214 | `0x439b98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 215 | `0x439b9c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8)` | Load value from memory address |
| 216 | `0x439b9c` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x439ba0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 218 | `0x439bac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 219 | `0x439bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8)` | Store value to memory address |
| 220 | `0x439bac` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffe028, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x439bac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e5, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x439bb0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3e7, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 223 | `0x439bb0` | **CBRANCH** | `` | `(ram, 0x439c30, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 224 | `0x439bb4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 225 | `0x439bb4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x439bbc` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x3e8, 8), (register, 0x4058, 8)` | Integer subtraction |
| 227 | `0x439bc4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 228 | `0x439bc4` | **CBRANCH** | `` | `(ram, 0x439c04, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 229 | `0x439bc8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 230 | `0x439bcc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56900, 4), (const, 0x7, 4)` | Bitwise AND |
| 231 | `0x439bcc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x439bd0` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 233 | `0x439bd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 234 | `0x439bd4` | **CBRANCH** | `` | `(ram, 0x439c04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 235 | `0x439bdc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer addition |
| 236 | `0x439be4` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffe048, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x439be4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000375, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x439be8` | **COPY** | `(unique, 0x100004e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 239 | `0x439bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0xffffffff, 8)` | Store value to memory address |
| 240 | `0x439bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 8)` | Store value to memory address |
| 241 | `0x439bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0xffffffff, 8)` | Store value to memory address |
| 242 | `0x439bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0xffffffff, 8)` | Store value to memory address |
| 243 | `0x439bec` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x439bec` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100004e9, 8), (unique, 0x100004f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x439bec` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x439bec` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x439bec` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x439bec` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x439bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0xffffffff, 8)` | Store value to memory address |
| 250 | `0x439bf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (const, 0xffffffff, 8)` | Store value to memory address |
| 251 | `0x439bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0xffffffff, 8)` | Store value to memory address |
| 252 | `0x439bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0xffffffff, 8)` | Store value to memory address |
| 253 | `0x439bf0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x439bf0` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x439bf0` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x439bf0` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x439bf4` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 258 | `0x439bf8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x439bf8` | **CBRANCH** | `` | `(ram, 0x439bec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 260 | `0x439bf8` | **COPY** | `(unique, 0x100004f1, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 261 | `0x439bfc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 262 | `0x439bfc` | **CBRANCH** | `` | `(ram, 0x439c08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 263 | `0x439bfc` | **COPY** | `(unique, 0x100004d9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 264 | `0x439c08` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100004d9, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x439c10` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffe028, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x439c10` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000034d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x439c14` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x3e8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 268 | `0x439c18` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000531, 8), (const, 0x4, 8)` | Bitwise OR |
| 269 | `0x439c18` | **CAST** | `(unique, 0x10000531, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 270 | `0x439c20` | **INT_SUB** | `(unique, 0x10000539, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer subtraction |
| 271 | `0x439c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff, 8)` | Store value to memory address |
| 272 | `0x439c20` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x439c20` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x439c20` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000539, 8)` | Type cast without changing bit representation |
| 275 | `0x439c24` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 276 | `0x439c28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 277 | `0x439c2c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x439c2c` | **CBRANCH** | `` | `(ram, 0x439c20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 279 | `0x439c30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffe028, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x439c3c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 281 | `0x439c3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x439c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x439c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000365, 8), (register, 0x4000, 8)` | Store value to memory address |
| 284 | `0x439c4c` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x439c50` | **CALL** | `` | `(ram, 0x32aa90, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 286 | `0x439c50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x439c54` | **BRANCH** | `` | `(ram, 0x439b68, 1)` | Unconditional jump to target address |
| 288 | `0x439c58` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 289 | `0x439c58` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 290 | `0x439c58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pZVar1 | (unique, 0x22800, 8) | ? | — | 2535 | 2537 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 346 | 351 | 5 |
| lVar2 | (unique, 0x100000ab, 8) | ? | — | 41 | 762 | 721 |
| sVar5 | (register, 0x4000, 8) | ? | — | 100 | 102 | 2 |
| sVar5 | (register, 0x4000, 8) | ? | — | 146 | 2630 | 2484 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 418 | 2015 | 1597 |
| uVar4 | (unique, 0x47c00, 4) | ? | — | 313 | 333 | 20 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 178 | 2032 | 1854 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 177 | 2032 | 1855 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 713 | 2032 | 1319 |
| uVar4 | (register, 0x4000, 4) | ? | — | 288 | 302 | 14 |
| uVar4 | (register, 0x4040, 4) | ? | — | 410 | 2015 | 1605 |
| uVar4 | (register, 0x4040, 4) | ? | — | 2013 | 2014 | 1 |
| uVar4 | (register, 0x4040, 4) | ? | — | 2014 | 2015 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 324 | 2563 | 2239 |
| this_00 | (register, 0x4098, 8) | ? | — | 558 | 1845 | 1287 |
| this_00 | (register, 0x4098, 8) | ? | — | 685 | 1845 | 1160 |
| __dest | (register, 0x4000, 8) | ? | — | 112 | 2630 | 2518 |
| param3 | (unique, 0x34700, 4) | ? | — | 240 | 1989 | 1749 |
| param3 | (register, 0x4018, 4) | ? | — | 279 | 1990 | 1711 |
| param3 | (register, 0x4018, 4) | ? | — | 1990 | 1991 | 1 |
| param3 | (register, 0x4018, 4) | ? | — | 240 | 1989 | 1749 |
| param3 | (register, 0x4018, 4) | ? | — | 1987 | 1988 | 1 |
| param3 | (register, 0x4018, 4) | ? | — | 1988 | 1990 | 2 |
| buffer | (register, 0x4000, 8) | ? | — | 355 | 2633 | 2278 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 425 | 2011 | 1586 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 649 | 2020 | 1371 |
| uVar7 | (unique, 0x48000, 4) | ? | — | 316 | 333 | 17 |
| uVar7 | (register, 0x4048, 4) | ? | — | 403 | 2011 | 1608 |
| uVar7 | (register, 0x4048, 4) | ? | — | 2010 | 2011 | 1 |
| uVar7 | (register, 0x4048, 4) | ? | — | 451 | 2020 | 1569 |
| uVar7 | (register, 0x4048, 4) | ? | — | 2019 | 2020 | 1 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 637 | 1674 | 1037 |
| uVar6 | (unique, 0x100004d9, 8) | ? | — | 1624 | 2632 | 1008 |
| uVar6 | (register, 0x4040, 8) | ? | — | 1593 | 1632 | 39 |
| uVar6 | (register, 0x4040, 8) | ? | — | 166 | 2511 | 2345 |
| uVar6 | (register, 0x4040, 8) | ? | — | 704 | 2528 | 1824 |
| uVar6 | (register, 0x4040, 8) | ? | — | 627 | 2586 | 1959 |
| uVar6 | (register, 0x4048, 8) | ? | — | 631 | 1674 | 1043 |
| uVar6 | (register, 0x4048, 8) | ? | — | 628 | 1674 | 1046 |
| uVar6 | (register, 0x4058, 8) | ? | — | 451 | 2585 | 2134 |
| ptVar9 | (unique, 0x23700, 8) | ? | — | 1708 | 2642 | 934 |
| ptVar9 | (unique, 0x100004e1, 8) | ? | — | 1708 | 2633 | 925 |
| ptVar9 | (register, 0x4050, 8) | ? | — | 1708 | 2583 | 875 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 245 | 1713 | 1468 |
| uVar8 | (unique, 0x24100, 8) | ? | — | 484 | 2632 | 2148 |
| uVar8 | (register, 0x4050, 8) | ? | — | 245 | 1713 | 1468 |
| uVar8 | (register, 0x4050, 8) | ? | — | 189 | 1713 | 1524 |
| puVar11 | (unique, 0x100004e9, 8) | ? | — | 1737 | 2634 | 897 |
| puVar11 | (unique, 0x100004f1, 8) | ? | — | 1737 | 2635 | 898 |
| puVar11 | (register, 0x4058, 8) | ? | — | 770 | 2557 | 1787 |
| lVar10 | (register, 0x4040, 8) | ? | — | 633 | 1623 | 990 |
| lVar10 | (register, 0x4040, 8) | ? | — | 627 | 1623 | 996 |
| lVar10 | (register, 0x4040, 8) | ? | — | 633 | 1623 | 990 |
| lVar10 | (register, 0x4050, 8) | ? | — | 517 | 1704 | 1187 |
| lVar10 | (register, 0x4050, 8) | ? | — | 471 | 1704 | 1233 |
| lVar10 | (register, 0x4050, 8) | ? | — | 517 | 1704 | 1187 |
| local_58 | (register, 0x4040, 8) | ? | — | 42 | 2071 | 2029 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2034 | 2035 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2035 | 2036 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2036 | 2037 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2037 | 2073 | 36 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2073 | 2074 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2038 | 2073 | 35 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2072 | 2074 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2039 | 2074 | 35 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2039 | 2040 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2040 | 2071 | 31 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2041 | 2042 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2042 | 2043 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2043 | 2044 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2044 | 2047 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2047 | 2048 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2048 | 2049 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2049 | 2069 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2045 | 2046 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2046 | 2071 | 25 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2070 | 2071 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 551 | 2070 | 1519 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2050 | 2069 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2051 | 2069 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2051 | 2070 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2052 | 2052 | 0 |
| ptVar13 | (register, 0x4098, 8) | ? | — | 90 | 2507 | 2417 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 1777 | 2517 | 740 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 1777 | 2520 | 743 |
| puVar12 | (register, 0x4060, 8) | ? | — | 221 | 2520 | 2299 |
| ptVar15 | (register, 0x40b8, 8) | ? | — | 64 | 2515 | 2451 |
| pZVar14 | (register, 0x4000, 8) | ? | — | 690 | 701 | 11 |
| pZVar14 | (register, 0x4098, 8) | ? | — | 288 | 2533 | 2245 |
| pZVar14 | (register, 0x4098, 8) | ? | — | 1847 | 1848 | 1 |
| pZVar14 | (register, 0x4098, 8) | ? | — | 1846 | 1848 | 2 |
| pZVar14 | (register, 0x4098, 8) | ? | — | 173 | 1847 | 1674 |
| pZVar14 | (register, 0x4098, 8) | ? | — | 711 | 1847 | 1136 |
| ptVar16 | (register, 0x40c0, 8) | ? | — | 2502 | 2525 | 23 |
| this | (register, 0x4000, 8) | ? | — | 2499 | 2539 | 40 |
| TrackID | (register, 0x4008, 4) | ? | — | 44 | 359 | 315 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3TrackLoader * | 1 |
| TrackID | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar5 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar5 | typedef size_t ulong | (register, 0x4000, 8) |
| this_00 | CAEDataStream * | (register, 0x4000, 8) |
| __dest | char * | (register, 0x4000, 8) |
| buffer | tTrackHeader * | (register, 0x4000, 8) |
| pZVar14 | ZIPFile * | (register, 0x4000, 8) |
| this | CAEMP3TrackLoader * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x48f00, 4) | 0x4399e4 | INT_ZEXT@0x4399dc |
| uVar4 | (register, 0x4040, 4) | 0x439b20 | INT_ADD@0x439ba0, INT_ZEXT@0x439bac, INT_ZEXT@0x439b34, INT_ADD@0x439b38, MULTIEQUAL@0x... |
| uVar4 | (register, 0x4040, 4) | 0x439b3c | MULTIEQUAL@0x439b20 |
| this_00 | (register, 0x4098, 8) | 0x439b68 | COPY@0x439b78 |
| param3 | (register, 0x4018, 4) | 0x439a60 | CALL@0x439a70 |
| param3 | (register, 0x4018, 4) | 0x439a04 | INT_ADD@0x439a1c, MULTIEQUAL@0x439a20, MULTIEQUAL@0x439a20 |
| param3 | (register, 0x4018, 4) | 0x439a20 | MULTIEQUAL@0x439a04, MULTIEQUAL@0x439a60 |
| uVar7 | (register, 0x4048, 4) | 0x439b20 | INT_AND@0x439b2c, INT_ADD@0x439b3c |
| uVar7 | (register, 0x4048, 4) | 0x439bb4 | INT_ZEXT@0x439bb4, INT_2COMP@0x439bc8 |
| uVar6 | (register, 0x4040, 8) | 0x4399e4 | SUBPIECE@0x439a08 |
| uVar6 | (register, 0x4040, 8) | 0x439c08 | PTRADD@0x439c10, INT_SUB@0x439c14 |
| uVar6 | (register, 0x4048, 8) | 0x439c20 | INT_SUB@0x439c20, INT_ADD@0x439c28 |
| ptVar9 | (register, 0x4050, 8) | 0x439b20 | PTRSUB@0x439b20, PTRSUB@0x439b9c, PTRSUB@0x439b30, PTRSUB@0x439b44 |
| uVar8 | (register, 0x4050, 8) | 0x439a04 | INT_ADD@0x439a20 |
| puVar11 | (register, 0x4058, 8) | 0x439bec | PTRADD@0x439bec, PTRADD@0x439bec, PTRADD@0x439bec, PTRADD@0x439bec, PTRADD@0x439bf0, PT... |
| lVar10 | (register, 0x4040, 8) | 0x439c20 | INT_ADD@0x439c24 |
| lVar10 | (register, 0x4050, 8) | 0x439bec | INT_ADD@0x439bf4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x4399e4 | MULTIEQUAL@0x439a60 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x439a5c | MULTIEQUAL@0x439a60 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x439a60 | INDIRECT@0x439a70 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x439b64 | MULTIEQUAL@0x439b68 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x439b68 | INT_NOTEQUAL@0x439b70, INDIRECT@0x439c58 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x439c40 | INDIRECT@0x439c50 |
| puVar12 | (register, 0x4060, 8) | 0x439a04 | PTRADD@0x439a04, LOAD@0x439a10, PTRADD@0x439a28 |
| pZVar14 | (register, 0x4098, 8) | 0x439a60 | PTRSUB@0x439a74, CALLIND@0x439a84, PTRSUB@0x439a90 |
| pZVar14 | (register, 0x4098, 8) | 0x4399e4 | MULTIEQUAL@0x439a60 |
| pZVar14 | (register, 0x4098, 8) | 0x439a5c | MULTIEQUAL@0x439a60 |

### SSA Def-Use Graph

Nodes: 97 | Edges: 283

## Decompiler AST

Nodes: 618 | Edges: 617

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43990c | — |
| block_1 | BlockNode | B1 | 0x43994c | — |
| block_2 | BlockNode | B2 | 0x43996c | — |
| block_3 | BlockNode | B3 | 0x439a34 | — |
| block_4 | BlockNode | B4 | 0x4399dc | — |
| block_5 | BlockNode | B5 | 0x4399e4 | — |
| block_6 | BlockNode | B6 | 0x439a04 | — |
| block_7 | BlockNode | B7 | 0x439a10 | — |
| block_8 | BlockNode | B8 | 0x439a1c | — |
| block_9 | BlockNode | B9 | 0x439a20 | — |
| block_10 | BlockNode | B10 | 0x439a5c | — |
| block_11 | BlockNode | B11 | 0x439a60 | — |
| block_12 | BlockNode | B12 | 0x439a90 | — |
| block_13 | BlockNode | B13 | 0x439ad8 | — |
| block_14 | BlockNode | B14 | 0x439b10 | — |
| block_15 | BlockNode | B15 | 0x439b20 | — |
| block_16 | BlockNode | B16 | 0x439b9c | — |
| block_17 | BlockNode | B17 | 0x439b2c | — |
| block_18 | BlockNode | B18 | 0x439b30 | — |
| block_19 | BlockNode | B19 | 0x439b3c | — |
| block_20 | BlockNode | B20 | 0x439b4c | — |
| block_21 | BlockNode | B21 | 0x439bb4 | — |
| block_22 | BlockNode | B22 | 0x439bc8 | — |
| block_23 | BlockNode | B23 | 0x439bd8 | — |
| block_24 | BlockNode | B24 | 0x439bec | — |
| block_25 | BlockNode | B25 | 0x439bfc | — |
| block_26 | BlockNode | B26 | 0x439c08 | — |
| block_27 | BlockNode | B27 | 0x439c20 | — |
| block_28 | BlockNode | B28 | 0x439c30 | — |
| block_29 | BlockNode | B29 | 0x439c40 | — |
| block_30 | BlockNode | B30 | 0x439b54 | — |
| block_31 | BlockNode | B31 | 0x439b64 | — |
| block_32 | BlockNode | B32 | 0x439b68 | — |
| block_33 | BlockNode | B33 | 0x439b78 | — |
| block_34 | BlockNode | B34 | 0x439c58 | — |
| stmt_0 | StmtNode | call | 0x43992c | 0 |
| expr_1 | ExprNode | (unique, 0x100000ab, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x439930 | 1 |
| expr_3 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x100000ab, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x439930 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x439930 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004f9, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x439938 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | load | 0x439940 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x439940 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x439948 | 7 |
| expr_15 | ExprNode | (unique, 0x2000, 1) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x439948 | 8 |
| expr_17 | ExprNode | None (ram, 0x439b64, 1), (unique, 0x2000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x43994c | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43994c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | load | 0x439954 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x439954 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43995c | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x439960 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000185, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x439960 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x439960 | 16 |
| expr_33 | ExprNode | (unique, 0x10000185, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x439964 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x439964 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x439968 | 19 |
| expr_39 | ExprNode | None (ram, 0x439b64, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | load | 0x43996c | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43996c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x439970 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | call | 0x439974 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000501, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x439974 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x64, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x439974 | 25 |
| expr_51 | ExprNode | (unique, 0x10000501, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x43997c | 26 |
| expr_53 | ExprNode | (unique, 0x8800, 8) (register, 0x4000, 8), (const, 0x20, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43997c | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0x1900000000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x439980 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x10000509, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x439980 | 29 |
| expr_59 | ExprNode | (unique, 0x10000509, 8) (unique, 0x24100, 8) | — | — |
| stmt_60 | StmtNode | call | 0x439984 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x439984 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x70, 4) | — | — |
| stmt_64 | StmtNode | call | 0x43999c | 32 |
| expr_65 | ExprNode | (unique, 0x100004a1, 8) (const, 0x10000000, 4), (const, 0x520295e00043999c, 8) | — | — |
| stmt_66 | StmtNode | call | 0x43999c | 33 |
| expr_67 | ExprNode | None (const, 0x10000004, 4), (register, 0x4000, 8), (unique, 0x100004a1, 8), ... | — | — |
| stmt_68 | StmtNode | load | 0x4399a4 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4399a4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4399a4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000019d, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4399a8 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_76 | StmtNode | call | 0x4399ac | 38 |
| expr_77 | ExprNode | None (ram, 0x319af0, 8), (register, 0x4000, 8), (unique, 0x10000511, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4399ac | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4399ac | 40 |
| expr_81 | ExprNode | (unique, 0x10000511, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x4399b4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4399b4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x92, 4) | — | — |
| stmt_86 | StmtNode | call | 0x4399c4 | 43 |
| expr_87 | ExprNode | (unique, 0x100004c9, 8) (const, 0x10000000, 4), (const, 0xd9272b39004399c4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4399c4 | 44 |
| expr_89 | ExprNode | (unique, 0x100004d1, 8) (register, 0x4000, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_90 | StmtNode | call | 0x4399c4 | 45 |
| expr_91 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100004d1, 8), (unique, 0x100004c9, 8)... | — | — |
| stmt_92 | StmtNode | load | 0x4399cc | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001ad, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4399cc | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4399cc | 48 |
| expr_97 | ExprNode | (unique, 0x100001ad, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4399d0 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4399d0 | 50 |
| expr_101 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4399d0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b5, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4399d4 | 52 |
| expr_105 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4399d4 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_108 | StmtNode | assignment | 0x4399d8 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x4399d8 | 55 |
| expr_111 | ExprNode | None (ram, 0x439a34, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x4399dc | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4399dc | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4399dc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4399e0 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4399e0 | 60 |
| expr_121 | ExprNode | None (ram, 0x439a5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | load | 0x4399e4 | 61 |
| expr_123 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4399e4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4399e4 | 63 |
| expr_127 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4399e4 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4399e4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x4399e4 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4399e8 | 67 |
| expr_135 | ExprNode | (register, 0x4058, 8) (register, 0x4008, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4399f4 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4399f8 | 69 |
| expr_139 | ExprNode | (register, 0x4018, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4399fc | 70 |
| expr_141 | ExprNode | (unique, 0x100001e5, 8) (register, 0x40b8, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_142 | StmtNode | assignment | 0x4399fc | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e5, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x439a00 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x439a04 | 73 |
| expr_147 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0x10000205, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x439a04 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x439a04 | 75 |
| expr_151 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x439a04 | 76 |
| expr_153 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (register, 0x4018, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x439a04 | 77 |
| expr_155 | ExprNode | (unique, 0x10000519, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_156 | StmtNode | assignment | 0x439a04 | 78 |
| expr_157 | ExprNode | (unique, 0x10000205, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x439a04 | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000519, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x439a08 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x439a08 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x439a08 | 82 |
| expr_165 | ExprNode | (register, 0x4068, 4) (unique, 0x4d400, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x439a0c | 83 |
| expr_167 | ExprNode | None (ram, 0x439a20, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x439a10 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_170 | StmtNode | load | 0x439a14 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x439a1c | 86 |
| expr_173 | ExprNode | (unique, 0x34800, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x439a1c | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (unique, 0x34800, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x439a1c | 88 |
| expr_177 | ExprNode | (unique, 0x34700, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x439a20 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x439a20 | 90 |
| expr_181 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (register, 0x4018, 4), (unique, ... | — | — |
| stmt_182 | StmtNode | assignment | 0x439a24 | 91 |
| expr_183 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x439a28 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x439a2c | 93 |
| expr_187 | ExprNode | None (ram, 0x439a04, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | call | 0x439a38 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x326920, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x439a38 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x2b2, 4) | — | — |
| stmt_192 | StmtNode | load | 0x439a3c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x439a3c | 97 |
| expr_195 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x439a3c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000215, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | load | 0x439a40 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x439a40 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x439a40 | 101 |
| expr_203 | ExprNode | (unique, 0x10000225, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | store | 0x439a44 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x439a44 | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_208 | StmtNode | load | 0x439a48 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x439a48 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x439a48 | 106 |
| expr_213 | ExprNode | (unique, 0x10000235, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x439a4c | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x439a4c | 108 |
| expr_217 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x439a4c | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023d, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x439a50 | 110 |
| expr_221 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x439a50 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_224 | StmtNode | load | 0x439a54 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x439a54 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x439a58 | 114 |
| expr_229 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x439a58 | 115 |
| expr_231 | ExprNode | None (ram, 0x4399e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x439a5c | 116 |
| expr_233 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x439a5c | 117 |
| expr_235 | ExprNode | (register, 0x4018, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x439a5c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x439a60 | 119 |
| expr_239 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x439a60 | 120 |
| expr_241 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (register, 0x4018, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x439a60 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x439a68 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_246 | StmtNode | call | 0x439a70 | 123 |
| expr_247 | ExprNode | None (ram, 0x31f2d0, 8), (register, 0x4000, 8), (const, 0x40, 8), (unique, 0x... | — | — |
| stmt_248 | StmtNode | assignment | 0x439a70 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x117, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x439a70 | 125 |
| expr_251 | ExprNode | (unique, 0x10000155, 8) (const, 0x839054, 8) | — | — |
| stmt_252 | StmtNode | load | 0x439a74 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000265, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x439a74 | 127 |
| expr_255 | ExprNode | (unique, 0x10000265, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x439a78 | 128 |
| expr_257 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_258 | StmtNode | load | 0x439a80 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_260 | StmtNode | call | 0x439a84 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_262 | StmtNode | assignment | 0x439a84 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x120, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x439a88 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x439a8c | 133 |
| expr_267 | ExprNode | None (ram, 0x439b64, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | load | 0x439a90 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x439a90 | 135 |
| expr_271 | ExprNode | (unique, 0x10000275, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x439a90 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000275, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x439a94 | 137 |
| expr_275 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x439a94 | 138 |
| expr_277 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10... | — | — |
| stmt_278 | StmtNode | load | 0x439a98 | 139 |
| expr_279 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_280 | StmtNode | load | 0x439a98 | 140 |
| expr_281 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x439a98 | 141 |
| expr_283 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x439a98 | 142 |
| expr_285 | ExprNode | (unique, 0x47f00, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | call | 0x439aa0 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x38, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x439aa0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x144, 4) | — | — |
| stmt_290 | StmtNode | call | 0x439abc | 145 |
| expr_291 | ExprNode | None (ram, 0x321380, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_292 | StmtNode | assignment | 0x439abc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x14d, 4) | — | — |
| stmt_294 | StmtNode | call | 0x439ac8 | 147 |
| expr_295 | ExprNode | None (ram, 0x319540, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x439ac8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x157, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x439ac8 | 149 |
| expr_299 | ExprNode | (unique, 0x1000015d, 8) (const, 0x856ffd, 8) | — | — |
| stmt_300 | StmtNode | call | 0x439ad0 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (ram, 0x31e820, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x439ad0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x15a, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x439ad4 | 152 |
| expr_305 | ExprNode | None (ram, 0x439b54, 1), (register, 0x4000, 1) | — | — |
| stmt_306 | StmtNode | call | 0x439ae0 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x1f84, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x439ae0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x163, 4) | — | — |
| stmt_310 | StmtNode | load | 0x439ae8 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x439ae8 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x439aec | 157 |
| expr_315 | ExprNode | (unique, 0x55e00, 4) (register, 0x4008, 4), (const, 0x1f84, 4) | — | — |
| stmt_316 | StmtNode | call | 0x439af4 | 158 |
| expr_317 | ExprNode | None (ram, 0x3268d0, 8), (register, 0x4000, 8), (unique, 0x55e00, 4), (const,... | — | — |
| stmt_318 | StmtNode | assignment | 0x439af4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x16c, 4) | — | — |
| stmt_320 | StmtNode | load | 0x439af8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000521, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x439af8 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x439af8 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (unique, 0x10000521, 8) | — | — |
| stmt_326 | StmtNode | call | 0x439b04 | 163 |
| expr_327 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_328 | StmtNode | assignment | 0x439b04 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x172, 4) | — | — |
| stmt_330 | StmtNode | load | 0x439b08 | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x439b08 | 166 |
| expr_333 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x439b08 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a9, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x439b0c | 168 |
| expr_337 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x439b0c | 169 |
| expr_339 | ExprNode | None (ram, 0x439c40, 1), (unique, 0x31500, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x439b10 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x439b14 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x439b1c | 172 |
| expr_345 | ExprNode | (unique, 0x100004e1, 8) (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | load | 0x439b20 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x439b20 | 174 |
| expr_349 | ExprNode | (register, 0x4050, 8) (unique, 0x100004e1, 8), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x439b20 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x439b20 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x439b20 | 177 |
| expr_355 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x439b20 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b9, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x439b24 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x21, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x439b28 | 180 |
| expr_361 | ExprNode | None (ram, 0x439b9c, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x439b2c | 181 |
| expr_363 | ExprNode | (unique, 0x30a00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x439b2c | 182 |
| expr_365 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x439b2c | 183 |
| expr_367 | ExprNode | None (ram, 0x439b3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_368 | StmtNode | load | 0x439b30 | 184 |
| expr_369 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100003c9, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x439b30 | 185 |
| expr_371 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x439b34 | 186 |
| expr_373 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_374 | StmtNode | store | 0x439b34 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x439b34 | 188 |
| expr_377 | ExprNode | (unique, 0x100002bd, 8) (register, 0x8, 8), (const, 0xffffffffffffe028, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x439b34 | 189 |
| expr_379 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002bd, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_380 | StmtNode | assignment | 0x439b38 | 190 |
| expr_381 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x439b3c | 191 |
| expr_383 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x439b3c | 192 |
| expr_385 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x439b40 | 193 |
| expr_387 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x3e8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x439b44 | 194 |
| expr_389 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x439b44 | 195 |
| expr_391 | ExprNode | (unique, 0x10000529, 8) (unique, 0x100003d9, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_392 | StmtNode | assignment | 0x439b44 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000529, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x439b48 | 197 |
| expr_395 | ExprNode | None (ram, 0x439b20, 1), (register, 0x105, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x439b4c | 198 |
| expr_397 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x439b50 | 199 |
| expr_399 | ExprNode | None (ram, 0x439bb4, 1) | — | — |
| stmt_400 | StmtNode | call | 0x439b58 | 200 |
| expr_401 | ExprNode | None (ram, 0x31b300, 8), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x439b58 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x2a9, 4) | — | — |
| stmt_404 | StmtNode | call | 0x439b60 | 202 |
| expr_405 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x439b60 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x2ac, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x439b64 | 204 |
| expr_409 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x439b64 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (register, 0x4040, 8), ... | — | — |
| stmt_412 | StmtNode | assignment | 0x439b68 | 206 |
| expr_413 | ExprNode | (unique, 0x10000541, 8) (unique, 0x100000ab, 8), (const, 0x28, 8) | — | — |
| stmt_414 | StmtNode | load | 0x439b68 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x439b68 | 208 |
| expr_417 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x439b68 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x439b68 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000541, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x439b70 | 211 |
| expr_423 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x439b74 | 212 |
| expr_425 | ExprNode | None (ram, 0x439c58, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x439b78 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_428 | StmtNode | return | 0x439b98 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | load | 0x439b9c | 215 |
| expr_431 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100003e9, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x439b9c | 216 |
| expr_433 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x439ba0 | 217 |
| expr_435 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x439bac | 218 |
| expr_437 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_438 | StmtNode | store | 0x439bac | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x439bac | 220 |
| expr_441 | ExprNode | (unique, 0x100002e5, 8) (register, 0x8, 8), (const, 0xffffffffffffe028, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x439bac | 221 |
| expr_443 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e5, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_444 | StmtNode | assignment | 0x439bb0 | 222 |
| expr_445 | ExprNode | (unique, 0x1d00, 1) (const, 0x3e7, 4), (unique, 0x22f00, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x439bb0 | 223 |
| expr_447 | ExprNode | None (ram, 0x439c30, 1), (unique, 0x1d00, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x439bb4 | 224 |
| expr_449 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x439bb4 | 225 |
| expr_451 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x439bbc | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (const, 0x3e8, 8), (register, 0x4058, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x439bc4 | 227 |
| expr_455 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x439bc4 | 228 |
| expr_457 | ExprNode | None (ram, 0x439c04, 1), (unique, 0x2000, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x439bc8 | 229 |
| expr_459 | ExprNode | (unique, 0x56900, 4) (register, 0x4048, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x439bcc | 230 |
| expr_461 | ExprNode | (unique, 0x24300, 4) (unique, 0x56900, 4), (const, 0x7, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x439bcc | 231 |
| expr_463 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43992c | (unique, 0x100000ab, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000ab, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x439930 | (unique, 0x100004f9, 8) = (unique, 0x100000ab, 8) + (const, 0x28, 8) | (unique, 0x100004f9, 8) | (unique, 0x100000ab, 8), (const, 0x28, 8) | exact |
| 2 | 0x439930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x439930 | (unique, 0xc200, 8) = cast((unique, 0x100004f9, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f9, 8) | inferred |
| 4 | 0x439938 | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x439940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x439940 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x439948 | (unique, 0x2000, 1) = int_less((register, 0x4008, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 8 | 0x439948 | if ((unique, 0x2000, 1)) goto (ram, 0x439b64, 1) |  | (ram, 0x439b64, 1), (unique, 0x2000, 1) | inferred |
| 9 | 0x43994c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x43994c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x439954 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x439954 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x43995c | (register, 0x40c0, 8) = ptradd((register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0xc, 8)) | (register, 0x40c0, 8) | (register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 14 | 0x439960 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000185, 8) | exact |
| 15 | 0x439960 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x439960 | (unique, 0x10000185, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x439964 | (register, 0x105, 1) = int_lessequal((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x439964 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x439968 | if ((register, 0x105, 1)) goto (ram, 0x439b64, 1) |  | (ram, 0x439b64, 1), (register, 0x105, 1) | inferred |
| 20 | 0x43996c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x43996c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x439970 | (unique, 0x24100, 8) = ptradd((register, 0x4098, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 23 | 0x439974 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000501, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000501, 8) | inferred |
| 24 | 0x439974 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x64, 4) | inferred |
| 25 | 0x439974 | (unique, 0x10000501, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000501, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 26 | 0x43997c | (unique, 0x8800, 8) = int_left((register, 0x4000, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4000, 8), (const, 0x20, 4) | inferred |
| 27 | 0x43997c | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0x1900000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0x1900000000, 8) | exact |
| 28 | 0x439980 | (register, 0x4000, 8) = int_sright((unique, 0x10000509, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x10000509, 8), (const, 0x20, 8) | inferred |
| 29 | 0x439980 | (unique, 0x10000509, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000509, 8) | (unique, 0x24100, 8) | inferred |
| 30 | 0x439984 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x439984 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x70, 4) | inferred |
| 32 | 0x43999c | (unique, 0x100004a1, 8) = (const, 0x10000000, 4)((const, 0x520295e00043999c, 8)) | (unique, 0x100004a1, 8) | (const, 0x10000000, 4), (const, 0x520295e00043999c, 8) | inferred |
| 33 | 0x43999c | (const, 0x10000004, 4)((register, 0x4000, 8), (unique, 0x100004a1, 8), (const, 0xf, 4)) |  | (const, 0x10000004, 4), (register, 0x4000, 8), (unique, 0x100004a1,... | inferred |
| 34 | 0x4399a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 35 | 0x4399a4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x4399a4 | (unique, 0x1000019d, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4399a8 | (unique, 0x24100, 8) = ptradd((register, 0x4098, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 38 | 0x4399ac | (ram, 0x319af0, 8)((register, 0x4000, 8), (unique, 0x10000511, 8)) |  | (ram, 0x319af0, 8), (register, 0x4000, 8), (unique, 0x10000511, 8) | inferred |
| 39 | 0x4399ac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4) | inferred |
| 40 | 0x4399ac | (unique, 0x10000511, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000511, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 41 | 0x4399b4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x4399b4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x92, 4) | inferred |
| 43 | 0x4399c4 | (unique, 0x100004c9, 8) = (const, 0x10000000, 4)((const, 0xd9272b39004399c4, 8)) | (unique, 0x100004c9, 8) | (const, 0x10000000, 4), (const, 0xd9272b39004399c4, 8) | inferred |
| 44 | 0x4399c4 | (unique, 0x100004d1, 8) = ptradd((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x100004d1, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 45 | 0x4399c4 | (const, 0x10000004, 4)((unique, 0x100004d1, 8), (unique, 0x100004c9, 8), (const, 0x5, 4)) |  | (const, 0x10000004, 4), (unique, 0x100004d1, 8), (unique, 0x100004c... | inferred |
| 46 | 0x4399cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001ad, 8) | exact |
| 47 | 0x4399cc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x4399cc | (unique, 0x100001ad, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4399d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x4399d0 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 51 | 0x4399d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b5, 8), (const, 0x8, 8) | inferred |
| 52 | 0x4399d4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x4399d4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 54 | 0x4399d8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4399d8 | if ((unique, 0x31600, 1)) goto (ram, 0x439a34, 1) |  | (ram, 0x439a34, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x4399dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x4399dc | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x4399dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4399e0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x4399e0 | if ((unique, 0x31500, 1)) goto (ram, 0x439a5c, 1) |  | (ram, 0x439a5c, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x4399e4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x4399e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 63 | 0x4399e4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 64 | 0x4399e4 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 65 | 0x4399e4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 66 | 0x4399e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 67 | 0x4399e8 | (register, 0x4058, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4058, 8) | (register, 0x4008, 4) | inferred |
| 68 | 0x4399f4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x4399f8 | (register, 0x4018, 4) = copy((const, 0x0, 4)) | (register, 0x4018, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x4399fc | (unique, 0x100001e5, 8) = ptradd((register, 0x40b8, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x100001e5, 8) | (register, 0x40b8, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 71 | 0x4399fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e5, 8), (const, 0x4, 8) | inferred |
| 72 | 0x439a00 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 73 | 0x439a04 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0x10000205, 8) | exact |
| 74 | 0x439a04 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x439a04 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x439a04 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 77 | 0x439a04 | (unique, 0x10000519, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000519, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 78 | 0x439a04 | (unique, 0x10000205, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 79 | 0x439a04 | (unique, 0xcb00, 8) = cast((unique, 0x10000519, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000519, 8) | inferred |
| 80 | 0x439a08 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4040, 4) | inferred |
| 81 | 0x439a08 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 82 | 0x439a08 | (register, 0x4068, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4068, 4) | (unique, 0x4d400, 1) | inferred |
| 83 | 0x439a0c | if ((register, 0x108, 1)) goto (ram, 0x439a20, 1) |  | (ram, 0x439a20, 1), (register, 0x108, 1) | inferred |
| 84 | 0x439a10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 85 | 0x439a14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 86 | 0x439a1c | (unique, 0x34800, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x34800, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 87 | 0x439a1c | if ((unique, 0x34800, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x34800, 1) | inferred |
| 88 | 0x439a1c | (unique, 0x34700, 4) = (register, 0x4018, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 89 | 0x439a20 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 90 | 0x439a20 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4), (unique, 0x34700, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4), (unique, 0x34700, 4) | inferred |
| 91 | 0x439a24 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 92 | 0x439a28 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 93 | 0x439a2c | if ((register, 0x105, 1)) goto (ram, 0x439a04, 1) |  | (ram, 0x439a04, 1), (register, 0x105, 1) | inferred |
| 94 | 0x439a38 | (register, 0x4000, 8) = (ram, 0x326920, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326920, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x439a38 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2b2, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2b2, 4) | inferred |
| 96 | 0x439a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x439a3c | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 98 | 0x439a3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000215, 8), (const, 0x8, 8) | inferred |
| 99 | 0x439a40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 100 | 0x439a40 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 101 | 0x439a40 | (unique, 0x10000225, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x439a44 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 103 | 0x439a44 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 104 | 0x439a48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 105 | 0x439a48 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 106 | 0x439a48 | (unique, 0x10000235, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 107 | 0x439a4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x439a4c | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 109 | 0x439a4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023d, 8), (const, 0x8, 8) | inferred |
| 110 | 0x439a50 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x439a50 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 112 | 0x439a54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x439a54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 114 | 0x439a58 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 115 | 0x439a58 | if ((unique, 0x31300, 1)) goto (ram, 0x4399e4, 1) |  | (ram, 0x4399e4, 1), (unique, 0x31300, 1) | inferred |
| 116 | 0x439a5c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 117 | 0x439a5c | (register, 0x4018, 4) = copy((const, 0x0, 4)) | (register, 0x4018, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x439a5c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 119 | 0x439a60 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 120 | 0x439a60 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 121 | 0x439a60 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 122 | 0x439a68 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 123 | 0x439a70 | (ram, 0x31f2d0, 8)((register, 0x4000, 8), (const, 0x40, 8), (unique, 0x10000155, 8), (register, 0x4018, 4)) |  | (ram, 0x31f2d0, 8), (register, 0x4000, 8), (const, 0x40, 8), (uniqu... | inferred |
| 124 | 0x439a70 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x117, 4) | inferred |
| 125 | 0x439a70 | (unique, 0x10000155, 8) = copy((const, 0x839054, 8)) | (unique, 0x10000155, 8) | (const, 0x839054, 8) | inferred |
| 126 | 0x439a74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 127 | 0x439a74 | (unique, 0x10000265, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 128 | 0x439a78 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 129 | 0x439a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 130 | 0x439a84 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 131 | 0x439a84 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x120, 4) | inferred |
| 132 | 0x439a88 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 133 | 0x439a8c | if ((register, 0x108, 1)) goto (ram, 0x439b64, 1) |  | (ram, 0x439b64, 1), (register, 0x108, 1) | inferred |
| 134 | 0x439a90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x439a90 | (unique, 0x10000275, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x10000275, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 136 | 0x439a90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000275, 8), (const, 0x8, 8) | inferred |
| 137 | 0x439a94 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 138 | 0x439a94 | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 139 | 0x439a98 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 140 | 0x439a98 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 141 | 0x439a98 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 142 | 0x439a98 | (unique, 0x47f00, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 143 | 0x439aa0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x38, 8) | inferred |
| 144 | 0x439aa0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x144, 4) | inferred |
| 145 | 0x439abc | (ram, 0x321380, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4000, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (const, 0x0, 1)) |  | (ram, 0x321380, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 146 | 0x439abc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x14d, 4) | inferred |
| 147 | 0x439ac8 | (ram, 0x319540, 8)((unique, 0x1000015d, 8)) |  | (ram, 0x319540, 8), (unique, 0x1000015d, 8) | inferred |
| 148 | 0x439ac8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x157, 4) | inferred |
| 149 | 0x439ac8 | (unique, 0x1000015d, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000015d, 8) | (const, 0x856ffd, 8) | inferred |
| 150 | 0x439ad0 | (register, 0x4000, 1) = (ram, 0x31e820, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31e820, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x439ad0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x15a, 4) | inferred |
| 152 | 0x439ad4 | if ((register, 0x4000, 1)) goto (ram, 0x439b54, 1) |  | (ram, 0x439b54, 1), (register, 0x4000, 1) | inferred |
| 153 | 0x439ae0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x1f84, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x1f84, 8) | inferred |
| 154 | 0x439ae0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x163, 4) | inferred |
| 155 | 0x439ae8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x439ae8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 157 | 0x439aec | (unique, 0x55e00, 4) = int_mult((register, 0x4008, 4), (const, 0x1f84, 4)) | (unique, 0x55e00, 4) | (register, 0x4008, 4), (const, 0x1f84, 4) | inferred |
| 158 | 0x439af4 | (ram, 0x3268d0, 8)((register, 0x4000, 8), (unique, 0x55e00, 4), (const, 0x0, 4)) |  | (ram, 0x3268d0, 8), (register, 0x4000, 8), (unique, 0x55e00, 4), (c... | inferred |
| 159 | 0x439af4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x16c, 4) | inferred |
| 160 | 0x439af8 | (unique, 0x10000521, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000521, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x439af8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 162 | 0x439af8 | (register, 0x4000, 8) = cast((unique, 0x10000521, 8)) | (register, 0x4000, 8) | (unique, 0x10000521, 8) | inferred |
| 163 | 0x439b04 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1f84, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 164 | 0x439b04 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x172, 4) | inferred |
| 165 | 0x439b08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x439b08 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x439b08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a9, 8), (const, 0x4, 8) | inferred |
| 168 | 0x439b0c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 169 | 0x439b0c | if ((unique, 0x31500, 1)) goto (ram, 0x439c40, 1) |  | (ram, 0x439c40, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x439b10 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 171 | 0x439b14 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 172 | 0x439b1c | (unique, 0x100004e1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004e1, 8) | (register, 0x4000, 8) | inferred |
| 173 | 0x439b20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x439b20 | (register, 0x4050, 8) = phi((unique, 0x100004e1, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x100004e1, 8), (unique, 0x23700, 8) | inferred |
| 175 | 0x439b20 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 176 | 0x439b20 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 177 | 0x439b20 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 178 | 0x439b20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b9, 8), (const, 0x4, 8) | inferred |
| 179 | 0x439b24 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x21, 4) | inferred |
| 180 | 0x439b28 | if ((register, 0x108, 1)) goto (ram, 0x439b9c, 1) |  | (ram, 0x439b9c, 1), (register, 0x108, 1) | inferred |
| 181 | 0x439b2c | (unique, 0x30a00, 4) = int_and((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 182 | 0x439b2c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 183 | 0x439b2c | if ((unique, 0x30c00, 1)) goto (ram, 0x439b3c, 1) |  | (ram, 0x439b3c, 1), (unique, 0x30c00, 1) | inferred |
| 184 | 0x439b30 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100003c9, 8) | exact |
| 185 | 0x439b30 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 186 | 0x439b34 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 187 | 0x439b34 | *((unique, 0xe300, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8) | exact |
| 188 | 0x439b34 | (unique, 0x100002bd, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffe028, 8)) | (unique, 0x100002bd, 8) | (register, 0x8, 8), (const, 0xffffffffffffe028, 8) | inferred |
| 189 | 0x439b34 | (unique, 0xe300, 8) = ptradd((unique, 0x100002bd, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002bd, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 190 | 0x439b38 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 191 | 0x439b3c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 192 | 0x439b3c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 193 | 0x439b40 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x3e8, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x3e8, 4) | inferred |
| 194 | 0x439b44 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 195 | 0x439b44 | (unique, 0x10000529, 8) = ptradd((unique, 0x100003d9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000529, 8) | (unique, 0x100003d9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 196 | 0x439b44 | (unique, 0x23700, 8) = cast((unique, 0x10000529, 8)) | (unique, 0x23700, 8) | (unique, 0x10000529, 8) | inferred |
| 197 | 0x439b48 | if ((register, 0x105, 1)) goto (ram, 0x439b20, 1) |  | (ram, 0x439b20, 1), (register, 0x105, 1) | inferred |
| 198 | 0x439b4c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 199 | 0x439b50 | branch((ram, 0x439bb4, 1)) |  | (ram, 0x439bb4, 1) | inferred |
| 200 | 0x439b58 | (ram, 0x31b300, 8)((register, 0x4000, 8)) |  | (ram, 0x31b300, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x439b58 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2a9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2a9, 4) | inferred |
| 202 | 0x439b60 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 203 | 0x439b60 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2ac, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2ac, 4) | inferred |
| 204 | 0x439b64 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 205 | 0x439b64 | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xfffffffffff... | inferred |
| 206 | 0x439b68 | (unique, 0x10000541, 8) = (unique, 0x100000ab, 8) + (const, 0x28, 8) | (unique, 0x10000541, 8) | (unique, 0x100000ab, 8), (const, 0x28, 8) | exact |
| 207 | 0x439b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x439b68 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 209 | 0x439b68 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 210 | 0x439b68 | (unique, 0xc200, 8) = cast((unique, 0x10000541, 8)) | (unique, 0xc200, 8) | (unique, 0x10000541, 8) | inferred |
| 211 | 0x439b70 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 212 | 0x439b74 | if ((register, 0x108, 1)) goto (ram, 0x439c58, 1) |  | (ram, 0x439c58, 1), (register, 0x108, 1) | inferred |
| 213 | 0x439b78 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 214 | 0x439b98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 215 | 0x439b9c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100003e9, 8) | exact |
| 216 | 0x439b9c | (unique, 0x100003e9, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 217 | 0x439ba0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 218 | 0x439bac | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 219 | 0x439bac | *((unique, 0xe300, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | exact |
| 220 | 0x439bac | (unique, 0x100002e5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffe028, 8)) | (unique, 0x100002e5, 8) | (register, 0x8, 8), (const, 0xffffffffffffe028, 8) | inferred |
| 221 | 0x439bac | (unique, 0xe300, 8) = ptradd((unique, 0x100002e5, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e5, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 222 | 0x439bb0 | (unique, 0x1d00, 1) = int_less((const, 0x3e7, 4), (unique, 0x22f00, 4)) | (unique, 0x1d00, 1) | (const, 0x3e7, 4), (unique, 0x22f00, 4) | inferred |
| 223 | 0x439bb0 | if ((unique, 0x1d00, 1)) goto (ram, 0x439c30, 1) |  | (ram, 0x439c30, 1), (unique, 0x1d00, 1) | inferred |
| 224 | 0x439bb4 | (register, 0x4058, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 225 | 0x439bb4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 226 | 0x439bbc | (register, 0x4040, 8) = (const, 0x3e8, 8) - (register, 0x4058, 8) | (register, 0x4040, 8) | (const, 0x3e8, 8), (register, 0x4058, 8) | exact |
| 227 | 0x439bc4 | (unique, 0x2000, 1) = int_less((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x2000, 1) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 228 | 0x439bc4 | if ((unique, 0x2000, 1)) goto (ram, 0x439c04, 1) |  | (ram, 0x439c04, 1), (unique, 0x2000, 1) | inferred |
| 229 | 0x439bc8 | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 230 | 0x439bcc | (unique, 0x24300, 4) = int_and((unique, 0x56900, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x56900, 4), (const, 0x7, 4) | inferred |
| 231 | 0x439bcc | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 232 | 0x439bd0 | (register, 0x4050, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 233 | 0x439bd4 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 234 | 0x439bd4 | if ((unique, 0x31600, 1)) goto (ram, 0x439c04, 1) |  | (ram, 0x439c04, 1), (unique, 0x31600, 1) | inferred |
| 235 | 0x439bdc | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8) | exact |
| 236 | 0x439be4 | (unique, 0x10000375, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffe048, 8)) | (unique, 0x10000375, 8) | (register, 0x8, 8), (const, 0xffffffffffffe048, 8) | inferred |
| 237 | 0x439be4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000375, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000375, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 238 | 0x439be8 | (unique, 0x100004e9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004e9, 8) | (unique, 0x23700, 8) | inferred |
| 239 | 0x439bec | *((unique, 0x100000b3, 8)) = (const, 0xffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0xffffffff, 8) | exact |
| 240 | 0x439bec | *((unique, 0xef00, 8)) = (const, 0xffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 8) | exact |
| 241 | 0x439bec | *((unique, 0x100000bb, 8)) = (const, 0xffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0xffffffff, 8) | exact |
| 242 | 0x439bec | *((unique, 0x282300, 8)) = (const, 0xffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0xffffffff, 8) | exact |
| 243 | 0x439bec | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 244 | 0x439bec | (register, 0x4058, 8) = phi((unique, 0x100004e9, 8), (unique, 0x100004f1, 8)) | (register, 0x4058, 8) | (unique, 0x100004e9, 8), (unique, 0x100004f1, 8) | inferred |
| 245 | 0x439bec | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 246 | 0x439bec | (unique, 0x282300, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 247 | 0x439bec | (unique, 0x100000b3, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)) | (unique, 0x100000b3, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8) | inferred |
| 248 | 0x439bec | (unique, 0x100000bb, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x100000bb, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 249 | 0x439bf0 | *((unique, 0x100000c3, 8)) = (const, 0xffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0xffffffff, 8) | exact |
| 250 | 0x439bf0 | *((register, 0x4058, 8)) = (const, 0xffffffff, 8) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (const, 0xffffffff, 8) | exact |
| 251 | 0x439bf0 | *((unique, 0x100000cb, 8)) = (const, 0xffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0xffffffff, 8) | exact |
| 252 | 0x439bf0 | *((unique, 0x282300, 8)) = (const, 0xffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0xffffffff, 8) | exact |
| 253 | 0x439bf0 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 254 | 0x439bf0 | (unique, 0x282300, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 255 | 0x439bf0 | (unique, 0x100000c3, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000c3, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 256 | 0x439bf0 | (unique, 0x100000cb, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100000cb, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 257 | 0x439bf4 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 258 | 0x439bf8 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 259 | 0x439bf8 | if ((unique, 0x31400, 1)) goto (ram, 0x439bec, 1) |  | (ram, 0x439bec, 1), (unique, 0x31400, 1) | inferred |
| 260 | 0x439bf8 | (unique, 0x100004f1, 8) = copy((register, 0x4058, 8)) | (unique, 0x100004f1, 8) | (register, 0x4058, 8) | inferred |
| 261 | 0x439bfc | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 262 | 0x439bfc | if ((unique, 0x31300, 1)) goto (ram, 0x439c08, 1) |  | (ram, 0x439c08, 1), (unique, 0x31300, 1) | inferred |
| 263 | 0x439bfc | (unique, 0x100004d9, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100004d9, 8) | (unique, 0x24100, 8) | inferred |
| 264 | 0x439c08 | (register, 0x4040, 8) = phi((unique, 0x100004d9, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4040, 8) | (unique, 0x100004d9, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 265 | 0x439c10 | (unique, 0x1000034d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffe028, 8)) | (unique, 0x1000034d, 8) | (register, 0x8, 8), (const, 0xffffffffffffe028, 8) | inferred |
| 266 | 0x439c10 | (unique, 0x24100, 8) = ptradd((unique, 0x1000034d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000034d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 267 | 0x439c14 | (register, 0x4040, 8) = (const, 0x3e8, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (const, 0x3e8, 8), (register, 0x4040, 8) | exact |
| 268 | 0x439c18 | (register, 0x4048, 8) = int_or((unique, 0x10000531, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x10000531, 8), (const, 0x4, 8) | inferred |
| 269 | 0x439c18 | (unique, 0x10000531, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000531, 8) | (unique, 0x24100, 8) | inferred |
| 270 | 0x439c20 | (unique, 0x10000539, 8) = (register, 0x4048, 8) - (const, 0x4, 8) | (unique, 0x10000539, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 271 | 0x439c20 | *((unique, 0xcb00, 8)) = (const, 0xffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff, 8) | exact |
| 272 | 0x439c20 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 273 | 0x439c20 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 274 | 0x439c20 | (unique, 0xcb00, 8) = cast((unique, 0x10000539, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000539, 8) | inferred |
| 275 | 0x439c24 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 276 | 0x439c28 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 277 | 0x439c2c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 278 | 0x439c2c | if ((unique, 0x31400, 1)) goto (ram, 0x439c20, 1) |  | (ram, 0x439c20, 1), (unique, 0x31400, 1) | inferred |
| 279 | 0x439c30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffe028, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffe028, 8) | inferred |
| 280 | 0x439c3c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1f40, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 281 | 0x439c3c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x215, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x215, 4) | inferred |
| 282 | 0x439c40 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 283 | 0x439c4c | *((unique, 0x10000365, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000365, 8), (register, 0x4000, 8) | exact |
| 284 | 0x439c4c | (unique, 0x10000365, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x439c50 | (ram, 0x32aa90, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 4)) |  | (ram, 0x32aa90, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 286 | 0x439c50 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x21d, 4) | inferred |
| 287 | 0x439c54 | branch((ram, 0x439b68, 1)) |  | (ram, 0x439b68, 1) | inferred |
| 288 | 0x439c58 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 289 | 0x439c58 | return  |  | (const, 0x1, 4) | inferred |
| 290 | 0x439c58 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x260, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x260, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -8152 | local_1fd8 | undefined1[16] | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x43990c\n0x439948"]
    BB1["Block 1\n0x43994c\n0x439968"]
    BB2["Block 2\n0x43996c\n0x4399d8"]
    BB3["Block 3\n0x439a34\n0x439a58"]
    BB4["Block 4\n0x4399dc\n0x4399e0"]
    BB5["Block 5\n0x4399e4\n0x439a00"]
    BB6["Block 6\n0x439a04\n0x439a0c"]
    BB7["Block 7\n0x439a10\n0x439a1c"]
    BB8["Block 8\n0x439a1c\n0x439a1c"]
    BB9["Block 9\n0x439a20\n0x439a2c"]
    BB10["Block 10\n0x439a5c\n0x439a5c"]
    BB11["Block 11\n0x439a60\n0x439a8c"]
    BB12["Block 12\n0x439a90\n0x439ad4"]
    BB13["Block 13\n0x439ad8\n0x439b0c"]
    BB14["Block 14\n0x439b10\n0x439b1c"]
    BB15["Block 15\n0x439b20\n0x439b28"]
    BB16["Block 16\n0x439b9c\n0x439bb0"]
    BB17["Block 17\n0x439b2c\n0x439b2c"]
    BB18["Block 18\n0x439b30\n0x439b38"]
    BB19["Block 19\n0x439b3c\n0x439b48"]
    BB20["Block 20\n0x439b4c\n0x439b50"]
    BB21["Block 21\n0x439bb4\n0x439bc4"]
    BB22["Block 22\n0x439bc8\n0x439bd4"]
    BB23["Block 23\n0x439bd8\n0x439be8"]
    BB24["Block 24\n0x439bec\n0x439bf8"]
    BB25["Block 25\n0x439bfc\n0x439bfc"]
    BB26["Block 26\n0x439c08\n0x439c1c"]
    BB27["Block 27\n0x439c20\n0x439c2c"]
    BB28["Block 28\n0x439c30\n0x439c3c"]
    BB29["Block 29\n0x439c40\n0x439c54"]
    BB30["Block 30\n0x439b54\n0x439b60"]
    BB31["Block 31\n0x439b64\n0x439b64"]
    BB32["Block 32\n0x439b68\n0x439b74"]
    BB33["Block 33\n0x439b78\n0x439b98"]
    BB34["Block 34\n0x439c58\n0x439c58"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB6
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB31
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43990c | 0x439948 | 0 | 2 |
| 1 | 0x43994c | 0x439968 | 1 | 2 |
| 2 | 0x43996c | 0x4399d8 | 1 | 2 |
| 3 | 0x439a34 | 0x439a58 | 1 | 2 |
| 4 | 0x4399dc | 0x4399e0 | 1 | 2 |
| 5 | 0x4399e4 | 0x439a00 | 2 | 1 |
| 6 | 0x439a04 | 0x439a0c | 2 | 2 |
| 7 | 0x439a10 | 0x439a1c | 1 | 2 |
| 8 | 0x439a1c | 0x439a1c | 1 | 1 |
| 9 | 0x439a20 | 0x439a2c | 3 | 2 |
| 10 | 0x439a5c | 0x439a5c | 2 | 1 |
| 11 | 0x439a60 | 0x439a8c | 2 | 2 |
| 12 | 0x439a90 | 0x439ad4 | 1 | 2 |
| 13 | 0x439ad8 | 0x439b0c | 1 | 2 |
| 14 | 0x439b10 | 0x439b1c | 1 | 1 |
| 15 | 0x439b20 | 0x439b28 | 2 | 2 |
| 16 | 0x439b9c | 0x439bb0 | 1 | 2 |
| 17 | 0x439b2c | 0x439b2c | 1 | 2 |
| 18 | 0x439b30 | 0x439b38 | 1 | 1 |
| 19 | 0x439b3c | 0x439b48 | 2 | 2 |
| 20 | 0x439b4c | 0x439b50 | 1 | 1 |
| 21 | 0x439bb4 | 0x439bc4 | 2 | 2 |
| 22 | 0x439bc8 | 0x439bd4 | 1 | 2 |
| 23 | 0x439bd8 | 0x439be8 | 1 | 1 |
| 24 | 0x439bec | 0x439bf8 | 2 | 2 |
| 25 | 0x439bfc | 0x439bfc | 1 | 2 |
| 26 | 0x439c08 | 0x439c1c | 3 | 1 |
| 27 | 0x439c20 | 0x439c2c | 2 | 2 |
| 28 | 0x439c30 | 0x439c3c | 3 | 1 |
| 29 | 0x439c40 | 0x439c54 | 2 | 1 |
| 30 | 0x439b54 | 0x439b60 | 1 | 1 |
| 31 | 0x439b64 | 0x439b64 | 4 | 1 |
| 32 | 0x439b68 | 0x439b74 | 2 | 2 |
| 33 | 0x439b78 | 0x439b98 | 1 | 0 |
| 34 | 0x439c58 | 0x439c58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x43990c\n0x43994b"]
    BB1["Block 1\n0x43994c\n0x43996b"]
    BB2["Block 2\n0x43996c\n0x4399db"]
    BB3["Block 3\n0x4399dc\n0x4399e3"]
    BB4["Block 4\n0x4399e4\n0x439a03"]
    BB5["Block 5\n0x439a04\n0x439a0f"]
    BB6["Block 6\n0x439a10\n0x439a1f"]
    BB7["Block 7\n0x439a20\n0x439a2f"]
    BB8["Block 8\n0x439a30\n0x439a33"]
    BB9["Block 9\n0x439a34\n0x439a5b"]
    BB10["Block 10\n0x439a5c\n0x439a5f"]
    BB11["Block 11\n0x439a60\n0x439a6f"]
    BB12["Block 12\n0x439a70\n0x439a8f"]
    BB13["Block 13\n0x439a90\n0x439ad7"]
    BB14["Block 14\n0x439ad8\n0x439b0f"]
    BB15["Block 15\n0x439b10\n0x439b1f"]
    BB16["Block 16\n0x439b20\n0x439b2b"]
    BB17["Block 17\n0x439b2c\n0x439b2f"]
    BB18["Block 18\n0x439b30\n0x439b3b"]
    BB19["Block 19\n0x439b3c\n0x439b4b"]
    BB20["Block 20\n0x439b4c\n0x439b53"]
    BB21["Block 21\n0x439b54\n0x439b63"]
    BB22["Block 22\n0x439b64\n0x439b67"]
    BB23["Block 23\n0x439b68\n0x439b77"]
    BB24["Block 24\n0x439b78\n0x439b9b"]
    BB25["Block 25\n0x439b9c\n0x439bb3"]
    BB26["Block 26\n0x439bb4\n0x439bc7"]
    BB27["Block 27\n0x439bc8\n0x439bd7"]
    BB28["Block 28\n0x439bd8\n0x439beb"]
    BB29["Block 29\n0x439bec\n0x439bfb"]
    BB30["Block 30\n0x439bfc\n0x439bff"]
    BB31["Block 31\n0x439c00\n0x439c03"]
    BB32["Block 32\n0x439c04\n0x439c07"]
    BB33["Block 33\n0x439c08\n0x439c1f"]
    BB34["Block 34\n0x439c20\n0x439c2f"]
    BB35["Block 35\n0x439c30\n0x439c3f"]
    BB36["Block 36\n0x439c40\n0x439c57"]
    BB37["Block 37\n0x439c58\n0x439c5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB36
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB16
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB37
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"CONDITIONAL JUMP"| BB35
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43990c | 0x43994b | 16 |
| 1 | 0x43994c | 0x43996b | 8 |
| 2 | 0x43996c | 0x4399db | 28 |
| 3 | 0x4399dc | 0x4399e3 | 2 |
| 4 | 0x4399e4 | 0x439a03 | 8 |
| 5 | 0x439a04 | 0x439a0f | 3 |
| 6 | 0x439a10 | 0x439a1f | 4 |
| 7 | 0x439a20 | 0x439a2f | 4 |
| 8 | 0x439a30 | 0x439a33 | 1 |
| 9 | 0x439a34 | 0x439a5b | 10 |
| 10 | 0x439a5c | 0x439a5f | 1 |
| 11 | 0x439a60 | 0x439a6f | 4 |
| 12 | 0x439a70 | 0x439a8f | 8 |
| 13 | 0x439a90 | 0x439ad7 | 18 |
| 14 | 0x439ad8 | 0x439b0f | 14 |
| 15 | 0x439b10 | 0x439b1f | 4 |
| 16 | 0x439b20 | 0x439b2b | 3 |
| 17 | 0x439b2c | 0x439b2f | 1 |
| 18 | 0x439b30 | 0x439b3b | 3 |
| 19 | 0x439b3c | 0x439b4b | 4 |
| 20 | 0x439b4c | 0x439b53 | 2 |
| 21 | 0x439b54 | 0x439b63 | 4 |
| 22 | 0x439b64 | 0x439b67 | 1 |
| 23 | 0x439b68 | 0x439b77 | 4 |
| 24 | 0x439b78 | 0x439b9b | 9 |
| 25 | 0x439b9c | 0x439bb3 | 6 |
| 26 | 0x439bb4 | 0x439bc7 | 5 |
| 27 | 0x439bc8 | 0x439bd7 | 4 |
| 28 | 0x439bd8 | 0x439beb | 5 |
| 29 | 0x439bec | 0x439bfb | 4 |
| 30 | 0x439bfc | 0x439bff | 1 |
| 31 | 0x439c00 | 0x439c03 | 1 |
| 32 | 0x439c04 | 0x439c07 | 1 |
| 33 | 0x439c08 | 0x439c1f | 6 |
| 34 | 0x439c20 | 0x439c2f | 4 |
| 35 | 0x439c30 | 0x439c3f | 4 |
| 36 | 0x439c40 | 0x439c57 | 6 |
| 37 | 0x439c58 | 0x439c5b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 2 | 10 |
| 2 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 15 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 21 | 26 |
| 26 | 27 |
| 15 | 28 |
| 13 | 29 |
| 12 | 30 |
| 0 | 31 |
| 0 | 32 |
| 32 | 33 |
| 32 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3TrackLoader * |
| parameter | TrackID | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x326920, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x321380, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x31e820, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31b300, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |

## Call Graph

```mermaid
flowchart LR
    GetDataStream["GetDataStream"]
    GetDataStream_caller["GetDataStream"]
    GetDataStream_caller --> GetDataStream
    None_callee[""]
    GetDataStream -->|"call"| None_callee
    strlen_callee["strlen"]
    GetDataStream -->|"call"| strlen_callee
    operator_new___callee["operator.new[]"]
    GetDataStream -->|"call"| operator_new___callee
    None_callee[""]
    GetDataStream -->|"call"| None_callee
    None_callee[""]
    GetDataStream -->|"call"| None_callee
    strcat_callee["strcat"]
    GetDataStream -->|"call"| strcat_callee
    strlen_callee["strlen"]
    GetDataStream -->|"call"| strlen_callee
    None_callee[""]
    GetDataStream -->|"call"| None_callee
    None_callee[""]
    GetDataStream -->|"call"| None_callee
    ZIP_FileCreate_callee["ZIP_FileCreate"]
    GetDataStream -->|"call"| ZIP_FileCreate_callee
    snprintf_callee["snprintf"]
    GetDataStream -->|"call"| snprintf_callee
    None_callee[""]
    GetDataStream --->|"indirect"| None_callee
    operator_new_callee["operator.new"]
    GetDataStream -->|"call"| operator_new_callee
    CAEDataStream_callee["CAEDataStream"]
    GetDataStream -->|"call"| CAEDataStream_callee
    SetDir_callee["SetDir"]
    GetDataStream -->|"call"| SetDir_callee
    Initialise_callee["Initialise"]
    GetDataStream -->|"call"| Initialise_callee
    operator_new_callee["operator.new"]
    GetDataStream -->|"call"| operator_new_callee
    Seek_callee["Seek"]
    GetDataStream -->|"call"| Seek_callee
    OS_FileRead_callee["OS_FileRead"]
    GetDataStream -->|"call"| OS_FileRead_callee
    _CAEDataStream_callee["~CAEDataStream"]
    GetDataStream -->|"call"| _CAEDataStream_callee
    operator_delete_callee["operator.delete"]
    GetDataStream -->|"call"| operator_delete_callee
    memcpy_callee["memcpy"]
    GetDataStream -->|"call"| memcpy_callee
    Seek_callee["Seek"]
    GetDataStream -->|"call"| Seek_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    GetDataStream -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x31e550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x43992c` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x439974` | No | Yes | strlen |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x439984` | No | Yes | operator.new[] |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x43999c` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x43999c` | No | No |  |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x4399ac` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4399b4` | No | Yes | strlen |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x4399c4` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x4399c4` | No | No |  |
| `ZIP_FileCreate` | `—` | `0x326920` | `0x439a38` | No | Yes | ZIP_FileCreate |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x439a70` | No | Yes | snprintf |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x439a84` | Yes | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x439aa0` | No | Yes | operator.new |
| `CAEDataStream` | `CAEDataStream` | `0x321380` | `0x439abc` | No | Yes | CAEDataStream |
| `SetDir` | `CFileMgr` | `0x319540` | `0x439ac8` | No | Yes | SetDir |
| `Initialise` | `CAEDataStream` | `0x31e820` | `0x439ad0` | No | Yes | Initialise |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x439ae0` | No | Yes | operator.new |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x439af4` | No | Yes | Seek |
| `OS_FileRead` | `—` | `0x32dff0` | `0x439b04` | No | Yes | OS_FileRead |
| `~CAEDataStream` | `CAEDataStream` | `0x31b300` | `0x439b58` | No | Yes | ~CAEDataStream |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x439b60` | No | Yes | operator.delete |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x439c3c` | No | Yes | memcpy |
| `Seek` | `CAEDataStream` | `0x32aa90` | `0x439c50` | No | Yes | Seek |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x439c58` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940358` | — | — | DATA | No | Yes |
| `0x31e55c` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | COMPUTED_CALL | Yes | Yes |
| `0x86dfb0` | — | — | INDIRECTION | No | Yes |
| `0x8a5078` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | WRITE | Yes | Yes |

## Class Context: `CAEMP3TrackLoader`

```mermaid
classDiagram
    class CAEMP3TrackLoader {
        bool m_bInitialised
        uint m_numTracks
        uint m_numPacks
        tTrackLookup * m_pTrackLookupTable
        tStreamPackFile * m_pStreamPackTable
        Initialise()
        GetDataStream()
        CAEMP3TrackLoader()
        ~CAEMP3TrackLoader()
        CAEMP3TrackLoader()
    }
    note "No inheritance relations found"
```

