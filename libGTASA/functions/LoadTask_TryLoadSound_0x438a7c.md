# Function: `TryLoadSound`

> **Qualified Name:** `LoadTask::TryLoadSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x438a7c` |
| **Signature** | `bool TryLoadSound(LoadTask * this, int idx, SoundData * intoSound)` |
| **Return Type** | `bool` |
| **Namespace** | `LoadTask` |
| **Class** | `LoadTask` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 327 |
| **Body Range** | `0x438a7c` .. `0x438f97` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:76
DWARF DIE: 25bbc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TryLoadSound(LoadTask * this, int idx, SoundData * intoSound)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x438a7c
 * Qualified namespace: LoadTask
 * Class / struct (namespace): LoadTask
 * Signature: bool TryLoadSound(LoadTask * this, int idx, SoundData * intoSound)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: ReadExisting @ 0x31aca0 | ZIPFile
 * CALLEE: DecodeEntireFile @ 0x31d490 | CAEMP3Decoder
 * CALLEE: Seek @ 0x3268d0 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: OALBuffer @ 0x32d910 | OALBuffer
 * CALLEE: OALBuffer @ 0x32fc10 | OALBuffer
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: SoundData * | SoundData
 * TYPE: UInt32 * | UInt32
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: OALBuffer * | OALBuffer
 * TYPE: uchar * | uchar
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: LoadTask * | LoadTask
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* AEMP3BankLoader.cpp:76
   DWARF DIE: 25bbc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TryLoadSound(LoadTask * this, int idx, SoundData * intoSound) */

bool __thiscall LoadTask::TryLoadSound(LoadTask *this,int idx,SoundData *intoSound)

{
  UInt32 *channels;
  uint channels_00;
  int iVar1;
  short sVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uchar *data;
  ushort *__ptr;
  OALBuffer *this_00;
  int iVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  UInt32 *freq;
  UInt32 *msLength;
  ushort *puVar13;
  ZIPFile *this_01;
  uint local_16c;
  char acStack_168 [264];
  
                    /* Unresolved local var: char[256] buffer@[DW_OP_breg31(sp): +40]
                       Unresolved local var: int zipIndex@[???]
                       Unresolved local var: bool isMP3@[???]
                       Unresolved local var: uint size@[???]
                       Unresolved local var: uchar * soundData@[???]
                       Unresolved local var: uint rawSize@[???]
                       Unresolved local var: void * rawData@[???]
                       Unresolved local var: short * data@[???]
                       Unresolved local var: uint dataSize@[???] */
  lVar4 = tpidr_el0;
  lVar9 = *(long *)(lVar4 + 0x28);
  msLength = &intoSound->length;
  intoSound->buffer = (OALBuffer *)0x0;
  freq = &intoSound->frequency;
  intoSound->frequency = 0;
  intoSound->channels = 1;
  *msLength = 0;
  if (this->fromZIP == (ZIPFile *)0x0) {
                    /* Begin: inline BankData * operator[](OSArray<BankData> * this, uint index) */
    bVar6 = idx < bankInfo.dataPtr[(uint)this->bankId].numSounds;
    goto LAB_00438f54;
  }
                    /* Begin: inline int GetBankOffset(LoadTask * this) */
  iVar1 = this->bankId;
  if (iVar1 < 0x2b2) {
    if (0x27d < iVar1) {
      iVar8 = -0x27e;
      goto LAB_00438b70;
    }
    if (0x1ac < iVar1) {
      iVar8 = -0x1ad;
      goto LAB_00438b70;
    }
    if (0x19a < iVar1) {
      iVar8 = -0x19b;
      goto LAB_00438b70;
    }
    if (0x16c < iVar1) {
      iVar8 = -0x16d;
      goto LAB_00438b70;
    }
    if (0x92 < iVar1) {
      iVar8 = -0x93;
      goto LAB_00438b70;
    }
    if (0x8f < iVar1) {
      iVar8 = -0x90;
      goto LAB_00438b70;
    }
    iVar8 = iVar1 + -7;
    if (iVar1 < 7) {
      iVar8 = iVar1;
    }
  }
  else {
    iVar8 = -0x2b2;
LAB_00438b70:
    iVar8 = iVar8 + iVar1;
  }
  snprintf(acStack_168,0x100,"Bank_%03d/sound_%03d.mp3",iVar8 + 1,idx + 1);
  uVar7 = (**this->fromZIP->_vptr_ZIPFile)(this->fromZIP,acStack_168);
  if (uVar7 == 0xffffffff) {
                    /* Begin: inline int GetBankOffset(LoadTask * this) */
    iVar1 = this->bankId;
    if (iVar1 < 0x2b2) {
      if (0x27d < iVar1) {
        iVar8 = -0x27e;
        goto LAB_00438c3c;
      }
      if (0x1ac < iVar1) {
        iVar8 = -0x1ad;
        goto LAB_00438c3c;
      }
      if (0x19a < iVar1) {
        iVar8 = -0x19b;
        goto LAB_00438c3c;
      }
      if (0x16c < iVar1) {
        iVar8 = -0x16d;
        goto LAB_00438c3c;
      }
      if (0x92 < iVar1) {
        iVar8 = -0x93;
        goto LAB_00438c3c;
      }
      if (0x8f < iVar1) {
        iVar8 = -0x90;
        goto LAB_00438c3c;
      }
      iVar8 = iVar1 + -7;
      if (iVar1 < 7) {
        iVar8 = iVar1;
      }
    }
    else {
      iVar8 = -0x2b2;
LAB_00438c3c:
      iVar8 = iVar8 + iVar1;
    }
    snprintf(acStack_168,0x100,"Bank_%03d/sound_%03d.wav",iVar8 + 1,idx + 1);
    uVar7 = (**this->fromZIP->_vptr_ZIPFile)(this->fromZIP,acStack_168);
    bVar5 = false;
    bVar6 = false;
    if (uVar7 == 0xffffffff) goto LAB_00438f54;
  }
  else {
    bVar5 = true;
  }
  this_01 = this->fromZIP;
  if (lastZIP != this_01) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: OSFileError ret@[???] */
    if (lastHandle != (OSFile)0x0) {
      OS_FileClose(lastHandle);
      this_01 = this->fromZIP;
    }
    OS_FileOpen(OSFDA_Storage,&lastHandle,this_01->filename,OSFAT_Read);
    this_01 = this->fromZIP;
    lastZIP = this_01;
  }
                    /* Begin: inline uint GetEntryLength(ZIPFile * this, uint index) */
  uVar11 = (lastZIP->entries).dataPtr[uVar7].length;
  if (uVar11 == 0) {
    bVar6 = true;
    goto LAB_00438f54;
  }
  channels = &intoSound->channels;
  lastZIP = this_01;
  data = malloc((ulong)uVar11);
  ZIPFile::ReadExisting(this_01,lastHandle,uVar7,data,uVar11);
  local_16c = 0;
  if (bVar5) {
    __ptr = CAEMP3Decoder::DecodeEntireFile(data,uVar11,&local_16c,channels,freq,msLength);
  }
  else {
                    /* Begin: lexical_block_5
                       Unresolved local var: WaveHeader * header@[???] */
    *channels = 1;
    uVar7 = *(uint *)(data + 0x18);
    __ptr = (ushort *)(data + 0x2c);
    *freq = uVar7;
    local_16c = *(uint *)(data + 0x28);
    uVar11 = 0;
    if (uVar7 != 0) {
      uVar11 = (local_16c * 500) / uVar7;
    }
    *msLength = uVar11;
  }
                    /* Begin: inline BankData * operator[](OSArray<BankData> * this, uint index) */
  CFileMgr::Seek(soundInfoFile,bankInfo.dataPtr[(uint)this->bankId].soundInfoOffset + idx * 0xc,0);
                    /* Begin: inline int32 ReadEndian<tSound>(u_native id, tSound * pData, int32
                       count) */
  OS_FileRead((OSFile)soundInfoFile,&intoSound->info,0xc);
  iVar1 = (intoSound->info).LoopStartOffset;
  puVar13 = __ptr;
  uVar7 = local_16c;
  if ((bVar5) && ((-1 < iVar1 || (*msLength < 1000)))) {
                    /* Begin: lexical_block_8
                       Unresolved local var: int testVal@[???]
                       Unresolved local var: short * end@[???] */
    uVar11 = (uint)(short)*__ptr;
    if (-0x800 < (short)*__ptr) {
      do {
        if ((uVar7 < 0x401) || (0x7ff < (short)uVar11)) break;
        puVar13 = puVar13 + 1;
        uVar11 = (uint)(short)*puVar13;
        uVar7 = uVar7 - 2;
      } while (-0x800 < (int)uVar11);
    }
    iVar8 = (int)(short)puVar13[1] * (int)(short)uVar11;
    while (0 < iVar8) {
      puVar13 = puVar13 + -1;
      sVar2 = (short)uVar11;
      uVar7 = uVar7 + 2;
      uVar11 = (uint)*puVar13;
      iVar8 = (int)sVar2 * (int)(short)*puVar13;
    }
    if ((0x400 < uVar7) && (uVar11 = (uVar7 >> 1) - 1, (ushort)(puVar13[uVar11] + 0x7ff) < 0xfff)) {
      puVar12 = puVar13 + uVar11;
      do {
        puVar12 = puVar12 + -1;
        uVar7 = uVar7 - 2;
        if (uVar7 < 0x401) break;
      } while ((ushort)(*puVar12 + 0x7ff) < 0xfff);
    }
    uVar11 = 0;
    if (*freq != 0) {
      uVar11 = (uVar7 * 500) / *freq;
    }
    *msLength = uVar11;
    if (iVar1 < 1) goto LAB_00438f10;
LAB_00438e00:
                    /* Begin: lexical_block_9
                       Unresolved local var: uint offset@[???] */
    uVar11 = intoSound->frequency;
    channels_00 = intoSound->channels;
    uVar3 = 0;
    uVar10 = (uint)(intoSound->info).Frequency;
    if (uVar10 != 0) {
      uVar3 = (uVar11 * iVar1) / uVar10;
    }
    this_00 = operator_new(0x18);
    iVar1 = uVar3 * channels_00;
    uVar3 = iVar1 * 2;
    OALBuffer::OALBuffer
              (this_00,puVar13,uVar3,(void *)((long)puVar13 + (ulong)uVar3),uVar7 + iVar1 * -2,
               uVar11,channels_00);
  }
  else {
    if (0 < iVar1) goto LAB_00438e00;
LAB_00438f10:
    this_00 = operator_new(0x18);
    OALBuffer::OALBuffer(this_00,puVar13,uVar7,*freq,*channels);
  }
  intoSound->buffer = this_00;
  if (bVar5) {
    free(__ptr);
  }
  free(data);
  bVar6 = true;
LAB_00438f54:
  if (*(long *)(lVar4 + 0x28) == lVar9) {
    return bVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x438a9c` | **CALLOTHER** | `(unique, 0x100000a2, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x438aa0` | **INT_ADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x100000a2, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x438aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x438aa0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 4 | `0x438abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x438abc` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x438abc` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x438abc` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x438abc` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x438abc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x438abc` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x438ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x438ac0` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x438ac0` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x438ac0` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x438ac0` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x438ac0` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x438ac0` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x438ac0` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x438ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x1, 4)` | Store value to memory address |
| 20 | `0x438acc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x438acc` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x438acc` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x438acc` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x438acc` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x438ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x438ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x438ad8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x438ad8` | **CBRANCH** | `` | `(ram, 0x438af0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x438adc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x438adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x438ae4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x2b2, 4)` | Signed integer less-than (<) |
| 32 | `0x438ae4` | **CBRANCH** | `` | `(ram, 0x438b14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x438ae8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffd4e, 4)` | Direct copy/assignment of a value |
| 34 | `0x438aec` | **BRANCH** | `` | `(ram, 0x438b70, 1)` | Unconditional jump to target address |
| 35 | `0x438af8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x438af8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100003ac, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x438af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x438af8` | **CAST** | `(unique, 0x100003ac, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 39 | `0x438b04` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 40 | `0x438b04` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be310, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x438b04` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x438b0c` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(register, 0x4008, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 43 | `0x438b10` | **BRANCH** | `` | `(ram, 0x438f54, 1)` | Unconditional jump to target address |
| 44 | `0x438b18` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x27d, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 45 | `0x438b18` | **CBRANCH** | `` | `(ram, 0x438b24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x438b1c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffd82, 4)` | Direct copy/assignment of a value |
| 47 | `0x438b20` | **BRANCH** | `` | `(ram, 0x438b70, 1)` | Unconditional jump to target address |
| 48 | `0x438b28` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1ac, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 49 | `0x438b28` | **CBRANCH** | `` | `(ram, 0x438b34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x438b2c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffe53, 4)` | Direct copy/assignment of a value |
| 51 | `0x438b30` | **BRANCH** | `` | `(ram, 0x438b70, 1)` | Unconditional jump to target address |
| 52 | `0x438b38` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x19a, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 53 | `0x438b38` | **CBRANCH** | `` | `(ram, 0x438b44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x438b3c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffe65, 4)` | Direct copy/assignment of a value |
| 55 | `0x438b40` | **BRANCH** | `` | `(ram, 0x438b70, 1)` | Unconditional jump to target address |
| 56 | `0x438b48` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x16c, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 57 | `0x438b48` | **CBRANCH** | `` | `(ram, 0x438b54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x438b4c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffe93, 4)` | Direct copy/assignment of a value |
| 59 | `0x438b50` | **BRANCH** | `` | `(ram, 0x438b70, 1)` | Unconditional jump to target address |
| 60 | `0x438b58` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x92, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 61 | `0x438b58` | **CBRANCH** | `` | `(ram, 0x438b64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x438b5c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffff6d, 4)` | Direct copy/assignment of a value |
| 63 | `0x438b60` | **BRANCH** | `` | `(ram, 0x438b70, 1)` | Unconditional jump to target address |
| 64 | `0x438b68` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x8f, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 65 | `0x438b68` | **CBRANCH** | `` | `(ram, 0x438c20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x438b6c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffff70, 4)` | Direct copy/assignment of a value |
| 67 | `0x438b70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Integer addition |
| 68 | `0x438b70` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x438b70` | **COPY** | `(unique, 0x10000358, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 70 | `0x438b74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 71 | `0x438b74` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000358, 4), (unique, 0x1000035c, 4), (unique, 0x10000360...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x438b7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 73 | `0x438b84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x438b90` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (unique,...` | Direct function call |
| 75 | `0x438b90` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x438b90` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x438b90` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x438b90` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x438b90` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x438b90` | **COPY** | `(unique, 0x10000185, 8)` | `(const, 0x838fb5, 8)` | Direct copy/assignment of a value |
| 81 | `0x438b94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x438b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x438b98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x438b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 85 | `0x438b9c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x438ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 87 | `0x438ba4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 88 | `0x438ba4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x438ba4` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x438ba4` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x438ba4` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x438ba4` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x438ba8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x438bac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 95 | `0x438bb0` | **CBRANCH** | `` | `(ram, 0x438bbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x438bb4` | **COPY** | `(unique, 0x10000162, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 97 | `0x438bb8` | **BRANCH** | `` | `(ram, 0x438c84, 1)` | Unconditional jump to target address |
| 98 | `0x438bbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x438bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x438bc4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x2b2, 4)` | Signed integer less-than (<) |
| 101 | `0x438bc4` | **CBRANCH** | `` | `(ram, 0x438bd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x438bc8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffd4e, 4)` | Direct copy/assignment of a value |
| 103 | `0x438bcc` | **BRANCH** | `` | `(ram, 0x438c3c, 1)` | Unconditional jump to target address |
| 104 | `0x438bd4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x27d, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 105 | `0x438bd4` | **CBRANCH** | `` | `(ram, 0x438be0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x438bd8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffd82, 4)` | Direct copy/assignment of a value |
| 107 | `0x438bdc` | **BRANCH** | `` | `(ram, 0x438c3c, 1)` | Unconditional jump to target address |
| 108 | `0x438be4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1ac, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 109 | `0x438be4` | **CBRANCH** | `` | `(ram, 0x438bf0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x438be8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffe53, 4)` | Direct copy/assignment of a value |
| 111 | `0x438bec` | **BRANCH** | `` | `(ram, 0x438c3c, 1)` | Unconditional jump to target address |
| 112 | `0x438bf4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x19a, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 113 | `0x438bf4` | **CBRANCH** | `` | `(ram, 0x438c00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x438bf8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffe65, 4)` | Direct copy/assignment of a value |
| 115 | `0x438bfc` | **BRANCH** | `` | `(ram, 0x438c3c, 1)` | Unconditional jump to target address |
| 116 | `0x438c04` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x16c, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 117 | `0x438c04` | **CBRANCH** | `` | `(ram, 0x438c10, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x438c08` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffe93, 4)` | Direct copy/assignment of a value |
| 119 | `0x438c0c` | **BRANCH** | `` | `(ram, 0x438c3c, 1)` | Unconditional jump to target address |
| 120 | `0x438c14` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x92, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 121 | `0x438c14` | **CBRANCH** | `` | `(ram, 0x438c30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x438c18` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffff6d, 4)` | Direct copy/assignment of a value |
| 123 | `0x438c1c` | **BRANCH** | `` | `(ram, 0x438c3c, 1)` | Unconditional jump to target address |
| 124 | `0x438c20` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff9, 4)` | Integer addition |
| 125 | `0x438c28` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 126 | `0x438c28` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 127 | `0x438c28` | **COPY** | `(unique, 0x1000035c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 128 | `0x438c28` | **COPY** | `(unique, 0x10000360, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 129 | `0x438c34` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x8f, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 130 | `0x438c34` | **CBRANCH** | `` | `(ram, 0x438f84, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x438c38` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffff70, 4)` | Direct copy/assignment of a value |
| 132 | `0x438c3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Integer addition |
| 133 | `0x438c3c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x438c3c` | **COPY** | `(unique, 0x10000364, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 135 | `0x438c40` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000364, 4), (unique, 0x10000368, 4), (unique, 0x1000036c...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x438c44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 137 | `0x438c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x438c58` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (unique,...` | Direct function call |
| 139 | `0x438c58` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x438c58` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x438c58` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x438c58` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x438c58` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x438c58` | **COPY** | `(unique, 0x1000018d, 8)` | `(const, 0x838fce, 8)` | Direct copy/assignment of a value |
| 145 | `0x438c5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x438c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x438c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x438c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 149 | `0x438c64` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x438c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 151 | `0x438c6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 152 | `0x438c6c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x438c6c` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x438c6c` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x438c6c` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x438c6c` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x438c74` | **COPY** | `(unique, 0x10000161, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 158 | `0x438c78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 159 | `0x438c7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 160 | `0x438c80` | **CBRANCH** | `` | `(ram, 0x438f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x438c84` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x438c84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x438c84` | **MULTIEQUAL** | `(unique, 0x1000015d, 1)` | `(unique, 0x10000162, 1), (unique, 0x10000161, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x438c84` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x438c84` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x438c84` | **MULTIEQUAL** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (ram, 0x9be338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x438c84` | **MULTIEQUAL** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (ram, 0x9be340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x438c8c` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x438c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x438c98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be338, 8), (register, 0x40d8, 8)` | Integer inequality comparison (!=) |
| 171 | `0x438c9c` | **CBRANCH** | `` | `(ram, 0x438cdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x438c9c` | **COPY** | `(unique, 0x10000388, 8)` | `(ram, 0x9be338, 8)` | Direct copy/assignment of a value |
| 173 | `0x438cac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x438cac` | **CBRANCH** | `` | `(ram, 0x438cb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x438cb0` | **CALL** | `` | `(ram, 0x329050, 8), (ram, 0x9be340, 8)` | Direct function call |
| 176 | `0x438cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x438cb0` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x438cb0` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x438cb0` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x438cb0` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x438cb4` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x438cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x438cb8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x438cb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x438cb8` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x438cb8` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x438cb8` | **MULTIEQUAL** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (ram, 0x9be338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x438cb8` | **MULTIEQUAL** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (ram, 0x9be340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x438cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x438ccc` | **CALL** | `` | `(ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x10000195, 8), (unique...` | Direct function call |
| 191 | `0x438ccc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x438ccc` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x438ccc` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x438ccc` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x438ccc` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x438ccc` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(const, 0x0, 8), (const, 0x9be340, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x438cd0` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x438cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x438cd8` | **COPY** | `(unique, 0x10000390, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 200 | `0x438cdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x438cdc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x438cdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x438cdc` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x438cdc` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x438cdc` | **MULTIEQUAL** | `(ram, 0x9be338, 8)` | `(unique, 0x10000388, 8), (unique, 0x10000390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x438cdc` | **MULTIEQUAL** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (ram, 0x9be340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x438cdc` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(ram, 0x9be338, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x438cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000245, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x438ce4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x438ce4` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 211 | `0x438ce4` | **PTRADD** | `(unique, 0x1000025d, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x438ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x438ce8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x438ce8` | **CBRANCH** | `` | `(ram, 0x438d50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 215 | `0x438cf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x438cf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40e0, 8)` | Direct function call |
| 217 | `0x438cf8` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x438cf8` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x438cf8` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(unique, 0x10000380, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x438cf8` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x438cf8` | **COPY** | `(unique, 0x10000380, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 222 | `0x438d1c` | **CALL** | `` | `(ram, 0x31aca0, 8), (register, 0x40d8, 8), (ram, 0x9be340, 8), (regis...` | Direct function call |
| 223 | `0x438d1c` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x438d1c` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x438d1c` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x438d1c` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x438d20` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 228 | `0x438d24` | **CBRANCH** | `` | `(ram, 0x438d60, 1), (unique, 0x1000015d, 1)` | Conditional branch based on boolean condition |
| 229 | `0x438d2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x438d44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d490, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 231 | `0x438d44` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x438d44` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x438d44` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x438d44` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x438d44` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x438d4c` | **BRANCH** | `` | `(ram, 0x438d90, 1)` | Unconditional jump to target address |
| 237 | `0x438d54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 238 | `0x438d5c` | **BRANCH** | `` | `(ram, 0x438f54, 1)` | Unconditional jump to target address |
| 239 | `0x438d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 240 | `0x438d64` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x438d64` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x438d64` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x438d64` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x438d68` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x438d68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8)` | Load value from memory address |
| 246 | `0x438d68` | **CAST** | `(unique, 0x100003b0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 247 | `0x438d74` | **PTRADD** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x438d74` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003b8, 8)` | Type cast without changing bit representation |
| 249 | `0x438d78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 250 | `0x438d78` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x438d78` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x438d78` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x438d78` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x438d7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x438d7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8)` | Load value from memory address |
| 256 | `0x438d7c` | **CAST** | `(unique, 0x100003c0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 257 | `0x438d80` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 258 | `0x438d84` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 259 | `0x438d84` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 260 | `0x438d84` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x438d84` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x55e00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 262 | `0x438d84` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x438d88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x82b00, 4)` | Store value to memory address |
| 264 | `0x438d88` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x438d88` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x438d88` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x438d88` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x438d90` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x438d90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x438d90` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x438d90` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x438d90` | **MULTIEQUAL** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (ram, 0x9be338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x438d90` | **MULTIEQUAL** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (ram, 0x9be340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x438d98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 275 | `0x438d98` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100003c8, 4)` | Zero-extend integer to a larger bit-width |
| 276 | `0x438d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x438d98` | **CAST** | `(unique, 0x100003c8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 278 | `0x438db0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x438db0` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(ram, 0x9be310, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x438db0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x438dbc` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4008, 4), (const, 0xc, 4)` | Integer multiplication |
| 282 | `0x438dbc` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x48f00, 4), (unique, 0x51200, 4)` | Integer addition |
| 283 | `0x438dc0` | **CALL** | `` | `(ram, 0x3268d0, 8), (ram, 0x9be318, 8), (unique, 0x51400, 4), (const,...` | Direct function call |
| 284 | `0x438dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x438dc0` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x438dc0` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x438dc0` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x438dc0` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x438dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x438dd0` | **CALL** | `` | `(ram, 0x32dff0, 8), (unique, 0x100003cc, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 291 | `0x438dd0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x438dd0` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x438dd0` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x438dd0` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x438dd0` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x438dd0` | **CAST** | `(unique, 0x100003cc, 8)` | `(ram, 0x9be318, 8)` | Type cast without changing bit representation |
| 297 | `0x438dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x438dd8` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x438dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x438de0` | **CBRANCH** | `` | `(ram, 0x438df4, 1), (unique, 0x1000015d, 1)` | Conditional branch based on boolean condition |
| 301 | `0x438de0` | **COPY** | `(unique, 0x10000398, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 302 | `0x438de0` | **COPY** | `(unique, 0x100003a0, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 303 | `0x438de4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 304 | `0x438de4` | **CBRANCH** | `` | `(ram, 0x438e40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 305 | `0x438de8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 306 | `0x438df0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (const, 0x3e8, 4)` | Unsigned integer less-than (<) |
| 307 | `0x438df0` | **CBRANCH** | `` | `(ram, 0x438e40, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 308 | `0x438dfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 309 | `0x438dfc` | **CBRANCH** | `` | `(ram, 0x438f10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 310 | `0x438e00` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 311 | `0x438e00` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 312 | `0x438e00` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000398, 8), (unique, 0x10000172, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x438e00` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100003a0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x438e00` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x438e00` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x438e00` | **MULTIEQUAL** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (ram, 0x9be338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x438e00` | **MULTIEQUAL** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (ram, 0x9be340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x438e00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x438e00` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x438e04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 321 | `0x438e04` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x438e04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x438e0c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 324 | `0x438e10` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 325 | `0x438e10` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 326 | `0x438e10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 327 | `0x438e10` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x55e00, 4), (register, 0x4048, 4)` | Unsigned integer division |
| 328 | `0x438e10` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x438e10` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 330 | `0x438e14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x18, 8)` | Direct function call |
| 331 | `0x438e14` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x438e14` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x438e14` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x438e14` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x438e14` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x438e18` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x82b00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 337 | `0x438e1c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 338 | `0x438e1c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 339 | `0x438e20` | **INT_ADD** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (register, 0x4010, 8)` | Integer addition |
| 340 | `0x438e20` | **CAST** | `(unique, 0x100003e6, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 341 | `0x438e20` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003ee, 8)` | Type cast without changing bit representation |
| 342 | `0x438e24` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(register, 0x40b0, 4), (unique, 0x10000106, 4)` | Integer addition |
| 343 | `0x438e24` | **INT_MULT** | `(unique, 0x10000106, 4)` | `(unique, 0x55e00, 4), (const, 0xfffffffe, 4)` | Integer multiplication |
| 344 | `0x438e38` | **CALL** | `` | `(ram, 0x32d910, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (un...` | Direct function call |
| 345 | `0x438e38` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x438e38` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x438e38` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x438e38` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x438e38` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x438e3c` | **BRANCH** | `` | `(ram, 0x438f30, 1)` | Unconditional jump to target address |
| 351 | `0x438e40` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 352 | `0x438e40` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x100003d4, 2)` | Sign-extend integer to a larger bit-width |
| 353 | `0x438e40` | **CAST** | `(unique, 0x100003d4, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 354 | `0x438e4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xf800, 2), (unique, 0x100003d6, 2)` | Signed integer less-than (<) |
| 355 | `0x438e4c` | **CBRANCH** | `` | `(ram, 0x438e74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 356 | `0x438e4c` | **CAST** | `(unique, 0x100003d6, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 357 | `0x438e50` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 358 | `0x438e50` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000398, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x438e50` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100003a0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x438e50` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x438e54` | **CBRANCH** | `` | `(ram, 0x438e74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 362 | `0x438e58` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 363 | `0x438e60` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x7ff, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 364 | `0x438e60` | **CBRANCH** | `` | `(ram, 0x438e74, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 365 | `0x438e64` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 366 | `0x438e64` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x100003d8, 2)` | Sign-extend integer to a larger bit-width |
| 367 | `0x438e64` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x438e64` | **CAST** | `(unique, 0x100003d8, 2)` | `(unique, 0x4bf00, 2)` | Type cast without changing bit representation |
| 369 | `0x438e68` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x2, 4)` | Integer subtraction |
| 370 | `0x438e70` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xfffff800, 4), (unique, 0x100003da, 4)` | Signed integer less-than (<) |
| 371 | `0x438e70` | **CBRANCH** | `` | `(ram, 0x438e50, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 372 | `0x438e70` | **CAST** | `(unique, 0x100003da, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 373 | `0x438e74` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 374 | `0x438e74` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000398, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x438e74` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100003a0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x438e74` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x438e74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x438e78` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 379 | `0x438e78` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 380 | `0x438e7c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 381 | `0x438e7c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x100003de, 2)` | Sign-extend integer to a larger bit-width |
| 382 | `0x438e7c` | **CAST** | `(unique, 0x100003de, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 383 | `0x438e84` | **INT_SLESS** | `(unique, 0x10000171, 1)` | `(const, 0x0, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 384 | `0x438e84` | **CBRANCH** | `` | `(ram, 0x438ea8, 1), (unique, 0x10000171, 1)` | Conditional branch based on boolean condition |
| 385 | `0x438e84` | **MULTIEQUAL** | `(unique, 0x10000172, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x438e84` | **MULTIEQUAL** | `(unique, 0x1000017a, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x438e84` | **MULTIEQUAL** | `(unique, 0x1000017e, 4)` | `(register, 0x4048, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x438e84` | **MULTIEQUAL** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (unique, 0x55e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x438e88` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 390 | `0x438e88` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000172, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x438e8c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 392 | `0x438e8c` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x1000017e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 393 | `0x438e90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000017a, 4), (const, 0x2, 4)` | Integer addition |
| 394 | `0x438e94` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(unique, 0x4bf00, 2)` | Zero-extend integer to a larger bit-width |
| 395 | `0x438e94` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x100003e0, 2)` | Sign-extend integer to a larger bit-width |
| 396 | `0x438e94` | **CAST** | `(unique, 0x100003e0, 2)` | `(unique, 0x4bf00, 2)` | Type cast without changing bit representation |
| 397 | `0x438e98` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 398 | `0x438ea8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x400, 4), (unique, 0x1000017a, 4)` | Unsigned integer less-than (<) |
| 399 | `0x438eac` | **CBRANCH** | `` | `(ram, 0x438ef4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 400 | `0x438eb0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000017a, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 401 | `0x438eb4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer subtraction |
| 402 | `0x438eb4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 403 | `0x438eb4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 404 | `0x438eb8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 405 | `0x438eb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000172, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x438ec0` | **INT_ADD** | `(unique, 0x24300, 2)` | `(unique, 0x4a900, 2), (const, 0x7ff, 2)` | Integer addition |
| 407 | `0x438ec8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100003e2, 2), (const, 0xfff, 2)` | Unsigned integer less-than (<) |
| 408 | `0x438ec8` | **CBRANCH** | `` | `(ram, 0x438ef4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 409 | `0x438ec8` | **CAST** | `(unique, 0x100003e2, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 410 | `0x438ecc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000172, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x438ed0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000146, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x438ed4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 413 | `0x438ed4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000017a, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x438ed4` | **MULTIEQUAL** | `(unique, 0x10000146, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x438ed8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x2, 4)` | Integer subtraction |
| 416 | `0x438edc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 417 | `0x438ee0` | **CBRANCH** | `` | `(ram, 0x438ef4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 418 | `0x438ee8` | **INT_ADD** | `(unique, 0x24300, 2)` | `(unique, 0x4a700, 2), (const, 0x7ff, 2)` | Integer addition |
| 419 | `0x438eec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100003e4, 2), (const, 0xfff, 2)` | Unsigned integer less-than (<) |
| 420 | `0x438eec` | **CAST** | `(unique, 0x100003e4, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 421 | `0x438ef0` | **CBRANCH** | `` | `(ram, 0x438ed4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 422 | `0x438ef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 423 | `0x438ef4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000017a, 4), (unique, 0x78c00, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x438efc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40b0, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 425 | `0x438f00` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 426 | `0x438f00` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 427 | `0x438f00` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 428 | `0x438f00` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x55e00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 429 | `0x438f00` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x438f04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x82b00, 4)` | Store value to memory address |
| 431 | `0x438f04` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x438f04` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x438f04` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x438f04` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x438f0c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 436 | `0x438f0c` | **CBRANCH** | `` | `(ram, 0x438e00, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 437 | `0x438f10` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000398, 8), (unique, 0x10000172, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x438f10` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100003a0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x438f10` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x438f10` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x438f10` | **MULTIEQUAL** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (ram, 0x9be338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x438f10` | **MULTIEQUAL** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (ram, 0x9be340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x438f14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x18, 8)` | Direct function call |
| 444 | `0x438f14` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x438f14` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x438f14` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x438f14` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x438f14` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x438f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 450 | `0x438f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 451 | `0x438f2c` | **CALL** | `` | `(ram, 0x32fc10, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 452 | `0x438f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x438f2c` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x438f2c` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x438f2c` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x438f2c` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x438f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000305, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 458 | `0x438f30` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x438f30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x438f30` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x438f30` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x438f30` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x438f30` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x438f30` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x438f30` | **MULTIEQUAL** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (ram, 0x9be338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x438f30` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x438f30` | **MULTIEQUAL** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (ram, 0x9be340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x438f30` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x438f3c` | **CBRANCH** | `` | `(ram, 0x438f48, 1), (unique, 0x1000015d, 1)` | Conditional branch based on boolean condition |
| 470 | `0x438f44` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40c8, 8)` | Direct function call |
| 471 | `0x438f44` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x438f44` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x438f44` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x438f44` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x438f44` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x438f48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x438f48` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x438f48` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x438f48` | **MULTIEQUAL** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (ram, 0x9be338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x438f48` | **MULTIEQUAL** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (ram, 0x9be340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x438f4c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 482 | `0x438f4c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x438f4c` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x438f4c` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x438f4c` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x438f4c` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x438f50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 488 | `0x438f54` | **INT_ADD** | `(unique, 0x100003f6, 8)` | `(unique, 0x100000a2, 8), (const, 0x28, 8)` | Integer addition |
| 489 | `0x438f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 490 | `0x438f54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x438f54` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x438f54` | **MULTIEQUAL** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (ram, 0x9be310, 8), (ram, 0x9be310, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x438f54` | **MULTIEQUAL** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (ram, 0x9be318, 8), (ram, 0x9be318, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x438f54` | **MULTIEQUAL** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (ram, 0x9be338, 8), (ram, 0x9be338, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x438f54` | **MULTIEQUAL** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (ram, 0x9be340, 8), (ram, 0x9be340, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x438f54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003f6, 8)` | Type cast without changing bit representation |
| 497 | `0x438f5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 498 | `0x438f60` | **CBRANCH** | `` | `(ram, 0x438f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 499 | `0x438f80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 500 | `0x438f80` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 501 | `0x438f80` | **COPY** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8)` | Direct copy/assignment of a value |
| 502 | `0x438f80` | **COPY** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8)` | Direct copy/assignment of a value |
| 503 | `0x438f80` | **COPY** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8)` | Direct copy/assignment of a value |
| 504 | `0x438f80` | **COPY** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8)` | Direct copy/assignment of a value |
| 505 | `0x438f84` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff9, 4)` | Integer addition |
| 506 | `0x438f8c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 507 | `0x438f8c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 508 | `0x438f8c` | **COPY** | `(unique, 0x10000368, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 509 | `0x438f8c` | **COPY** | `(unique, 0x1000036c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 510 | `0x438f94` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 511 | `0x438f94` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 512 | `0x438f94` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x438f94` | **INDIRECT** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x438f94` | **COPY** | `(ram, 0x9be310, 8)` | `(ram, 0x9be310, 8)` | Direct copy/assignment of a value |
| 515 | `0x438f94` | **INDIRECT** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x438f94` | **COPY** | `(ram, 0x9be318, 8)` | `(ram, 0x9be318, 8)` | Direct copy/assignment of a value |
| 517 | `0x438f94` | **INDIRECT** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x438f94` | **COPY** | `(ram, 0x9be338, 8)` | `(ram, 0x9be338, 8)` | Direct copy/assignment of a value |
| 519 | `0x438f94` | **INDIRECT** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x438f94` | **COPY** | `(ram, 0x9be340, 8)` | `(ram, 0x9be340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| idx | (register, 0x4008, 4) | ? | — | 108 | 1120 | 1012 |
| intoSound | (register, 0x4010, 8) | ? | — | 3219 | 3272 | 53 |
| msLength | (register, 0x40a8, 8) | ? | — | 74 | 3219 | 3145 |
| puVar13 | (unique, 0x10000172, 8) | ? | — | 2440 | 3262 | 822 |
| puVar13 | (unique, 0x10000398, 8) | ? | — | 2436 | 3293 | 857 |
| puVar13 | (register, 0x40b8, 8) | ? | — | 417 | 3310 | 2893 |
| puVar13 | (register, 0x40b8, 8) | ? | — | 518 | 2440 | 1922 |
| puVar13 | (register, 0x40b8, 8) | ? | — | 2437 | 3259 | 822 |
| puVar13 | (register, 0x40b8, 8) | ? | — | 2436 | 3258 | 822 |
| puVar13 | (register, 0x40b8, 8) | ? | — | 563 | 3258 | 2695 |
| puVar13 | (register, 0x40b8, 8) | ? | — | 602 | 3260 | 2658 |
| puVar12 | (unique, 0x24100, 8) | ? | — | 2611 | 3262 | 651 |
| puVar12 | (unique, 0x10000146, 8) | ? | — | 2611 | 3263 | 652 |
| puVar12 | (register, 0x4048, 8) | ? | — | 688 | 3263 | 2575 |
| freq | (register, 0x4050, 8) | ? | — | 280 | 3221 | 2941 |
| local_16c | (unique, 0x48f00, 4) | ? | — | 769 | 2710 | 1941 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2689 | 2707 | 18 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2689 | 2690 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2690 | 2713 | 23 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2691 | 2692 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2692 | 2713 | 21 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2693 | 2713 | 20 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2693 | 2712 | 19 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2694 | 2712 | 18 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2694 | 2711 | 17 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2707 | 2711 | 4 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 262 | 2697 | 2435 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2697 | 2710 | 13 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2698 | 2710 | 12 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2698 | 2699 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2699 | 3294 | 595 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2702 | 2703 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2703 | 2709 | 6 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2700 | 2701 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2701 | 2709 | 8 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2704 | 2709 | 5 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2704 | 2708 | 4 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2705 | 2708 | 3 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2705 | 2707 | 2 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2706 | 2707 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2706 | 2706 | 0 |
| this_01 | (register, 0x40d8, 8) | ? | — | 2467 | 3238 | 771 |
| this_01 | (register, 0x40d8, 8) | ? | — | 259 | 3290 | 3031 |
| this_01 | (register, 0x40d8, 8) | ? | — | 172 | 2467 | 2295 |
| this_01 | (register, 0x40d8, 8) | ? | — | 215 | 3292 | 3077 |
| this_01 | (register, 0x40d8, 8) | ? | — | 197 | 2467 | 2270 |
| __ptr | (unique, 0x23700, 8) | ? | — | 2455 | 3298 | 843 |
| __ptr | (register, 0x4000, 8) | ? | — | 280 | 2455 | 2175 |
| __ptr | (register, 0x40c8, 8) | ? | — | 434 | 3293 | 2859 |
| this_00 | (register, 0x4000, 8) | ? | — | 398 | 2394 | 1996 |
| this_00 | (register, 0x4000, 8) | ? | — | 507 | 2394 | 1887 |
| this_00 | (register, 0x40a0, 8) | ? | — | 420 | 2394 | 1974 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 610 | 3062 | 2452 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 754 | 776 | 22 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 690 | 2557 | 1867 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 565 | 2552 | 1987 |
| uVar7 | (unique, 0x1000017a, 4) | ? | — | 610 | 3062 | 2452 |
| uVar7 | (unique, 0x100003a0, 4) | ? | — | 2551 | 3294 | 743 |
| uVar7 | (register, 0x4000, 4) | ? | — | 154 | 2536 | 2382 |
| uVar7 | (register, 0x4000, 4) | ? | — | 153 | 2536 | 2383 |
| uVar7 | (register, 0x4000, 4) | ? | — | 859 | 2536 | 1677 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 690 | 2557 | 1867 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 518 | 2554 | 2036 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 410 | 2553 | 2143 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 729 | 2555 | 1826 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 2552 | 3062 | 510 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 536 | 2552 | 2016 |
| data | (register, 0x4000, 8) | ? | — | 247 | 768 | 521 |
| uVar10 | (register, 0x4048, 4) | ? | — | 393 | 2235 | 1842 |
| uVar11 | (unique, 0x24300, 4) | ? | — | 614 | 3063 | 2449 |
| uVar11 | (unique, 0x47c00, 4) | ? | — | 377 | 417 | 40 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 232 | 280 | 48 |
| uVar11 | (unique, 0x78c00, 4) | ? | — | 647 | 3275 | 2628 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 779 | 1556 | 777 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 773 | 1556 | 783 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 776 | 1556 | 780 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 737 | 1550 | 813 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 731 | 1550 | 819 |
| uVar11 | (unique, 0x82b00, 4) | ? | — | 734 | 1550 | 816 |
| uVar11 | (unique, 0x1000017e, 4) | ? | — | 1528 | 3063 | 1535 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1527 | 3063 | 1536 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1526 | 2579 | 1053 |
| uVar11 | (register, 0x4048, 4) | ? | — | 521 | 2579 | 2058 |
| uVar11 | (register, 0x4048, 4) | ? | — | 564 | 3305 | 2741 |
| iVar8 | (unique, 0x55e00, 4) | ? | — | 599 | 3212 | 2613 |
| iVar8 | (unique, 0x55e00, 4) | ? | — | 587 | 3212 | 2625 |
| iVar8 | (unique, 0x55e00, 4) | ? | — | 616 | 3212 | 2596 |
| iVar8 | (unique, 0x10000358, 4) | ? | — | 2494 | 3280 | 786 |
| iVar8 | (unique, 0x1000035c, 4) | ? | — | 2494 | 3281 | 787 |
| iVar8 | (unique, 0x10000360, 4) | ? | — | 2494 | 3282 | 788 |
| iVar8 | (unique, 0x10000364, 4) | ? | — | 2520 | 3283 | 763 |
| iVar8 | (unique, 0x10000368, 4) | ? | — | 2520 | 3284 | 764 |
| iVar8 | (unique, 0x1000036c, 4) | ? | — | 2520 | 3285 | 765 |
| iVar8 | (register, 0x4040, 4) | ? | — | 116 | 2494 | 2378 |
| iVar8 | (register, 0x4040, 4) | ? | — | 822 | 2520 | 1698 |
| iVar8 | (register, 0x4048, 4) | ? | — | 101 | 2503 | 2402 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2496 | 2503 | 7 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2497 | 2503 | 6 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2498 | 2503 | 5 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2499 | 2503 | 4 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2500 | 2503 | 3 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2501 | 2503 | 2 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2502 | 2503 | 1 |
| iVar8 | (register, 0x4048, 4) | ? | — | 814 | 2529 | 1715 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2522 | 2529 | 7 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2523 | 2529 | 6 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2524 | 2529 | 5 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2525 | 2529 | 4 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2526 | 2529 | 3 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2527 | 2529 | 2 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2528 | 2529 | 1 |
| lVar9 | (register, 0x4040, 8) | ? | — | 46 | 447 | 401 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 81 | 3282 | 3201 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 794 | 3285 | 2491 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 337 | 748 | 411 |
| iVar1 | (unique, 0x55e00, 4) | ? | — | 399 | 2573 | 2174 |
| sVar2 | (unique, 0x7c800, 2) | ? | — | 605 | 1528 | 923 |
| channels | (unique, 0x23700, 8) | ? | — | 280 | 3245 | 2965 |
| channels_00 | (unique, 0x48000, 4) | ? | — | 380 | 417 | 37 |
| bVar5 | (unique, 0x1000015d, 1) | ? | — | 264 | 3034 | 2770 |
| bVar5 | (unique, 0x10000161, 1) | ? | — | 3034 | 3038 | 4 |
| bVar5 | (unique, 0x10000162, 1) | ? | — | 3034 | 3039 | 5 |
| bVar6 | (unique, 0x5a00, 1) | ? | — | 1120 | 3015 | 1895 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1900 | 3015 | 1115 |
| bVar6 | (register, 0x4000, 1) | ? | — | 3015 | 3018 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 3015 | 3017 | 2 |
| bVar6 | (register, 0x4000, 1) | ? | — | 3015 | 3016 | 1 |
| uVar3 | (unique, 0x4fd00, 4) | ? | — | 401 | 417 | 16 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 399 | 1553 | 1154 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 392 | 1553 | 1161 |
| uVar3 | (unique, 0x82b00, 4) | ? | — | 395 | 1553 | 1158 |
| lVar4 | (unique, 0x100000a2, 8) | ? | — | 45 | 1168 | 1123 |
| this | (register, 0x4000, 8) | ? | — | 3222 | 3247 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| idx | int | 1 |
| intoSound | SoundData * | 1 |
| this | LoadTask * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar13 | (unique, 0x10000172, 8) | 0x438e84 | PTRADD@0x438e88, PTRADD@0x438eb8, PTRADD@0x438ecc, MULTIEQUAL@0x438e00, MULTIEQUAL@0x43... |
| puVar13 | (register, 0x40b8, 8) | 0x438e00 | CAST@0x438e20, CALL@0x438e38 |
| puVar13 | (register, 0x40b8, 8) | 0x438f10 | CALL@0x438f2c |
| puVar13 | (register, 0x40b8, 8) | 0x438e74 | PTRADD@0x438e74, MULTIEQUAL@0x438e84 |
| puVar13 | (register, 0x40b8, 8) | 0x438e50 | PTRADD@0x438e64, MULTIEQUAL@0x438e74, MULTIEQUAL@0x438e74 |
| puVar12 | (unique, 0x10000146, 8) | 0x438ed4 | PTRADD@0x438ed0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x438c84 | INDIRECT@0x438cb0, MULTIEQUAL@0x438cb8, MULTIEQUAL@0x438cdc |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x438cb8 | INDIRECT@0x438ccc |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x438cdc | MULTIEQUAL@0x438f54 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x438d90 | INDIRECT@0x438dc0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x438f30 | INDIRECT@0x438f44, MULTIEQUAL@0x438f48 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x438f48 | INDIRECT@0x438f4c |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x438f54 | INDIRECT@0x438f94 |
| this_01 | (register, 0x40d8, 8) | 0x438cb8 | PTRSUB@0x438cc0 |
| this_01 | (register, 0x40d8, 8) | 0x438cdc | COPY@0x438cf8, CALL@0x438d1c |
| __ptr | (register, 0x40c8, 8) | 0x438d90 | COPY@0x438de0, LOAD@0x438e40, CALL@0x438f44 |
| this_00 | (register, 0x40a0, 8) | 0x438f30 | STORE@0x438f30 |
| uVar7 | (unique, 0x1000017a, 4) | 0x438e84 | INT_ADD@0x438e90, INT_LESS@0x438ea8, INT_RIGHT@0x438eb0, MULTIEQUAL@0x438ed4, MULTIEQUA... |
| uVar7 | (register, 0x4000, 4) | 0x438c84 | INT_ZEXT@0x438ba8, CALL@0x438d1c |
| uVar7 | (register, 0x40b0, 4) | 0x438ed4 | INT_SUB@0x438ed8 |
| uVar7 | (register, 0x40b0, 4) | 0x438f10 | CALL@0x438f2c |
| uVar7 | (register, 0x40b0, 4) | 0x438e00 | INT_ADD@0x438e24 |
| uVar7 | (register, 0x40b0, 4) | 0x438ef4 | INT_MULT@0x438efc, MULTIEQUAL@0x438e00, MULTIEQUAL@0x438f10 |
| uVar7 | (register, 0x40b0, 4) | 0x438e74 | MULTIEQUAL@0x438e84 |
| uVar7 | (register, 0x40b0, 4) | 0x438e50 | INT_LESS@0x438e50, INT_SUB@0x438e68, MULTIEQUAL@0x438e74, MULTIEQUAL@0x438e74 |
| uVar11 | (unique, 0x82b00, 4) | 0x438d84 | STORE@0x438d88 |
| uVar11 | (unique, 0x82b00, 4) | 0x438f00 | STORE@0x438f04 |
| uVar11 | (unique, 0x1000017e, 4) | 0x438e84 | SUBPIECE@0x438e8c |
| uVar11 | (register, 0x4048, 4) | 0x438e74 | SUBPIECE@0x438e78, MULTIEQUAL@0x438e84 |
| uVar11 | (register, 0x4048, 4) | 0x438e50 | SUBPIECE@0x438e58, MULTIEQUAL@0x438e74, MULTIEQUAL@0x438e74 |
| iVar8 | (unique, 0x55e00, 4) | 0x438e84 | INT_SLESS@0x438e84 |
| iVar8 | (register, 0x4040, 4) | 0x438b74 | INT_ADD@0x438b7c |
| iVar8 | (register, 0x4040, 4) | 0x438c40 | INT_ADD@0x438c44 |
| iVar8 | (register, 0x4048, 4) | 0x438b70 | INT_ADD@0x438b70 |
| iVar8 | (register, 0x4048, 4) | 0x438c3c | INT_ADD@0x438c3c |
| bVar5 | (unique, 0x1000015d, 1) | 0x438c84 | CBRANCH@0x438d24, CBRANCH@0x438de0, CBRANCH@0x438f3c |
| bVar6 | (register, 0x4000, 1) | 0x438f54 | COPY@0x438f80 |
| uVar3 | (unique, 0x82b00, 4) | 0x438e10 | INT_MULT@0x438e18 |

### SSA Def-Use Graph

Nodes: 133 | Edges: 392

## Decompiler AST

Nodes: 1122 | Edges: 1121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x438a7c | — |
| block_1 | BlockNode | B1 | 0x438af0 | — |
| block_2 | BlockNode | B2 | 0x438adc | — |
| block_3 | BlockNode | B3 | 0x438b14 | — |
| block_4 | BlockNode | B4 | 0x438b1c | — |
| block_5 | BlockNode | B5 | 0x438b24 | — |
| block_6 | BlockNode | B6 | 0x438b2c | — |
| block_7 | BlockNode | B7 | 0x438b34 | — |
| block_8 | BlockNode | B8 | 0x438b3c | — |
| block_9 | BlockNode | B9 | 0x438b44 | — |
| block_10 | BlockNode | B10 | 0x438b4c | — |
| block_11 | BlockNode | B11 | 0x438b54 | — |
| block_12 | BlockNode | B12 | 0x438b5c | — |
| block_13 | BlockNode | B13 | 0x438b64 | — |
| block_14 | BlockNode | B14 | 0x438b6c | — |
| block_15 | BlockNode | B15 | 0x438c20 | — |
| block_16 | BlockNode | B16 | 0x438c28 | — |
| block_17 | BlockNode | B17 | 0x438ae8 | — |
| block_18 | BlockNode | B18 | 0x438b70 | — |
| block_19 | BlockNode | B19 | 0x438b74 | — |
| block_20 | BlockNode | B20 | 0x438bbc | — |
| block_21 | BlockNode | B21 | 0x438bd0 | — |
| block_22 | BlockNode | B22 | 0x438bd8 | — |
| block_23 | BlockNode | B23 | 0x438be0 | — |
| block_24 | BlockNode | B24 | 0x438be8 | — |
| block_25 | BlockNode | B25 | 0x438bf0 | — |
| block_26 | BlockNode | B26 | 0x438bf8 | — |
| block_27 | BlockNode | B27 | 0x438c00 | — |
| block_28 | BlockNode | B28 | 0x438c08 | — |
| block_29 | BlockNode | B29 | 0x438c10 | — |
| block_30 | BlockNode | B30 | 0x438c18 | — |
| block_31 | BlockNode | B31 | 0x438c30 | — |
| block_32 | BlockNode | B32 | 0x438c38 | — |
| block_33 | BlockNode | B33 | 0x438f84 | — |
| block_34 | BlockNode | B34 | 0x438f8c | — |
| block_35 | BlockNode | B35 | 0x438bc8 | — |
| block_36 | BlockNode | B36 | 0x438c3c | — |
| block_37 | BlockNode | B37 | 0x438c40 | — |
| block_38 | BlockNode | B38 | 0x438bb4 | — |
| block_39 | BlockNode | B39 | 0x438c84 | — |
| block_40 | BlockNode | B40 | 0x438ca0 | — |
| block_41 | BlockNode | B41 | 0x438cb0 | — |
| block_42 | BlockNode | B42 | 0x438cb8 | — |
| block_43 | BlockNode | B43 | 0x438cdc | — |
| block_44 | BlockNode | B44 | 0x438d50 | — |
| block_45 | BlockNode | B45 | 0x438cec | — |
| block_46 | BlockNode | B46 | 0x438d60 | — |
| block_47 | BlockNode | B47 | 0x438d84 | — |
| block_48 | BlockNode | B48 | 0x438d84 | — |
| block_49 | BlockNode | B49 | 0x438d28 | — |
| block_50 | BlockNode | B50 | 0x438d90 | — |
| block_51 | BlockNode | B51 | 0x438de4 | — |
| block_52 | BlockNode | B52 | 0x438de8 | — |
| block_53 | BlockNode | B53 | 0x438df4 | — |
| block_54 | BlockNode | B54 | 0x438e40 | — |
| block_55 | BlockNode | B55 | 0x438e50 | — |
| block_56 | BlockNode | B56 | 0x438e58 | — |
| block_57 | BlockNode | B57 | 0x438e64 | — |
| block_58 | BlockNode | B58 | 0x438e74 | — |
| block_59 | BlockNode | B59 | 0x438e84 | — |
| block_60 | BlockNode | B60 | 0x438e88 | — |
| block_61 | BlockNode | B61 | 0x438ea8 | — |
| block_62 | BlockNode | B62 | 0x438eb0 | — |
| block_63 | BlockNode | B63 | 0x438ecc | — |
| block_64 | BlockNode | B64 | 0x438ed4 | — |
| block_65 | BlockNode | B65 | 0x438ee4 | — |
| block_66 | BlockNode | B66 | 0x438ef4 | — |
| block_67 | BlockNode | B67 | 0x438f00 | — |
| block_68 | BlockNode | B68 | 0x438f00 | — |
| block_69 | BlockNode | B69 | 0x438e00 | — |
| block_70 | BlockNode | B70 | 0x438e10 | — |
| block_71 | BlockNode | B71 | 0x438e10 | — |
| block_72 | BlockNode | B72 | 0x438f10 | — |
| block_73 | BlockNode | B73 | 0x438f30 | — |
| block_74 | BlockNode | B74 | 0x438f40 | — |
| block_75 | BlockNode | B75 | 0x438f48 | — |
| block_76 | BlockNode | B76 | 0x438f54 | — |
| block_77 | BlockNode | B77 | 0x438f94 | — |
| block_78 | BlockNode | B78 | 0x438f64 | — |
| stmt_0 | StmtNode | call | 0x438a9c | 0 |
| expr_1 | ExprNode | (unique, 0x100000a2, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x438aa0 | 1 |
| expr_3 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x100000a2, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x438aa0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x438aa0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x438abc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x438abc | 5 |
| expr_11 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0x41, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x438abc | 6 |
| expr_13 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x41, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x438abc | 7 |
| expr_15 | ExprNode | (ram, 0x9be338, 8) (ram, 0x9be338, 8), (const, 0x41, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x438abc | 8 |
| expr_17 | ExprNode | (ram, 0x9be340, 8) (ram, 0x9be340, 8), (const, 0x41, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x438abc | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x438abc | 10 |
| expr_21 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x438ac0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x438ac0 | 12 |
| expr_25 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0x44, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x438ac0 | 13 |
| expr_27 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x44, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x438ac0 | 14 |
| expr_29 | ExprNode | (ram, 0x9be338, 8) (ram, 0x9be338, 8), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x438ac0 | 15 |
| expr_31 | ExprNode | (ram, 0x9be340, 8) (ram, 0x9be340, 8), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x438ac0 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x438ac0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000328, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x438ac0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000330, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | store | 0x438ac0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | store | 0x438acc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x438acc | 21 |
| expr_43 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0x4a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x438acc | 22 |
| expr_45 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x4a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x438acc | 23 |
| expr_47 | ExprNode | (ram, 0x9be338, 8) (ram, 0x9be338, 8), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x438acc | 24 |
| expr_49 | ExprNode | (ram, 0x9be340, 8) (ram, 0x9be340, 8), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | load | 0x438ad0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x438ad0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x438ad8 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x438ad8 | 28 |
| expr_57 | ExprNode | None (ram, 0x438af0, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x438adc | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x438adc | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x438ae4 | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x2b2, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x438ae4 | 32 |
| expr_65 | ExprNode | None (ram, 0x438b14, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x438ae8 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (const, 0xfffffd4e, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x438aec | 34 |
| expr_69 | ExprNode | None (ram, 0x438b70, 1) | — | — |
| stmt_70 | StmtNode | load | 0x438af8 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x438af8 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (unique, 0x100003ac, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x438af8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x438af8 | 38 |
| expr_77 | ExprNode | (unique, 0x100003ac, 4) (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | load | 0x438b04 | 39 |
| expr_79 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x438b04 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be310, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x438b04 | 41 |
| expr_83 | ExprNode | (unique, 0x100001d5, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x438b0c | 42 |
| expr_85 | ExprNode | (unique, 0x5a00, 1) (register, 0x4008, 4), (unique, 0x49a00, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x438b10 | 43 |
| expr_87 | ExprNode | None (ram, 0x438f54, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x438b18 | 44 |
| expr_89 | ExprNode | (unique, 0x2b00, 1) (const, 0x27d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x438b18 | 45 |
| expr_91 | ExprNode | None (ram, 0x438b24, 1), (unique, 0x2b00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x438b1c | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (const, 0xfffffd82, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x438b20 | 47 |
| expr_95 | ExprNode | None (ram, 0x438b70, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x438b28 | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (const, 0x1ac, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x438b28 | 49 |
| expr_99 | ExprNode | None (ram, 0x438b34, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x438b2c | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (const, 0xfffffe53, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x438b30 | 51 |
| expr_103 | ExprNode | None (ram, 0x438b70, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x438b38 | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (const, 0x19a, 4), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x438b38 | 53 |
| expr_107 | ExprNode | None (ram, 0x438b44, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x438b3c | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (const, 0xfffffe65, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x438b40 | 55 |
| expr_111 | ExprNode | None (ram, 0x438b70, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x438b48 | 56 |
| expr_113 | ExprNode | (unique, 0x2b00, 1) (const, 0x16c, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x438b48 | 57 |
| expr_115 | ExprNode | None (ram, 0x438b54, 1), (unique, 0x2b00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x438b4c | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (const, 0xfffffe93, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x438b50 | 59 |
| expr_119 | ExprNode | None (ram, 0x438b70, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x438b58 | 60 |
| expr_121 | ExprNode | (unique, 0x2b00, 1) (const, 0x92, 4), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x438b58 | 61 |
| expr_123 | ExprNode | None (ram, 0x438b64, 1), (unique, 0x2b00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x438b5c | 62 |
| expr_125 | ExprNode | (register, 0x4048, 4) (const, 0xffffff6d, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x438b60 | 63 |
| expr_127 | ExprNode | None (ram, 0x438b70, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x438b68 | 64 |
| expr_129 | ExprNode | (unique, 0x2b00, 1) (const, 0x8f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x438b68 | 65 |
| expr_131 | ExprNode | None (ram, 0x438c20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x438b6c | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (const, 0xffffff70, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x438b70 | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x438b70 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_138 | StmtNode | assignment | 0x438b70 | 69 |
| expr_139 | ExprNode | (unique, 0x10000358, 4) (unique, 0x23d00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x438b74 | 70 |
| expr_141 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x438b74 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (unique, 0x10000358, 4), (unique, 0x1000035c, 4), (uniq... | — | — |
| stmt_144 | StmtNode | assignment | 0x438b7c | 72 |
| expr_145 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x438b84 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_148 | StmtNode | call | 0x438b90 | 74 |
| expr_149 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (unique, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x438b90 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x89, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x438b90 | 76 |
| expr_153 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0x89, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x438b90 | 77 |
| expr_155 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x89, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x438b90 | 78 |
| expr_157 | ExprNode | (ram, 0x9be338, 8) (ram, 0x9be338, 8), (const, 0x89, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x438b90 | 79 |
| expr_159 | ExprNode | (ram, 0x9be340, 8) (ram, 0x9be340, 8), (const, 0x89, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x438b90 | 80 |
| expr_161 | ExprNode | (unique, 0x10000185, 8) (const, 0x838fb5, 8) | — | — |
| stmt_162 | StmtNode | load | 0x438b94 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x438b94 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x438b98 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_168 | StmtNode | load | 0x438b9c | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x438b9c | 85 |
| expr_171 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x438ba0 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | call | 0x438ba4 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_176 | StmtNode | assignment | 0x438ba4 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x99, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x438ba4 | 89 |
| expr_179 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0x99, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x438ba4 | 90 |
| expr_181 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x99, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x438ba4 | 91 |
| expr_183 | ExprNode | (ram, 0x9be338, 8) (ram, 0x9be338, 8), (const, 0x99, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x438ba4 | 92 |
| expr_185 | ExprNode | (ram, 0x9be340, 8) (ram, 0x9be340, 8), (const, 0x99, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x438ba8 | 93 |
| expr_187 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x438bac | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x438bb0 | 95 |
| expr_191 | ExprNode | None (ram, 0x438bbc, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x438bb4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000162, 1) (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x438bb8 | 97 |
| expr_195 | ExprNode | None (ram, 0x438c84, 1) | — | — |
| stmt_196 | StmtNode | load | 0x438bbc | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x438bbc | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x438bc4 | 100 |
| expr_201 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x2b2, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x438bc4 | 101 |
| expr_203 | ExprNode | None (ram, 0x438bd0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x438bc8 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (const, 0xfffffd4e, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x438bcc | 103 |
| expr_207 | ExprNode | None (ram, 0x438c3c, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x438bd4 | 104 |
| expr_209 | ExprNode | (unique, 0x2b00, 1) (const, 0x27d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x438bd4 | 105 |
| expr_211 | ExprNode | None (ram, 0x438be0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x438bd8 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 4) (const, 0xfffffd82, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x438bdc | 107 |
| expr_215 | ExprNode | None (ram, 0x438c3c, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x438be4 | 108 |
| expr_217 | ExprNode | (unique, 0x2b00, 1) (const, 0x1ac, 4), (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x438be4 | 109 |
| expr_219 | ExprNode | None (ram, 0x438bf0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x438be8 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 4) (const, 0xfffffe53, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x438bec | 111 |
| expr_223 | ExprNode | None (ram, 0x438c3c, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x438bf4 | 112 |
| expr_225 | ExprNode | (unique, 0x2b00, 1) (const, 0x19a, 4), (unique, 0x48f00, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x438bf4 | 113 |
| expr_227 | ExprNode | None (ram, 0x438c00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x438bf8 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 4) (const, 0xfffffe65, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x438bfc | 115 |
| expr_231 | ExprNode | None (ram, 0x438c3c, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x438c04 | 116 |
| expr_233 | ExprNode | (unique, 0x2b00, 1) (const, 0x16c, 4), (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x438c04 | 117 |
| expr_235 | ExprNode | None (ram, 0x438c10, 1), (unique, 0x2b00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x438c08 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 4) (const, 0xfffffe93, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x438c0c | 119 |
| expr_239 | ExprNode | None (ram, 0x438c3c, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x438c14 | 120 |
| expr_241 | ExprNode | (unique, 0x2b00, 1) (const, 0x92, 4), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x438c14 | 121 |
| expr_243 | ExprNode | None (ram, 0x438c30, 1), (unique, 0x2b00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x438c18 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 4) (const, 0xffffff6d, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x438c1c | 123 |
| expr_247 | ExprNode | None (ram, 0x438c3c, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x438c20 | 124 |
| expr_249 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xfffffff9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x438c28 | 125 |
| expr_251 | ExprNode | (unique, 0x4100, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x438c28 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x438c28 | 127 |
| expr_255 | ExprNode | (unique, 0x1000035c, 4) (unique, 0x78c00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x438c28 | 128 |
| expr_257 | ExprNode | (unique, 0x10000360, 4) (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x438c34 | 129 |
| expr_259 | ExprNode | (unique, 0x2b00, 1) (const, 0x8f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x438c34 | 130 |
| expr_261 | ExprNode | None (ram, 0x438f84, 1), (unique, 0x2b00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x438c38 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 4) (const, 0xffffff70, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x438c3c | 132 |
| expr_265 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x438c3c | 133 |
| expr_267 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_268 | StmtNode | assignment | 0x438c3c | 134 |
| expr_269 | ExprNode | (unique, 0x10000364, 4) (unique, 0x23d00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x438c40 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 4) (unique, 0x10000364, 4), (unique, 0x10000368, 4), (uniq... | — | — |
| stmt_272 | StmtNode | assignment | 0x438c44 | 136 |
| expr_273 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x438c4c | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_276 | StmtNode | call | 0x438c58 | 138 |
| expr_277 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (unique, 0x... | — | — |
| stmt_278 | StmtNode | assignment | 0x438c58 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x34b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x438c58 | 140 |
| expr_281 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0x34b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x438c58 | 141 |
| expr_283 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x34b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x438c58 | 142 |
| expr_285 | ExprNode | (ram, 0x9be338, 8) (ram, 0x9be338, 8), (const, 0x34b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x438c58 | 143 |
| expr_287 | ExprNode | (ram, 0x9be340, 8) (ram, 0x9be340, 8), (const, 0x34b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x438c58 | 144 |
| expr_289 | ExprNode | (unique, 0x1000018d, 8) (const, 0x838fce, 8) | — | — |
| stmt_290 | StmtNode | load | 0x438c5c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x438c5c | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x438c60 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_296 | StmtNode | load | 0x438c64 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x438c64 | 149 |
| expr_299 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x438c68 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | call | 0x438c6c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_304 | StmtNode | assignment | 0x438c6c | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x35b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x438c6c | 153 |
| expr_307 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0x35b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x438c6c | 154 |
| expr_309 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0x35b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x438c6c | 155 |
| expr_311 | ExprNode | (ram, 0x9be338, 8) (ram, 0x9be338, 8), (const, 0x35b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x438c6c | 156 |
| expr_313 | ExprNode | (ram, 0x9be340, 8) (ram, 0x9be340, 8), (const, 0x35b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x438c74 | 157 |
| expr_315 | ExprNode | (unique, 0x10000161, 1) (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x438c78 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x438c7c | 159 |
| expr_319 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x438c80 | 160 |
| expr_321 | ExprNode | None (ram, 0x438f54, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x438c84 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x438c84 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x438c84 | 163 |
| expr_327 | ExprNode | (unique, 0x1000015d, 1) (unique, 0x10000162, 1), (unique, 0x10000161, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x438c84 | 164 |
| expr_329 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (ram, 0x9be310, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x438c84 | 165 |
| expr_331 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x438c84 | 166 |
| expr_333 | ExprNode | (ram, 0x9be338, 8) (ram, 0x9be338, 8), (ram, 0x9be338, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x438c84 | 167 |
| expr_335 | ExprNode | (ram, 0x9be340, 8) (ram, 0x9be340, 8), (ram, 0x9be340, 8) | — | — |
| stmt_336 | StmtNode | load | 0x438c8c | 168 |
| expr_337 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x438c8c | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x438c98 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (ram, 0x9be338, 8), (register, 0x40d8, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x438c9c | 171 |
| expr_343 | ExprNode | None (ram, 0x438cdc, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x438c9c | 172 |
| expr_345 | ExprNode | (unique, 0x10000388, 8) (ram, 0x9be338, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x438cac | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be340, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x438cac | 174 |
| expr_349 | ExprNode | None (ram, 0x438cb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | call | 0x438cb0 | 175 |
| expr_351 | ExprNode | None (ram, 0x329050, 8), (ram, 0x9be340, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x438cb0 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xc3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x438cb0 | 177 |
| expr_355 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0xc3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x438cb0 | 178 |
| expr_357 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xc3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x438cb0 | 179 |
| expr_359 | ExprNode | (ram, 0x9be338, 8) (ram, 0x9be338, 8), (const, 0xc3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x438cb0 | 180 |
| expr_361 | ExprNode | (ram, 0x9be340, 8) (ram, 0x9be340, 8), (const, 0xc3, 4) | — | — |
| stmt_362 | StmtNode | load | 0x438cb4 | 181 |
| expr_363 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x438cb4 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x438cb8 | 183 |
| expr_367 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x438cb8 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x438cb8 | 185 |
| expr_371 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (ram, 0x9be310, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x438cb8 | 186 |
| expr_373 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x438cb8 | 187 |
| expr_375 | ExprNode | (ram, 0x9be338, 8) (ram, 0x9be338, 8), (ram, 0x9be338, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x438cb8 | 188 |
| expr_377 | ExprNode | (ram, 0x9be340, 8) (ram, 0x9be340, 8), (ram, 0x9be340, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x438cc0 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | call | 0x438ccc | 190 |
| expr_381 | ExprNode | None (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x10000195, 8), (unique, 0... | — | — |
| stmt_382 | StmtNode | assignment | 0x438ccc | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xd5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x438ccc | 192 |
| expr_385 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (const, 0xd5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x438ccc | 193 |
| expr_387 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (const, 0xd5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x438ccc | 194 |
| expr_389 | ExprNode | (ram, 0x9be338, 8) (ram, 0x9be338, 8), (const, 0xd5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x438ccc | 195 |
| expr_391 | ExprNode | (ram, 0x9be340, 8) (ram, 0x9be340, 8), (const, 0xd5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x438ccc | 196 |
| expr_393 | ExprNode | (unique, 0x10000195, 8) (const, 0x0, 8), (const, 0x9be340, 8) | — | — |
| stmt_394 | StmtNode | load | 0x438cd0 | 197 |
| expr_395 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x438cd0 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x438cd8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000390, 8) (register, 0x40d8, 8) | — | — |
| stmt_400 | StmtNode | load | 0x438cdc | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x438cdc | 201 |
| expr_403 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x438cdc | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x438cdc | 203 |
| expr_407 | ExprNode | (ram, 0x9be310, 8) (ram, 0x9be310, 8), (ram, 0x9be310, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x438cdc | 204 |
| expr_409 | ExprNode | (ram, 0x9be318, 8) (ram, 0x9be318, 8), (ram, 0x9be318, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x438cdc | 205 |
| expr_411 | ExprNode | (ram, 0x9be338, 8) (unique, 0x10000388, 8), (unique, 0x10000390, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x438cdc | 206 |
| expr_413 | ExprNode | (ram, 0x9be340, 8) (ram, 0x9be340, 8), (ram, 0x9be340, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x438cdc | 207 |
| expr_415 | ExprNode | (unique, 0x10000245, 8) (ram, 0x9be338, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x438cdc | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000245, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | load | 0x438ce4 | 209 |
| expr_419 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x438a9c | (unique, 0x100000a2, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000a2, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x438aa0 | (unique, 0x100003a4, 8) = (unique, 0x100000a2, 8) + (const, 0x28, 8) | (unique, 0x100003a4, 8) | (unique, 0x100000a2, 8), (const, 0x28, 8) | exact |
| 2 | 0x438aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x438aa0 | (unique, 0xc200, 8) = cast((unique, 0x100003a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a4, 8) | inferred |
| 4 | 0x438abc | *((unique, 0x100001a5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x0, 8) | exact |
| 5 | 0x438abc | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x41, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x41, 4) | inferred |
| 6 | 0x438abc | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x41, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x41, 4) | inferred |
| 7 | 0x438abc | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x41, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x41, 4) | inferred |
| 8 | 0x438abc | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x41, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x41, 4) | inferred |
| 9 | 0x438abc | (register, 0x40a8, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 10 | 0x438abc | (unique, 0x100001a5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x438ac0 | *((unique, 0x10000328, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 4) | exact |
| 12 | 0x438ac0 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x44, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x44, 4) | inferred |
| 13 | 0x438ac0 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x44, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x44, 4) | inferred |
| 14 | 0x438ac0 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x44, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x44, 4) | inferred |
| 15 | 0x438ac0 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x44, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x44, 4) | inferred |
| 16 | 0x438ac0 | (register, 0x4050, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 17 | 0x438ac0 | (unique, 0x10000328, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x10000328, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 18 | 0x438ac0 | (unique, 0x10000330, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x10000330, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 19 | 0x438ac0 | *((unique, 0x10000330, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x1, 4) | exact |
| 20 | 0x438acc | *((register, 0x40a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4) | exact |
| 21 | 0x438acc | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x4a, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x4a, 4) | inferred |
| 22 | 0x438acc | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x4a, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x4a, 4) | inferred |
| 23 | 0x438acc | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x4a, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x4a, 4) | inferred |
| 24 | 0x438acc | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x4a, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x4a, 4) | inferred |
| 25 | 0x438ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x438ad0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x438ad8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x438ad8 | if ((unique, 0x31600, 1)) goto (ram, 0x438af0, 1) |  | (ram, 0x438af0, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x438adc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x438adc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x438ae4 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2b2, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x2b2, 4) | inferred |
| 32 | 0x438ae4 | if ((unique, 0x2b00, 1)) goto (ram, 0x438b14, 1) |  | (ram, 0x438b14, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x438ae8 | (register, 0x4048, 4) = copy((const, 0xfffffd4e, 4)) | (register, 0x4048, 4) | (const, 0xfffffd4e, 4) | inferred |
| 34 | 0x438aec | branch((ram, 0x438b70, 1)) |  | (ram, 0x438b70, 1) | inferred |
| 35 | 0x438af8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x438af8 | (register, 0x4048, 8) = int_zext((unique, 0x100003ac, 4)) | (register, 0x4048, 8) | (unique, 0x100003ac, 4) | inferred |
| 37 | 0x438af8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 38 | 0x438af8 | (unique, 0x100003ac, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003ac, 4) | (unique, 0x48f00, 4) | inferred |
| 39 | 0x438b04 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 40 | 0x438b04 | (unique, 0xe300, 8) = ptradd((ram, 0x9be310, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be310, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 41 | 0x438b04 | (unique, 0x100001d5, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 42 | 0x438b0c | (unique, 0x5a00, 1) = int_sless((register, 0x4008, 4), (unique, 0x49a00, 4)) | (unique, 0x5a00, 1) | (register, 0x4008, 4), (unique, 0x49a00, 4) | inferred |
| 43 | 0x438b10 | branch((ram, 0x438f54, 1)) |  | (ram, 0x438f54, 1) | inferred |
| 44 | 0x438b18 | (unique, 0x2b00, 1) = int_sless((const, 0x27d, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x27d, 4), (unique, 0x48f00, 4) | inferred |
| 45 | 0x438b18 | if ((unique, 0x2b00, 1)) goto (ram, 0x438b24, 1) |  | (ram, 0x438b24, 1), (unique, 0x2b00, 1) | inferred |
| 46 | 0x438b1c | (register, 0x4048, 4) = copy((const, 0xfffffd82, 4)) | (register, 0x4048, 4) | (const, 0xfffffd82, 4) | inferred |
| 47 | 0x438b20 | branch((ram, 0x438b70, 1)) |  | (ram, 0x438b70, 1) | inferred |
| 48 | 0x438b28 | (unique, 0x2b00, 1) = int_sless((const, 0x1ac, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x1ac, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x438b28 | if ((unique, 0x2b00, 1)) goto (ram, 0x438b34, 1) |  | (ram, 0x438b34, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x438b2c | (register, 0x4048, 4) = copy((const, 0xfffffe53, 4)) | (register, 0x4048, 4) | (const, 0xfffffe53, 4) | inferred |
| 51 | 0x438b30 | branch((ram, 0x438b70, 1)) |  | (ram, 0x438b70, 1) | inferred |
| 52 | 0x438b38 | (unique, 0x2b00, 1) = int_sless((const, 0x19a, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x19a, 4), (unique, 0x48f00, 4) | inferred |
| 53 | 0x438b38 | if ((unique, 0x2b00, 1)) goto (ram, 0x438b44, 1) |  | (ram, 0x438b44, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x438b3c | (register, 0x4048, 4) = copy((const, 0xfffffe65, 4)) | (register, 0x4048, 4) | (const, 0xfffffe65, 4) | inferred |
| 55 | 0x438b40 | branch((ram, 0x438b70, 1)) |  | (ram, 0x438b70, 1) | inferred |
| 56 | 0x438b48 | (unique, 0x2b00, 1) = int_sless((const, 0x16c, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x16c, 4), (unique, 0x48f00, 4) | inferred |
| 57 | 0x438b48 | if ((unique, 0x2b00, 1)) goto (ram, 0x438b54, 1) |  | (ram, 0x438b54, 1), (unique, 0x2b00, 1) | inferred |
| 58 | 0x438b4c | (register, 0x4048, 4) = copy((const, 0xfffffe93, 4)) | (register, 0x4048, 4) | (const, 0xfffffe93, 4) | inferred |
| 59 | 0x438b50 | branch((ram, 0x438b70, 1)) |  | (ram, 0x438b70, 1) | inferred |
| 60 | 0x438b58 | (unique, 0x2b00, 1) = int_sless((const, 0x92, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x92, 4), (unique, 0x48f00, 4) | inferred |
| 61 | 0x438b58 | if ((unique, 0x2b00, 1)) goto (ram, 0x438b64, 1) |  | (ram, 0x438b64, 1), (unique, 0x2b00, 1) | inferred |
| 62 | 0x438b5c | (register, 0x4048, 4) = copy((const, 0xffffff6d, 4)) | (register, 0x4048, 4) | (const, 0xffffff6d, 4) | inferred |
| 63 | 0x438b60 | branch((ram, 0x438b70, 1)) |  | (ram, 0x438b70, 1) | inferred |
| 64 | 0x438b68 | (unique, 0x2b00, 1) = int_sless((const, 0x8f, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x8f, 4), (unique, 0x48f00, 4) | inferred |
| 65 | 0x438b68 | if ((unique, 0x2b00, 1)) goto (ram, 0x438c20, 1) |  | (ram, 0x438c20, 1), (unique, 0x2b00, 1) | inferred |
| 66 | 0x438b6c | (register, 0x4048, 4) = copy((const, 0xffffff70, 4)) | (register, 0x4048, 4) | (const, 0xffffff70, 4) | inferred |
| 67 | 0x438b70 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | exact |
| 68 | 0x438b70 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 69 | 0x438b70 | (unique, 0x10000358, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000358, 4) | (unique, 0x23d00, 4) | inferred |
| 70 | 0x438b74 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 71 | 0x438b74 | (register, 0x4040, 4) = phi((unique, 0x10000358, 4), (unique, 0x1000035c, 4), (unique, 0x10000360, 4)) | (register, 0x4040, 4) | (unique, 0x10000358, 4), (unique, 0x1000035c, 4), (unique, 0x100003... | inferred |
| 72 | 0x438b7c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 73 | 0x438b84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 74 | 0x438b90 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x100, 8), (unique, 0x10000185, 8), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (uniqu... | inferred |
| 75 | 0x438b90 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x89, 4) | inferred |
| 76 | 0x438b90 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x89, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x89, 4) | inferred |
| 77 | 0x438b90 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x89, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x89, 4) | inferred |
| 78 | 0x438b90 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x89, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x89, 4) | inferred |
| 79 | 0x438b90 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x89, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x89, 4) | inferred |
| 80 | 0x438b90 | (unique, 0x10000185, 8) = copy((const, 0x838fb5, 8)) | (unique, 0x10000185, 8) | (const, 0x838fb5, 8) | inferred |
| 81 | 0x438b94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x438b94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 83 | 0x438b98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 84 | 0x438b9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 85 | 0x438b9c | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x438ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 87 | 0x438ba4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x438ba4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x99, 4) | inferred |
| 89 | 0x438ba4 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x99, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x99, 4) | inferred |
| 90 | 0x438ba4 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x99, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x99, 4) | inferred |
| 91 | 0x438ba4 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x99, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x99, 4) | inferred |
| 92 | 0x438ba4 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x99, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x99, 4) | inferred |
| 93 | 0x438ba8 | (register, 0x40c8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 94 | 0x438bac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 95 | 0x438bb0 | if ((register, 0x108, 1)) goto (ram, 0x438bbc, 1) |  | (ram, 0x438bbc, 1), (register, 0x108, 1) | inferred |
| 96 | 0x438bb4 | (unique, 0x10000162, 1) = copy((const, 0x1, 1)) | (unique, 0x10000162, 1) | (const, 0x1, 1) | inferred |
| 97 | 0x438bb8 | branch((ram, 0x438c84, 1)) |  | (ram, 0x438c84, 1) | inferred |
| 98 | 0x438bbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x438bbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 100 | 0x438bc4 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2b2, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x2b2, 4) | inferred |
| 101 | 0x438bc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x438bd0, 1) |  | (ram, 0x438bd0, 1), (unique, 0x2b00, 1) | inferred |
| 102 | 0x438bc8 | (register, 0x4048, 4) = copy((const, 0xfffffd4e, 4)) | (register, 0x4048, 4) | (const, 0xfffffd4e, 4) | inferred |
| 103 | 0x438bcc | branch((ram, 0x438c3c, 1)) |  | (ram, 0x438c3c, 1) | inferred |
| 104 | 0x438bd4 | (unique, 0x2b00, 1) = int_sless((const, 0x27d, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x27d, 4), (unique, 0x48f00, 4) | inferred |
| 105 | 0x438bd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x438be0, 1) |  | (ram, 0x438be0, 1), (unique, 0x2b00, 1) | inferred |
| 106 | 0x438bd8 | (register, 0x4048, 4) = copy((const, 0xfffffd82, 4)) | (register, 0x4048, 4) | (const, 0xfffffd82, 4) | inferred |
| 107 | 0x438bdc | branch((ram, 0x438c3c, 1)) |  | (ram, 0x438c3c, 1) | inferred |
| 108 | 0x438be4 | (unique, 0x2b00, 1) = int_sless((const, 0x1ac, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x1ac, 4), (unique, 0x48f00, 4) | inferred |
| 109 | 0x438be4 | if ((unique, 0x2b00, 1)) goto (ram, 0x438bf0, 1) |  | (ram, 0x438bf0, 1), (unique, 0x2b00, 1) | inferred |
| 110 | 0x438be8 | (register, 0x4048, 4) = copy((const, 0xfffffe53, 4)) | (register, 0x4048, 4) | (const, 0xfffffe53, 4) | inferred |
| 111 | 0x438bec | branch((ram, 0x438c3c, 1)) |  | (ram, 0x438c3c, 1) | inferred |
| 112 | 0x438bf4 | (unique, 0x2b00, 1) = int_sless((const, 0x19a, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x19a, 4), (unique, 0x48f00, 4) | inferred |
| 113 | 0x438bf4 | if ((unique, 0x2b00, 1)) goto (ram, 0x438c00, 1) |  | (ram, 0x438c00, 1), (unique, 0x2b00, 1) | inferred |
| 114 | 0x438bf8 | (register, 0x4048, 4) = copy((const, 0xfffffe65, 4)) | (register, 0x4048, 4) | (const, 0xfffffe65, 4) | inferred |
| 115 | 0x438bfc | branch((ram, 0x438c3c, 1)) |  | (ram, 0x438c3c, 1) | inferred |
| 116 | 0x438c04 | (unique, 0x2b00, 1) = int_sless((const, 0x16c, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x16c, 4), (unique, 0x48f00, 4) | inferred |
| 117 | 0x438c04 | if ((unique, 0x2b00, 1)) goto (ram, 0x438c10, 1) |  | (ram, 0x438c10, 1), (unique, 0x2b00, 1) | inferred |
| 118 | 0x438c08 | (register, 0x4048, 4) = copy((const, 0xfffffe93, 4)) | (register, 0x4048, 4) | (const, 0xfffffe93, 4) | inferred |
| 119 | 0x438c0c | branch((ram, 0x438c3c, 1)) |  | (ram, 0x438c3c, 1) | inferred |
| 120 | 0x438c14 | (unique, 0x2b00, 1) = int_sless((const, 0x92, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x92, 4), (unique, 0x48f00, 4) | inferred |
| 121 | 0x438c14 | if ((unique, 0x2b00, 1)) goto (ram, 0x438c30, 1) |  | (ram, 0x438c30, 1), (unique, 0x2b00, 1) | inferred |
| 122 | 0x438c18 | (register, 0x4048, 4) = copy((const, 0xffffff6d, 4)) | (register, 0x4048, 4) | (const, 0xffffff6d, 4) | inferred |
| 123 | 0x438c1c | branch((ram, 0x438c3c, 1)) |  | (ram, 0x438c3c, 1) | inferred |
| 124 | 0x438c20 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xfffffff9, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xfffffff9, 4) | exact |
| 125 | 0x438c28 | (unique, 0x4100, 1) = int_sless((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x4100, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 126 | 0x438c28 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 127 | 0x438c28 | (unique, 0x1000035c, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000035c, 4) | (unique, 0x78c00, 4) | inferred |
| 128 | 0x438c28 | (unique, 0x10000360, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000360, 4) | (unique, 0x48f00, 4) | inferred |
| 129 | 0x438c34 | (unique, 0x2b00, 1) = int_sless((const, 0x8f, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x8f, 4), (unique, 0x48f00, 4) | inferred |
| 130 | 0x438c34 | if ((unique, 0x2b00, 1)) goto (ram, 0x438f84, 1) |  | (ram, 0x438f84, 1), (unique, 0x2b00, 1) | inferred |
| 131 | 0x438c38 | (register, 0x4048, 4) = copy((const, 0xffffff70, 4)) | (register, 0x4048, 4) | (const, 0xffffff70, 4) | inferred |
| 132 | 0x438c3c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | exact |
| 133 | 0x438c3c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 134 | 0x438c3c | (unique, 0x10000364, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000364, 4) | (unique, 0x23d00, 4) | inferred |
| 135 | 0x438c40 | (register, 0x4040, 4) = phi((unique, 0x10000364, 4), (unique, 0x10000368, 4), (unique, 0x1000036c, 4)) | (register, 0x4040, 4) | (unique, 0x10000364, 4), (unique, 0x10000368, 4), (unique, 0x100003... | inferred |
| 136 | 0x438c44 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 137 | 0x438c4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 138 | 0x438c58 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x100, 8), (unique, 0x1000018d, 8), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (uniqu... | inferred |
| 139 | 0x438c58 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x34b, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x34b, 4) | inferred |
| 140 | 0x438c58 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x34b, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x34b, 4) | inferred |
| 141 | 0x438c58 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x34b, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x34b, 4) | inferred |
| 142 | 0x438c58 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x34b, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x34b, 4) | inferred |
| 143 | 0x438c58 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x34b, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x34b, 4) | inferred |
| 144 | 0x438c58 | (unique, 0x1000018d, 8) = copy((const, 0x838fce, 8)) | (unique, 0x1000018d, 8) | (const, 0x838fce, 8) | inferred |
| 145 | 0x438c5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x438c5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 147 | 0x438c60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 148 | 0x438c64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 149 | 0x438c64 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x438c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 151 | 0x438c6c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x438c6c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x35b, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x35b, 4) | inferred |
| 153 | 0x438c6c | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x35b, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x35b, 4) | inferred |
| 154 | 0x438c6c | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x35b, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x35b, 4) | inferred |
| 155 | 0x438c6c | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x35b, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x35b, 4) | inferred |
| 156 | 0x438c6c | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x35b, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x35b, 4) | inferred |
| 157 | 0x438c74 | (unique, 0x10000161, 1) = copy((const, 0x0, 1)) | (unique, 0x10000161, 1) | (const, 0x0, 1) | inferred |
| 158 | 0x438c78 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 159 | 0x438c7c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 160 | 0x438c80 | if ((register, 0x108, 1)) goto (ram, 0x438f54, 1) |  | (ram, 0x438f54, 1), (register, 0x108, 1) | inferred |
| 161 | 0x438c84 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 162 | 0x438c84 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 163 | 0x438c84 | (unique, 0x1000015d, 1) = phi((unique, 0x10000162, 1), (unique, 0x10000161, 1)) | (unique, 0x1000015d, 1) | (unique, 0x10000162, 1), (unique, 0x10000161, 1) | inferred |
| 164 | 0x438c84 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 165 | 0x438c84 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 166 | 0x438c84 | (ram, 0x9be338, 8) = phi((ram, 0x9be338, 8), (ram, 0x9be338, 8)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (ram, 0x9be338, 8) | inferred |
| 167 | 0x438c84 | (ram, 0x9be340, 8) = phi((ram, 0x9be340, 8), (ram, 0x9be340, 8)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (ram, 0x9be340, 8) | inferred |
| 168 | 0x438c8c | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x438c8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 170 | 0x438c98 | (register, 0x108, 1) = int_notequal((ram, 0x9be338, 8), (register, 0x40d8, 8)) | (register, 0x108, 1) | (ram, 0x9be338, 8), (register, 0x40d8, 8) | inferred |
| 171 | 0x438c9c | if ((register, 0x108, 1)) goto (ram, 0x438cdc, 1) |  | (ram, 0x438cdc, 1), (register, 0x108, 1) | inferred |
| 172 | 0x438c9c | (unique, 0x10000388, 8) = copy((ram, 0x9be338, 8)) | (unique, 0x10000388, 8) | (ram, 0x9be338, 8) | inferred |
| 173 | 0x438cac | (unique, 0x31600, 1) = int_notequal((ram, 0x9be340, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be340, 8), (const, 0x0, 8) | inferred |
| 174 | 0x438cac | if ((unique, 0x31600, 1)) goto (ram, 0x438cb8, 1) |  | (ram, 0x438cb8, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x438cb0 | (ram, 0x329050, 8)((ram, 0x9be340, 8)) |  | (ram, 0x329050, 8), (ram, 0x9be340, 8) | inferred |
| 176 | 0x438cb0 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xc3, 4) | inferred |
| 177 | 0x438cb0 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0xc3, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0xc3, 4) | inferred |
| 178 | 0x438cb0 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xc3, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xc3, 4) | inferred |
| 179 | 0x438cb0 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0xc3, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0xc3, 4) | inferred |
| 180 | 0x438cb0 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0xc3, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0xc3, 4) | inferred |
| 181 | 0x438cb4 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x438cb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 183 | 0x438cb8 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 184 | 0x438cb8 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 185 | 0x438cb8 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 186 | 0x438cb8 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 187 | 0x438cb8 | (ram, 0x9be338, 8) = phi((ram, 0x9be338, 8), (ram, 0x9be338, 8)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (ram, 0x9be338, 8) | inferred |
| 188 | 0x438cb8 | (ram, 0x9be340, 8) = phi((ram, 0x9be340, 8), (ram, 0x9be340, 8)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (ram, 0x9be340, 8) | inferred |
| 189 | 0x438cc0 | (unique, 0x23700, 8) = ptrsub((register, 0x40d8, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x18, 8) | inferred |
| 190 | 0x438ccc | (ram, 0x32f620, 8)((const, 0x0, 4), (unique, 0x10000195, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x10000195, 8), (uniq... | inferred |
| 191 | 0x438ccc | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xd5, 4) | inferred |
| 192 | 0x438ccc | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0xd5, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0xd5, 4) | inferred |
| 193 | 0x438ccc | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xd5, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xd5, 4) | inferred |
| 194 | 0x438ccc | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0xd5, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0xd5, 4) | inferred |
| 195 | 0x438ccc | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0xd5, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0xd5, 4) | inferred |
| 196 | 0x438ccc | (unique, 0x10000195, 8) = ptrsub((const, 0x0, 8), (const, 0x9be340, 8)) | (unique, 0x10000195, 8) | (const, 0x0, 8), (const, 0x9be340, 8) | inferred |
| 197 | 0x438cd0 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x438cd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 199 | 0x438cd8 | (unique, 0x10000390, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000390, 8) | (register, 0x40d8, 8) | inferred |
| 200 | 0x438cdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x438cdc | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 202 | 0x438cdc | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 203 | 0x438cdc | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 204 | 0x438cdc | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 205 | 0x438cdc | (ram, 0x9be338, 8) = phi((unique, 0x10000388, 8), (unique, 0x10000390, 8)) | (ram, 0x9be338, 8) | (unique, 0x10000388, 8), (unique, 0x10000390, 8) | inferred |
| 206 | 0x438cdc | (ram, 0x9be340, 8) = phi((ram, 0x9be340, 8), (ram, 0x9be340, 8)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (ram, 0x9be340, 8) | inferred |
| 207 | 0x438cdc | (unique, 0x10000245, 8) = ptrsub((ram, 0x9be338, 8), (const, 0x8, 8)) | (unique, 0x10000245, 8) | (ram, 0x9be338, 8), (const, 0x8, 8) | inferred |
| 208 | 0x438cdc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000245, 8), (const, 0x8, 8) | inferred |
| 209 | 0x438ce4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x438ce4 | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 211 | 0x438ce4 | (unique, 0x1000025d, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0x1000025d, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 212 | 0x438ce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025d, 8), (const, 0x4, 8) | inferred |
| 213 | 0x438ce8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 214 | 0x438ce8 | if ((unique, 0x31500, 1)) goto (ram, 0x438d50, 1) |  | (ram, 0x438d50, 1), (unique, 0x31500, 1) | inferred |
| 215 | 0x438cf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 216 | 0x438cf8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40e0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40e0, 8) | inferred |
| 217 | 0x438cf8 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0xf7, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0xf7, 4) | inferred |
| 218 | 0x438cf8 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0xf7, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0xf7, 4) | inferred |
| 219 | 0x438cf8 | (ram, 0x9be338, 8) = indirect((unique, 0x10000380, 8), (const, 0xf7, 4)) | (ram, 0x9be338, 8) | (unique, 0x10000380, 8), (const, 0xf7, 4) | inferred |
| 220 | 0x438cf8 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0xf7, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0xf7, 4) | inferred |
| 221 | 0x438cf8 | (unique, 0x10000380, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000380, 8) | (register, 0x40d8, 8) | inferred |
| 222 | 0x438d1c | (ram, 0x31aca0, 8)((register, 0x40d8, 8), (ram, 0x9be340, 8), (register, 0x4000, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31aca0, 8), (register, 0x40d8, 8), (ram, 0x9be340, 8), (reg... | inferred |
| 223 | 0x438d1c | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x103, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x103, 4) | inferred |
| 224 | 0x438d1c | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x103, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x103, 4) | inferred |
| 225 | 0x438d1c | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x103, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x103, 4) | inferred |
| 226 | 0x438d1c | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x103, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x103, 4) | inferred |
| 227 | 0x438d20 | (stack, 0xfffffffffffffe94, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe94, 4) | (const, 0x0, 4) | inferred |
| 228 | 0x438d24 | if ((unique, 0x1000015d, 1)) goto (ram, 0x438d60, 1) |  | (ram, 0x438d60, 1), (unique, 0x1000015d, 1) | inferred |
| 229 | 0x438d2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 230 | 0x438d44 | (register, 0x4000, 8) = (ram, 0x31d490, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x31d490, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 231 | 0x438d44 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x118, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x118, 4) | inferred |
| 232 | 0x438d44 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x118, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x118, 4) | inferred |
| 233 | 0x438d44 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x118, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x118, 4) | inferred |
| 234 | 0x438d44 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x118, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x118, 4) | inferred |
| 235 | 0x438d44 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x118, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x118, 4) | inferred |
| 236 | 0x438d4c | branch((ram, 0x438d90, 1)) |  | (ram, 0x438d90, 1) | inferred |
| 237 | 0x438d54 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 238 | 0x438d5c | branch((ram, 0x438f54, 1)) |  | (ram, 0x438f54, 1) | inferred |
| 239 | 0x438d64 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 240 | 0x438d64 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x2f0, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x2f0, 4) | inferred |
| 241 | 0x438d64 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x2f0, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x2f0, 4) | inferred |
| 242 | 0x438d64 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x2f0, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x2f0, 4) | inferred |
| 243 | 0x438d64 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x2f0, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x2f0, 4) | inferred |
| 244 | 0x438d68 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 245 | 0x438d68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003b0, 8) | exact |
| 246 | 0x438d68 | (unique, 0x100003b0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003b0, 8) | (unique, 0xc000, 8) | inferred |
| 247 | 0x438d74 | (unique, 0x100003b8, 8) = ptradd((register, 0x4000, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 248 | 0x438d74 | (unique, 0x23700, 8) = cast((unique, 0x100003b8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b8, 8) | inferred |
| 249 | 0x438d78 | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 250 | 0x438d78 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x2ff, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x2ff, 4) | inferred |
| 251 | 0x438d78 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x2ff, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x2ff, 4) | inferred |
| 252 | 0x438d78 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x2ff, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x2ff, 4) | inferred |
| 253 | 0x438d78 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x2ff, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x2ff, 4) | inferred |
| 254 | 0x438d7c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 255 | 0x438d7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003c0, 8) | exact |
| 256 | 0x438d7c | (unique, 0x100003c0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003c0, 8) | (unique, 0xc000, 8) | inferred |
| 257 | 0x438d80 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (const, 0x1f4, 4) | inferred |
| 258 | 0x438d84 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 259 | 0x438d84 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 260 | 0x438d84 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 261 | 0x438d84 | (unique, 0x82b00, 4) = int_div((unique, 0x55e00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x55e00, 4), (unique, 0x48f00, 4) | inferred |
| 262 | 0x438d84 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 263 | 0x438d88 | *((register, 0x40a8, 8)) = (unique, 0x82b00, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x82b00, 4) | exact |
| 264 | 0x438d88 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x30b, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x30b, 4) | inferred |
| 265 | 0x438d88 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x30b, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x30b, 4) | inferred |
| 266 | 0x438d88 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x30b, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x30b, 4) | inferred |
| 267 | 0x438d88 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x30b, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x30b, 4) | inferred |
| 268 | 0x438d90 | (register, 0x40c8, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 269 | 0x438d90 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (unique, 0x48f00, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (unique, 0x48f00, 4) | inferred |
| 270 | 0x438d90 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 271 | 0x438d90 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 272 | 0x438d90 | (ram, 0x9be338, 8) = phi((ram, 0x9be338, 8), (ram, 0x9be338, 8)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (ram, 0x9be338, 8) | inferred |
| 273 | 0x438d90 | (ram, 0x9be340, 8) = phi((ram, 0x9be340, 8), (ram, 0x9be340, 8)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (ram, 0x9be340, 8) | inferred |
| 274 | 0x438d98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 275 | 0x438d98 | (register, 0x4048, 8) = int_zext((unique, 0x100003c8, 4)) | (register, 0x4048, 8) | (unique, 0x100003c8, 4) | inferred |
| 276 | 0x438d98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 277 | 0x438d98 | (unique, 0x100003c8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003c8, 4) | (unique, 0x48f00, 4) | inferred |
| 278 | 0x438db0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x438db0 | (unique, 0x1000028d, 8) = ptradd((ram, 0x9be310, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1000028d, 8) | (ram, 0x9be310, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 280 | 0x438db0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028d, 8), (const, 0x4, 8) | inferred |
| 281 | 0x438dbc | (unique, 0x51200, 4) = int_mult((register, 0x4008, 4), (const, 0xc, 4)) | (unique, 0x51200, 4) | (register, 0x4008, 4), (const, 0xc, 4) | inferred |
| 282 | 0x438dbc | (unique, 0x51400, 4) = (unique, 0x48f00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x48f00, 4), (unique, 0x51200, 4) | exact |
| 283 | 0x438dc0 | (ram, 0x3268d0, 8)((ram, 0x9be318, 8), (unique, 0x51400, 4), (const, 0x0, 4)) |  | (ram, 0x3268d0, 8), (ram, 0x9be318, 8), (unique, 0x51400, 4), (cons... | inferred |
| 284 | 0x438dc0 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x13e, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x13e, 4) | inferred |
| 285 | 0x438dc0 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x13e, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x13e, 4) | inferred |
| 286 | 0x438dc0 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x13e, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x13e, 4) | inferred |
| 287 | 0x438dc0 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x13e, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x13e, 4) | inferred |
| 288 | 0x438dc0 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x13e, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x13e, 4) | inferred |
| 289 | 0x438dc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 290 | 0x438dd0 | (ram, 0x32dff0, 8)((unique, 0x100003cc, 8), (unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x32dff0, 8), (unique, 0x100003cc, 8), (unique, 0x23700, 8), ... | inferred |
| 291 | 0x438dd0 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x14c, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x14c, 4) | inferred |
| 292 | 0x438dd0 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x14c, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x14c, 4) | inferred |
| 293 | 0x438dd0 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x14c, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x14c, 4) | inferred |
| 294 | 0x438dd0 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x14c, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x14c, 4) | inferred |
| 295 | 0x438dd0 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x14c, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x14c, 4) | inferred |
| 296 | 0x438dd0 | (unique, 0x100003cc, 8) = cast((ram, 0x9be318, 8)) | (unique, 0x100003cc, 8) | (ram, 0x9be318, 8) | inferred |
| 297 | 0x438dd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x438dd8 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x100002a5, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 299 | 0x438dd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a5, 8), (const, 0x4, 8) | inferred |
| 300 | 0x438de0 | if ((unique, 0x1000015d, 1)) goto (ram, 0x438df4, 1) |  | (ram, 0x438df4, 1), (unique, 0x1000015d, 1) | inferred |
| 301 | 0x438de0 | (unique, 0x10000398, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000398, 8) | (register, 0x40c8, 8) | inferred |
| 302 | 0x438de0 | (unique, 0x100003a0, 4) = copy((stack, 0xfffffffffffffe94, 4)) | (unique, 0x100003a0, 4) | (stack, 0xfffffffffffffe94, 4) | inferred |
| 303 | 0x438de4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 304 | 0x438de4 | if ((unique, 0x30c00, 1)) goto (ram, 0x438e40, 1) |  | (ram, 0x438e40, 1), (unique, 0x30c00, 1) | inferred |
| 305 | 0x438de8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 306 | 0x438df0 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (const, 0x3e8, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (const, 0x3e8, 4) | inferred |
| 307 | 0x438df0 | if ((unique, 0x2000, 1)) goto (ram, 0x438e40, 1) |  | (ram, 0x438e40, 1), (unique, 0x2000, 1) | inferred |
| 308 | 0x438dfc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 309 | 0x438dfc | if ((unique, 0x2400, 1)) goto (ram, 0x438f10, 1) |  | (ram, 0x438f10, 1), (unique, 0x2400, 1) | inferred |
| 310 | 0x438e00 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 311 | 0x438e00 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 312 | 0x438e00 | (register, 0x40b8, 8) = phi((unique, 0x10000398, 8), (unique, 0x10000172, 8)) | (register, 0x40b8, 8) | (unique, 0x10000398, 8), (unique, 0x10000172, 8) | inferred |
| 313 | 0x438e00 | (register, 0x40b0, 4) = phi((unique, 0x100003a0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x100003a0, 4), (register, 0x40b0, 4) | inferred |
| 314 | 0x438e00 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 315 | 0x438e00 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 316 | 0x438e00 | (ram, 0x9be338, 8) = phi((ram, 0x9be338, 8), (ram, 0x9be338, 8)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (ram, 0x9be338, 8) | inferred |
| 317 | 0x438e00 | (ram, 0x9be340, 8) = phi((ram, 0x9be340, 8), (ram, 0x9be340, 8)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (ram, 0x9be340, 8) | inferred |
| 318 | 0x438e00 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 319 | 0x438e00 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 320 | 0x438e04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 321 | 0x438e04 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x100002c5, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 322 | 0x438e04 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c5, 8), (const, 0x8, 8) | inferred |
| 323 | 0x438e0c | (unique, 0x55e00, 4) = int_mult((unique, 0x47c00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x47c00, 4), (unique, 0x48f00, 4) | inferred |
| 324 | 0x438e10 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 325 | 0x438e10 | (unique, 0x82c00, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 326 | 0x438e10 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 327 | 0x438e10 | (unique, 0x82b00, 4) = int_div((unique, 0x55e00, 4), (register, 0x4048, 4)) | (unique, 0x82b00, 4) | (unique, 0x55e00, 4), (register, 0x4048, 4) | inferred |
| 328 | 0x438e10 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 329 | 0x438e10 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 330 | 0x438e14 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x18, 8) | inferred |
| 331 | 0x438e14 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x18e, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x18e, 4) | inferred |
| 332 | 0x438e14 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x18e, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x18e, 4) | inferred |
| 333 | 0x438e14 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x18e, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x18e, 4) | inferred |
| 334 | 0x438e14 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x18e, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x18e, 4) | inferred |
| 335 | 0x438e14 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x18e, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x18e, 4) | inferred |
| 336 | 0x438e18 | (unique, 0x55e00, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x82b00, 4), (unique, 0x48000, 4) | inferred |
| 337 | 0x438e1c | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 338 | 0x438e1c | (register, 0x4010, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4010, 8) | (unique, 0x4fd00, 4) | inferred |
| 339 | 0x438e20 | (unique, 0x100003ee, 8) = (unique, 0x100003e6, 8) + (register, 0x4010, 8) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (register, 0x4010, 8) | exact |
| 340 | 0x438e20 | (unique, 0x100003e6, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100003e6, 8) | (register, 0x40b8, 8) | inferred |
| 341 | 0x438e20 | (unique, 0x24100, 8) = cast((unique, 0x100003ee, 8)) | (unique, 0x24100, 8) | (unique, 0x100003ee, 8) | inferred |
| 342 | 0x438e24 | (unique, 0x79a00, 4) = (register, 0x40b0, 4) + (unique, 0x10000106, 4) | (unique, 0x79a00, 4) | (register, 0x40b0, 4), (unique, 0x10000106, 4) | exact |
| 343 | 0x438e24 | (unique, 0x10000106, 4) = int_mult((unique, 0x55e00, 4), (const, 0xfffffffe, 4)) | (unique, 0x10000106, 4) | (unique, 0x55e00, 4), (const, 0xfffffffe, 4) | inferred |
| 344 | 0x438e38 | (ram, 0x32d910, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (unique, 0x4fd00, 4), (unique, 0x24100, 8), (unique, 0x79a00, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (ram, 0x32d910, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 345 | 0x438e38 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x1a1, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x1a1, 4) | inferred |
| 346 | 0x438e38 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x1a1, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x1a1, 4) | inferred |
| 347 | 0x438e38 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x1a1, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x1a1, 4) | inferred |
| 348 | 0x438e38 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x1a1, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x1a1, 4) | inferred |
| 349 | 0x438e38 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x1a1, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x1a1, 4) | inferred |
| 350 | 0x438e3c | branch((ram, 0x438f30, 1)) |  | (ram, 0x438f30, 1) | inferred |
| 351 | 0x438e40 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 352 | 0x438e40 | (register, 0x4048, 4) = int_sext((unique, 0x100003d4, 2)) | (register, 0x4048, 4) | (unique, 0x100003d4, 2) | inferred |
| 353 | 0x438e40 | (unique, 0x100003d4, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x100003d4, 2) | (unique, 0x4bb00, 2) | inferred |
| 354 | 0x438e4c | (unique, 0x2400, 1) = int_sless((const, 0xf800, 2), (unique, 0x100003d6, 2)) | (unique, 0x2400, 1) | (const, 0xf800, 2), (unique, 0x100003d6, 2) | inferred |
| 355 | 0x438e4c | if ((unique, 0x2400, 1)) goto (ram, 0x438e74, 1) |  | (ram, 0x438e74, 1), (unique, 0x2400, 1) | inferred |
| 356 | 0x438e4c | (unique, 0x100003d6, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x100003d6, 2) | (unique, 0x4bb00, 2) | inferred |
| 357 | 0x438e50 | (register, 0x105, 1) = int_less((register, 0x40b0, 4), (const, 0x401, 4)) | (register, 0x105, 1) | (register, 0x40b0, 4), (const, 0x401, 4) | inferred |
| 358 | 0x438e50 | (register, 0x40b8, 8) = phi((unique, 0x10000398, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000398, 8), (register, 0x40b8, 8) | inferred |
| 359 | 0x438e50 | (register, 0x40b0, 4) = phi((unique, 0x100003a0, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x100003a0, 4), (unique, 0x78c00, 4) | inferred |
| 360 | 0x438e50 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 361 | 0x438e54 | if ((register, 0x105, 1)) goto (ram, 0x438e74, 1) |  | (ram, 0x438e74, 1), (register, 0x105, 1) | inferred |
| 362 | 0x438e58 | (unique, 0x7c800, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 363 | 0x438e60 | (unique, 0x2200, 1) = int_sless((const, 0x7ff, 2), (unique, 0x7c800, 2)) | (unique, 0x2200, 1) | (const, 0x7ff, 2), (unique, 0x7c800, 2) | inferred |
| 364 | 0x438e60 | if ((unique, 0x2200, 1)) goto (ram, 0x438e74, 1) |  | (ram, 0x438e74, 1), (unique, 0x2200, 1) | inferred |
| 365 | 0x438e64 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 366 | 0x438e64 | (register, 0x4048, 4) = int_sext((unique, 0x100003d8, 2)) | (register, 0x4048, 4) | (unique, 0x100003d8, 2) | inferred |
| 367 | 0x438e64 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 368 | 0x438e64 | (unique, 0x100003d8, 2) = cast((unique, 0x4bf00, 2)) | (unique, 0x100003d8, 2) | (unique, 0x4bf00, 2) | inferred |
| 369 | 0x438e68 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x2, 4) | exact |
| 370 | 0x438e70 | (unique, 0x2800, 1) = int_sless((const, 0xfffff800, 4), (unique, 0x100003da, 4)) | (unique, 0x2800, 1) | (const, 0xfffff800, 4), (unique, 0x100003da, 4) | inferred |
| 371 | 0x438e70 | if ((unique, 0x2800, 1)) goto (ram, 0x438e50, 1) |  | (ram, 0x438e50, 1), (unique, 0x2800, 1) | inferred |
| 372 | 0x438e70 | (unique, 0x100003da, 4) = cast((register, 0x4048, 4)) | (unique, 0x100003da, 4) | (register, 0x4048, 4) | inferred |
| 373 | 0x438e74 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 374 | 0x438e74 | (register, 0x40b8, 8) = phi((unique, 0x10000398, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000398, 8), (register, 0x40b8, 8), (register, 0x40b8, ... | inferred |
| 375 | 0x438e74 | (register, 0x40b0, 4) = phi((unique, 0x100003a0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x100003a0, 4), (register, 0x40b0, 4), (register, 0x40b0, ... | inferred |
| 376 | 0x438e74 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 377 | 0x438e74 | (unique, 0xbe00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 378 | 0x438e78 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 379 | 0x438e78 | (unique, 0x7c800, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 380 | 0x438e7c | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (unique, 0x7cb00, 4) | inferred |
| 381 | 0x438e7c | (register, 0x4050, 4) = int_sext((unique, 0x100003de, 2)) | (register, 0x4050, 4) | (unique, 0x100003de, 2) | inferred |
| 382 | 0x438e7c | (unique, 0x100003de, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x100003de, 2) | (unique, 0x4bb00, 2) | inferred |
| 383 | 0x438e84 | (unique, 0x10000171, 1) = int_sless((const, 0x0, 4), (unique, 0x55e00, 4)) | (unique, 0x10000171, 1) | (const, 0x0, 4), (unique, 0x55e00, 4) | inferred |
| 384 | 0x438e84 | if ((unique, 0x10000171, 1)) goto (ram, 0x438ea8, 1) |  | (ram, 0x438ea8, 1), (unique, 0x10000171, 1) | inferred |
| 385 | 0x438e84 | (unique, 0x10000172, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x10000172, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 386 | 0x438e84 | (unique, 0x1000017a, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (unique, 0x1000017a, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 387 | 0x438e84 | (unique, 0x1000017e, 4) = phi((register, 0x4048, 4), (unique, 0x24300, 4)) | (unique, 0x1000017e, 4) | (register, 0x4048, 4), (unique, 0x24300, 4) | inferred |
| 388 | 0x438e84 | (unique, 0x55e00, 4) = phi((unique, 0x55e00, 4), (unique, 0x55e00, 4)) | (unique, 0x55e00, 4) | (unique, 0x55e00, 4), (unique, 0x55e00, 4) | inferred |
| 389 | 0x438e88 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 390 | 0x438e88 | (register, 0x40b8, 8) = ptradd((unique, 0x10000172, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (register, 0x40b8, 8) | (unique, 0x10000172, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 391 | 0x438e8c | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 392 | 0x438e8c | (unique, 0x7c800, 2) = subpiece((unique, 0x1000017e, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x1000017e, 4), (const, 0x0, 4) | inferred |
| 393 | 0x438e90 | (unique, 0x22f00, 4) = (unique, 0x1000017a, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x1000017a, 4), (const, 0x2, 4) | exact |
| 394 | 0x438e94 | (unique, 0x24300, 4) = int_zext((unique, 0x4bf00, 2)) | (unique, 0x24300, 4) | (unique, 0x4bf00, 2) | inferred |
| 395 | 0x438e94 | (register, 0x4050, 4) = int_sext((unique, 0x100003e0, 2)) | (register, 0x4050, 4) | (unique, 0x100003e0, 2) | inferred |
| 396 | 0x438e94 | (unique, 0x100003e0, 2) = cast((unique, 0x4bf00, 2)) | (unique, 0x100003e0, 2) | (unique, 0x4bf00, 2) | inferred |
| 397 | 0x438e98 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4050, 4) | inferred |
| 398 | 0x438ea8 | (register, 0x105, 1) = int_less((const, 0x400, 4), (unique, 0x1000017a, 4)) | (register, 0x105, 1) | (const, 0x400, 4), (unique, 0x1000017a, 4) | inferred |
| 399 | 0x438eac | if ((register, 0x105, 1)) goto (ram, 0x438ef4, 1) |  | (ram, 0x438ef4, 1), (register, 0x105, 1) | inferred |
| 400 | 0x438eb0 | (unique, 0x50c00, 4) = int_right((unique, 0x1000017a, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000017a, 4), (const, 0x1, 4) | inferred |
| 401 | 0x438eb4 | (unique, 0x78c00, 4) = (unique, 0x50c00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 402 | 0x438eb4 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 403 | 0x438eb4 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 404 | 0x438eb8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 405 | 0x438eb8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000172, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000172, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 406 | 0x438ec0 | (unique, 0x24300, 2) = (unique, 0x4a900, 2) + (const, 0x7ff, 2) | (unique, 0x24300, 2) | (unique, 0x4a900, 2), (const, 0x7ff, 2) | exact |
| 407 | 0x438ec8 | (unique, 0x1d00, 1) = int_less((unique, 0x100003e2, 2), (const, 0xfff, 2)) | (unique, 0x1d00, 1) | (unique, 0x100003e2, 2), (const, 0xfff, 2) | inferred |
| 408 | 0x438ec8 | if ((unique, 0x1d00, 1)) goto (ram, 0x438ef4, 1) |  | (ram, 0x438ef4, 1), (unique, 0x1d00, 1) | inferred |
| 409 | 0x438ec8 | (unique, 0x100003e2, 2) = cast((unique, 0x24300, 2)) | (unique, 0x100003e2, 2) | (unique, 0x24300, 2) | inferred |
| 410 | 0x438ecc | (unique, 0x24100, 8) = ptradd((unique, 0x10000172, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000172, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 411 | 0x438ed0 | (register, 0x4048, 8) = ptradd((unique, 0x10000146, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (unique, 0x10000146, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 412 | 0x438ed4 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 413 | 0x438ed4 | (register, 0x40b0, 4) = phi((unique, 0x1000017a, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x1000017a, 4), (unique, 0x78c00, 4) | inferred |
| 414 | 0x438ed4 | (unique, 0x10000146, 8) = phi((unique, 0x24100, 8), (register, 0x4048, 8)) | (unique, 0x10000146, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 415 | 0x438ed8 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x2, 4) | exact |
| 416 | 0x438edc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x401, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x401, 4) | inferred |
| 417 | 0x438ee0 | if ((register, 0x105, 1)) goto (ram, 0x438ef4, 1) |  | (ram, 0x438ef4, 1), (register, 0x105, 1) | inferred |
| 418 | 0x438ee8 | (unique, 0x24300, 2) = (unique, 0x4a700, 2) + (const, 0x7ff, 2) | (unique, 0x24300, 2) | (unique, 0x4a700, 2), (const, 0x7ff, 2) | exact |
| 419 | 0x438eec | (register, 0x105, 1) = int_less((unique, 0x100003e4, 2), (const, 0xfff, 2)) | (register, 0x105, 1) | (unique, 0x100003e4, 2), (const, 0xfff, 2) | inferred |
| 420 | 0x438eec | (unique, 0x100003e4, 2) = cast((unique, 0x24300, 2)) | (unique, 0x100003e4, 2) | (unique, 0x24300, 2) | inferred |
| 421 | 0x438ef0 | if ((register, 0x105, 1)) goto (ram, 0x438ed4, 1) |  | (ram, 0x438ed4, 1), (register, 0x105, 1) | inferred |
| 422 | 0x438ef4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 423 | 0x438ef4 | (register, 0x40b0, 4) = phi((unique, 0x1000017a, 4), (unique, 0x1000017a, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x1000017a, 4), (unique, 0x1000017a, 4), (unique, 0x78c00,... | inferred |
| 424 | 0x438efc | (unique, 0x55e00, 4) = int_mult((register, 0x40b0, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (register, 0x40b0, 4), (const, 0x1f4, 4) | inferred |
| 425 | 0x438f00 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 426 | 0x438f00 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 427 | 0x438f00 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 428 | 0x438f00 | (unique, 0x82b00, 4) = int_div((unique, 0x55e00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x55e00, 4), (unique, 0x48f00, 4) | inferred |
| 429 | 0x438f00 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 430 | 0x438f04 | *((register, 0x40a8, 8)) = (unique, 0x82b00, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x82b00, 4) | exact |
| 431 | 0x438f04 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x2e1, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x2e1, 4) | inferred |
| 432 | 0x438f04 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x2e1, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x2e1, 4) | inferred |
| 433 | 0x438f04 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x2e1, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x2e1, 4) | inferred |
| 434 | 0x438f04 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x2e1, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x2e1, 4) | inferred |
| 435 | 0x438f0c | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 436 | 0x438f0c | if ((unique, 0x2200, 1)) goto (ram, 0x438e00, 1) |  | (ram, 0x438e00, 1), (unique, 0x2200, 1) | inferred |
| 437 | 0x438f10 | (register, 0x40b8, 8) = phi((unique, 0x10000398, 8), (unique, 0x10000172, 8)) | (register, 0x40b8, 8) | (unique, 0x10000398, 8), (unique, 0x10000172, 8) | inferred |
| 438 | 0x438f10 | (register, 0x40b0, 4) = phi((unique, 0x100003a0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x100003a0, 4), (register, 0x40b0, 4) | inferred |
| 439 | 0x438f10 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 440 | 0x438f10 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 441 | 0x438f10 | (ram, 0x9be338, 8) = phi((ram, 0x9be338, 8), (ram, 0x9be338, 8)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (ram, 0x9be338, 8) | inferred |
| 442 | 0x438f10 | (ram, 0x9be340, 8) = phi((ram, 0x9be340, 8), (ram, 0x9be340, 8)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (ram, 0x9be340, 8) | inferred |
| 443 | 0x438f14 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x18, 8) | inferred |
| 444 | 0x438f14 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x1fb, 4) | inferred |
| 445 | 0x438f14 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x1fb, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x1fb, 4) | inferred |
| 446 | 0x438f14 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x1fb, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x1fb, 4) | inferred |
| 447 | 0x438f14 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x1fb, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x1fb, 4) | inferred |
| 448 | 0x438f14 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x1fb, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x1fb, 4) | inferred |
| 449 | 0x438f18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 450 | 0x438f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 451 | 0x438f2c | (ram, 0x32fc10, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x40b0, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x32fc10, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 452 | 0x438f2c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x206, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x206, 4) | inferred |
| 453 | 0x438f2c | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x206, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x206, 4) | inferred |
| 454 | 0x438f2c | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x206, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x206, 4) | inferred |
| 455 | 0x438f2c | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x206, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x206, 4) | inferred |
| 456 | 0x438f2c | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x206, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x206, 4) | inferred |
| 457 | 0x438f30 | *((unique, 0x10000305, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000305, 8), (register, 0x40a0, 8) | exact |
| 458 | 0x438f30 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 459 | 0x438f30 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 460 | 0x438f30 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x1a4, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x1a4, 4) | inferred |
| 461 | 0x438f30 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 462 | 0x438f30 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x1a4, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x1a4, 4) | inferred |
| 463 | 0x438f30 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 464 | 0x438f30 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x1a4, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x1a4, 4) | inferred |
| 465 | 0x438f30 | (ram, 0x9be338, 8) = phi((ram, 0x9be338, 8), (ram, 0x9be338, 8)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (ram, 0x9be338, 8) | inferred |
| 466 | 0x438f30 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x1a4, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x1a4, 4) | inferred |
| 467 | 0x438f30 | (ram, 0x9be340, 8) = phi((ram, 0x9be340, 8), (ram, 0x9be340, 8)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (ram, 0x9be340, 8) | inferred |
| 468 | 0x438f30 | (unique, 0x10000305, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 469 | 0x438f3c | if ((unique, 0x1000015d, 1)) goto (ram, 0x438f48, 1) |  | (ram, 0x438f48, 1), (unique, 0x1000015d, 1) | inferred |
| 470 | 0x438f44 | (ram, 0x32dd10, 8)((register, 0x40c8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40c8, 8) | inferred |
| 471 | 0x438f44 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x1b2, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x1b2, 4) | inferred |
| 472 | 0x438f44 | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x1b2, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x1b2, 4) | inferred |
| 473 | 0x438f44 | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x1b2, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x1b2, 4) | inferred |
| 474 | 0x438f44 | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x1b2, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x1b2, 4) | inferred |
| 475 | 0x438f44 | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x1b2, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x1b2, 4) | inferred |
| 476 | 0x438f48 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 477 | 0x438f48 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8) | inferred |
| 478 | 0x438f48 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8) | inferred |
| 479 | 0x438f48 | (ram, 0x9be338, 8) = phi((ram, 0x9be338, 8), (ram, 0x9be338, 8)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (ram, 0x9be338, 8) | inferred |
| 480 | 0x438f48 | (ram, 0x9be340, 8) = phi((ram, 0x9be340, 8), (ram, 0x9be340, 8)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (ram, 0x9be340, 8) | inferred |
| 481 | 0x438f4c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 482 | 0x438f4c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x1b5, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x1b5, 4) | inferred |
| 483 | 0x438f4c | (ram, 0x9be310, 8) = indirect((ram, 0x9be310, 8), (const, 0x1b5, 4)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (const, 0x1b5, 4) | inferred |
| 484 | 0x438f4c | (ram, 0x9be318, 8) = indirect((ram, 0x9be318, 8), (const, 0x1b5, 4)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (const, 0x1b5, 4) | inferred |
| 485 | 0x438f4c | (ram, 0x9be338, 8) = indirect((ram, 0x9be338, 8), (const, 0x1b5, 4)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (const, 0x1b5, 4) | inferred |
| 486 | 0x438f4c | (ram, 0x9be340, 8) = indirect((ram, 0x9be340, 8), (const, 0x1b5, 4)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (const, 0x1b5, 4) | inferred |
| 487 | 0x438f50 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 488 | 0x438f54 | (unique, 0x100003f6, 8) = (unique, 0x100000a2, 8) + (const, 0x28, 8) | (unique, 0x100003f6, 8) | (unique, 0x100000a2, 8), (const, 0x28, 8) | exact |
| 489 | 0x438f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 490 | 0x438f54 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (st... | inferred |
| 491 | 0x438f54 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x5a00, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 492 | 0x438f54 | (ram, 0x9be310, 8) = phi((ram, 0x9be310, 8), (ram, 0x9be310, 8), (ram, 0x9be310, 8), (ram, 0x9be310, 8)) | (ram, 0x9be310, 8) | (ram, 0x9be310, 8), (ram, 0x9be310, 8), (ram, 0x9be310, 8), (ram, 0... | inferred |
| 493 | 0x438f54 | (ram, 0x9be318, 8) = phi((ram, 0x9be318, 8), (ram, 0x9be318, 8), (ram, 0x9be318, 8), (ram, 0x9be318, 8)) | (ram, 0x9be318, 8) | (ram, 0x9be318, 8), (ram, 0x9be318, 8), (ram, 0x9be318, 8), (ram, 0... | inferred |
| 494 | 0x438f54 | (ram, 0x9be338, 8) = phi((ram, 0x9be338, 8), (ram, 0x9be338, 8), (ram, 0x9be338, 8), (ram, 0x9be338, 8)) | (ram, 0x9be338, 8) | (ram, 0x9be338, 8), (ram, 0x9be338, 8), (ram, 0x9be338, 8), (ram, 0... | inferred |
| 495 | 0x438f54 | (ram, 0x9be340, 8) = phi((ram, 0x9be340, 8), (ram, 0x9be340, 8), (ram, 0x9be340, 8), (ram, 0x9be340, 8)) | (ram, 0x9be340, 8) | (ram, 0x9be340, 8), (ram, 0x9be340, 8), (ram, 0x9be340, 8), (ram, 0... | inferred |
| 496 | 0x438f54 | (unique, 0xc200, 8) = cast((unique, 0x100003f6, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f6, 8) | inferred |
| 497 | 0x438f5c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 498 | 0x438f60 | if ((register, 0x108, 1)) goto (ram, 0x438f94, 1) |  | (ram, 0x438f94, 1), (register, 0x108, 1) | inferred |
| 499 | 0x438f80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -392 | local_188 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x438a7c\n0x438ad8"]
    BB1["Block 1\n0x438af0\n0x438b10"]
    BB2["Block 2\n0x438adc\n0x438ae4"]
    BB3["Block 3\n0x438b14\n0x438b18"]
    BB4["Block 4\n0x438b1c\n0x438b20"]
    BB5["Block 5\n0x438b24\n0x438b28"]
    BB6["Block 6\n0x438b2c\n0x438b30"]
    BB7["Block 7\n0x438b34\n0x438b38"]
    BB8["Block 8\n0x438b3c\n0x438b40"]
    BB9["Block 9\n0x438b44\n0x438b48"]
    BB10["Block 10\n0x438b4c\n0x438b50"]
    BB11["Block 11\n0x438b54\n0x438b58"]
    BB12["Block 12\n0x438b5c\n0x438b60"]
    BB13["Block 13\n0x438b64\n0x438b68"]
    BB14["Block 14\n0x438b6c\n0x438b6c"]
    BB15["Block 15\n0x438c20\n0x438c28"]
    BB16["Block 16\n0x438c28\n0x438c28"]
    BB17["Block 17\n0x438ae8\n0x438aec"]
    BB18["Block 18\n0x438b70\n0x438b70"]
    BB19["Block 19\n0x438b74\n0x438bb0"]
    BB20["Block 20\n0x438bbc\n0x438bc4"]
    BB21["Block 21\n0x438bd0\n0x438bd4"]
    BB22["Block 22\n0x438bd8\n0x438bdc"]
    BB23["Block 23\n0x438be0\n0x438be4"]
    BB24["Block 24\n0x438be8\n0x438bec"]
    BB25["Block 25\n0x438bf0\n0x438bf4"]
    BB26["Block 26\n0x438bf8\n0x438bfc"]
    BB27["Block 27\n0x438c00\n0x438c04"]
    BB28["Block 28\n0x438c08\n0x438c0c"]
    BB29["Block 29\n0x438c10\n0x438c14"]
    BB30["Block 30\n0x438c18\n0x438c1c"]
    BB31["Block 31\n0x438c30\n0x438c34"]
    BB32["Block 32\n0x438c38\n0x438c38"]
    BB33["Block 33\n0x438f84\n0x438f8c"]
    BB34["Block 34\n0x438f8c\n0x438f8c"]
    BB35["Block 35\n0x438bc8\n0x438bcc"]
    BB36["Block 36\n0x438c3c\n0x438c3c"]
    BB37["Block 37\n0x438c40\n0x438c80"]
    BB38["Block 38\n0x438bb4\n0x438bb8"]
    BB39["Block 39\n0x438c84\n0x438c9c"]
    BB40["Block 40\n0x438ca0\n0x438cac"]
    BB41["Block 41\n0x438cb0\n0x438cb4"]
    BB42["Block 42\n0x438cb8\n0x438cd8"]
    BB43["Block 43\n0x438cdc\n0x438ce8"]
    BB44["Block 44\n0x438d50\n0x438d5c"]
    BB45["Block 45\n0x438cec\n0x438d24"]
    BB46["Block 46\n0x438d60\n0x438d84"]
    BB47["Block 47\n0x438d84\n0x438d84"]
    BB48["Block 48\n0x438d84\n0x438d8c"]
    BB49["Block 49\n0x438d28\n0x438d4c"]
    BB50["Block 50\n0x438d90\n0x438de0"]
    BB51["Block 51\n0x438de4\n0x438de4"]
    BB52["Block 52\n0x438de8\n0x438df0"]
    BB53["Block 53\n0x438df4\n0x438dfc"]
    BB54["Block 54\n0x438e40\n0x438e4c"]
    BB55["Block 55\n0x438e50\n0x438e54"]
    BB56["Block 56\n0x438e58\n0x438e60"]
    BB57["Block 57\n0x438e64\n0x438e70"]
    BB58["Block 58\n0x438e74\n0x438e84"]
    BB59["Block 59\n0x438e84\n0x438e84"]
    BB60["Block 60\n0x438e88\n0x438ea4"]
    BB61["Block 61\n0x438ea8\n0x438eac"]
    BB62["Block 62\n0x438eb0\n0x438ec8"]
    BB63["Block 63\n0x438ecc\n0x438ed0"]
    BB64["Block 64\n0x438ed4\n0x438ee0"]
    BB65["Block 65\n0x438ee4\n0x438ef0"]
    BB66["Block 66\n0x438ef4\n0x438f00"]
    BB67["Block 67\n0x438f00\n0x438f00"]
    BB68["Block 68\n0x438f00\n0x438f0c"]
    BB69["Block 69\n0x438e00\n0x438e10"]
    BB70["Block 70\n0x438e10\n0x438e10"]
    BB71["Block 71\n0x438e10\n0x438e3c"]
    BB72["Block 72\n0x438f10\n0x438f2c"]
    BB73["Block 73\n0x438f30\n0x438f3c"]
    BB74["Block 74\n0x438f40\n0x438f44"]
    BB75["Block 75\n0x438f48\n0x438f50"]
    BB76["Block 76\n0x438f54\n0x438f60"]
    BB77["Block 77\n0x438f94\n0x438f94"]
    BB78["Block 78\n0x438f64\n0x438f80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB76
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB18
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB38
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB35
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB36
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB36
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB36
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB36
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB76
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB76
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"branch false"| BB72
    BB53 -->|"branch true"| BB69
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB58
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB55
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB59
    BB61 -->|"branch false"| BB66
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB64
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB72
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB78
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x438a7c | 0x438ad8 | 0 | 2 |
| 1 | 0x438af0 | 0x438b10 | 1 | 1 |
| 2 | 0x438adc | 0x438ae4 | 1 | 2 |
| 3 | 0x438b14 | 0x438b18 | 1 | 2 |
| 4 | 0x438b1c | 0x438b20 | 1 | 1 |
| 5 | 0x438b24 | 0x438b28 | 1 | 2 |
| 6 | 0x438b2c | 0x438b30 | 1 | 1 |
| 7 | 0x438b34 | 0x438b38 | 1 | 2 |
| 8 | 0x438b3c | 0x438b40 | 1 | 1 |
| 9 | 0x438b44 | 0x438b48 | 1 | 2 |
| 10 | 0x438b4c | 0x438b50 | 1 | 1 |
| 11 | 0x438b54 | 0x438b58 | 1 | 2 |
| 12 | 0x438b5c | 0x438b60 | 1 | 1 |
| 13 | 0x438b64 | 0x438b68 | 1 | 2 |
| 14 | 0x438b6c | 0x438b6c | 1 | 1 |
| 15 | 0x438c20 | 0x438c28 | 1 | 2 |
| 16 | 0x438c28 | 0x438c28 | 1 | 1 |
| 17 | 0x438ae8 | 0x438aec | 1 | 1 |
| 18 | 0x438b70 | 0x438b70 | 7 | 1 |
| 19 | 0x438b74 | 0x438bb0 | 3 | 2 |
| 20 | 0x438bbc | 0x438bc4 | 1 | 2 |
| 21 | 0x438bd0 | 0x438bd4 | 1 | 2 |
| 22 | 0x438bd8 | 0x438bdc | 1 | 1 |
| 23 | 0x438be0 | 0x438be4 | 1 | 2 |
| 24 | 0x438be8 | 0x438bec | 1 | 1 |
| 25 | 0x438bf0 | 0x438bf4 | 1 | 2 |
| 26 | 0x438bf8 | 0x438bfc | 1 | 1 |
| 27 | 0x438c00 | 0x438c04 | 1 | 2 |
| 28 | 0x438c08 | 0x438c0c | 1 | 1 |
| 29 | 0x438c10 | 0x438c14 | 1 | 2 |
| 30 | 0x438c18 | 0x438c1c | 1 | 1 |
| 31 | 0x438c30 | 0x438c34 | 1 | 2 |
| 32 | 0x438c38 | 0x438c38 | 1 | 1 |
| 33 | 0x438f84 | 0x438f8c | 1 | 2 |
| 34 | 0x438f8c | 0x438f8c | 1 | 1 |
| 35 | 0x438bc8 | 0x438bcc | 1 | 1 |
| 36 | 0x438c3c | 0x438c3c | 7 | 1 |
| 37 | 0x438c40 | 0x438c80 | 3 | 2 |
| 38 | 0x438bb4 | 0x438bb8 | 1 | 1 |
| 39 | 0x438c84 | 0x438c9c | 2 | 2 |
| 40 | 0x438ca0 | 0x438cac | 1 | 2 |
| 41 | 0x438cb0 | 0x438cb4 | 1 | 1 |
| 42 | 0x438cb8 | 0x438cd8 | 2 | 1 |
| 43 | 0x438cdc | 0x438ce8 | 2 | 2 |
| 44 | 0x438d50 | 0x438d5c | 1 | 1 |
| 45 | 0x438cec | 0x438d24 | 1 | 2 |
| 46 | 0x438d60 | 0x438d84 | 1 | 2 |
| 47 | 0x438d84 | 0x438d84 | 1 | 1 |
| 48 | 0x438d84 | 0x438d8c | 2 | 1 |
| 49 | 0x438d28 | 0x438d4c | 1 | 1 |
| 50 | 0x438d90 | 0x438de0 | 2 | 2 |
| 51 | 0x438de4 | 0x438de4 | 1 | 2 |
| 52 | 0x438de8 | 0x438df0 | 1 | 2 |
| 53 | 0x438df4 | 0x438dfc | 2 | 2 |
| 54 | 0x438e40 | 0x438e4c | 2 | 2 |
| 55 | 0x438e50 | 0x438e54 | 2 | 2 |
| 56 | 0x438e58 | 0x438e60 | 1 | 2 |
| 57 | 0x438e64 | 0x438e70 | 1 | 2 |
| 58 | 0x438e74 | 0x438e84 | 4 | 1 |
| 59 | 0x438e84 | 0x438e84 | 2 | 2 |
| 60 | 0x438e88 | 0x438ea4 | 1 | 1 |
| 61 | 0x438ea8 | 0x438eac | 1 | 2 |
| 62 | 0x438eb0 | 0x438ec8 | 1 | 2 |
| 63 | 0x438ecc | 0x438ed0 | 1 | 1 |
| 64 | 0x438ed4 | 0x438ee0 | 2 | 2 |
| 65 | 0x438ee4 | 0x438ef0 | 1 | 2 |
| 66 | 0x438ef4 | 0x438f00 | 4 | 2 |
| 67 | 0x438f00 | 0x438f00 | 1 | 1 |
| 68 | 0x438f00 | 0x438f0c | 2 | 2 |
| 69 | 0x438e00 | 0x438e10 | 2 | 2 |
| 70 | 0x438e10 | 0x438e10 | 1 | 1 |
| 71 | 0x438e10 | 0x438e3c | 2 | 1 |
| 72 | 0x438f10 | 0x438f2c | 2 | 1 |
| 73 | 0x438f30 | 0x438f3c | 2 | 2 |
| 74 | 0x438f40 | 0x438f44 | 1 | 1 |
| 75 | 0x438f48 | 0x438f50 | 2 | 1 |
| 76 | 0x438f54 | 0x438f60 | 4 | 2 |
| 77 | 0x438f94 | 0x438f94 | 1 | 0 |
| 78 | 0x438f64 | 0x438f80 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 72 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x438a7c\n0x438adb"]
    BB1["Block 1\n0x438adc\n0x438ae7"]
    BB2["Block 2\n0x438ae8\n0x438aef"]
    BB3["Block 3\n0x438af0\n0x438b13"]
    BB4["Block 4\n0x438b14\n0x438b1b"]
    BB5["Block 5\n0x438b1c\n0x438b23"]
    BB6["Block 6\n0x438b24\n0x438b2b"]
    BB7["Block 7\n0x438b2c\n0x438b33"]
    BB8["Block 8\n0x438b34\n0x438b3b"]
    BB9["Block 9\n0x438b3c\n0x438b43"]
    BB10["Block 10\n0x438b44\n0x438b4b"]
    BB11["Block 11\n0x438b4c\n0x438b53"]
    BB12["Block 12\n0x438b54\n0x438b5b"]
    BB13["Block 13\n0x438b5c\n0x438b63"]
    BB14["Block 14\n0x438b64\n0x438b6b"]
    BB15["Block 15\n0x438b6c\n0x438b6f"]
    BB16["Block 16\n0x438b70\n0x438b73"]
    BB17["Block 17\n0x438b74\n0x438b8f"]
    BB18["Block 18\n0x438b90\n0x438bb3"]
    BB19["Block 19\n0x438bb4\n0x438bbb"]
    BB20["Block 20\n0x438bbc\n0x438bc7"]
    BB21["Block 21\n0x438bc8\n0x438bcf"]
    BB22["Block 22\n0x438bd0\n0x438bd7"]
    BB23["Block 23\n0x438bd8\n0x438bdf"]
    BB24["Block 24\n0x438be0\n0x438be7"]
    BB25["Block 25\n0x438be8\n0x438bef"]
    BB26["Block 26\n0x438bf0\n0x438bf7"]
    BB27["Block 27\n0x438bf8\n0x438bff"]
    BB28["Block 28\n0x438c00\n0x438c07"]
    BB29["Block 29\n0x438c08\n0x438c0f"]
    BB30["Block 30\n0x438c10\n0x438c17"]
    BB31["Block 31\n0x438c18\n0x438c1f"]
    BB32["Block 32\n0x438c20\n0x438c2f"]
    BB33["Block 33\n0x438c30\n0x438c37"]
    BB34["Block 34\n0x438c38\n0x438c3b"]
    BB35["Block 35\n0x438c3c\n0x438c3f"]
    BB36["Block 36\n0x438c40\n0x438c57"]
    BB37["Block 37\n0x438c58\n0x438c83"]
    BB38["Block 38\n0x438c84\n0x438c9f"]
    BB39["Block 39\n0x438ca0\n0x438caf"]
    BB40["Block 40\n0x438cb0\n0x438cb7"]
    BB41["Block 41\n0x438cb8\n0x438cdb"]
    BB42["Block 42\n0x438cdc\n0x438ceb"]
    BB43["Block 43\n0x438cec\n0x438d27"]
    BB44["Block 44\n0x438d28\n0x438d4f"]
    BB45["Block 45\n0x438d50\n0x438d5f"]
    BB46["Block 46\n0x438d60\n0x438d8f"]
    BB47["Block 47\n0x438d90\n0x438de3"]
    BB48["Block 48\n0x438de4\n0x438de7"]
    BB49["Block 49\n0x438de8\n0x438df3"]
    BB50["Block 50\n0x438df4\n0x438dff"]
    BB51["Block 51\n0x438e00\n0x438e3f"]
    BB52["Block 52\n0x438e40\n0x438e4f"]
    BB53["Block 53\n0x438e50\n0x438e57"]
    BB54["Block 54\n0x438e58\n0x438e63"]
    BB55["Block 55\n0x438e64\n0x438e73"]
    BB56["Block 56\n0x438e74\n0x438e87"]
    BB57["Block 57\n0x438e88\n0x438ea7"]
    BB58["Block 58\n0x438ea8\n0x438eaf"]
    BB59["Block 59\n0x438eb0\n0x438ecb"]
    BB60["Block 60\n0x438ecc\n0x438ed3"]
    BB61["Block 61\n0x438ed4\n0x438ee3"]
    BB62["Block 62\n0x438ee4\n0x438ef3"]
    BB63["Block 63\n0x438ef4\n0x438f0f"]
    BB64["Block 64\n0x438f10\n0x438f2f"]
    BB65["Block 65\n0x438f30\n0x438f3f"]
    BB66["Block 66\n0x438f40\n0x438f47"]
    BB67["Block 67\n0x438f48\n0x438f53"]
    BB68["Block 68\n0x438f54\n0x438f63"]
    BB69["Block 69\n0x438f64\n0x438f83"]
    BB70["Block 70\n0x438f84\n0x438f93"]
    BB71["Block 71\n0x438f94\n0x438f97"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB16
    BB3 -->|"UNCONDITIONAL JUMP"| BB68
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB32
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB38
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB35
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB35
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB35
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB35
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB35
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"UNCONDITIONAL JUMP"| BB17
    BB33 -->|"CONDITIONAL JUMP"| BB70
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB68
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB47
    BB45 -->|"UNCONDITIONAL JUMP"| BB68
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB64
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB65
    BB52 -->|"CONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB53
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB63
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB63
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB61
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB51
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB70 -->|"UNCONDITIONAL JUMP"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x438a7c | 0x438adb | 24 |
| 1 | 0x438adc | 0x438ae7 | 3 |
| 2 | 0x438ae8 | 0x438aef | 2 |
| 3 | 0x438af0 | 0x438b13 | 9 |
| 4 | 0x438b14 | 0x438b1b | 2 |
| 5 | 0x438b1c | 0x438b23 | 2 |
| 6 | 0x438b24 | 0x438b2b | 2 |
| 7 | 0x438b2c | 0x438b33 | 2 |
| 8 | 0x438b34 | 0x438b3b | 2 |
| 9 | 0x438b3c | 0x438b43 | 2 |
| 10 | 0x438b44 | 0x438b4b | 2 |
| 11 | 0x438b4c | 0x438b53 | 2 |
| 12 | 0x438b54 | 0x438b5b | 2 |
| 13 | 0x438b5c | 0x438b63 | 2 |
| 14 | 0x438b64 | 0x438b6b | 2 |
| 15 | 0x438b6c | 0x438b6f | 1 |
| 16 | 0x438b70 | 0x438b73 | 1 |
| 17 | 0x438b74 | 0x438b8f | 7 |
| 18 | 0x438b90 | 0x438bb3 | 9 |
| 19 | 0x438bb4 | 0x438bbb | 2 |
| 20 | 0x438bbc | 0x438bc7 | 3 |
| 21 | 0x438bc8 | 0x438bcf | 2 |
| 22 | 0x438bd0 | 0x438bd7 | 2 |
| 23 | 0x438bd8 | 0x438bdf | 2 |
| 24 | 0x438be0 | 0x438be7 | 2 |
| 25 | 0x438be8 | 0x438bef | 2 |
| 26 | 0x438bf0 | 0x438bf7 | 2 |
| 27 | 0x438bf8 | 0x438bff | 2 |
| 28 | 0x438c00 | 0x438c07 | 2 |
| 29 | 0x438c08 | 0x438c0f | 2 |
| 30 | 0x438c10 | 0x438c17 | 2 |
| 31 | 0x438c18 | 0x438c1f | 2 |
| 32 | 0x438c20 | 0x438c2f | 4 |
| 33 | 0x438c30 | 0x438c37 | 2 |
| 34 | 0x438c38 | 0x438c3b | 1 |
| 35 | 0x438c3c | 0x438c3f | 1 |
| 36 | 0x438c40 | 0x438c57 | 6 |
| 37 | 0x438c58 | 0x438c83 | 11 |
| 38 | 0x438c84 | 0x438c9f | 7 |
| 39 | 0x438ca0 | 0x438caf | 4 |
| 40 | 0x438cb0 | 0x438cb7 | 2 |
| 41 | 0x438cb8 | 0x438cdb | 9 |
| 42 | 0x438cdc | 0x438ceb | 4 |
| 43 | 0x438cec | 0x438d27 | 15 |
| 44 | 0x438d28 | 0x438d4f | 10 |
| 45 | 0x438d50 | 0x438d5f | 4 |
| 46 | 0x438d60 | 0x438d8f | 12 |
| 47 | 0x438d90 | 0x438de3 | 21 |
| 48 | 0x438de4 | 0x438de7 | 1 |
| 49 | 0x438de8 | 0x438df3 | 3 |
| 50 | 0x438df4 | 0x438dff | 3 |
| 51 | 0x438e00 | 0x438e3f | 16 |
| 52 | 0x438e40 | 0x438e4f | 4 |
| 53 | 0x438e50 | 0x438e57 | 2 |
| 54 | 0x438e58 | 0x438e63 | 3 |
| 55 | 0x438e64 | 0x438e73 | 4 |
| 56 | 0x438e74 | 0x438e87 | 5 |
| 57 | 0x438e88 | 0x438ea7 | 8 |
| 58 | 0x438ea8 | 0x438eaf | 2 |
| 59 | 0x438eb0 | 0x438ecb | 7 |
| 60 | 0x438ecc | 0x438ed3 | 2 |
| 61 | 0x438ed4 | 0x438ee3 | 4 |
| 62 | 0x438ee4 | 0x438ef3 | 4 |
| 63 | 0x438ef4 | 0x438f0f | 7 |
| 64 | 0x438f10 | 0x438f2f | 8 |
| 65 | 0x438f30 | 0x438f3f | 4 |
| 66 | 0x438f40 | 0x438f47 | 2 |
| 67 | 0x438f48 | 0x438f53 | 3 |
| 68 | 0x438f54 | 0x438f63 | 4 |
| 69 | 0x438f64 | 0x438f83 | 8 |
| 70 | 0x438f84 | 0x438f93 | 4 |
| 71 | 0x438f94 | 0x438f97 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 2 | 17 |
| 2 | 18 |
| 2 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 20 | 35 |
| 20 | 36 |
| 20 | 37 |
| 19 | 38 |
| 19 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 39 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 49 |
| 50 | 51 |
| 51 | 52 |
| 50 | 53 |
| 51 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 54 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 61 | 66 |
| 73 | 74 |
| 73 | 75 |
| 76 | 77 |
| 76 | 78 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | idx | int |
| parameter | intoSound | SoundData * |
| parameter | this | LoadTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x100001a5, 8) |
| global_write | addr: (unique, 0x10000328, 8) |
| global_write | addr: (unique, 0x10000330, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31aca0, 8) |
| call_arg | callee: (ram, 0x31d490, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32d910, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32fc10, 8) |
| global_write | addr: (unique, 0x10000305, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    TryLoadSound["TryLoadSound"]
    TryLoadSound_caller["TryLoadSound"]
    TryLoadSound_caller --> TryLoadSound
    None_callee[""]
    TryLoadSound -->|"call"| None_callee
    snprintf_callee["snprintf"]
    TryLoadSound -->|"call"| snprintf_callee
    None_callee[""]
    TryLoadSound --->|"indirect"| None_callee
    snprintf_callee["snprintf"]
    TryLoadSound -->|"call"| snprintf_callee
    None_callee[""]
    TryLoadSound --->|"indirect"| None_callee
    OS_FileClose_callee["OS_FileClose"]
    TryLoadSound -->|"call"| OS_FileClose_callee
    OS_FileOpen_callee["OS_FileOpen"]
    TryLoadSound -->|"call"| OS_FileOpen_callee
    malloc_callee["malloc"]
    TryLoadSound -->|"call"| malloc_callee
    ReadExisting_callee["ReadExisting"]
    TryLoadSound -->|"call"| ReadExisting_callee
    DecodeEntireFile_callee["DecodeEntireFile"]
    TryLoadSound -->|"call"| DecodeEntireFile_callee
    Seek_callee["Seek"]
    TryLoadSound -->|"call"| Seek_callee
    OS_FileRead_callee["OS_FileRead"]
    TryLoadSound -->|"call"| OS_FileRead_callee
    operator_new_callee["operator.new"]
    TryLoadSound -->|"call"| operator_new_callee
    OALBuffer_callee["OALBuffer"]
    TryLoadSound -->|"call"| OALBuffer_callee
    operator_new_callee["operator.new"]
    TryLoadSound -->|"call"| operator_new_callee
    OALBuffer_callee["OALBuffer"]
    TryLoadSound -->|"call"| OALBuffer_callee
    free_callee["free"]
    TryLoadSound -->|"call"| free_callee
    free_callee["free"]
    TryLoadSound -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    TryLoadSound -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TryLoadSound` | `LoadTask` | `0x3222b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x438a9c` | No | No |  |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x438b90` | No | Yes | snprintf |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x438ba4` | Yes | No |  |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x438c58` | No | Yes | snprintf |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x438c6c` | Yes | No |  |
| `OS_FileClose` | `—` | `0x329050` | `0x438cb0` | No | Yes | OS_FileClose |
| `OS_FileOpen` | `—` | `0x32f620` | `0x438ccc` | No | Yes | OS_FileOpen |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x438cf8` | No | Yes | malloc |
| `ReadExisting` | `ZIPFile` | `0x31aca0` | `0x438d1c` | No | Yes | ReadExisting |
| `DecodeEntireFile` | `CAEMP3Decoder` | `0x31d490` | `0x438d44` | No | Yes | DecodeEntireFile |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x438dc0` | No | Yes | Seek |
| `OS_FileRead` | `—` | `0x32dff0` | `0x438dd0` | No | Yes | OS_FileRead |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x438e14` | No | Yes | operator.new |
| `OALBuffer` | `OALBuffer` | `0x32d910` | `0x438e38` | No | Yes | OALBuffer |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x438f14` | No | Yes | operator.new |
| `OALBuffer` | `OALBuffer` | `0x32fc10` | `0x438f2c` | No | Yes | OALBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x438f44` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x438f4c` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x438f94` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942208` | — | — | DATA | No | Yes |
| `0x3222bc` | LoadTask::TryLoadSound | LoadTask | COMPUTED_CALL | Yes | Yes |
| `0x86df10` | — | — | INDIRECTION | No | Yes |
| `0x8a4de0` | — | — | DATA | No | Yes |

## Class Context: `LoadTask`

```mermaid
classDiagram
    class LoadTask {
        OSArray<SoundData> result
        ZIPFile * fromZIP
        int bankId
        int soundId
        int intoSlotId
        Load()
        TryLoadSound()
        Load()
        TryLoadSound()
    }
    note "No inheritance relations found"
```

