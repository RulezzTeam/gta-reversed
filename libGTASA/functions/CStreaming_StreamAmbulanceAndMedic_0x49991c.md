# Function: `StreamAmbulanceAndMedic`

> **Qualified Name:** `CStreaming::StreamAmbulanceAndMedic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49991c` |
| **Signature** | `bool StreamAmbulanceAndMedic(bool bInMemory)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 301 |
| **Body Range** | `0x49991c` .. `0x499dcf` |

## Function Metadata

**Comment:**

streaming.cpp:5397
DWARF DIE: 48e02d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49991c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool StreamAmbulanceAndMedic(bool bInMemory)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: short | short
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: eLevelName | eLevelName
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* streaming.cpp:5397
   DWARF DIE: 48e02d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::StreamAmbulanceAndMedic(bool bInMemory)

{
  int32 index;
  int index_00;
  uint8 uVar1;
  short sVar2;
  byte bVar3;
  eLevelName eVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  
                    /* Unresolved local var: int32 level@[???]
                       Unresolved local var: int32 medic@[???]
                       Unresolved local var: int32 ambulance@[???] */
  eVar4 = CTheZones::m_CurrLevel;
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
                    /* Begin: inline eLevelName GetLevelPlayerIsIn(void) */
  lVar7 = (long)(int)CTheZones::m_CurrLevel;
  uVar6 = (uint)ms_aInfoForModel[0x112].m_flags;
  uVar1 = (uint8)(uVar6 & 0xfd);
  bVar3 = ms_aInfoForModel[0x112].m_flags >> 2;
  ms_aInfoForModel[0x112].m_flags = uVar1;
  if ((bVar3 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[0x112].m_status == '\x01') {
      if (ms_aInfoForModel[0x112].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        ms_aInfoForModel[0x112].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        sVar2 = (short)(0x9f36ecU - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
        ms_aInfoForModel[0x112].m_prevIndex =
             (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
             -0x3333;
        ms_pStartLoadedList->m_nextIndex = sVar2;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)ms_aInfoForModel[0x112].m_nextIndex * 0x14 + 2) = sVar2;
      }
    }
    else if (((uVar6 & 0xfd) >> 3 & 1) == 0) {
      RemoveModel(0x112);
    }
  }
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
  uVar6 = (uint)ms_aInfoForModel[0x114].m_flags;
  uVar1 = (uint8)(uVar6 & 0xfd);
  bVar3 = ms_aInfoForModel[0x114].m_flags >> 2;
  ms_aInfoForModel[0x114].m_flags = uVar1;
  if ((bVar3 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[0x114].m_status == '\x01') {
      if (ms_aInfoForModel[0x114].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        ms_aInfoForModel[0x114].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        sVar2 = (short)(0x9f3714U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
        ms_aInfoForModel[0x114].m_prevIndex =
             (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
             -0x3333;
        ms_pStartLoadedList->m_nextIndex = sVar2;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)ms_aInfoForModel[0x114].m_nextIndex * 0x14 + 2) = sVar2;
      }
    }
    else if (((uVar6 & 0xfd) >> 3 & 1) == 0) {
      RemoveModel(0x114);
    }
  }
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
  uVar6 = (uint)ms_aInfoForModel[0x113].m_flags;
  uVar1 = (uint8)(uVar6 & 0xfd);
  bVar3 = ms_aInfoForModel[0x113].m_flags >> 2;
  ms_aInfoForModel[0x113].m_flags = uVar1;
  if ((bVar3 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[0x113].m_status == '\x01') {
      if (ms_aInfoForModel[0x113].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        ms_aInfoForModel[0x113].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        sVar2 = (short)(0x9f3700U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
        ms_aInfoForModel[0x113].m_prevIndex =
             (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
             -0x3333;
        ms_pStartLoadedList->m_nextIndex = sVar2;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)ms_aInfoForModel[0x113].m_nextIndex * 0x14 + 2) = sVar2;
      }
    }
    else if (((uVar6 & 0xfd) >> 3 & 1) == 0) {
      RemoveModel(0x113);
    }
  }
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
  uVar6 = (uint)ms_aInfoForModel[0x1a0].m_flags;
  uVar1 = (uint8)(uVar6 & 0xfd);
  bVar3 = ms_aInfoForModel[0x1a0].m_flags >> 2;
  ms_aInfoForModel[0x1a0].m_flags = uVar1;
  if ((bVar3 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[0x1a0].m_status == '\x01') {
                    /* Begin: inline bool InList(CStreamingInfo * this) */
      if (ms_aInfoForModel[0x1a0].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        ms_aInfoForModel[0x1a0].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        sVar2 = (short)(0x9f4204U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
        ms_aInfoForModel[0x1a0].m_prevIndex =
             (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
             -0x3333;
        ms_pStartLoadedList->m_nextIndex = sVar2;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)ms_aInfoForModel[0x1a0].m_nextIndex * 0x14 + 2) = sVar2;
      }
    }
    else if (((uVar6 & 0xfd) >> 3 & 1) == 0) {
      RemoveModel(0x1a0);
    }
  }
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
  uVar6 = (uint)ms_aInfoForModel[0x1a0].m_flags;
  uVar1 = (uint8)(uVar6 & 0xfd);
  bVar3 = ms_aInfoForModel[0x1a0].m_flags >> 2;
  ms_aInfoForModel[0x1a0].m_flags = uVar1;
  if ((bVar3 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[0x1a0].m_status == '\x01') {
                    /* Begin: inline bool InList(CStreamingInfo * this) */
      if (ms_aInfoForModel[0x1a0].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        ms_aInfoForModel[0x1a0].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        sVar2 = (short)(0x9f4204U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
        ms_aInfoForModel[0x1a0].m_prevIndex =
             (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
             -0x3333;
        ms_pStartLoadedList->m_nextIndex = sVar2;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)ms_aInfoForModel[0x1a0].m_nextIndex * 0x14 + 2) = sVar2;
      }
    }
    else if (((uVar6 & 0xfd) >> 3 & 1) == 0) {
      RemoveModel(0x1a0);
    }
  }
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
  uVar6 = (uint)ms_aInfoForModel[0x1a0].m_flags;
  uVar1 = (uint8)(uVar6 & 0xfd);
  bVar3 = ms_aInfoForModel[0x1a0].m_flags >> 2;
  ms_aInfoForModel[0x1a0].m_flags = uVar1;
  if ((bVar3 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[0x1a0].m_status == '\x01') {
                    /* Begin: inline bool InList(CStreamingInfo * this) */
      if (ms_aInfoForModel[0x1a0].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        ms_aInfoForModel[0x1a0].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        sVar2 = (short)(0x9f4204U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
        ms_aInfoForModel[0x1a0].m_prevIndex =
             (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
             -0x3333;
        ms_pStartLoadedList->m_nextIndex = sVar2;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)ms_aInfoForModel[0x1a0].m_nextIndex * 0x14 + 2) = sVar2;
      }
    }
    else if (((uVar6 & 0xfd) >> 3 & 1) == 0) {
      RemoveModel(0x1a0);
    }
  }
  bVar5 = false;
  if ((eVar4 != LEVEL_GENERIC) && (bVar5 = false, bInMemory)) {
                    /* Begin: inline bool HasModelLoaded(int32 index) */
    index_00 = gMedicList[lVar7];
    RequestModel(index_00,8);
    index = gAmbulanceList[lVar7];
    RequestModel(index,8);
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if ((ms_aInfoForModel[index_00].m_status == '\x01') &&
       (ms_aInfoForModel[index].m_status == '\x01')) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
  }
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49991c` | **COPY** | `(unique, 0x10000238, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 1 | `0x49994c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000260, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x49994c` | **CAST** | `(unique, 0x10000260, 4)` | `(ram, 0xd1de24, 4)` | Type cast without changing bit representation |
| 3 | `0x499950` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 4 | `0x499950` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f36f2, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x499954` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x499958` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000049, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x499958` | **CBRANCH** | `` | `(ram, 0x4999ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x499958` | **INT_RIGHT** | `(unique, 0x10000048, 1)` | `(ram, 0x9f36f2, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x499958` | **INT_AND** | `(unique, 0x10000049, 1)` | `(unique, 0x10000048, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x499958` | **COPY** | `(unique, 0x1000023e, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 11 | `0x499964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f36fc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 12 | `0x499968` | **CBRANCH** | `` | `(ram, 0x4999e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x499970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f36ec, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 14 | `0x499974` | **CBRANCH** | `` | `(ram, 0x4999ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x49999c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000167, 8)` | Load value from memory address |
| 16 | `0x49999c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4999a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f36ec, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 18 | `0x4999a8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 19 | `0x4999a8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x4999ac` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x4999b0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000264, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x4999b0` | **CAST** | `(unique, 0x10000264, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 23 | `0x4999b4` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000c9, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 24 | `0x4999b8` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000c5, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 25 | `0x4999bc` | **SUBPIECE** | `(unique, 0x100000c5, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x4999c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 27 | `0x4999c4` | **SUBPIECE** | `(unique, 0x100000c9, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(unique, 0x4a500, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(unique, 0x74a00, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(unique, 0x1000023e, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4999c4` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4999c4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4999c4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4999c4` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4999c8` | **PIECE** | `(unique, 0x10000107, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 50 | `0x4999cc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f36ec, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x4999d4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 52 | `0x4999d4` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000107, 8), (unique, 0x51700, 8)` | Integer addition |
| 53 | `0x4999d8` | **INT_ADD** | `(unique, 0x10000268, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 54 | `0x4999d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 55 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4999d8` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4999d8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4999d8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4999d8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000268, 8)` | Type cast without changing bit representation |
| 76 | `0x4999dc` | **BRANCH** | `` | `(ram, 0x4999ec, 1)` | Unconditional jump to target address |
| 77 | `0x4999dc` | **COPY** | `(unique, 0x10000240, 1)` | `(ram, 0x9f36f2, 1)` | Direct copy/assignment of a value |
| 78 | `0x4999e0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x4999e0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 80 | `0x4999e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x4999e0` | **CBRANCH** | `` | `(ram, 0x4999ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4999e8` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x112, 4)` | Direct function call |
| 83 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(unique, 0x1000023e, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4999e8` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4999e8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4999e8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f36f2, 1)` | `(unique, 0x1000023e, 1), (unique, 0x1000023e, 1), (unique, 0x10000240...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4999ec` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4999f4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 124 | `0x4999f4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f371a, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x4999f8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x4999fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000057, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x4999fc` | **CBRANCH** | `` | `(ram, 0x499a90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4999fc` | **INT_RIGHT** | `(unique, 0x10000056, 1)` | `(ram, 0x9f371a, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x4999fc` | **INT_AND** | `(unique, 0x10000057, 1)` | `(unique, 0x10000056, 1), (const, 0x1, 1)` | Bitwise AND |
| 130 | `0x4999fc` | **COPY** | `(unique, 0x1000024a, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 131 | `0x499a08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3724, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 132 | `0x499a0c` | **CBRANCH** | `` | `(ram, 0x499a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x499a14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3714, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 134 | `0x499a18` | **CBRANCH** | `` | `(ram, 0x499a90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x499a40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 136 | `0x499a40` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x499a48` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f3714, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 138 | `0x499a4c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 139 | `0x499a4c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x499a50` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x499a54` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000270, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x499a54` | **CAST** | `(unique, 0x10000270, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 143 | `0x499a58` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000d1, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 144 | `0x499a5c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000cd, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 145 | `0x499a60` | **SUBPIECE** | `(unique, 0x100000cd, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x499a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 147 | `0x499a68` | **SUBPIECE** | `(unique, 0x100000d1, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x499a68` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x499a68` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x499a68` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x499a68` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x499a68` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x499a68` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x499a68` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x499a68` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x499a68` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x499a68` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x499a68` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(unique, 0x4a500, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x499a68` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(unique, 0x74a00, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x499a68` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(unique, 0x1000024a, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x499a68` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x499a68` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x499a68` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x499a68` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x499a68` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x499a68` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x499a68` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x499a68` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x499a6c` | **PIECE** | `(unique, 0x1000010f, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 170 | `0x499a70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f3714, 2)` | Sign-extend integer to a larger bit-width |
| 171 | `0x499a78` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 172 | `0x499a78` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000010f, 8), (unique, 0x51700, 8)` | Integer addition |
| 173 | `0x499a7c` | **INT_ADD** | `(unique, 0x10000274, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 174 | `0x499a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 175 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x499a7c` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x499a7c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x499a7c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x499a7c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 196 | `0x499a80` | **BRANCH** | `` | `(ram, 0x499a90, 1)` | Unconditional jump to target address |
| 197 | `0x499a80` | **COPY** | `(unique, 0x1000024c, 1)` | `(ram, 0x9f371a, 1)` | Direct copy/assignment of a value |
| 198 | `0x499a84` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 199 | `0x499a84` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 200 | `0x499a84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 201 | `0x499a84` | **CBRANCH** | `` | `(ram, 0x499a90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x499a8c` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x114, 4)` | Direct function call |
| 203 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(unique, 0x1000024a, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x499a8c` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x499a8c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x499a8c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f371a, 1)` | `(unique, 0x1000024a, 1), (unique, 0x1000024a, 1), (unique, 0x1000024c...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x499a90` | **MULTIEQUAL** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x499a90` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x499a90` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x499a9c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 244 | `0x499a9c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f3706, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x499aa0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x499aa4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 247 | `0x499aa4` | **CBRANCH** | `` | `(ram, 0x499b38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x499aa4` | **INT_RIGHT** | `(unique, 0x10000064, 1)` | `(ram, 0x9f3706, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x499aa4` | **INT_AND** | `(unique, 0x10000065, 1)` | `(unique, 0x10000064, 1), (const, 0x1, 1)` | Bitwise AND |
| 250 | `0x499aa4` | **COPY** | `(unique, 0x10000244, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 251 | `0x499ab0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3710, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 252 | `0x499ab4` | **CBRANCH** | `` | `(ram, 0x499b2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x499abc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3700, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 254 | `0x499ac0` | **CBRANCH** | `` | `(ram, 0x499b38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x499ae8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 256 | `0x499ae8` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x499af0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f3700, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 258 | `0x499af4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 259 | `0x499af4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x499af8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 261 | `0x499afc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000027c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x499afc` | **CAST** | `(unique, 0x1000027c, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 263 | `0x499b00` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000d9, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 264 | `0x499b04` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000d5, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 265 | `0x499b08` | **SUBPIECE** | `(unique, 0x100000d5, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x499b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 267 | `0x499b10` | **SUBPIECE** | `(unique, 0x100000d9, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x499b10` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x499b10` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x499b10` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x499b10` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x499b10` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x499b10` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x499b10` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(unique, 0x4a500, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x499b10` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(unique, 0x74a00, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x499b10` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(unique, 0x10000244, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x499b10` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x499b10` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x499b10` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x499b10` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x499b10` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x499b10` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x499b10` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x499b10` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x499b10` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x499b10` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x499b10` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x499b10` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x499b14` | **PIECE** | `(unique, 0x10000117, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 290 | `0x499b18` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f3700, 2)` | Sign-extend integer to a larger bit-width |
| 291 | `0x499b20` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 292 | `0x499b20` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000117, 8), (unique, 0x51700, 8)` | Integer addition |
| 293 | `0x499b24` | **INT_ADD** | `(unique, 0x10000280, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 294 | `0x499b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 295 | `0x499b24` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x499b24` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x499b24` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x499b24` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x499b24` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x499b24` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x499b24` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x499b24` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x499b24` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x499b24` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x499b24` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x499b24` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x499b24` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x499b24` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x499b24` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x499b24` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x499b24` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x499b24` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x499b24` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x499b24` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x499b24` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 316 | `0x499b28` | **BRANCH** | `` | `(ram, 0x499b38, 1)` | Unconditional jump to target address |
| 317 | `0x499b28` | **COPY** | `(unique, 0x10000246, 1)` | `(ram, 0x9f3706, 1)` | Direct copy/assignment of a value |
| 318 | `0x499b2c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 319 | `0x499b2c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 320 | `0x499b2c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 321 | `0x499b2c` | **CBRANCH** | `` | `(ram, 0x499b38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 322 | `0x499b34` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x113, 4)` | Direct function call |
| 323 | `0x499b34` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x499b34` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x499b34` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x499b34` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x499b34` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x499b34` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x499b34` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x499b34` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x499b34` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(unique, 0x10000244, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x499b34` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x499b34` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x499b34` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x499b34` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x499b34` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x499b34` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x499b34` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x499b34` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x499b34` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x499b34` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x499b34` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f3706, 1)` | `(unique, 0x10000244, 1), (unique, 0x10000244, 1), (unique, 0x10000246...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x499b38` | **MULTIEQUAL** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x499b38` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x499b38` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x499b40` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 364 | `0x499b40` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f420a, 1)` | Zero-extend integer to a larger bit-width |
| 365 | `0x499b44` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x499b48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000073, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 367 | `0x499b48` | **CBRANCH** | `` | `(ram, 0x499be4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 368 | `0x499b48` | **INT_RIGHT** | `(unique, 0x10000072, 1)` | `(ram, 0x9f420a, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 369 | `0x499b48` | **INT_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x10000072, 1), (const, 0x1, 1)` | Bitwise AND |
| 370 | `0x499b48` | **COPY** | `(unique, 0x10000258, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 371 | `0x499b54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4214, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 372 | `0x499b58` | **CBRANCH** | `` | `(ram, 0x499bd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x499b64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4204, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 374 | `0x499b68` | **CBRANCH** | `` | `(ram, 0x499be4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 375 | `0x499b68` | **COPY** | `(unique, 0x10000259, 1)` | `(unique, 0x10000258, 1)` | Direct copy/assignment of a value |
| 376 | `0x499b90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 377 | `0x499b90` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x499b98` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f4204, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 379 | `0x499b9c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 380 | `0x499b9c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 381 | `0x499ba0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 382 | `0x499ba4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000288, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 383 | `0x499ba4` | **CAST** | `(unique, 0x10000288, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 384 | `0x499ba8` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000e1, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 385 | `0x499bac` | **INT_MULT** | `(unique, 0x74c00, 2)` | `(unique, 0x100000dd, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 386 | `0x499bb8` | **SUBPIECE** | `(unique, 0x100000dd, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 387 | `0x499bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 388 | `0x499bbc` | **SUBPIECE** | `(unique, 0x100000e1, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 389 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(unique, 0x4a500, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(unique, 0x74c00, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(unique, 0x10000258, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x499bbc` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x499bbc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x499bbc` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x499bbc` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x499bc0` | **PIECE** | `(unique, 0x1000011f, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 411 | `0x499bc4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f4204, 2)` | Sign-extend integer to a larger bit-width |
| 412 | `0x499bcc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 413 | `0x499bcc` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000011f, 8), (unique, 0x51700, 8)` | Integer addition |
| 414 | `0x499bd0` | **INT_ADD** | `(unique, 0x1000028c, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 415 | `0x499bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 416 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x499bd0` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x499bd0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x499bd0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x499bd0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 437 | `0x499bd4` | **BRANCH** | `` | `(ram, 0x499be4, 1)` | Unconditional jump to target address |
| 438 | `0x499bd4` | **COPY** | `(unique, 0x1000025a, 1)` | `(ram, 0x9f420a, 1)` | Direct copy/assignment of a value |
| 439 | `0x499bd8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 440 | `0x499bd8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 441 | `0x499bd8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 442 | `0x499bd8` | **CBRANCH** | `` | `(ram, 0x499be4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 443 | `0x499bd8` | **COPY** | `(unique, 0x1000025b, 1)` | `(unique, 0x10000258, 1)` | Direct copy/assignment of a value |
| 444 | `0x499be0` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x1a0, 4)` | Direct function call |
| 445 | `0x499be0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x499be0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x499be0` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x499be0` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x499be0` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x499be0` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x499be0` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x499be0` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x499be0` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x499be0` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x499be0` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x499be0` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x499be0` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x499be0` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x499be0` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x499be0` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x499be0` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(unique, 0x10000258, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x499be0` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x499be0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x499be0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f420a, 1)` | `(unique, 0x10000258, 1), (unique, 0x10000259, 1), (unique, 0x1000025a...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x499be4` | **MULTIEQUAL** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x499be4` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x499be4` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x499bf0` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 486 | `0x499bf0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f420a, 1)` | Zero-extend integer to a larger bit-width |
| 487 | `0x499bf4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 488 | `0x499bf8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000081, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 489 | `0x499bf8` | **CBRANCH** | `` | `(ram, 0x499c94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 490 | `0x499bf8` | **INT_RIGHT** | `(unique, 0x10000080, 1)` | `(ram, 0x9f420a, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 491 | `0x499bf8` | **INT_AND** | `(unique, 0x10000081, 1)` | `(unique, 0x10000080, 1), (const, 0x1, 1)` | Bitwise AND |
| 492 | `0x499bf8` | **COPY** | `(unique, 0x10000254, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 493 | `0x499c04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4214, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 494 | `0x499c08` | **CBRANCH** | `` | `(ram, 0x499c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 495 | `0x499c14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4204, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 496 | `0x499c18` | **CBRANCH** | `` | `(ram, 0x499c94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 497 | `0x499c18` | **COPY** | `(unique, 0x10000255, 1)` | `(unique, 0x10000254, 1)` | Direct copy/assignment of a value |
| 498 | `0x499c40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 499 | `0x499c40` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x499c48` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f4204, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 501 | `0x499c4c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 502 | `0x499c4c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 503 | `0x499c50` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 504 | `0x499c54` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000294, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 505 | `0x499c54` | **CAST** | `(unique, 0x10000294, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 506 | `0x499c58` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000e9, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 507 | `0x499c5c` | **INT_MULT** | `(unique, 0x74c00, 2)` | `(unique, 0x100000e5, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 508 | `0x499c68` | **SUBPIECE** | `(unique, 0x100000e5, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 509 | `0x499c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001af, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 510 | `0x499c6c` | **SUBPIECE** | `(unique, 0x100000e9, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 511 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(unique, 0x4a500, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(unique, 0x74c00, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(unique, 0x10000254, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x499c6c` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x499c6c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x499c6c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x499c6c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x499c70` | **PIECE** | `(unique, 0x10000127, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 533 | `0x499c74` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f4204, 2)` | Sign-extend integer to a larger bit-width |
| 534 | `0x499c7c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 535 | `0x499c7c` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000127, 8), (unique, 0x51700, 8)` | Integer addition |
| 536 | `0x499c80` | **INT_ADD** | `(unique, 0x10000298, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 537 | `0x499c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 538 | `0x499c80` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x499c80` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x499c80` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x499c80` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x499c80` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x499c80` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x499c80` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x499c80` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x499c80` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x499c80` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x499c80` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x499c80` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x499c80` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x499c80` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x499c80` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x499c80` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x499c80` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x499c80` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x499c80` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x499c80` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x499c80` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000298, 8)` | Type cast without changing bit representation |
| 559 | `0x499c84` | **BRANCH** | `` | `(ram, 0x499c94, 1)` | Unconditional jump to target address |
| 560 | `0x499c84` | **COPY** | `(unique, 0x10000256, 1)` | `(ram, 0x9f420a, 1)` | Direct copy/assignment of a value |
| 561 | `0x499c88` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 562 | `0x499c88` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 563 | `0x499c88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 564 | `0x499c88` | **CBRANCH** | `` | `(ram, 0x499c94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 565 | `0x499c88` | **COPY** | `(unique, 0x10000257, 1)` | `(unique, 0x10000254, 1)` | Direct copy/assignment of a value |
| 566 | `0x499c90` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x1a0, 4)` | Direct function call |
| 567 | `0x499c90` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x499c90` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x499c90` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x499c90` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x499c90` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x499c90` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x499c90` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x499c90` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x499c90` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x499c90` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x499c90` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x499c90` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x499c90` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x499c90` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x499c90` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x499c90` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x499c90` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(unique, 0x10000254, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x499c90` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x499c90` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x499c90` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f420a, 1)` | `(unique, 0x10000254, 1), (unique, 0x10000255, 1), (unique, 0x10000256...` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x499c94` | **MULTIEQUAL** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x499c94` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x499c94` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x499c9c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 608 | `0x499c9c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f420a, 1)` | Zero-extend integer to a larger bit-width |
| 609 | `0x499ca0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 610 | `0x499ca4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 611 | `0x499ca4` | **CBRANCH** | `` | `(ram, 0x499d48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 612 | `0x499ca4` | **INT_RIGHT** | `(unique, 0x1000008e, 1)` | `(ram, 0x9f420a, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 613 | `0x499ca4` | **INT_AND** | `(unique, 0x1000008f, 1)` | `(unique, 0x1000008e, 1), (const, 0x1, 1)` | Bitwise AND |
| 614 | `0x499ca4` | **COPY** | `(unique, 0x1000025d, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 615 | `0x499cb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4214, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 616 | `0x499cb4` | **CBRANCH** | `` | `(ram, 0x499d3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 617 | `0x499cc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4204, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 618 | `0x499cc4` | **CBRANCH** | `` | `(ram, 0x499d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 619 | `0x499cec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 620 | `0x499cec` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x499cf4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f4204, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 622 | `0x499cf8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 623 | `0x499cf8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 624 | `0x499cfc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 625 | `0x499d00` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002a0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 626 | `0x499d00` | **CAST** | `(unique, 0x100002a0, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 627 | `0x499d04` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000f1, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 628 | `0x499d08` | **INT_MULT** | `(unique, 0x74c00, 2)` | `(unique, 0x100000ed, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 629 | `0x499d14` | **SUBPIECE** | `(unique, 0x100000ed, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 630 | `0x499d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 631 | `0x499d18` | **SUBPIECE** | `(unique, 0x100000f1, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 632 | `0x499d18` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x499d18` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x499d18` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x499d18` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x499d18` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x499d18` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x499d18` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x499d18` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x499d18` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x499d18` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x499d18` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x499d18` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x499d18` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x499d18` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x499d18` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(unique, 0x4a500, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x499d18` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(unique, 0x74c00, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x499d18` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(unique, 0x1000025d, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x499d18` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x499d18` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x499d18` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x499d18` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x499d1c` | **PIECE** | `(unique, 0x1000012f, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 654 | `0x499d20` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f4204, 2)` | Sign-extend integer to a larger bit-width |
| 655 | `0x499d28` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 656 | `0x499d28` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000012f, 8), (unique, 0x51700, 8)` | Integer addition |
| 657 | `0x499d2c` | **INT_ADD** | `(unique, 0x100002a4, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 658 | `0x499d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 659 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x499d2c` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x499d2c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x499d2c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x499d2c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 680 | `0x499d34` | **COPY** | `(unique, 0x1000025c, 1)` | `(ram, 0x9f420a, 1)` | Direct copy/assignment of a value |
| 681 | `0x499d3c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 682 | `0x499d3c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 683 | `0x499d3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 684 | `0x499d3c` | **CBRANCH** | `` | `(ram, 0x499d48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 685 | `0x499d44` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x1a0, 4)` | Direct function call |
| 686 | `0x499d44` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x499d44` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x499d44` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x499d44` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x499d44` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x499d44` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x499d44` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x499d44` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x499d44` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x499d44` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x499d44` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x499d44` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x499d44` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x499d44` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x499d44` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x499d44` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x499d44` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(unique, 0x1000025d, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x499d44` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x499d44` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x499d44` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x499d4c` | **INT_NOTEQUAL** | `(unique, 0x10000207, 1)` | `(unique, 0x10000238, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 707 | `0x499d4c` | **CBRANCH** | `` | `(ram, 0x499dc0, 1), (unique, 0x10000207, 1)` | Conditional branch based on boolean condition |
| 708 | `0x499d4c` | **COPY** | `(unique, 0x10000208, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 709 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000209, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x1000020d, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000211, 2)` | `(ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000213, 2)` | `(ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000215, 1)` | `(ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000216, 1)` | `(ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000217, 2)` | `(ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000219, 2)` | `(ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x1000021b, 1)` | `(ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x1000021c, 1)` | `(ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x1000021d, 2)` | `(ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x1000021f, 2)` | `(ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000221, 1)` | `(ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000222, 1)` | `(ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000223, 2)` | `(ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000225, 2)` | `(ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000227, 1)` | `(unique, 0x1000025c, 1), (unique, 0x1000025d, 1), (unique, 0x1000025d...` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000228, 1)` | `(ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000229, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x499d4c` | **MULTIEQUAL** | `(unique, 0x10000231, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x499d50` | **CBRANCH** | `` | `(ram, 0x499dc0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 730 | `0x499d50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 731 | `0x499d60` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 732 | `0x499d60` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 733 | `0x499d60` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0x83e838, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x499d60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000137, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x499d6c` | **CALL** | `` | `(ram, 0x4949e0, 8), (unique, 0x4d100, 4), (const, 0x8, 4)` | Direct function call |
| 736 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(unique, 0x10000209, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(unique, 0x1000020d, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(unique, 0x10000211, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(unique, 0x10000213, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(unique, 0x10000215, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(unique, 0x10000216, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(unique, 0x10000217, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(unique, 0x10000219, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(unique, 0x1000021b, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(unique, 0x1000021c, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(unique, 0x1000021d, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(unique, 0x1000021f, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(unique, 0x10000221, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(unique, 0x10000222, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(unique, 0x10000223, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(unique, 0x10000225, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(unique, 0x10000227, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x499d6c` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(unique, 0x10000228, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x499d6c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(unique, 0x10000229, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x499d6c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(unique, 0x10000231, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x499d78` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 757 | `0x499d78` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0x83e848, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x499d78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013f, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x499d84` | **CALL** | `` | `(ram, 0x4949e0, 8), (unique, 0x49a00, 4), (const, 0x8, 4)` | Direct function call |
| 760 | `0x499d84` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x499d84` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x499d84` | **INDIRECT** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x499d84` | **INDIRECT** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x499d84` | **INDIRECT** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x499d84` | **INDIRECT** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x499d84` | **INDIRECT** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x499d84` | **INDIRECT** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x499d84` | **INDIRECT** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x499d84` | **INDIRECT** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x499d84` | **INDIRECT** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x499d84` | **INDIRECT** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x499d84` | **INDIRECT** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x499d84` | **INDIRECT** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x499d84` | **INDIRECT** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x499d84` | **INDIRECT** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x499d84` | **INDIRECT** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x499d84` | **INDIRECT** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x499d84` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x499d84` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x499d90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 781 | `0x499d90` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x499d90` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000147, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x499d90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x499d94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 785 | `0x499d98` | **CBRANCH** | `` | `(ram, 0x499dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 786 | `0x499d9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 787 | `0x499da8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 788 | `0x499da8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x499da8` | **PTRADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000157, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 790 | `0x499da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x499dac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 792 | `0x499db0` | **CBRANCH** | `` | `(ram, 0x499dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 793 | `0x499db4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 794 | `0x499db8` | **BRANCH** | `` | `(ram, 0x499dc0, 1)` | Unconditional jump to target address |
| 795 | `0x499dbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 796 | `0x499dc0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(unique, 0x10000209, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(unique, 0x1000020d, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f36ec, 2)` | `(unique, 0x10000211, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f36ee, 2)` | `(unique, 0x10000213, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f36f2, 1)` | `(unique, 0x10000215, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f36fc, 1)` | `(unique, 0x10000216, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f3700, 2)` | `(unique, 0x10000217, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f3702, 2)` | `(unique, 0x10000219, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f3706, 1)` | `(unique, 0x1000021b, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f3710, 1)` | `(unique, 0x1000021c, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f3714, 2)` | `(unique, 0x1000021d, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f3716, 2)` | `(unique, 0x1000021f, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f371a, 1)` | `(unique, 0x10000221, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f3724, 1)` | `(unique, 0x10000222, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f4204, 2)` | `(unique, 0x10000223, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f4206, 2)` | `(unique, 0x10000225, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f420a, 1)` | `(unique, 0x10000227, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0x9f4214, 1)` | `(unique, 0x10000228, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(unique, 0x10000229, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x499dc0` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(unique, 0x10000231, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x499dcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 818 | `0x499dcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 819 | `0x499dcc` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 820 | `0x499dcc` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 821 | `0x499dcc` | **COPY** | `(ram, 0x9f36ec, 2)` | `(ram, 0x9f36ec, 2)` | Direct copy/assignment of a value |
| 822 | `0x499dcc` | **COPY** | `(ram, 0x9f36ee, 2)` | `(ram, 0x9f36ee, 2)` | Direct copy/assignment of a value |
| 823 | `0x499dcc` | **COPY** | `(ram, 0x9f36f2, 1)` | `(ram, 0x9f36f2, 1)` | Direct copy/assignment of a value |
| 824 | `0x499dcc` | **COPY** | `(ram, 0x9f36fc, 1)` | `(ram, 0x9f36fc, 1)` | Direct copy/assignment of a value |
| 825 | `0x499dcc` | **COPY** | `(ram, 0x9f3700, 2)` | `(ram, 0x9f3700, 2)` | Direct copy/assignment of a value |
| 826 | `0x499dcc` | **COPY** | `(ram, 0x9f3702, 2)` | `(ram, 0x9f3702, 2)` | Direct copy/assignment of a value |
| 827 | `0x499dcc` | **COPY** | `(ram, 0x9f3706, 1)` | `(ram, 0x9f3706, 1)` | Direct copy/assignment of a value |
| 828 | `0x499dcc` | **COPY** | `(ram, 0x9f3710, 1)` | `(ram, 0x9f3710, 1)` | Direct copy/assignment of a value |
| 829 | `0x499dcc` | **COPY** | `(ram, 0x9f3714, 2)` | `(ram, 0x9f3714, 2)` | Direct copy/assignment of a value |
| 830 | `0x499dcc` | **COPY** | `(ram, 0x9f3716, 2)` | `(ram, 0x9f3716, 2)` | Direct copy/assignment of a value |
| 831 | `0x499dcc` | **COPY** | `(ram, 0x9f371a, 1)` | `(ram, 0x9f371a, 1)` | Direct copy/assignment of a value |
| 832 | `0x499dcc` | **COPY** | `(ram, 0x9f3724, 1)` | `(ram, 0x9f3724, 1)` | Direct copy/assignment of a value |
| 833 | `0x499dcc` | **COPY** | `(ram, 0x9f4204, 2)` | `(ram, 0x9f4204, 2)` | Direct copy/assignment of a value |
| 834 | `0x499dcc` | **COPY** | `(ram, 0x9f4206, 2)` | `(ram, 0x9f4206, 2)` | Direct copy/assignment of a value |
| 835 | `0x499dcc` | **COPY** | `(ram, 0x9f420a, 1)` | `(ram, 0x9f420a, 1)` | Direct copy/assignment of a value |
| 836 | `0x499dcc` | **COPY** | `(ram, 0x9f4214, 1)` | `(ram, 0x9f4214, 1)` | Direct copy/assignment of a value |
| 837 | `0x499dcc` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 838 | `0x499dcc` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 124 | 147 | 23 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 237 | 260 | 23 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 351 | 374 | 23 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 468 | 495 | 27 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 590 | 617 | 27 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 711 | 738 | 27 |
| uVar1 | (unique, 0x74900, 1) | ? | — | 1137 | 2588 | 1451 |
| uVar1 | (unique, 0x74900, 1) | ? | — | 1138 | 2600 | 1462 |
| uVar1 | (unique, 0x74900, 1) | ? | — | 1139 | 2594 | 1455 |
| uVar1 | (unique, 0x74900, 1) | ? | — | 1140 | 2614 | 1474 |
| uVar1 | (unique, 0x74900, 1) | ? | — | 1141 | 2610 | 1469 |
| uVar1 | (unique, 0x74900, 1) | ? | — | 1142 | 2619 | 1477 |
| eVar4 | (unique, 0x10000238, 4) | ? | — | 850 | 2585 | 1735 |
| bVar3 | (unique, 0x10000048, 1) | ? | — | 1683 | 1684 | 1 |
| bVar3 | (unique, 0x10000056, 1) | ? | — | 1699 | 1700 | 1 |
| bVar3 | (unique, 0x10000064, 1) | ? | — | 1715 | 1716 | 1 |
| bVar3 | (unique, 0x10000072, 1) | ? | — | 1731 | 1732 | 1 |
| bVar3 | (unique, 0x10000080, 1) | ? | — | 1747 | 1748 | 1 |
| bVar3 | (unique, 0x1000008e, 1) | ? | — | 1763 | 1764 | 1 |
| uVar6 | (register, 0x4050, 4) | ? | — | 43 | 1484 | 1441 |
| uVar6 | (register, 0x4050, 4) | ? | — | 156 | 1491 | 1335 |
| uVar6 | (register, 0x4050, 4) | ? | — | 270 | 1498 | 1228 |
| uVar6 | (register, 0x4050, 4) | ? | — | 383 | 1505 | 1122 |
| uVar6 | (register, 0x4050, 4) | ? | — | 505 | 1508 | 1003 |
| uVar6 | (register, 0x4050, 4) | ? | — | 626 | 1511 | 885 |
| bVar5 | (unique, 0x10000208, 1) | ? | — | 1947 | 2561 | 614 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1346 | 1947 | 601 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1943 | 1947 | 4 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1944 | 1947 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1945 | 1947 | 2 |
| bInMemory | (register, 0x4000, 1) | ? | — | 769 | 769 | 0 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 42 | 2553 | 2511 |
| index_00 | (unique, 0x4d100, 4) | ? | — | 783 | 788 | 5 |
| index | (unique, 0x49a00, 4) | ? | — | 801 | 825 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bInMemory | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bInMemory | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (register, 0x4000, 1) | 0x499dc0 | COPY@0x499dcc |

### SSA Def-Use Graph

Nodes: 34 | Edges: 76

## Decompiler AST

Nodes: 1722 | Edges: 1721

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49991c | — |
| block_1 | BlockNode | B1 | 0x49995c | — |
| block_2 | BlockNode | B2 | 0x4999e0 | — |
| block_3 | BlockNode | B3 | 0x4999e4 | — |
| block_4 | BlockNode | B4 | 0x49996c | — |
| block_5 | BlockNode | B5 | 0x499978 | — |
| block_6 | BlockNode | B6 | 0x4999ec | — |
| block_7 | BlockNode | B7 | 0x499a00 | — |
| block_8 | BlockNode | B8 | 0x499a84 | — |
| block_9 | BlockNode | B9 | 0x499a88 | — |
| block_10 | BlockNode | B10 | 0x499a10 | — |
| block_11 | BlockNode | B11 | 0x499a1c | — |
| block_12 | BlockNode | B12 | 0x499a90 | — |
| block_13 | BlockNode | B13 | 0x499aa8 | — |
| block_14 | BlockNode | B14 | 0x499b2c | — |
| block_15 | BlockNode | B15 | 0x499b30 | — |
| block_16 | BlockNode | B16 | 0x499ab8 | — |
| block_17 | BlockNode | B17 | 0x499ac4 | — |
| block_18 | BlockNode | B18 | 0x499b38 | — |
| block_19 | BlockNode | B19 | 0x499b4c | — |
| block_20 | BlockNode | B20 | 0x499bd8 | — |
| block_21 | BlockNode | B21 | 0x499bdc | — |
| block_22 | BlockNode | B22 | 0x499b5c | — |
| block_23 | BlockNode | B23 | 0x499b6c | — |
| block_24 | BlockNode | B24 | 0x499be4 | — |
| block_25 | BlockNode | B25 | 0x499bfc | — |
| block_26 | BlockNode | B26 | 0x499c88 | — |
| block_27 | BlockNode | B27 | 0x499c8c | — |
| block_28 | BlockNode | B28 | 0x499c0c | — |
| block_29 | BlockNode | B29 | 0x499c1c | — |
| block_30 | BlockNode | B30 | 0x499c94 | — |
| block_31 | BlockNode | B31 | 0x499ca8 | — |
| block_32 | BlockNode | B32 | 0x499d3c | — |
| block_33 | BlockNode | B33 | 0x499d40 | — |
| block_34 | BlockNode | B34 | 0x499cb8 | — |
| block_35 | BlockNode | B35 | 0x499cc8 | — |
| block_36 | BlockNode | B36 | 0x499d4c | — |
| block_37 | BlockNode | B37 | 0x499d50 | — |
| block_38 | BlockNode | B38 | 0x499d54 | — |
| block_39 | BlockNode | B39 | 0x499d9c | — |
| block_40 | BlockNode | B40 | 0x499dbc | — |
| block_41 | BlockNode | B41 | 0x499db4 | — |
| block_42 | BlockNode | B42 | 0x499dc0 | — |
| stmt_0 | StmtNode | assignment | 0x49991c | 0 |
| expr_1 | ExprNode | (unique, 0x10000238, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x49994c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000260, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x49994c | 2 |
| expr_5 | ExprNode | (unique, 0x10000260, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x499950 | 3 |
| expr_7 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x499950 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 4) (ram, 0x9f36f2, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x499954 | 5 |
| expr_11 | ExprNode | (unique, 0x74900, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x499958 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000049, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x499958 | 7 |
| expr_15 | ExprNode | None (ram, 0x4999ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x499958 | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 1) (ram, 0x9f36f2, 1), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x499958 | 9 |
| expr_19 | ExprNode | (unique, 0x10000049, 1) (unique, 0x10000048, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x499958 | 10 |
| expr_21 | ExprNode | (unique, 0x1000023e, 1) (unique, 0x74900, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x499964 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0x9f36fc, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x499968 | 12 |
| expr_25 | ExprNode | None (ram, 0x4999e0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x499970 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0x9f36ec, 2), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x499974 | 14 |
| expr_29 | ExprNode | None (ram, 0x4999ec, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x49999c | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000167, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49999c | 16 |
| expr_33 | ExprNode | (unique, 0x10000167, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4999a4 | 17 |
| expr_35 | ExprNode | (unique, 0x79a00, 4) (const, 0x9f36ec, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4999a8 | 18 |
| expr_37 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4999a8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4999ac | 20 |
| expr_41 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4999b0 | 21 |
| expr_43 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000264, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4999b0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000264, 4) (unique, 0x79a00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4999b4 | 23 |
| expr_47 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000c9, 2), (const, 0xcccd, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x4999b8 | 24 |
| expr_49 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000c5, 2), (const, 0xcccd, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4999bc | 25 |
| expr_51 | ExprNode | (unique, 0x100000c5, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x4999c4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016f, 8), (unique, 0x74a00, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4999c4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c9, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4999c4 | 28 |
| expr_57 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x88, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4999c4 | 29 |
| expr_59 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x88, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4999c4 | 30 |
| expr_61 | ExprNode | (ram, 0x9f36ec, 2) (unique, 0x4a500, 2), (const, 0x88, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4999c4 | 31 |
| expr_63 | ExprNode | (ram, 0x9f36ee, 2) (unique, 0x74a00, 2), (const, 0x88, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4999c4 | 32 |
| expr_65 | ExprNode | (ram, 0x9f36f2, 1) (unique, 0x1000023e, 1), (const, 0x88, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4999c4 | 33 |
| expr_67 | ExprNode | (ram, 0x9f36fc, 1) (ram, 0x9f36fc, 1), (const, 0x88, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4999c4 | 34 |
| expr_69 | ExprNode | (ram, 0x9f3700, 2) (ram, 0x9f3700, 2), (const, 0x88, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4999c4 | 35 |
| expr_71 | ExprNode | (ram, 0x9f3702, 2) (ram, 0x9f3702, 2), (const, 0x88, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4999c4 | 36 |
| expr_73 | ExprNode | (ram, 0x9f3706, 1) (ram, 0x9f3706, 1), (const, 0x88, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4999c4 | 37 |
| expr_75 | ExprNode | (ram, 0x9f3710, 1) (ram, 0x9f3710, 1), (const, 0x88, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4999c4 | 38 |
| expr_77 | ExprNode | (ram, 0x9f3714, 2) (ram, 0x9f3714, 2), (const, 0x88, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4999c4 | 39 |
| expr_79 | ExprNode | (ram, 0x9f3716, 2) (ram, 0x9f3716, 2), (const, 0x88, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4999c4 | 40 |
| expr_81 | ExprNode | (ram, 0x9f371a, 1) (ram, 0x9f371a, 1), (const, 0x88, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4999c4 | 41 |
| expr_83 | ExprNode | (ram, 0x9f3724, 1) (ram, 0x9f3724, 1), (const, 0x88, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4999c4 | 42 |
| expr_85 | ExprNode | (ram, 0x9f4204, 2) (ram, 0x9f4204, 2), (const, 0x88, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4999c4 | 43 |
| expr_87 | ExprNode | (ram, 0x9f4206, 2) (ram, 0x9f4206, 2), (const, 0x88, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4999c4 | 44 |
| expr_89 | ExprNode | (ram, 0x9f420a, 1) (ram, 0x9f420a, 1), (const, 0x88, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4999c4 | 45 |
| expr_91 | ExprNode | (ram, 0x9f4214, 1) (ram, 0x9f4214, 1), (const, 0x88, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4999c4 | 46 |
| expr_93 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x88, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4999c4 | 47 |
| expr_95 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x88, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4999c4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000016f, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4999c8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000107, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4999cc | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (ram, 0x9f36ec, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x4999d4 | 51 |
| expr_103 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4999d4 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x10000107, 8), (unique, 0x51700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4999d8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000268, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | store | 0x4999d8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x4999d8 | 55 |
| expr_111 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x93, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4999d8 | 56 |
| expr_113 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x93, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4999d8 | 57 |
| expr_115 | ExprNode | (ram, 0x9f36ec, 2) (ram, 0x9f36ec, 2), (const, 0x93, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4999d8 | 58 |
| expr_117 | ExprNode | (ram, 0x9f36ee, 2) (ram, 0x9f36ee, 2), (const, 0x93, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4999d8 | 59 |
| expr_119 | ExprNode | (ram, 0x9f36f2, 1) (ram, 0x9f36f2, 1), (const, 0x93, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4999d8 | 60 |
| expr_121 | ExprNode | (ram, 0x9f36fc, 1) (ram, 0x9f36fc, 1), (const, 0x93, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4999d8 | 61 |
| expr_123 | ExprNode | (ram, 0x9f3700, 2) (ram, 0x9f3700, 2), (const, 0x93, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4999d8 | 62 |
| expr_125 | ExprNode | (ram, 0x9f3702, 2) (ram, 0x9f3702, 2), (const, 0x93, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4999d8 | 63 |
| expr_127 | ExprNode | (ram, 0x9f3706, 1) (ram, 0x9f3706, 1), (const, 0x93, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4999d8 | 64 |
| expr_129 | ExprNode | (ram, 0x9f3710, 1) (ram, 0x9f3710, 1), (const, 0x93, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4999d8 | 65 |
| expr_131 | ExprNode | (ram, 0x9f3714, 2) (ram, 0x9f3714, 2), (const, 0x93, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4999d8 | 66 |
| expr_133 | ExprNode | (ram, 0x9f3716, 2) (ram, 0x9f3716, 2), (const, 0x93, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4999d8 | 67 |
| expr_135 | ExprNode | (ram, 0x9f371a, 1) (ram, 0x9f371a, 1), (const, 0x93, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4999d8 | 68 |
| expr_137 | ExprNode | (ram, 0x9f3724, 1) (ram, 0x9f3724, 1), (const, 0x93, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4999d8 | 69 |
| expr_139 | ExprNode | (ram, 0x9f4204, 2) (ram, 0x9f4204, 2), (const, 0x93, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4999d8 | 70 |
| expr_141 | ExprNode | (ram, 0x9f4206, 2) (ram, 0x9f4206, 2), (const, 0x93, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4999d8 | 71 |
| expr_143 | ExprNode | (ram, 0x9f420a, 1) (ram, 0x9f420a, 1), (const, 0x93, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4999d8 | 72 |
| expr_145 | ExprNode | (ram, 0x9f4214, 1) (ram, 0x9f4214, 1), (const, 0x93, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4999d8 | 73 |
| expr_147 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x93, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4999d8 | 74 |
| expr_149 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x93, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4999d8 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000268, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x4999dc | 76 |
| expr_153 | ExprNode | None (ram, 0x4999ec, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4999dc | 77 |
| expr_155 | ExprNode | (unique, 0x10000240, 1) (ram, 0x9f36f2, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4999e0 | 78 |
| expr_157 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4999e0 | 79 |
| expr_159 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4999e0 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4999e0 | 81 |
| expr_163 | ExprNode | None (ram, 0x4999ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | call | 0x4999e8 | 82 |
| expr_165 | ExprNode | None (ram, 0x491ff0, 8), (const, 0x112, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4999e8 | 83 |
| expr_167 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x383, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4999e8 | 84 |
| expr_169 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x383, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4999e8 | 85 |
| expr_171 | ExprNode | (ram, 0x9f36ec, 2) (ram, 0x9f36ec, 2), (const, 0x383, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4999e8 | 86 |
| expr_173 | ExprNode | (ram, 0x9f36ee, 2) (ram, 0x9f36ee, 2), (const, 0x383, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4999e8 | 87 |
| expr_175 | ExprNode | (ram, 0x9f36f2, 1) (unique, 0x1000023e, 1), (const, 0x383, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4999e8 | 88 |
| expr_177 | ExprNode | (ram, 0x9f36fc, 1) (ram, 0x9f36fc, 1), (const, 0x383, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4999e8 | 89 |
| expr_179 | ExprNode | (ram, 0x9f3700, 2) (ram, 0x9f3700, 2), (const, 0x383, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4999e8 | 90 |
| expr_181 | ExprNode | (ram, 0x9f3702, 2) (ram, 0x9f3702, 2), (const, 0x383, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4999e8 | 91 |
| expr_183 | ExprNode | (ram, 0x9f3706, 1) (ram, 0x9f3706, 1), (const, 0x383, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4999e8 | 92 |
| expr_185 | ExprNode | (ram, 0x9f3710, 1) (ram, 0x9f3710, 1), (const, 0x383, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4999e8 | 93 |
| expr_187 | ExprNode | (ram, 0x9f3714, 2) (ram, 0x9f3714, 2), (const, 0x383, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4999e8 | 94 |
| expr_189 | ExprNode | (ram, 0x9f3716, 2) (ram, 0x9f3716, 2), (const, 0x383, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4999e8 | 95 |
| expr_191 | ExprNode | (ram, 0x9f371a, 1) (ram, 0x9f371a, 1), (const, 0x383, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4999e8 | 96 |
| expr_193 | ExprNode | (ram, 0x9f3724, 1) (ram, 0x9f3724, 1), (const, 0x383, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4999e8 | 97 |
| expr_195 | ExprNode | (ram, 0x9f4204, 2) (ram, 0x9f4204, 2), (const, 0x383, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4999e8 | 98 |
| expr_197 | ExprNode | (ram, 0x9f4206, 2) (ram, 0x9f4206, 2), (const, 0x383, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4999e8 | 99 |
| expr_199 | ExprNode | (ram, 0x9f420a, 1) (ram, 0x9f420a, 1), (const, 0x383, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4999e8 | 100 |
| expr_201 | ExprNode | (ram, 0x9f4214, 1) (ram, 0x9f4214, 1), (const, 0x383, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4999e8 | 101 |
| expr_203 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x383, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4999e8 | 102 |
| expr_205 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x383, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4999ec | 103 |
| expr_207 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)... | — | — |
| stmt_208 | StmtNode | assignment | 0x4999ec | 104 |
| expr_209 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)... | — | — |
| stmt_210 | StmtNode | assignment | 0x4999ec | 105 |
| expr_211 | ExprNode | (ram, 0x9f36ec, 2) (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2)... | — | — |
| stmt_212 | StmtNode | assignment | 0x4999ec | 106 |
| expr_213 | ExprNode | (ram, 0x9f36ee, 2) (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2)... | — | — |
| stmt_214 | StmtNode | assignment | 0x4999ec | 107 |
| expr_215 | ExprNode | (ram, 0x9f36f2, 1) (unique, 0x1000023e, 1), (unique, 0x1000023e, 1), (unique,... | — | — |
| stmt_216 | StmtNode | assignment | 0x4999ec | 108 |
| expr_217 | ExprNode | (ram, 0x9f36fc, 1) (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1)... | — | — |
| stmt_218 | StmtNode | assignment | 0x4999ec | 109 |
| expr_219 | ExprNode | (ram, 0x9f3700, 2) (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2)... | — | — |
| stmt_220 | StmtNode | assignment | 0x4999ec | 110 |
| expr_221 | ExprNode | (ram, 0x9f3702, 2) (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2)... | — | — |
| stmt_222 | StmtNode | assignment | 0x4999ec | 111 |
| expr_223 | ExprNode | (ram, 0x9f3706, 1) (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1)... | — | — |
| stmt_224 | StmtNode | assignment | 0x4999ec | 112 |
| expr_225 | ExprNode | (ram, 0x9f3710, 1) (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1)... | — | — |
| stmt_226 | StmtNode | assignment | 0x4999ec | 113 |
| expr_227 | ExprNode | (ram, 0x9f3714, 2) (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2)... | — | — |
| stmt_228 | StmtNode | assignment | 0x4999ec | 114 |
| expr_229 | ExprNode | (ram, 0x9f3716, 2) (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2)... | — | — |
| stmt_230 | StmtNode | assignment | 0x4999ec | 115 |
| expr_231 | ExprNode | (ram, 0x9f371a, 1) (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1)... | — | — |
| stmt_232 | StmtNode | assignment | 0x4999ec | 116 |
| expr_233 | ExprNode | (ram, 0x9f3724, 1) (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1)... | — | — |
| stmt_234 | StmtNode | assignment | 0x4999ec | 117 |
| expr_235 | ExprNode | (ram, 0x9f4204, 2) (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2)... | — | — |
| stmt_236 | StmtNode | assignment | 0x4999ec | 118 |
| expr_237 | ExprNode | (ram, 0x9f4206, 2) (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2)... | — | — |
| stmt_238 | StmtNode | assignment | 0x4999ec | 119 |
| expr_239 | ExprNode | (ram, 0x9f420a, 1) (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1)... | — | — |
| stmt_240 | StmtNode | assignment | 0x4999ec | 120 |
| expr_241 | ExprNode | (ram, 0x9f4214, 1) (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1)... | — | — |
| stmt_242 | StmtNode | assignment | 0x4999ec | 121 |
| expr_243 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)... | — | — |
| stmt_244 | StmtNode | assignment | 0x4999ec | 122 |
| expr_245 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)... | — | — |
| stmt_246 | StmtNode | assignment | 0x4999f4 | 123 |
| expr_247 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4999f4 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 4) (ram, 0x9f371a, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4999f8 | 125 |
| expr_251 | ExprNode | (unique, 0x74900, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4999fc | 126 |
| expr_253 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000057, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x4999fc | 127 |
| expr_255 | ExprNode | None (ram, 0x499a90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4999fc | 128 |
| expr_257 | ExprNode | (unique, 0x10000056, 1) (ram, 0x9f371a, 1), (const, 0x2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4999fc | 129 |
| expr_259 | ExprNode | (unique, 0x10000057, 1) (unique, 0x10000056, 1), (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4999fc | 130 |
| expr_261 | ExprNode | (unique, 0x1000024a, 1) (unique, 0x74900, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x499a08 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (ram, 0x9f3724, 1), (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x499a0c | 132 |
| expr_265 | ExprNode | None (ram, 0x499a84, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x499a14 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (ram, 0x9f3714, 2), (const, 0xffff, 2) | — | — |
| stmt_268 | StmtNode | branch | 0x499a18 | 134 |
| expr_269 | ExprNode | None (ram, 0x499a90, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | load | 0x499a40 | 135 |
| expr_271 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x499a40 | 136 |
| expr_273 | ExprNode | (unique, 0x10000177, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x499a48 | 137 |
| expr_275 | ExprNode | (unique, 0x79a00, 4) (const, 0x9f3714, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x499a4c | 138 |
| expr_277 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x499a4c | 139 |
| expr_279 | ExprNode | (register, 0x4040, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x499a50 | 140 |
| expr_281 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x499a54 | 141 |
| expr_283 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000270, 4), (const, 0x2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x499a54 | 142 |
| expr_285 | ExprNode | (unique, 0x10000270, 4) (unique, 0x79a00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x499a58 | 143 |
| expr_287 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000d1, 2), (const, 0xcccd, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x499a5c | 144 |
| expr_289 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000cd, 2), (const, 0xcccd, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x499a60 | 145 |
| expr_291 | ExprNode | (unique, 0x100000cd, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | store | 0x499a68 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017f, 8), (unique, 0x74a00, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x499a68 | 147 |
| expr_295 | ExprNode | (unique, 0x100000d1, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x499a68 | 148 |
| expr_297 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xf9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x499a68 | 149 |
| expr_299 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xf9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x499a68 | 150 |
| expr_301 | ExprNode | (ram, 0x9f36ec, 2) (ram, 0x9f36ec, 2), (const, 0xf9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x499a68 | 151 |
| expr_303 | ExprNode | (ram, 0x9f36ee, 2) (ram, 0x9f36ee, 2), (const, 0xf9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x499a68 | 152 |
| expr_305 | ExprNode | (ram, 0x9f36f2, 1) (ram, 0x9f36f2, 1), (const, 0xf9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x499a68 | 153 |
| expr_307 | ExprNode | (ram, 0x9f36fc, 1) (ram, 0x9f36fc, 1), (const, 0xf9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x499a68 | 154 |
| expr_309 | ExprNode | (ram, 0x9f3700, 2) (ram, 0x9f3700, 2), (const, 0xf9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x499a68 | 155 |
| expr_311 | ExprNode | (ram, 0x9f3702, 2) (ram, 0x9f3702, 2), (const, 0xf9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x499a68 | 156 |
| expr_313 | ExprNode | (ram, 0x9f3706, 1) (ram, 0x9f3706, 1), (const, 0xf9, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x499a68 | 157 |
| expr_315 | ExprNode | (ram, 0x9f3710, 1) (ram, 0x9f3710, 1), (const, 0xf9, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x499a68 | 158 |
| expr_317 | ExprNode | (ram, 0x9f3714, 2) (unique, 0x4a500, 2), (const, 0xf9, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x499a68 | 159 |
| expr_319 | ExprNode | (ram, 0x9f3716, 2) (unique, 0x74a00, 2), (const, 0xf9, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x499a68 | 160 |
| expr_321 | ExprNode | (ram, 0x9f371a, 1) (unique, 0x1000024a, 1), (const, 0xf9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x499a68 | 161 |
| expr_323 | ExprNode | (ram, 0x9f3724, 1) (ram, 0x9f3724, 1), (const, 0xf9, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x499a68 | 162 |
| expr_325 | ExprNode | (ram, 0x9f4204, 2) (ram, 0x9f4204, 2), (const, 0xf9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x499a68 | 163 |
| expr_327 | ExprNode | (ram, 0x9f4206, 2) (ram, 0x9f4206, 2), (const, 0xf9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x499a68 | 164 |
| expr_329 | ExprNode | (ram, 0x9f420a, 1) (ram, 0x9f420a, 1), (const, 0xf9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x499a68 | 165 |
| expr_331 | ExprNode | (ram, 0x9f4214, 1) (ram, 0x9f4214, 1), (const, 0xf9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x499a68 | 166 |
| expr_333 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xf9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x499a68 | 167 |
| expr_335 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0xf9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x499a68 | 168 |
| expr_337 | ExprNode | (unique, 0x1000017f, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x499a6c | 169 |
| expr_339 | ExprNode | (unique, 0x1000010f, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x499a70 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (ram, 0x9f3714, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x499a78 | 171 |
| expr_343 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x499a78 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (unique, 0x1000010f, 8), (unique, 0x51700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x499a7c | 173 |
| expr_347 | ExprNode | (unique, 0x10000274, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_348 | StmtNode | store | 0x499a7c | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x499a7c | 175 |
| expr_351 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x104, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x499a7c | 176 |
| expr_353 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x104, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x499a7c | 177 |
| expr_355 | ExprNode | (ram, 0x9f36ec, 2) (ram, 0x9f36ec, 2), (const, 0x104, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x499a7c | 178 |
| expr_357 | ExprNode | (ram, 0x9f36ee, 2) (ram, 0x9f36ee, 2), (const, 0x104, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x499a7c | 179 |
| expr_359 | ExprNode | (ram, 0x9f36f2, 1) (ram, 0x9f36f2, 1), (const, 0x104, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x499a7c | 180 |
| expr_361 | ExprNode | (ram, 0x9f36fc, 1) (ram, 0x9f36fc, 1), (const, 0x104, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x499a7c | 181 |
| expr_363 | ExprNode | (ram, 0x9f3700, 2) (ram, 0x9f3700, 2), (const, 0x104, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x499a7c | 182 |
| expr_365 | ExprNode | (ram, 0x9f3702, 2) (ram, 0x9f3702, 2), (const, 0x104, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x499a7c | 183 |
| expr_367 | ExprNode | (ram, 0x9f3706, 1) (ram, 0x9f3706, 1), (const, 0x104, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x499a7c | 184 |
| expr_369 | ExprNode | (ram, 0x9f3710, 1) (ram, 0x9f3710, 1), (const, 0x104, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x499a7c | 185 |
| expr_371 | ExprNode | (ram, 0x9f3714, 2) (ram, 0x9f3714, 2), (const, 0x104, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x499a7c | 186 |
| expr_373 | ExprNode | (ram, 0x9f3716, 2) (ram, 0x9f3716, 2), (const, 0x104, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x499a7c | 187 |
| expr_375 | ExprNode | (ram, 0x9f371a, 1) (ram, 0x9f371a, 1), (const, 0x104, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x499a7c | 188 |
| expr_377 | ExprNode | (ram, 0x9f3724, 1) (ram, 0x9f3724, 1), (const, 0x104, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x499a7c | 189 |
| expr_379 | ExprNode | (ram, 0x9f4204, 2) (ram, 0x9f4204, 2), (const, 0x104, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x499a7c | 190 |
| expr_381 | ExprNode | (ram, 0x9f4206, 2) (ram, 0x9f4206, 2), (const, 0x104, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x499a7c | 191 |
| expr_383 | ExprNode | (ram, 0x9f420a, 1) (ram, 0x9f420a, 1), (const, 0x104, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x499a7c | 192 |
| expr_385 | ExprNode | (ram, 0x9f4214, 1) (ram, 0x9f4214, 1), (const, 0x104, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x499a7c | 193 |
| expr_387 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x104, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x499a7c | 194 |
| expr_389 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x104, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x499a7c | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000274, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x499a80 | 196 |
| expr_393 | ExprNode | None (ram, 0x499a90, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x499a80 | 197 |
| expr_395 | ExprNode | (unique, 0x1000024c, 1) (ram, 0x9f371a, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x499a84 | 198 |
| expr_397 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x499a84 | 199 |
| expr_399 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x499a84 | 200 |
| expr_401 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x499a84 | 201 |
| expr_403 | ExprNode | None (ram, 0x499a90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_404 | StmtNode | call | 0x499a8c | 202 |
| expr_405 | ExprNode | None (ram, 0x491ff0, 8), (const, 0x114, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x499a8c | 203 |
| expr_407 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x37b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x499a8c | 204 |
| expr_409 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x37b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x499a8c | 205 |
| expr_411 | ExprNode | (ram, 0x9f36ec, 2) (ram, 0x9f36ec, 2), (const, 0x37b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x499a8c | 206 |
| expr_413 | ExprNode | (ram, 0x9f36ee, 2) (ram, 0x9f36ee, 2), (const, 0x37b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x499a8c | 207 |
| expr_415 | ExprNode | (ram, 0x9f36f2, 1) (ram, 0x9f36f2, 1), (const, 0x37b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x499a8c | 208 |
| expr_417 | ExprNode | (ram, 0x9f36fc, 1) (ram, 0x9f36fc, 1), (const, 0x37b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x499a8c | 209 |
| expr_419 | ExprNode | (ram, 0x9f3700, 2) (ram, 0x9f3700, 2), (const, 0x37b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x499a8c | 210 |
| expr_421 | ExprNode | (ram, 0x9f3702, 2) (ram, 0x9f3702, 2), (const, 0x37b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x499a8c | 211 |
| expr_423 | ExprNode | (ram, 0x9f3706, 1) (ram, 0x9f3706, 1), (const, 0x37b, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x499a8c | 212 |
| expr_425 | ExprNode | (ram, 0x9f3710, 1) (ram, 0x9f3710, 1), (const, 0x37b, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x499a8c | 213 |
| expr_427 | ExprNode | (ram, 0x9f3714, 2) (ram, 0x9f3714, 2), (const, 0x37b, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x499a8c | 214 |
| expr_429 | ExprNode | (ram, 0x9f3716, 2) (ram, 0x9f3716, 2), (const, 0x37b, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x499a8c | 215 |
| expr_431 | ExprNode | (ram, 0x9f371a, 1) (unique, 0x1000024a, 1), (const, 0x37b, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x499a8c | 216 |
| expr_433 | ExprNode | (ram, 0x9f3724, 1) (ram, 0x9f3724, 1), (const, 0x37b, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x499a8c | 217 |
| expr_435 | ExprNode | (ram, 0x9f4204, 2) (ram, 0x9f4204, 2), (const, 0x37b, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x499a8c | 218 |
| expr_437 | ExprNode | (ram, 0x9f4206, 2) (ram, 0x9f4206, 2), (const, 0x37b, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x499a8c | 219 |
| expr_439 | ExprNode | (ram, 0x9f420a, 1) (ram, 0x9f420a, 1), (const, 0x37b, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x499a8c | 220 |
| expr_441 | ExprNode | (ram, 0x9f4214, 1) (ram, 0x9f4214, 1), (const, 0x37b, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x499a8c | 221 |
| expr_443 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x37b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x499a8c | 222 |
| expr_445 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x37b, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x499a90 | 223 |
| expr_447 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)... | — | — |
| stmt_448 | StmtNode | assignment | 0x499a90 | 224 |
| expr_449 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)... | — | — |
| stmt_450 | StmtNode | assignment | 0x499a90 | 225 |
| expr_451 | ExprNode | (ram, 0x9f36ec, 2) (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2)... | — | — |
| stmt_452 | StmtNode | assignment | 0x499a90 | 226 |
| expr_453 | ExprNode | (ram, 0x9f36ee, 2) (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2)... | — | — |
| stmt_454 | StmtNode | assignment | 0x499a90 | 227 |
| expr_455 | ExprNode | (ram, 0x9f36f2, 1) (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49991c | (unique, 0x10000238, 4) = copy((ram, 0xd1de24, 4)) | (unique, 0x10000238, 4) | (ram, 0xd1de24, 4) | inferred |
| 1 | 0x49994c | (register, 0x40a0, 8) = int_sext((unique, 0x10000260, 4)) | (register, 0x40a0, 8) | (unique, 0x10000260, 4) | inferred |
| 2 | 0x49994c | (unique, 0x10000260, 4) = cast((ram, 0xd1de24, 4)) | (unique, 0x10000260, 4) | (ram, 0xd1de24, 4) | inferred |
| 3 | 0x499950 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 4 | 0x499950 | (register, 0x4050, 4) = int_zext((ram, 0x9f36f2, 1)) | (register, 0x4050, 4) | (ram, 0x9f36f2, 1) | inferred |
| 5 | 0x499954 | (unique, 0x74900, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 6 | 0x499958 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000049, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000049, 1), (const, 0x0, 1) | inferred |
| 7 | 0x499958 | if ((unique, 0x30c00, 1)) goto (ram, 0x4999ec, 1) |  | (ram, 0x4999ec, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x499958 | (unique, 0x10000048, 1) = int_right((ram, 0x9f36f2, 1), (const, 0x2, 4)) | (unique, 0x10000048, 1) | (ram, 0x9f36f2, 1), (const, 0x2, 4) | inferred |
| 9 | 0x499958 | (unique, 0x10000049, 1) = int_and((unique, 0x10000048, 1), (const, 0x1, 1)) | (unique, 0x10000049, 1) | (unique, 0x10000048, 1), (const, 0x1, 1) | inferred |
| 10 | 0x499958 | (unique, 0x1000023e, 1) = copy((unique, 0x74900, 1)) | (unique, 0x1000023e, 1) | (unique, 0x74900, 1) | inferred |
| 11 | 0x499964 | (register, 0x108, 1) = int_equal((ram, 0x9f36fc, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f36fc, 1), (const, 0x1, 1) | inferred |
| 12 | 0x499968 | if ((register, 0x108, 1)) goto (ram, 0x4999e0, 1) |  | (ram, 0x4999e0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x499970 | (register, 0x108, 1) = int_equal((ram, 0x9f36ec, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0x9f36ec, 2), (const, 0xffff, 2) | inferred |
| 14 | 0x499974 | if ((register, 0x108, 1)) goto (ram, 0x4999ec, 1) |  | (ram, 0x4999ec, 1), (register, 0x108, 1) | inferred |
| 15 | 0x49999c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000167, 8) | exact |
| 16 | 0x49999c | (unique, 0x10000167, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4999a4 | (unique, 0x79a00, 4) = (const, 0x9f36ec, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (const, 0x9f36ec, 4), (ram, 0x9f2178, 4) | exact |
| 18 | 0x4999a8 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 19 | 0x4999a8 | (register, 0x4040, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 20 | 0x4999ac | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 21 | 0x4999b0 | (unique, 0x50c00, 4) = int_right((unique, 0x10000264, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000264, 4), (const, 0x2, 4) | inferred |
| 22 | 0x4999b0 | (unique, 0x10000264, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000264, 4) | (unique, 0x79a00, 4) | inferred |
| 23 | 0x4999b4 | (unique, 0x74a00, 2) = int_mult((unique, 0x100000c9, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000c9, 2), (const, 0xcccd, 2) | inferred |
| 24 | 0x4999b8 | (unique, 0x74a00, 2) = int_mult((unique, 0x100000c5, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000c5, 2), (const, 0xcccd, 2) | inferred |
| 25 | 0x4999bc | (unique, 0x100000c5, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000c5, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x4999c4 | *((unique, 0x1000016f, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000016f, 8), (unique, 0x74a00, 2) | exact |
| 27 | 0x4999c4 | (unique, 0x100000c9, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000c9, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x4999c4 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x88, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x88, 4) | inferred |
| 29 | 0x4999c4 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x88, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x88, 4) | inferred |
| 30 | 0x4999c4 | (ram, 0x9f36ec, 2) = indirect((unique, 0x4a500, 2), (const, 0x88, 4)) | (ram, 0x9f36ec, 2) | (unique, 0x4a500, 2), (const, 0x88, 4) | inferred |
| 31 | 0x4999c4 | (ram, 0x9f36ee, 2) = indirect((unique, 0x74a00, 2), (const, 0x88, 4)) | (ram, 0x9f36ee, 2) | (unique, 0x74a00, 2), (const, 0x88, 4) | inferred |
| 32 | 0x4999c4 | (ram, 0x9f36f2, 1) = indirect((unique, 0x1000023e, 1), (const, 0x88, 4)) | (ram, 0x9f36f2, 1) | (unique, 0x1000023e, 1), (const, 0x88, 4) | inferred |
| 33 | 0x4999c4 | (ram, 0x9f36fc, 1) = indirect((ram, 0x9f36fc, 1), (const, 0x88, 4)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (const, 0x88, 4) | inferred |
| 34 | 0x4999c4 | (ram, 0x9f3700, 2) = indirect((ram, 0x9f3700, 2), (const, 0x88, 4)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (const, 0x88, 4) | inferred |
| 35 | 0x4999c4 | (ram, 0x9f3702, 2) = indirect((ram, 0x9f3702, 2), (const, 0x88, 4)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (const, 0x88, 4) | inferred |
| 36 | 0x4999c4 | (ram, 0x9f3706, 1) = indirect((ram, 0x9f3706, 1), (const, 0x88, 4)) | (ram, 0x9f3706, 1) | (ram, 0x9f3706, 1), (const, 0x88, 4) | inferred |
| 37 | 0x4999c4 | (ram, 0x9f3710, 1) = indirect((ram, 0x9f3710, 1), (const, 0x88, 4)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (const, 0x88, 4) | inferred |
| 38 | 0x4999c4 | (ram, 0x9f3714, 2) = indirect((ram, 0x9f3714, 2), (const, 0x88, 4)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (const, 0x88, 4) | inferred |
| 39 | 0x4999c4 | (ram, 0x9f3716, 2) = indirect((ram, 0x9f3716, 2), (const, 0x88, 4)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (const, 0x88, 4) | inferred |
| 40 | 0x4999c4 | (ram, 0x9f371a, 1) = indirect((ram, 0x9f371a, 1), (const, 0x88, 4)) | (ram, 0x9f371a, 1) | (ram, 0x9f371a, 1), (const, 0x88, 4) | inferred |
| 41 | 0x4999c4 | (ram, 0x9f3724, 1) = indirect((ram, 0x9f3724, 1), (const, 0x88, 4)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (const, 0x88, 4) | inferred |
| 42 | 0x4999c4 | (ram, 0x9f4204, 2) = indirect((ram, 0x9f4204, 2), (const, 0x88, 4)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (const, 0x88, 4) | inferred |
| 43 | 0x4999c4 | (ram, 0x9f4206, 2) = indirect((ram, 0x9f4206, 2), (const, 0x88, 4)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (const, 0x88, 4) | inferred |
| 44 | 0x4999c4 | (ram, 0x9f420a, 1) = indirect((ram, 0x9f420a, 1), (const, 0x88, 4)) | (ram, 0x9f420a, 1) | (ram, 0x9f420a, 1), (const, 0x88, 4) | inferred |
| 45 | 0x4999c4 | (ram, 0x9f4214, 1) = indirect((ram, 0x9f4214, 1), (const, 0x88, 4)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (const, 0x88, 4) | inferred |
| 46 | 0x4999c4 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x88, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x88, 4) | inferred |
| 47 | 0x4999c4 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x88, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x88, 4) | inferred |
| 48 | 0x4999c4 | (unique, 0x1000016f, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4999c8 | (unique, 0x10000107, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000107, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 50 | 0x4999cc | (register, 0x4048, 8) = int_sext((ram, 0x9f36ec, 2)) | (register, 0x4048, 8) | (ram, 0x9f36ec, 2) | inferred |
| 51 | 0x4999d4 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 52 | 0x4999d4 | (register, 0x4040, 8) = (unique, 0x10000107, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x10000107, 8), (unique, 0x51700, 8) | exact |
| 53 | 0x4999d8 | (unique, 0x10000268, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000268, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 54 | 0x4999d8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 55 | 0x4999d8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x93, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x93, 4) | inferred |
| 56 | 0x4999d8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x93, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x93, 4) | inferred |
| 57 | 0x4999d8 | (ram, 0x9f36ec, 2) = indirect((ram, 0x9f36ec, 2), (const, 0x93, 4)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (const, 0x93, 4) | inferred |
| 58 | 0x4999d8 | (ram, 0x9f36ee, 2) = indirect((ram, 0x9f36ee, 2), (const, 0x93, 4)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (const, 0x93, 4) | inferred |
| 59 | 0x4999d8 | (ram, 0x9f36f2, 1) = indirect((ram, 0x9f36f2, 1), (const, 0x93, 4)) | (ram, 0x9f36f2, 1) | (ram, 0x9f36f2, 1), (const, 0x93, 4) | inferred |
| 60 | 0x4999d8 | (ram, 0x9f36fc, 1) = indirect((ram, 0x9f36fc, 1), (const, 0x93, 4)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (const, 0x93, 4) | inferred |
| 61 | 0x4999d8 | (ram, 0x9f3700, 2) = indirect((ram, 0x9f3700, 2), (const, 0x93, 4)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (const, 0x93, 4) | inferred |
| 62 | 0x4999d8 | (ram, 0x9f3702, 2) = indirect((ram, 0x9f3702, 2), (const, 0x93, 4)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (const, 0x93, 4) | inferred |
| 63 | 0x4999d8 | (ram, 0x9f3706, 1) = indirect((ram, 0x9f3706, 1), (const, 0x93, 4)) | (ram, 0x9f3706, 1) | (ram, 0x9f3706, 1), (const, 0x93, 4) | inferred |
| 64 | 0x4999d8 | (ram, 0x9f3710, 1) = indirect((ram, 0x9f3710, 1), (const, 0x93, 4)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (const, 0x93, 4) | inferred |
| 65 | 0x4999d8 | (ram, 0x9f3714, 2) = indirect((ram, 0x9f3714, 2), (const, 0x93, 4)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (const, 0x93, 4) | inferred |
| 66 | 0x4999d8 | (ram, 0x9f3716, 2) = indirect((ram, 0x9f3716, 2), (const, 0x93, 4)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (const, 0x93, 4) | inferred |
| 67 | 0x4999d8 | (ram, 0x9f371a, 1) = indirect((ram, 0x9f371a, 1), (const, 0x93, 4)) | (ram, 0x9f371a, 1) | (ram, 0x9f371a, 1), (const, 0x93, 4) | inferred |
| 68 | 0x4999d8 | (ram, 0x9f3724, 1) = indirect((ram, 0x9f3724, 1), (const, 0x93, 4)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (const, 0x93, 4) | inferred |
| 69 | 0x4999d8 | (ram, 0x9f4204, 2) = indirect((ram, 0x9f4204, 2), (const, 0x93, 4)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (const, 0x93, 4) | inferred |
| 70 | 0x4999d8 | (ram, 0x9f4206, 2) = indirect((ram, 0x9f4206, 2), (const, 0x93, 4)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (const, 0x93, 4) | inferred |
| 71 | 0x4999d8 | (ram, 0x9f420a, 1) = indirect((ram, 0x9f420a, 1), (const, 0x93, 4)) | (ram, 0x9f420a, 1) | (ram, 0x9f420a, 1), (const, 0x93, 4) | inferred |
| 72 | 0x4999d8 | (ram, 0x9f4214, 1) = indirect((ram, 0x9f4214, 1), (const, 0x93, 4)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (const, 0x93, 4) | inferred |
| 73 | 0x4999d8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x93, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x93, 4) | inferred |
| 74 | 0x4999d8 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x93, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x93, 4) | inferred |
| 75 | 0x4999d8 | (unique, 0xbe00, 8) = cast((unique, 0x10000268, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000268, 8) | inferred |
| 76 | 0x4999dc | branch((ram, 0x4999ec, 1)) |  | (ram, 0x4999ec, 1) | inferred |
| 77 | 0x4999dc | (unique, 0x10000240, 1) = copy((ram, 0x9f36f2, 1)) | (unique, 0x10000240, 1) | (ram, 0x9f36f2, 1) | inferred |
| 78 | 0x4999e0 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 79 | 0x4999e0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 80 | 0x4999e0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 81 | 0x4999e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4999ec, 1) |  | (ram, 0x4999ec, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x4999e8 | (ram, 0x491ff0, 8)((const, 0x112, 4)) |  | (ram, 0x491ff0, 8), (const, 0x112, 4) | inferred |
| 83 | 0x4999e8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x383, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x383, 4) | inferred |
| 84 | 0x4999e8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x383, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x383, 4) | inferred |
| 85 | 0x4999e8 | (ram, 0x9f36ec, 2) = indirect((ram, 0x9f36ec, 2), (const, 0x383, 4)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (const, 0x383, 4) | inferred |
| 86 | 0x4999e8 | (ram, 0x9f36ee, 2) = indirect((ram, 0x9f36ee, 2), (const, 0x383, 4)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (const, 0x383, 4) | inferred |
| 87 | 0x4999e8 | (ram, 0x9f36f2, 1) = indirect((unique, 0x1000023e, 1), (const, 0x383, 4)) | (ram, 0x9f36f2, 1) | (unique, 0x1000023e, 1), (const, 0x383, 4) | inferred |
| 88 | 0x4999e8 | (ram, 0x9f36fc, 1) = indirect((ram, 0x9f36fc, 1), (const, 0x383, 4)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (const, 0x383, 4) | inferred |
| 89 | 0x4999e8 | (ram, 0x9f3700, 2) = indirect((ram, 0x9f3700, 2), (const, 0x383, 4)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (const, 0x383, 4) | inferred |
| 90 | 0x4999e8 | (ram, 0x9f3702, 2) = indirect((ram, 0x9f3702, 2), (const, 0x383, 4)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (const, 0x383, 4) | inferred |
| 91 | 0x4999e8 | (ram, 0x9f3706, 1) = indirect((ram, 0x9f3706, 1), (const, 0x383, 4)) | (ram, 0x9f3706, 1) | (ram, 0x9f3706, 1), (const, 0x383, 4) | inferred |
| 92 | 0x4999e8 | (ram, 0x9f3710, 1) = indirect((ram, 0x9f3710, 1), (const, 0x383, 4)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (const, 0x383, 4) | inferred |
| 93 | 0x4999e8 | (ram, 0x9f3714, 2) = indirect((ram, 0x9f3714, 2), (const, 0x383, 4)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (const, 0x383, 4) | inferred |
| 94 | 0x4999e8 | (ram, 0x9f3716, 2) = indirect((ram, 0x9f3716, 2), (const, 0x383, 4)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (const, 0x383, 4) | inferred |
| 95 | 0x4999e8 | (ram, 0x9f371a, 1) = indirect((ram, 0x9f371a, 1), (const, 0x383, 4)) | (ram, 0x9f371a, 1) | (ram, 0x9f371a, 1), (const, 0x383, 4) | inferred |
| 96 | 0x4999e8 | (ram, 0x9f3724, 1) = indirect((ram, 0x9f3724, 1), (const, 0x383, 4)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (const, 0x383, 4) | inferred |
| 97 | 0x4999e8 | (ram, 0x9f4204, 2) = indirect((ram, 0x9f4204, 2), (const, 0x383, 4)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (const, 0x383, 4) | inferred |
| 98 | 0x4999e8 | (ram, 0x9f4206, 2) = indirect((ram, 0x9f4206, 2), (const, 0x383, 4)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (const, 0x383, 4) | inferred |
| 99 | 0x4999e8 | (ram, 0x9f420a, 1) = indirect((ram, 0x9f420a, 1), (const, 0x383, 4)) | (ram, 0x9f420a, 1) | (ram, 0x9f420a, 1), (const, 0x383, 4) | inferred |
| 100 | 0x4999e8 | (ram, 0x9f4214, 1) = indirect((ram, 0x9f4214, 1), (const, 0x383, 4)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (const, 0x383, 4) | inferred |
| 101 | 0x4999e8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x383, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x383, 4) | inferred |
| 102 | 0x4999e8 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x383, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x383, 4) | inferred |
| 103 | 0x4999ec | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 104 | 0x4999ec | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 105 | 0x4999ec | (ram, 0x9f36ec, 2) = phi((ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0... | inferred |
| 106 | 0x4999ec | (ram, 0x9f36ee, 2) = phi((ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0... | inferred |
| 107 | 0x4999ec | (ram, 0x9f36f2, 1) = phi((unique, 0x1000023e, 1), (unique, 0x1000023e, 1), (unique, 0x10000240, 1), (unique, 0x1000023e, 1), (ram, 0x9f36f2, 1)) | (ram, 0x9f36f2, 1) | (unique, 0x1000023e, 1), (unique, 0x1000023e, 1), (unique, 0x100002... | inferred |
| 108 | 0x4999ec | (ram, 0x9f36fc, 1) = phi((ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0... | inferred |
| 109 | 0x4999ec | (ram, 0x9f3700, 2) = phi((ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0... | inferred |
| 110 | 0x4999ec | (ram, 0x9f3702, 2) = phi((ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0... | inferred |
| 111 | 0x4999ec | (ram, 0x9f3706, 1) = phi((ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1)) | (ram, 0x9f3706, 1) | (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0... | inferred |
| 112 | 0x4999ec | (ram, 0x9f3710, 1) = phi((ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0... | inferred |
| 113 | 0x4999ec | (ram, 0x9f3714, 2) = phi((ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0... | inferred |
| 114 | 0x4999ec | (ram, 0x9f3716, 2) = phi((ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0... | inferred |
| 115 | 0x4999ec | (ram, 0x9f371a, 1) = phi((ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1)) | (ram, 0x9f371a, 1) | (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0... | inferred |
| 116 | 0x4999ec | (ram, 0x9f3724, 1) = phi((ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0... | inferred |
| 117 | 0x4999ec | (ram, 0x9f4204, 2) = phi((ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0... | inferred |
| 118 | 0x4999ec | (ram, 0x9f4206, 2) = phi((ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0... | inferred |
| 119 | 0x4999ec | (ram, 0x9f420a, 1) = phi((ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1)) | (ram, 0x9f420a, 1) | (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0... | inferred |
| 120 | 0x4999ec | (ram, 0x9f4214, 1) = phi((ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0... | inferred |
| 121 | 0x4999ec | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 122 | 0x4999ec | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0... | inferred |
| 123 | 0x4999f4 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 124 | 0x4999f4 | (register, 0x4050, 4) = int_zext((ram, 0x9f371a, 1)) | (register, 0x4050, 4) | (ram, 0x9f371a, 1) | inferred |
| 125 | 0x4999f8 | (unique, 0x74900, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 126 | 0x4999fc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000057, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000057, 1), (const, 0x0, 1) | inferred |
| 127 | 0x4999fc | if ((unique, 0x30c00, 1)) goto (ram, 0x499a90, 1) |  | (ram, 0x499a90, 1), (unique, 0x30c00, 1) | inferred |
| 128 | 0x4999fc | (unique, 0x10000056, 1) = int_right((ram, 0x9f371a, 1), (const, 0x2, 4)) | (unique, 0x10000056, 1) | (ram, 0x9f371a, 1), (const, 0x2, 4) | inferred |
| 129 | 0x4999fc | (unique, 0x10000057, 1) = int_and((unique, 0x10000056, 1), (const, 0x1, 1)) | (unique, 0x10000057, 1) | (unique, 0x10000056, 1), (const, 0x1, 1) | inferred |
| 130 | 0x4999fc | (unique, 0x1000024a, 1) = copy((unique, 0x74900, 1)) | (unique, 0x1000024a, 1) | (unique, 0x74900, 1) | inferred |
| 131 | 0x499a08 | (register, 0x108, 1) = int_equal((ram, 0x9f3724, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f3724, 1), (const, 0x1, 1) | inferred |
| 132 | 0x499a0c | if ((register, 0x108, 1)) goto (ram, 0x499a84, 1) |  | (ram, 0x499a84, 1), (register, 0x108, 1) | inferred |
| 133 | 0x499a14 | (register, 0x108, 1) = int_equal((ram, 0x9f3714, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0x9f3714, 2), (const, 0xffff, 2) | inferred |
| 134 | 0x499a18 | if ((register, 0x108, 1)) goto (ram, 0x499a90, 1) |  | (ram, 0x499a90, 1), (register, 0x108, 1) | inferred |
| 135 | 0x499a40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 136 | 0x499a40 | (unique, 0x10000177, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 137 | 0x499a48 | (unique, 0x79a00, 4) = (const, 0x9f3714, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (const, 0x9f3714, 4), (ram, 0x9f2178, 4) | exact |
| 138 | 0x499a4c | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 139 | 0x499a4c | (register, 0x4040, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 140 | 0x499a50 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 141 | 0x499a54 | (unique, 0x50c00, 4) = int_right((unique, 0x10000270, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000270, 4), (const, 0x2, 4) | inferred |
| 142 | 0x499a54 | (unique, 0x10000270, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000270, 4) | (unique, 0x79a00, 4) | inferred |
| 143 | 0x499a58 | (unique, 0x74a00, 2) = int_mult((unique, 0x100000d1, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000d1, 2), (const, 0xcccd, 2) | inferred |
| 144 | 0x499a5c | (unique, 0x74a00, 2) = int_mult((unique, 0x100000cd, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000cd, 2), (const, 0xcccd, 2) | inferred |
| 145 | 0x499a60 | (unique, 0x100000cd, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000cd, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 146 | 0x499a68 | *((unique, 0x1000017f, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000017f, 8), (unique, 0x74a00, 2) | exact |
| 147 | 0x499a68 | (unique, 0x100000d1, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000d1, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 148 | 0x499a68 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xf9, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xf9, 4) | inferred |
| 149 | 0x499a68 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xf9, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xf9, 4) | inferred |
| 150 | 0x499a68 | (ram, 0x9f36ec, 2) = indirect((ram, 0x9f36ec, 2), (const, 0xf9, 4)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (const, 0xf9, 4) | inferred |
| 151 | 0x499a68 | (ram, 0x9f36ee, 2) = indirect((ram, 0x9f36ee, 2), (const, 0xf9, 4)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (const, 0xf9, 4) | inferred |
| 152 | 0x499a68 | (ram, 0x9f36f2, 1) = indirect((ram, 0x9f36f2, 1), (const, 0xf9, 4)) | (ram, 0x9f36f2, 1) | (ram, 0x9f36f2, 1), (const, 0xf9, 4) | inferred |
| 153 | 0x499a68 | (ram, 0x9f36fc, 1) = indirect((ram, 0x9f36fc, 1), (const, 0xf9, 4)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (const, 0xf9, 4) | inferred |
| 154 | 0x499a68 | (ram, 0x9f3700, 2) = indirect((ram, 0x9f3700, 2), (const, 0xf9, 4)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (const, 0xf9, 4) | inferred |
| 155 | 0x499a68 | (ram, 0x9f3702, 2) = indirect((ram, 0x9f3702, 2), (const, 0xf9, 4)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (const, 0xf9, 4) | inferred |
| 156 | 0x499a68 | (ram, 0x9f3706, 1) = indirect((ram, 0x9f3706, 1), (const, 0xf9, 4)) | (ram, 0x9f3706, 1) | (ram, 0x9f3706, 1), (const, 0xf9, 4) | inferred |
| 157 | 0x499a68 | (ram, 0x9f3710, 1) = indirect((ram, 0x9f3710, 1), (const, 0xf9, 4)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (const, 0xf9, 4) | inferred |
| 158 | 0x499a68 | (ram, 0x9f3714, 2) = indirect((unique, 0x4a500, 2), (const, 0xf9, 4)) | (ram, 0x9f3714, 2) | (unique, 0x4a500, 2), (const, 0xf9, 4) | inferred |
| 159 | 0x499a68 | (ram, 0x9f3716, 2) = indirect((unique, 0x74a00, 2), (const, 0xf9, 4)) | (ram, 0x9f3716, 2) | (unique, 0x74a00, 2), (const, 0xf9, 4) | inferred |
| 160 | 0x499a68 | (ram, 0x9f371a, 1) = indirect((unique, 0x1000024a, 1), (const, 0xf9, 4)) | (ram, 0x9f371a, 1) | (unique, 0x1000024a, 1), (const, 0xf9, 4) | inferred |
| 161 | 0x499a68 | (ram, 0x9f3724, 1) = indirect((ram, 0x9f3724, 1), (const, 0xf9, 4)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (const, 0xf9, 4) | inferred |
| 162 | 0x499a68 | (ram, 0x9f4204, 2) = indirect((ram, 0x9f4204, 2), (const, 0xf9, 4)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (const, 0xf9, 4) | inferred |
| 163 | 0x499a68 | (ram, 0x9f4206, 2) = indirect((ram, 0x9f4206, 2), (const, 0xf9, 4)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (const, 0xf9, 4) | inferred |
| 164 | 0x499a68 | (ram, 0x9f420a, 1) = indirect((ram, 0x9f420a, 1), (const, 0xf9, 4)) | (ram, 0x9f420a, 1) | (ram, 0x9f420a, 1), (const, 0xf9, 4) | inferred |
| 165 | 0x499a68 | (ram, 0x9f4214, 1) = indirect((ram, 0x9f4214, 1), (const, 0xf9, 4)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (const, 0xf9, 4) | inferred |
| 166 | 0x499a68 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xf9, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xf9, 4) | inferred |
| 167 | 0x499a68 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xf9, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xf9, 4) | inferred |
| 168 | 0x499a68 | (unique, 0x1000017f, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 169 | 0x499a6c | (unique, 0x1000010f, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x1000010f, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 170 | 0x499a70 | (register, 0x4048, 8) = int_sext((ram, 0x9f3714, 2)) | (register, 0x4048, 8) | (ram, 0x9f3714, 2) | inferred |
| 171 | 0x499a78 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 172 | 0x499a78 | (register, 0x4040, 8) = (unique, 0x1000010f, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x1000010f, 8), (unique, 0x51700, 8) | exact |
| 173 | 0x499a7c | (unique, 0x10000274, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000274, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 174 | 0x499a7c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 175 | 0x499a7c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x104, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x104, 4) | inferred |
| 176 | 0x499a7c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x104, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x104, 4) | inferred |
| 177 | 0x499a7c | (ram, 0x9f36ec, 2) = indirect((ram, 0x9f36ec, 2), (const, 0x104, 4)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (const, 0x104, 4) | inferred |
| 178 | 0x499a7c | (ram, 0x9f36ee, 2) = indirect((ram, 0x9f36ee, 2), (const, 0x104, 4)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (const, 0x104, 4) | inferred |
| 179 | 0x499a7c | (ram, 0x9f36f2, 1) = indirect((ram, 0x9f36f2, 1), (const, 0x104, 4)) | (ram, 0x9f36f2, 1) | (ram, 0x9f36f2, 1), (const, 0x104, 4) | inferred |
| 180 | 0x499a7c | (ram, 0x9f36fc, 1) = indirect((ram, 0x9f36fc, 1), (const, 0x104, 4)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (const, 0x104, 4) | inferred |
| 181 | 0x499a7c | (ram, 0x9f3700, 2) = indirect((ram, 0x9f3700, 2), (const, 0x104, 4)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (const, 0x104, 4) | inferred |
| 182 | 0x499a7c | (ram, 0x9f3702, 2) = indirect((ram, 0x9f3702, 2), (const, 0x104, 4)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (const, 0x104, 4) | inferred |
| 183 | 0x499a7c | (ram, 0x9f3706, 1) = indirect((ram, 0x9f3706, 1), (const, 0x104, 4)) | (ram, 0x9f3706, 1) | (ram, 0x9f3706, 1), (const, 0x104, 4) | inferred |
| 184 | 0x499a7c | (ram, 0x9f3710, 1) = indirect((ram, 0x9f3710, 1), (const, 0x104, 4)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (const, 0x104, 4) | inferred |
| 185 | 0x499a7c | (ram, 0x9f3714, 2) = indirect((ram, 0x9f3714, 2), (const, 0x104, 4)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (const, 0x104, 4) | inferred |
| 186 | 0x499a7c | (ram, 0x9f3716, 2) = indirect((ram, 0x9f3716, 2), (const, 0x104, 4)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (const, 0x104, 4) | inferred |
| 187 | 0x499a7c | (ram, 0x9f371a, 1) = indirect((ram, 0x9f371a, 1), (const, 0x104, 4)) | (ram, 0x9f371a, 1) | (ram, 0x9f371a, 1), (const, 0x104, 4) | inferred |
| 188 | 0x499a7c | (ram, 0x9f3724, 1) = indirect((ram, 0x9f3724, 1), (const, 0x104, 4)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (const, 0x104, 4) | inferred |
| 189 | 0x499a7c | (ram, 0x9f4204, 2) = indirect((ram, 0x9f4204, 2), (const, 0x104, 4)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (const, 0x104, 4) | inferred |
| 190 | 0x499a7c | (ram, 0x9f4206, 2) = indirect((ram, 0x9f4206, 2), (const, 0x104, 4)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (const, 0x104, 4) | inferred |
| 191 | 0x499a7c | (ram, 0x9f420a, 1) = indirect((ram, 0x9f420a, 1), (const, 0x104, 4)) | (ram, 0x9f420a, 1) | (ram, 0x9f420a, 1), (const, 0x104, 4) | inferred |
| 192 | 0x499a7c | (ram, 0x9f4214, 1) = indirect((ram, 0x9f4214, 1), (const, 0x104, 4)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (const, 0x104, 4) | inferred |
| 193 | 0x499a7c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x104, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x104, 4) | inferred |
| 194 | 0x499a7c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x104, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x104, 4) | inferred |
| 195 | 0x499a7c | (unique, 0xbe00, 8) = cast((unique, 0x10000274, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000274, 8) | inferred |
| 196 | 0x499a80 | branch((ram, 0x499a90, 1)) |  | (ram, 0x499a90, 1) | inferred |
| 197 | 0x499a80 | (unique, 0x1000024c, 1) = copy((ram, 0x9f371a, 1)) | (unique, 0x1000024c, 1) | (ram, 0x9f371a, 1) | inferred |
| 198 | 0x499a84 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 199 | 0x499a84 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 200 | 0x499a84 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 201 | 0x499a84 | if ((unique, 0x30c00, 1)) goto (ram, 0x499a90, 1) |  | (ram, 0x499a90, 1), (unique, 0x30c00, 1) | inferred |
| 202 | 0x499a8c | (ram, 0x491ff0, 8)((const, 0x114, 4)) |  | (ram, 0x491ff0, 8), (const, 0x114, 4) | inferred |
| 203 | 0x499a8c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x37b, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x37b, 4) | inferred |
| 204 | 0x499a8c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x37b, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x37b, 4) | inferred |
| 205 | 0x499a8c | (ram, 0x9f36ec, 2) = indirect((ram, 0x9f36ec, 2), (const, 0x37b, 4)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (const, 0x37b, 4) | inferred |
| 206 | 0x499a8c | (ram, 0x9f36ee, 2) = indirect((ram, 0x9f36ee, 2), (const, 0x37b, 4)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (const, 0x37b, 4) | inferred |
| 207 | 0x499a8c | (ram, 0x9f36f2, 1) = indirect((ram, 0x9f36f2, 1), (const, 0x37b, 4)) | (ram, 0x9f36f2, 1) | (ram, 0x9f36f2, 1), (const, 0x37b, 4) | inferred |
| 208 | 0x499a8c | (ram, 0x9f36fc, 1) = indirect((ram, 0x9f36fc, 1), (const, 0x37b, 4)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (const, 0x37b, 4) | inferred |
| 209 | 0x499a8c | (ram, 0x9f3700, 2) = indirect((ram, 0x9f3700, 2), (const, 0x37b, 4)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (const, 0x37b, 4) | inferred |
| 210 | 0x499a8c | (ram, 0x9f3702, 2) = indirect((ram, 0x9f3702, 2), (const, 0x37b, 4)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (const, 0x37b, 4) | inferred |
| 211 | 0x499a8c | (ram, 0x9f3706, 1) = indirect((ram, 0x9f3706, 1), (const, 0x37b, 4)) | (ram, 0x9f3706, 1) | (ram, 0x9f3706, 1), (const, 0x37b, 4) | inferred |
| 212 | 0x499a8c | (ram, 0x9f3710, 1) = indirect((ram, 0x9f3710, 1), (const, 0x37b, 4)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (const, 0x37b, 4) | inferred |
| 213 | 0x499a8c | (ram, 0x9f3714, 2) = indirect((ram, 0x9f3714, 2), (const, 0x37b, 4)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (const, 0x37b, 4) | inferred |
| 214 | 0x499a8c | (ram, 0x9f3716, 2) = indirect((ram, 0x9f3716, 2), (const, 0x37b, 4)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (const, 0x37b, 4) | inferred |
| 215 | 0x499a8c | (ram, 0x9f371a, 1) = indirect((unique, 0x1000024a, 1), (const, 0x37b, 4)) | (ram, 0x9f371a, 1) | (unique, 0x1000024a, 1), (const, 0x37b, 4) | inferred |
| 216 | 0x499a8c | (ram, 0x9f3724, 1) = indirect((ram, 0x9f3724, 1), (const, 0x37b, 4)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (const, 0x37b, 4) | inferred |
| 217 | 0x499a8c | (ram, 0x9f4204, 2) = indirect((ram, 0x9f4204, 2), (const, 0x37b, 4)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (const, 0x37b, 4) | inferred |
| 218 | 0x499a8c | (ram, 0x9f4206, 2) = indirect((ram, 0x9f4206, 2), (const, 0x37b, 4)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (const, 0x37b, 4) | inferred |
| 219 | 0x499a8c | (ram, 0x9f420a, 1) = indirect((ram, 0x9f420a, 1), (const, 0x37b, 4)) | (ram, 0x9f420a, 1) | (ram, 0x9f420a, 1), (const, 0x37b, 4) | inferred |
| 220 | 0x499a8c | (ram, 0x9f4214, 1) = indirect((ram, 0x9f4214, 1), (const, 0x37b, 4)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (const, 0x37b, 4) | inferred |
| 221 | 0x499a8c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x37b, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x37b, 4) | inferred |
| 222 | 0x499a8c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x37b, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x37b, 4) | inferred |
| 223 | 0x499a90 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 224 | 0x499a90 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 225 | 0x499a90 | (ram, 0x9f36ec, 2) = phi((ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0... | inferred |
| 226 | 0x499a90 | (ram, 0x9f36ee, 2) = phi((ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0... | inferred |
| 227 | 0x499a90 | (ram, 0x9f36f2, 1) = phi((ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1)) | (ram, 0x9f36f2, 1) | (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0... | inferred |
| 228 | 0x499a90 | (ram, 0x9f36fc, 1) = phi((ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0... | inferred |
| 229 | 0x499a90 | (ram, 0x9f3700, 2) = phi((ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0... | inferred |
| 230 | 0x499a90 | (ram, 0x9f3702, 2) = phi((ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0... | inferred |
| 231 | 0x499a90 | (ram, 0x9f3706, 1) = phi((ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1)) | (ram, 0x9f3706, 1) | (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0... | inferred |
| 232 | 0x499a90 | (ram, 0x9f3710, 1) = phi((ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0... | inferred |
| 233 | 0x499a90 | (ram, 0x9f3714, 2) = phi((ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0... | inferred |
| 234 | 0x499a90 | (ram, 0x9f3716, 2) = phi((ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0... | inferred |
| 235 | 0x499a90 | (ram, 0x9f371a, 1) = phi((unique, 0x1000024a, 1), (unique, 0x1000024a, 1), (unique, 0x1000024c, 1), (unique, 0x1000024a, 1), (ram, 0x9f371a, 1)) | (ram, 0x9f371a, 1) | (unique, 0x1000024a, 1), (unique, 0x1000024a, 1), (unique, 0x100002... | inferred |
| 236 | 0x499a90 | (ram, 0x9f3724, 1) = phi((ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0... | inferred |
| 237 | 0x499a90 | (ram, 0x9f4204, 2) = phi((ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0... | inferred |
| 238 | 0x499a90 | (ram, 0x9f4206, 2) = phi((ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0... | inferred |
| 239 | 0x499a90 | (ram, 0x9f420a, 1) = phi((ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1)) | (ram, 0x9f420a, 1) | (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0... | inferred |
| 240 | 0x499a90 | (ram, 0x9f4214, 1) = phi((ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0... | inferred |
| 241 | 0x499a90 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 242 | 0x499a90 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0... | inferred |
| 243 | 0x499a9c | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 244 | 0x499a9c | (register, 0x4050, 4) = int_zext((ram, 0x9f3706, 1)) | (register, 0x4050, 4) | (ram, 0x9f3706, 1) | inferred |
| 245 | 0x499aa0 | (unique, 0x74900, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 246 | 0x499aa4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000065, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000065, 1), (const, 0x0, 1) | inferred |
| 247 | 0x499aa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x499b38, 1) |  | (ram, 0x499b38, 1), (unique, 0x30c00, 1) | inferred |
| 248 | 0x499aa4 | (unique, 0x10000064, 1) = int_right((ram, 0x9f3706, 1), (const, 0x2, 4)) | (unique, 0x10000064, 1) | (ram, 0x9f3706, 1), (const, 0x2, 4) | inferred |
| 249 | 0x499aa4 | (unique, 0x10000065, 1) = int_and((unique, 0x10000064, 1), (const, 0x1, 1)) | (unique, 0x10000065, 1) | (unique, 0x10000064, 1), (const, 0x1, 1) | inferred |
| 250 | 0x499aa4 | (unique, 0x10000244, 1) = copy((unique, 0x74900, 1)) | (unique, 0x10000244, 1) | (unique, 0x74900, 1) | inferred |
| 251 | 0x499ab0 | (register, 0x108, 1) = int_equal((ram, 0x9f3710, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f3710, 1), (const, 0x1, 1) | inferred |
| 252 | 0x499ab4 | if ((register, 0x108, 1)) goto (ram, 0x499b2c, 1) |  | (ram, 0x499b2c, 1), (register, 0x108, 1) | inferred |
| 253 | 0x499abc | (register, 0x108, 1) = int_equal((ram, 0x9f3700, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0x9f3700, 2), (const, 0xffff, 2) | inferred |
| 254 | 0x499ac0 | if ((register, 0x108, 1)) goto (ram, 0x499b38, 1) |  | (ram, 0x499b38, 1), (register, 0x108, 1) | inferred |
| 255 | 0x499ae8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 256 | 0x499ae8 | (unique, 0x10000187, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 257 | 0x499af0 | (unique, 0x79a00, 4) = (const, 0x9f3700, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (const, 0x9f3700, 4), (ram, 0x9f2178, 4) | exact |
| 258 | 0x499af4 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 259 | 0x499af4 | (register, 0x4040, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 260 | 0x499af8 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 261 | 0x499afc | (unique, 0x50c00, 4) = int_right((unique, 0x1000027c, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000027c, 4), (const, 0x2, 4) | inferred |
| 262 | 0x499afc | (unique, 0x1000027c, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000027c, 4) | (unique, 0x79a00, 4) | inferred |
| 263 | 0x499b00 | (unique, 0x74a00, 2) = int_mult((unique, 0x100000d9, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000d9, 2), (const, 0xcccd, 2) | inferred |
| 264 | 0x499b04 | (unique, 0x74a00, 2) = int_mult((unique, 0x100000d5, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000d5, 2), (const, 0xcccd, 2) | inferred |
| 265 | 0x499b08 | (unique, 0x100000d5, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000d5, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 266 | 0x499b10 | *((unique, 0x1000018f, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000018f, 8), (unique, 0x74a00, 2) | exact |
| 267 | 0x499b10 | (unique, 0x100000d9, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000d9, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 268 | 0x499b10 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x16b, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x16b, 4) | inferred |
| 269 | 0x499b10 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x16b, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x16b, 4) | inferred |
| 270 | 0x499b10 | (ram, 0x9f36ec, 2) = indirect((ram, 0x9f36ec, 2), (const, 0x16b, 4)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (const, 0x16b, 4) | inferred |
| 271 | 0x499b10 | (ram, 0x9f36ee, 2) = indirect((ram, 0x9f36ee, 2), (const, 0x16b, 4)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (const, 0x16b, 4) | inferred |
| 272 | 0x499b10 | (ram, 0x9f36f2, 1) = indirect((ram, 0x9f36f2, 1), (const, 0x16b, 4)) | (ram, 0x9f36f2, 1) | (ram, 0x9f36f2, 1), (const, 0x16b, 4) | inferred |
| 273 | 0x499b10 | (ram, 0x9f36fc, 1) = indirect((ram, 0x9f36fc, 1), (const, 0x16b, 4)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (const, 0x16b, 4) | inferred |
| 274 | 0x499b10 | (ram, 0x9f3700, 2) = indirect((unique, 0x4a500, 2), (const, 0x16b, 4)) | (ram, 0x9f3700, 2) | (unique, 0x4a500, 2), (const, 0x16b, 4) | inferred |
| 275 | 0x499b10 | (ram, 0x9f3702, 2) = indirect((unique, 0x74a00, 2), (const, 0x16b, 4)) | (ram, 0x9f3702, 2) | (unique, 0x74a00, 2), (const, 0x16b, 4) | inferred |
| 276 | 0x499b10 | (ram, 0x9f3706, 1) = indirect((unique, 0x10000244, 1), (const, 0x16b, 4)) | (ram, 0x9f3706, 1) | (unique, 0x10000244, 1), (const, 0x16b, 4) | inferred |
| 277 | 0x499b10 | (ram, 0x9f3710, 1) = indirect((ram, 0x9f3710, 1), (const, 0x16b, 4)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (const, 0x16b, 4) | inferred |
| 278 | 0x499b10 | (ram, 0x9f3714, 2) = indirect((ram, 0x9f3714, 2), (const, 0x16b, 4)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (const, 0x16b, 4) | inferred |
| 279 | 0x499b10 | (ram, 0x9f3716, 2) = indirect((ram, 0x9f3716, 2), (const, 0x16b, 4)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (const, 0x16b, 4) | inferred |
| 280 | 0x499b10 | (ram, 0x9f371a, 1) = indirect((ram, 0x9f371a, 1), (const, 0x16b, 4)) | (ram, 0x9f371a, 1) | (ram, 0x9f371a, 1), (const, 0x16b, 4) | inferred |
| 281 | 0x499b10 | (ram, 0x9f3724, 1) = indirect((ram, 0x9f3724, 1), (const, 0x16b, 4)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (const, 0x16b, 4) | inferred |
| 282 | 0x499b10 | (ram, 0x9f4204, 2) = indirect((ram, 0x9f4204, 2), (const, 0x16b, 4)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (const, 0x16b, 4) | inferred |
| 283 | 0x499b10 | (ram, 0x9f4206, 2) = indirect((ram, 0x9f4206, 2), (const, 0x16b, 4)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (const, 0x16b, 4) | inferred |
| 284 | 0x499b10 | (ram, 0x9f420a, 1) = indirect((ram, 0x9f420a, 1), (const, 0x16b, 4)) | (ram, 0x9f420a, 1) | (ram, 0x9f420a, 1), (const, 0x16b, 4) | inferred |
| 285 | 0x499b10 | (ram, 0x9f4214, 1) = indirect((ram, 0x9f4214, 1), (const, 0x16b, 4)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (const, 0x16b, 4) | inferred |
| 286 | 0x499b10 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x16b, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x16b, 4) | inferred |
| 287 | 0x499b10 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x16b, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x16b, 4) | inferred |
| 288 | 0x499b10 | (unique, 0x1000018f, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 289 | 0x499b14 | (unique, 0x10000117, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000117, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 290 | 0x499b18 | (register, 0x4048, 8) = int_sext((ram, 0x9f3700, 2)) | (register, 0x4048, 8) | (ram, 0x9f3700, 2) | inferred |
| 291 | 0x499b20 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 292 | 0x499b20 | (register, 0x4040, 8) = (unique, 0x10000117, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x10000117, 8), (unique, 0x51700, 8) | exact |
| 293 | 0x499b24 | (unique, 0x10000280, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000280, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 294 | 0x499b24 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 295 | 0x499b24 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x176, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x176, 4) | inferred |
| 296 | 0x499b24 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x176, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x176, 4) | inferred |
| 297 | 0x499b24 | (ram, 0x9f36ec, 2) = indirect((ram, 0x9f36ec, 2), (const, 0x176, 4)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (const, 0x176, 4) | inferred |
| 298 | 0x499b24 | (ram, 0x9f36ee, 2) = indirect((ram, 0x9f36ee, 2), (const, 0x176, 4)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (const, 0x176, 4) | inferred |
| 299 | 0x499b24 | (ram, 0x9f36f2, 1) = indirect((ram, 0x9f36f2, 1), (const, 0x176, 4)) | (ram, 0x9f36f2, 1) | (ram, 0x9f36f2, 1), (const, 0x176, 4) | inferred |
| 300 | 0x499b24 | (ram, 0x9f36fc, 1) = indirect((ram, 0x9f36fc, 1), (const, 0x176, 4)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (const, 0x176, 4) | inferred |
| 301 | 0x499b24 | (ram, 0x9f3700, 2) = indirect((ram, 0x9f3700, 2), (const, 0x176, 4)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (const, 0x176, 4) | inferred |
| 302 | 0x499b24 | (ram, 0x9f3702, 2) = indirect((ram, 0x9f3702, 2), (const, 0x176, 4)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (const, 0x176, 4) | inferred |
| 303 | 0x499b24 | (ram, 0x9f3706, 1) = indirect((ram, 0x9f3706, 1), (const, 0x176, 4)) | (ram, 0x9f3706, 1) | (ram, 0x9f3706, 1), (const, 0x176, 4) | inferred |
| 304 | 0x499b24 | (ram, 0x9f3710, 1) = indirect((ram, 0x9f3710, 1), (const, 0x176, 4)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (const, 0x176, 4) | inferred |
| 305 | 0x499b24 | (ram, 0x9f3714, 2) = indirect((ram, 0x9f3714, 2), (const, 0x176, 4)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (const, 0x176, 4) | inferred |
| 306 | 0x499b24 | (ram, 0x9f3716, 2) = indirect((ram, 0x9f3716, 2), (const, 0x176, 4)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (const, 0x176, 4) | inferred |
| 307 | 0x499b24 | (ram, 0x9f371a, 1) = indirect((ram, 0x9f371a, 1), (const, 0x176, 4)) | (ram, 0x9f371a, 1) | (ram, 0x9f371a, 1), (const, 0x176, 4) | inferred |
| 308 | 0x499b24 | (ram, 0x9f3724, 1) = indirect((ram, 0x9f3724, 1), (const, 0x176, 4)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (const, 0x176, 4) | inferred |
| 309 | 0x499b24 | (ram, 0x9f4204, 2) = indirect((ram, 0x9f4204, 2), (const, 0x176, 4)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (const, 0x176, 4) | inferred |
| 310 | 0x499b24 | (ram, 0x9f4206, 2) = indirect((ram, 0x9f4206, 2), (const, 0x176, 4)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (const, 0x176, 4) | inferred |
| 311 | 0x499b24 | (ram, 0x9f420a, 1) = indirect((ram, 0x9f420a, 1), (const, 0x176, 4)) | (ram, 0x9f420a, 1) | (ram, 0x9f420a, 1), (const, 0x176, 4) | inferred |
| 312 | 0x499b24 | (ram, 0x9f4214, 1) = indirect((ram, 0x9f4214, 1), (const, 0x176, 4)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (const, 0x176, 4) | inferred |
| 313 | 0x499b24 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x176, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x176, 4) | inferred |
| 314 | 0x499b24 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x176, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x176, 4) | inferred |
| 315 | 0x499b24 | (unique, 0xbe00, 8) = cast((unique, 0x10000280, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000280, 8) | inferred |
| 316 | 0x499b28 | branch((ram, 0x499b38, 1)) |  | (ram, 0x499b38, 1) | inferred |
| 317 | 0x499b28 | (unique, 0x10000246, 1) = copy((ram, 0x9f3706, 1)) | (unique, 0x10000246, 1) | (ram, 0x9f3706, 1) | inferred |
| 318 | 0x499b2c | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 319 | 0x499b2c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 320 | 0x499b2c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 321 | 0x499b2c | if ((unique, 0x30c00, 1)) goto (ram, 0x499b38, 1) |  | (ram, 0x499b38, 1), (unique, 0x30c00, 1) | inferred |
| 322 | 0x499b34 | (ram, 0x491ff0, 8)((const, 0x113, 4)) |  | (ram, 0x491ff0, 8), (const, 0x113, 4) | inferred |
| 323 | 0x499b34 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x373, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x373, 4) | inferred |
| 324 | 0x499b34 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x373, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x373, 4) | inferred |
| 325 | 0x499b34 | (ram, 0x9f36ec, 2) = indirect((ram, 0x9f36ec, 2), (const, 0x373, 4)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (const, 0x373, 4) | inferred |
| 326 | 0x499b34 | (ram, 0x9f36ee, 2) = indirect((ram, 0x9f36ee, 2), (const, 0x373, 4)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (const, 0x373, 4) | inferred |
| 327 | 0x499b34 | (ram, 0x9f36f2, 1) = indirect((ram, 0x9f36f2, 1), (const, 0x373, 4)) | (ram, 0x9f36f2, 1) | (ram, 0x9f36f2, 1), (const, 0x373, 4) | inferred |
| 328 | 0x499b34 | (ram, 0x9f36fc, 1) = indirect((ram, 0x9f36fc, 1), (const, 0x373, 4)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (const, 0x373, 4) | inferred |
| 329 | 0x499b34 | (ram, 0x9f3700, 2) = indirect((ram, 0x9f3700, 2), (const, 0x373, 4)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (const, 0x373, 4) | inferred |
| 330 | 0x499b34 | (ram, 0x9f3702, 2) = indirect((ram, 0x9f3702, 2), (const, 0x373, 4)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (const, 0x373, 4) | inferred |
| 331 | 0x499b34 | (ram, 0x9f3706, 1) = indirect((unique, 0x10000244, 1), (const, 0x373, 4)) | (ram, 0x9f3706, 1) | (unique, 0x10000244, 1), (const, 0x373, 4) | inferred |
| 332 | 0x499b34 | (ram, 0x9f3710, 1) = indirect((ram, 0x9f3710, 1), (const, 0x373, 4)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (const, 0x373, 4) | inferred |
| 333 | 0x499b34 | (ram, 0x9f3714, 2) = indirect((ram, 0x9f3714, 2), (const, 0x373, 4)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (const, 0x373, 4) | inferred |
| 334 | 0x499b34 | (ram, 0x9f3716, 2) = indirect((ram, 0x9f3716, 2), (const, 0x373, 4)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (const, 0x373, 4) | inferred |
| 335 | 0x499b34 | (ram, 0x9f371a, 1) = indirect((ram, 0x9f371a, 1), (const, 0x373, 4)) | (ram, 0x9f371a, 1) | (ram, 0x9f371a, 1), (const, 0x373, 4) | inferred |
| 336 | 0x499b34 | (ram, 0x9f3724, 1) = indirect((ram, 0x9f3724, 1), (const, 0x373, 4)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (const, 0x373, 4) | inferred |
| 337 | 0x499b34 | (ram, 0x9f4204, 2) = indirect((ram, 0x9f4204, 2), (const, 0x373, 4)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (const, 0x373, 4) | inferred |
| 338 | 0x499b34 | (ram, 0x9f4206, 2) = indirect((ram, 0x9f4206, 2), (const, 0x373, 4)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (const, 0x373, 4) | inferred |
| 339 | 0x499b34 | (ram, 0x9f420a, 1) = indirect((ram, 0x9f420a, 1), (const, 0x373, 4)) | (ram, 0x9f420a, 1) | (ram, 0x9f420a, 1), (const, 0x373, 4) | inferred |
| 340 | 0x499b34 | (ram, 0x9f4214, 1) = indirect((ram, 0x9f4214, 1), (const, 0x373, 4)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (const, 0x373, 4) | inferred |
| 341 | 0x499b34 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x373, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x373, 4) | inferred |
| 342 | 0x499b34 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x373, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x373, 4) | inferred |
| 343 | 0x499b38 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 344 | 0x499b38 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 345 | 0x499b38 | (ram, 0x9f36ec, 2) = phi((ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0... | inferred |
| 346 | 0x499b38 | (ram, 0x9f36ee, 2) = phi((ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0... | inferred |
| 347 | 0x499b38 | (ram, 0x9f36f2, 1) = phi((ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1)) | (ram, 0x9f36f2, 1) | (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0... | inferred |
| 348 | 0x499b38 | (ram, 0x9f36fc, 1) = phi((ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0... | inferred |
| 349 | 0x499b38 | (ram, 0x9f3700, 2) = phi((ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0... | inferred |
| 350 | 0x499b38 | (ram, 0x9f3702, 2) = phi((ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0... | inferred |
| 351 | 0x499b38 | (ram, 0x9f3706, 1) = phi((unique, 0x10000244, 1), (unique, 0x10000244, 1), (unique, 0x10000246, 1), (unique, 0x10000244, 1), (ram, 0x9f3706, 1)) | (ram, 0x9f3706, 1) | (unique, 0x10000244, 1), (unique, 0x10000244, 1), (unique, 0x100002... | inferred |
| 352 | 0x499b38 | (ram, 0x9f3710, 1) = phi((ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0... | inferred |
| 353 | 0x499b38 | (ram, 0x9f3714, 2) = phi((ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0... | inferred |
| 354 | 0x499b38 | (ram, 0x9f3716, 2) = phi((ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0... | inferred |
| 355 | 0x499b38 | (ram, 0x9f371a, 1) = phi((ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1)) | (ram, 0x9f371a, 1) | (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0... | inferred |
| 356 | 0x499b38 | (ram, 0x9f3724, 1) = phi((ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0... | inferred |
| 357 | 0x499b38 | (ram, 0x9f4204, 2) = phi((ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0... | inferred |
| 358 | 0x499b38 | (ram, 0x9f4206, 2) = phi((ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0... | inferred |
| 359 | 0x499b38 | (ram, 0x9f420a, 1) = phi((ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1)) | (ram, 0x9f420a, 1) | (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0x9f420a, 1), (ram, 0... | inferred |
| 360 | 0x499b38 | (ram, 0x9f4214, 1) = phi((ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0... | inferred |
| 361 | 0x499b38 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 362 | 0x499b38 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0... | inferred |
| 363 | 0x499b40 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 364 | 0x499b40 | (register, 0x4050, 4) = int_zext((ram, 0x9f420a, 1)) | (register, 0x4050, 4) | (ram, 0x9f420a, 1) | inferred |
| 365 | 0x499b44 | (unique, 0x74900, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 366 | 0x499b48 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000073, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000073, 1), (const, 0x0, 1) | inferred |
| 367 | 0x499b48 | if ((unique, 0x30c00, 1)) goto (ram, 0x499be4, 1) |  | (ram, 0x499be4, 1), (unique, 0x30c00, 1) | inferred |
| 368 | 0x499b48 | (unique, 0x10000072, 1) = int_right((ram, 0x9f420a, 1), (const, 0x2, 4)) | (unique, 0x10000072, 1) | (ram, 0x9f420a, 1), (const, 0x2, 4) | inferred |
| 369 | 0x499b48 | (unique, 0x10000073, 1) = int_and((unique, 0x10000072, 1), (const, 0x1, 1)) | (unique, 0x10000073, 1) | (unique, 0x10000072, 1), (const, 0x1, 1) | inferred |
| 370 | 0x499b48 | (unique, 0x10000258, 1) = copy((unique, 0x74900, 1)) | (unique, 0x10000258, 1) | (unique, 0x74900, 1) | inferred |
| 371 | 0x499b54 | (register, 0x108, 1) = int_equal((ram, 0x9f4214, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f4214, 1), (const, 0x1, 1) | inferred |
| 372 | 0x499b58 | if ((register, 0x108, 1)) goto (ram, 0x499bd8, 1) |  | (ram, 0x499bd8, 1), (register, 0x108, 1) | inferred |
| 373 | 0x499b64 | (register, 0x108, 1) = int_equal((ram, 0x9f4204, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0x9f4204, 2), (const, 0xffff, 2) | inferred |
| 374 | 0x499b68 | if ((register, 0x108, 1)) goto (ram, 0x499be4, 1) |  | (ram, 0x499be4, 1), (register, 0x108, 1) | inferred |
| 375 | 0x499b68 | (unique, 0x10000259, 1) = copy((unique, 0x10000258, 1)) | (unique, 0x10000259, 1) | (unique, 0x10000258, 1) | inferred |
| 376 | 0x499b90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 377 | 0x499b90 | (unique, 0x10000197, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 378 | 0x499b98 | (unique, 0x79a00, 4) = (const, 0x9f4204, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (const, 0x9f4204, 4), (ram, 0x9f2178, 4) | exact |
| 379 | 0x499b9c | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 380 | 0x499b9c | (register, 0x4040, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 381 | 0x499ba0 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 382 | 0x499ba4 | (unique, 0x50c00, 4) = int_right((unique, 0x10000288, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000288, 4), (const, 0x2, 4) | inferred |
| 383 | 0x499ba4 | (unique, 0x10000288, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000288, 4) | (unique, 0x79a00, 4) | inferred |
| 384 | 0x499ba8 | (unique, 0x74a00, 2) = int_mult((unique, 0x100000e1, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000e1, 2), (const, 0xcccd, 2) | inferred |
| 385 | 0x499bac | (unique, 0x74c00, 2) = int_mult((unique, 0x100000dd, 2), (const, 0xcccd, 2)) | (unique, 0x74c00, 2) | (unique, 0x100000dd, 2), (const, 0xcccd, 2) | inferred |
| 386 | 0x499bb8 | (unique, 0x100000dd, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000dd, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 387 | 0x499bbc | *((unique, 0x1000019f, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000019f, 8), (unique, 0x74a00, 2) | exact |
| 388 | 0x499bbc | (unique, 0x100000e1, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000e1, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 389 | 0x499bbc | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1e4, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1e4, 4) | inferred |
| 390 | 0x499bbc | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1e4, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1e4, 4) | inferred |
| 391 | 0x499bbc | (ram, 0x9f36ec, 2) = indirect((ram, 0x9f36ec, 2), (const, 0x1e4, 4)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (const, 0x1e4, 4) | inferred |
| 392 | 0x499bbc | (ram, 0x9f36ee, 2) = indirect((ram, 0x9f36ee, 2), (const, 0x1e4, 4)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (const, 0x1e4, 4) | inferred |
| 393 | 0x499bbc | (ram, 0x9f36f2, 1) = indirect((ram, 0x9f36f2, 1), (const, 0x1e4, 4)) | (ram, 0x9f36f2, 1) | (ram, 0x9f36f2, 1), (const, 0x1e4, 4) | inferred |
| 394 | 0x499bbc | (ram, 0x9f36fc, 1) = indirect((ram, 0x9f36fc, 1), (const, 0x1e4, 4)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (const, 0x1e4, 4) | inferred |
| 395 | 0x499bbc | (ram, 0x9f3700, 2) = indirect((ram, 0x9f3700, 2), (const, 0x1e4, 4)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (const, 0x1e4, 4) | inferred |
| 396 | 0x499bbc | (ram, 0x9f3702, 2) = indirect((ram, 0x9f3702, 2), (const, 0x1e4, 4)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (const, 0x1e4, 4) | inferred |
| 397 | 0x499bbc | (ram, 0x9f3706, 1) = indirect((ram, 0x9f3706, 1), (const, 0x1e4, 4)) | (ram, 0x9f3706, 1) | (ram, 0x9f3706, 1), (const, 0x1e4, 4) | inferred |
| 398 | 0x499bbc | (ram, 0x9f3710, 1) = indirect((ram, 0x9f3710, 1), (const, 0x1e4, 4)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (const, 0x1e4, 4) | inferred |
| 399 | 0x499bbc | (ram, 0x9f3714, 2) = indirect((ram, 0x9f3714, 2), (const, 0x1e4, 4)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (const, 0x1e4, 4) | inferred |
| 400 | 0x499bbc | (ram, 0x9f3716, 2) = indirect((ram, 0x9f3716, 2), (const, 0x1e4, 4)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (const, 0x1e4, 4) | inferred |
| 401 | 0x499bbc | (ram, 0x9f371a, 1) = indirect((ram, 0x9f371a, 1), (const, 0x1e4, 4)) | (ram, 0x9f371a, 1) | (ram, 0x9f371a, 1), (const, 0x1e4, 4) | inferred |
| 402 | 0x499bbc | (ram, 0x9f3724, 1) = indirect((ram, 0x9f3724, 1), (const, 0x1e4, 4)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (const, 0x1e4, 4) | inferred |
| 403 | 0x499bbc | (ram, 0x9f4204, 2) = indirect((unique, 0x4a500, 2), (const, 0x1e4, 4)) | (ram, 0x9f4204, 2) | (unique, 0x4a500, 2), (const, 0x1e4, 4) | inferred |
| 404 | 0x499bbc | (ram, 0x9f4206, 2) = indirect((unique, 0x74c00, 2), (const, 0x1e4, 4)) | (ram, 0x9f4206, 2) | (unique, 0x74c00, 2), (const, 0x1e4, 4) | inferred |
| 405 | 0x499bbc | (ram, 0x9f420a, 1) = indirect((unique, 0x10000258, 1), (const, 0x1e4, 4)) | (ram, 0x9f420a, 1) | (unique, 0x10000258, 1), (const, 0x1e4, 4) | inferred |
| 406 | 0x499bbc | (ram, 0x9f4214, 1) = indirect((ram, 0x9f4214, 1), (const, 0x1e4, 4)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (const, 0x1e4, 4) | inferred |
| 407 | 0x499bbc | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1e4, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1e4, 4) | inferred |
| 408 | 0x499bbc | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1e4, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1e4, 4) | inferred |
| 409 | 0x499bbc | (unique, 0x1000019f, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 410 | 0x499bc0 | (unique, 0x1000011f, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x1000011f, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 411 | 0x499bc4 | (register, 0x4048, 8) = int_sext((ram, 0x9f4204, 2)) | (register, 0x4048, 8) | (ram, 0x9f4204, 2) | inferred |
| 412 | 0x499bcc | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 413 | 0x499bcc | (register, 0x4040, 8) = (unique, 0x1000011f, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x1000011f, 8), (unique, 0x51700, 8) | exact |
| 414 | 0x499bd0 | (unique, 0x1000028c, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x1000028c, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 415 | 0x499bd0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 416 | 0x499bd0 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1ef, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1ef, 4) | inferred |
| 417 | 0x499bd0 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1ef, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1ef, 4) | inferred |
| 418 | 0x499bd0 | (ram, 0x9f36ec, 2) = indirect((ram, 0x9f36ec, 2), (const, 0x1ef, 4)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (const, 0x1ef, 4) | inferred |
| 419 | 0x499bd0 | (ram, 0x9f36ee, 2) = indirect((ram, 0x9f36ee, 2), (const, 0x1ef, 4)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (const, 0x1ef, 4) | inferred |
| 420 | 0x499bd0 | (ram, 0x9f36f2, 1) = indirect((ram, 0x9f36f2, 1), (const, 0x1ef, 4)) | (ram, 0x9f36f2, 1) | (ram, 0x9f36f2, 1), (const, 0x1ef, 4) | inferred |
| 421 | 0x499bd0 | (ram, 0x9f36fc, 1) = indirect((ram, 0x9f36fc, 1), (const, 0x1ef, 4)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (const, 0x1ef, 4) | inferred |
| 422 | 0x499bd0 | (ram, 0x9f3700, 2) = indirect((ram, 0x9f3700, 2), (const, 0x1ef, 4)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (const, 0x1ef, 4) | inferred |
| 423 | 0x499bd0 | (ram, 0x9f3702, 2) = indirect((ram, 0x9f3702, 2), (const, 0x1ef, 4)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (const, 0x1ef, 4) | inferred |
| 424 | 0x499bd0 | (ram, 0x9f3706, 1) = indirect((ram, 0x9f3706, 1), (const, 0x1ef, 4)) | (ram, 0x9f3706, 1) | (ram, 0x9f3706, 1), (const, 0x1ef, 4) | inferred |
| 425 | 0x499bd0 | (ram, 0x9f3710, 1) = indirect((ram, 0x9f3710, 1), (const, 0x1ef, 4)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (const, 0x1ef, 4) | inferred |
| 426 | 0x499bd0 | (ram, 0x9f3714, 2) = indirect((ram, 0x9f3714, 2), (const, 0x1ef, 4)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (const, 0x1ef, 4) | inferred |
| 427 | 0x499bd0 | (ram, 0x9f3716, 2) = indirect((ram, 0x9f3716, 2), (const, 0x1ef, 4)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (const, 0x1ef, 4) | inferred |
| 428 | 0x499bd0 | (ram, 0x9f371a, 1) = indirect((ram, 0x9f371a, 1), (const, 0x1ef, 4)) | (ram, 0x9f371a, 1) | (ram, 0x9f371a, 1), (const, 0x1ef, 4) | inferred |
| 429 | 0x499bd0 | (ram, 0x9f3724, 1) = indirect((ram, 0x9f3724, 1), (const, 0x1ef, 4)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (const, 0x1ef, 4) | inferred |
| 430 | 0x499bd0 | (ram, 0x9f4204, 2) = indirect((ram, 0x9f4204, 2), (const, 0x1ef, 4)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (const, 0x1ef, 4) | inferred |
| 431 | 0x499bd0 | (ram, 0x9f4206, 2) = indirect((ram, 0x9f4206, 2), (const, 0x1ef, 4)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (const, 0x1ef, 4) | inferred |
| 432 | 0x499bd0 | (ram, 0x9f420a, 1) = indirect((ram, 0x9f420a, 1), (const, 0x1ef, 4)) | (ram, 0x9f420a, 1) | (ram, 0x9f420a, 1), (const, 0x1ef, 4) | inferred |
| 433 | 0x499bd0 | (ram, 0x9f4214, 1) = indirect((ram, 0x9f4214, 1), (const, 0x1ef, 4)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (const, 0x1ef, 4) | inferred |
| 434 | 0x499bd0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1ef, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1ef, 4) | inferred |
| 435 | 0x499bd0 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1ef, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1ef, 4) | inferred |
| 436 | 0x499bd0 | (unique, 0xbe00, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028c, 8) | inferred |
| 437 | 0x499bd4 | branch((ram, 0x499be4, 1)) |  | (ram, 0x499be4, 1) | inferred |
| 438 | 0x499bd4 | (unique, 0x1000025a, 1) = copy((ram, 0x9f420a, 1)) | (unique, 0x1000025a, 1) | (ram, 0x9f420a, 1) | inferred |
| 439 | 0x499bd8 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 440 | 0x499bd8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 441 | 0x499bd8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 442 | 0x499bd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x499be4, 1) |  | (ram, 0x499be4, 1), (unique, 0x30c00, 1) | inferred |
| 443 | 0x499bd8 | (unique, 0x1000025b, 1) = copy((unique, 0x10000258, 1)) | (unique, 0x1000025b, 1) | (unique, 0x10000258, 1) | inferred |
| 444 | 0x499be0 | (ram, 0x491ff0, 8)((const, 0x1a0, 4)) |  | (ram, 0x491ff0, 8), (const, 0x1a0, 4) | inferred |
| 445 | 0x499be0 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x36b, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x36b, 4) | inferred |
| 446 | 0x499be0 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x36b, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x36b, 4) | inferred |
| 447 | 0x499be0 | (ram, 0x9f36ec, 2) = indirect((ram, 0x9f36ec, 2), (const, 0x36b, 4)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (const, 0x36b, 4) | inferred |
| 448 | 0x499be0 | (ram, 0x9f36ee, 2) = indirect((ram, 0x9f36ee, 2), (const, 0x36b, 4)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (const, 0x36b, 4) | inferred |
| 449 | 0x499be0 | (ram, 0x9f36f2, 1) = indirect((ram, 0x9f36f2, 1), (const, 0x36b, 4)) | (ram, 0x9f36f2, 1) | (ram, 0x9f36f2, 1), (const, 0x36b, 4) | inferred |
| 450 | 0x499be0 | (ram, 0x9f36fc, 1) = indirect((ram, 0x9f36fc, 1), (const, 0x36b, 4)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (const, 0x36b, 4) | inferred |
| 451 | 0x499be0 | (ram, 0x9f3700, 2) = indirect((ram, 0x9f3700, 2), (const, 0x36b, 4)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (const, 0x36b, 4) | inferred |
| 452 | 0x499be0 | (ram, 0x9f3702, 2) = indirect((ram, 0x9f3702, 2), (const, 0x36b, 4)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (const, 0x36b, 4) | inferred |
| 453 | 0x499be0 | (ram, 0x9f3706, 1) = indirect((ram, 0x9f3706, 1), (const, 0x36b, 4)) | (ram, 0x9f3706, 1) | (ram, 0x9f3706, 1), (const, 0x36b, 4) | inferred |
| 454 | 0x499be0 | (ram, 0x9f3710, 1) = indirect((ram, 0x9f3710, 1), (const, 0x36b, 4)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (const, 0x36b, 4) | inferred |
| 455 | 0x499be0 | (ram, 0x9f3714, 2) = indirect((ram, 0x9f3714, 2), (const, 0x36b, 4)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (const, 0x36b, 4) | inferred |
| 456 | 0x499be0 | (ram, 0x9f3716, 2) = indirect((ram, 0x9f3716, 2), (const, 0x36b, 4)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (const, 0x36b, 4) | inferred |
| 457 | 0x499be0 | (ram, 0x9f371a, 1) = indirect((ram, 0x9f371a, 1), (const, 0x36b, 4)) | (ram, 0x9f371a, 1) | (ram, 0x9f371a, 1), (const, 0x36b, 4) | inferred |
| 458 | 0x499be0 | (ram, 0x9f3724, 1) = indirect((ram, 0x9f3724, 1), (const, 0x36b, 4)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (const, 0x36b, 4) | inferred |
| 459 | 0x499be0 | (ram, 0x9f4204, 2) = indirect((ram, 0x9f4204, 2), (const, 0x36b, 4)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (const, 0x36b, 4) | inferred |
| 460 | 0x499be0 | (ram, 0x9f4206, 2) = indirect((ram, 0x9f4206, 2), (const, 0x36b, 4)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (const, 0x36b, 4) | inferred |
| 461 | 0x499be0 | (ram, 0x9f420a, 1) = indirect((unique, 0x10000258, 1), (const, 0x36b, 4)) | (ram, 0x9f420a, 1) | (unique, 0x10000258, 1), (const, 0x36b, 4) | inferred |
| 462 | 0x499be0 | (ram, 0x9f4214, 1) = indirect((ram, 0x9f4214, 1), (const, 0x36b, 4)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (const, 0x36b, 4) | inferred |
| 463 | 0x499be0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x36b, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x36b, 4) | inferred |
| 464 | 0x499be0 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x36b, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x36b, 4) | inferred |
| 465 | 0x499be4 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 466 | 0x499be4 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 467 | 0x499be4 | (ram, 0x9f36ec, 2) = phi((ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2)) | (ram, 0x9f36ec, 2) | (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0x9f36ec, 2), (ram, 0... | inferred |
| 468 | 0x499be4 | (ram, 0x9f36ee, 2) = phi((ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2)) | (ram, 0x9f36ee, 2) | (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0x9f36ee, 2), (ram, 0... | inferred |
| 469 | 0x499be4 | (ram, 0x9f36f2, 1) = phi((ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1)) | (ram, 0x9f36f2, 1) | (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0x9f36f2, 1), (ram, 0... | inferred |
| 470 | 0x499be4 | (ram, 0x9f36fc, 1) = phi((ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1)) | (ram, 0x9f36fc, 1) | (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0x9f36fc, 1), (ram, 0... | inferred |
| 471 | 0x499be4 | (ram, 0x9f3700, 2) = phi((ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2)) | (ram, 0x9f3700, 2) | (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0x9f3700, 2), (ram, 0... | inferred |
| 472 | 0x499be4 | (ram, 0x9f3702, 2) = phi((ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2)) | (ram, 0x9f3702, 2) | (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0x9f3702, 2), (ram, 0... | inferred |
| 473 | 0x499be4 | (ram, 0x9f3706, 1) = phi((ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1)) | (ram, 0x9f3706, 1) | (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0x9f3706, 1), (ram, 0... | inferred |
| 474 | 0x499be4 | (ram, 0x9f3710, 1) = phi((ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1)) | (ram, 0x9f3710, 1) | (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0x9f3710, 1), (ram, 0... | inferred |
| 475 | 0x499be4 | (ram, 0x9f3714, 2) = phi((ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2)) | (ram, 0x9f3714, 2) | (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0x9f3714, 2), (ram, 0... | inferred |
| 476 | 0x499be4 | (ram, 0x9f3716, 2) = phi((ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2)) | (ram, 0x9f3716, 2) | (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0x9f3716, 2), (ram, 0... | inferred |
| 477 | 0x499be4 | (ram, 0x9f371a, 1) = phi((ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1)) | (ram, 0x9f371a, 1) | (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0x9f371a, 1), (ram, 0... | inferred |
| 478 | 0x499be4 | (ram, 0x9f3724, 1) = phi((ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1)) | (ram, 0x9f3724, 1) | (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0x9f3724, 1), (ram, 0... | inferred |
| 479 | 0x499be4 | (ram, 0x9f4204, 2) = phi((ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2)) | (ram, 0x9f4204, 2) | (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0x9f4204, 2), (ram, 0... | inferred |
| 480 | 0x499be4 | (ram, 0x9f4206, 2) = phi((ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2)) | (ram, 0x9f4206, 2) | (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0x9f4206, 2), (ram, 0... | inferred |
| 481 | 0x499be4 | (ram, 0x9f420a, 1) = phi((unique, 0x10000258, 1), (unique, 0x10000259, 1), (unique, 0x1000025a, 1), (unique, 0x1000025b, 1), (ram, 0x9f420a, 1)) | (ram, 0x9f420a, 1) | (unique, 0x10000258, 1), (unique, 0x10000259, 1), (unique, 0x100002... | inferred |
| 482 | 0x499be4 | (ram, 0x9f4214, 1) = phi((ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1)) | (ram, 0x9f4214, 1) | (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0x9f4214, 1), (ram, 0... | inferred |
| 483 | 0x499be4 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 484 | 0x499be4 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0... | inferred |
| 485 | 0x499bf0 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 486 | 0x499bf0 | (register, 0x4050, 4) = int_zext((ram, 0x9f420a, 1)) | (register, 0x4050, 4) | (ram, 0x9f420a, 1) | inferred |
| 487 | 0x499bf4 | (unique, 0x74900, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 488 | 0x499bf8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000081, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000081, 1), (const, 0x0, 1) | inferred |
| 489 | 0x499bf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x499c94, 1) |  | (ram, 0x499c94, 1), (unique, 0x30c00, 1) | inferred |
| 490 | 0x499bf8 | (unique, 0x10000080, 1) = int_right((ram, 0x9f420a, 1), (const, 0x2, 4)) | (unique, 0x10000080, 1) | (ram, 0x9f420a, 1), (const, 0x2, 4) | inferred |
| 491 | 0x499bf8 | (unique, 0x10000081, 1) = int_and((unique, 0x10000080, 1), (const, 0x1, 1)) | (unique, 0x10000081, 1) | (unique, 0x10000080, 1), (const, 0x1, 1) | inferred |
| 492 | 0x499bf8 | (unique, 0x10000254, 1) = copy((unique, 0x74900, 1)) | (unique, 0x10000254, 1) | (unique, 0x74900, 1) | inferred |
| 493 | 0x499c04 | (register, 0x108, 1) = int_equal((ram, 0x9f4214, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f4214, 1), (const, 0x1, 1) | inferred |
| 494 | 0x499c08 | if ((register, 0x108, 1)) goto (ram, 0x499c88, 1) |  | (ram, 0x499c88, 1), (register, 0x108, 1) | inferred |
| 495 | 0x499c14 | (register, 0x108, 1) = int_equal((ram, 0x9f4204, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0x9f4204, 2), (const, 0xffff, 2) | inferred |
| 496 | 0x499c18 | if ((register, 0x108, 1)) goto (ram, 0x499c94, 1) |  | (ram, 0x499c94, 1), (register, 0x108, 1) | inferred |
| 497 | 0x499c18 | (unique, 0x10000255, 1) = copy((unique, 0x10000254, 1)) | (unique, 0x10000255, 1) | (unique, 0x10000254, 1) | inferred |
| 498 | 0x499c40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 499 | 0x499c40 | (unique, 0x100001a7, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x49991c\n0x499958"]
    BB1["Block 1\n0x49995c\n0x499968"]
    BB2["Block 2\n0x4999e0\n0x4999e0"]
    BB3["Block 3\n0x4999e4\n0x4999e8"]
    BB4["Block 4\n0x49996c\n0x499974"]
    BB5["Block 5\n0x499978\n0x4999dc"]
    BB6["Block 6\n0x4999ec\n0x4999fc"]
    BB7["Block 7\n0x499a00\n0x499a0c"]
    BB8["Block 8\n0x499a84\n0x499a84"]
    BB9["Block 9\n0x499a88\n0x499a8c"]
    BB10["Block 10\n0x499a10\n0x499a18"]
    BB11["Block 11\n0x499a1c\n0x499a80"]
    BB12["Block 12\n0x499a90\n0x499aa4"]
    BB13["Block 13\n0x499aa8\n0x499ab4"]
    BB14["Block 14\n0x499b2c\n0x499b2c"]
    BB15["Block 15\n0x499b30\n0x499b34"]
    BB16["Block 16\n0x499ab8\n0x499ac0"]
    BB17["Block 17\n0x499ac4\n0x499b28"]
    BB18["Block 18\n0x499b38\n0x499b48"]
    BB19["Block 19\n0x499b4c\n0x499b58"]
    BB20["Block 20\n0x499bd8\n0x499bd8"]
    BB21["Block 21\n0x499bdc\n0x499be0"]
    BB22["Block 22\n0x499b5c\n0x499b68"]
    BB23["Block 23\n0x499b6c\n0x499bd4"]
    BB24["Block 24\n0x499be4\n0x499bf8"]
    BB25["Block 25\n0x499bfc\n0x499c08"]
    BB26["Block 26\n0x499c88\n0x499c88"]
    BB27["Block 27\n0x499c8c\n0x499c90"]
    BB28["Block 28\n0x499c0c\n0x499c18"]
    BB29["Block 29\n0x499c1c\n0x499c84"]
    BB30["Block 30\n0x499c94\n0x499ca4"]
    BB31["Block 31\n0x499ca8\n0x499cb4"]
    BB32["Block 32\n0x499d3c\n0x499d3c"]
    BB33["Block 33\n0x499d40\n0x499d44"]
    BB34["Block 34\n0x499cb8\n0x499cc4"]
    BB35["Block 35\n0x499cc8\n0x499d34"]
    BB36["Block 36\n0x499d4c\n0x499d4c"]
    BB37["Block 37\n0x499d50\n0x499d50"]
    BB38["Block 38\n0x499d54\n0x499d98"]
    BB39["Block 39\n0x499d9c\n0x499db0"]
    BB40["Block 40\n0x499dbc\n0x499dbc"]
    BB41["Block 41\n0x499db4\n0x499db8"]
    BB42["Block 42\n0x499dc0\n0x499dcc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49991c | 0x499958 | 0 | 2 |
| 1 | 0x49995c | 0x499968 | 1 | 2 |
| 2 | 0x4999e0 | 0x4999e0 | 1 | 2 |
| 3 | 0x4999e4 | 0x4999e8 | 1 | 1 |
| 4 | 0x49996c | 0x499974 | 1 | 2 |
| 5 | 0x499978 | 0x4999dc | 1 | 1 |
| 6 | 0x4999ec | 0x4999fc | 5 | 2 |
| 7 | 0x499a00 | 0x499a0c | 1 | 2 |
| 8 | 0x499a84 | 0x499a84 | 1 | 2 |
| 9 | 0x499a88 | 0x499a8c | 1 | 1 |
| 10 | 0x499a10 | 0x499a18 | 1 | 2 |
| 11 | 0x499a1c | 0x499a80 | 1 | 1 |
| 12 | 0x499a90 | 0x499aa4 | 5 | 2 |
| 13 | 0x499aa8 | 0x499ab4 | 1 | 2 |
| 14 | 0x499b2c | 0x499b2c | 1 | 2 |
| 15 | 0x499b30 | 0x499b34 | 1 | 1 |
| 16 | 0x499ab8 | 0x499ac0 | 1 | 2 |
| 17 | 0x499ac4 | 0x499b28 | 1 | 1 |
| 18 | 0x499b38 | 0x499b48 | 5 | 2 |
| 19 | 0x499b4c | 0x499b58 | 1 | 2 |
| 20 | 0x499bd8 | 0x499bd8 | 1 | 2 |
| 21 | 0x499bdc | 0x499be0 | 1 | 1 |
| 22 | 0x499b5c | 0x499b68 | 1 | 2 |
| 23 | 0x499b6c | 0x499bd4 | 1 | 1 |
| 24 | 0x499be4 | 0x499bf8 | 5 | 2 |
| 25 | 0x499bfc | 0x499c08 | 1 | 2 |
| 26 | 0x499c88 | 0x499c88 | 1 | 2 |
| 27 | 0x499c8c | 0x499c90 | 1 | 1 |
| 28 | 0x499c0c | 0x499c18 | 1 | 2 |
| 29 | 0x499c1c | 0x499c84 | 1 | 1 |
| 30 | 0x499c94 | 0x499ca4 | 5 | 2 |
| 31 | 0x499ca8 | 0x499cb4 | 1 | 2 |
| 32 | 0x499d3c | 0x499d3c | 1 | 2 |
| 33 | 0x499d40 | 0x499d44 | 1 | 1 |
| 34 | 0x499cb8 | 0x499cc4 | 1 | 2 |
| 35 | 0x499cc8 | 0x499d34 | 1 | 1 |
| 36 | 0x499d4c | 0x499d4c | 5 | 2 |
| 37 | 0x499d50 | 0x499d50 | 1 | 2 |
| 38 | 0x499d54 | 0x499d98 | 1 | 2 |
| 39 | 0x499d9c | 0x499db0 | 1 | 2 |
| 40 | 0x499dbc | 0x499dbc | 2 | 1 |
| 41 | 0x499db4 | 0x499db8 | 1 | 1 |
| 42 | 0x499dc0 | 0x499dcc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x49991c\n0x49995b"]
    BB1["Block 1\n0x49995c\n0x49996b"]
    BB2["Block 2\n0x49996c\n0x499977"]
    BB3["Block 3\n0x499978\n0x4999df"]
    BB4["Block 4\n0x4999e0\n0x4999e3"]
    BB5["Block 5\n0x4999e4\n0x4999eb"]
    BB6["Block 6\n0x4999ec\n0x4999ff"]
    BB7["Block 7\n0x499a00\n0x499a0f"]
    BB8["Block 8\n0x499a10\n0x499a1b"]
    BB9["Block 9\n0x499a1c\n0x499a83"]
    BB10["Block 10\n0x499a84\n0x499a87"]
    BB11["Block 11\n0x499a88\n0x499a8f"]
    BB12["Block 12\n0x499a90\n0x499aa7"]
    BB13["Block 13\n0x499aa8\n0x499ab7"]
    BB14["Block 14\n0x499ab8\n0x499ac3"]
    BB15["Block 15\n0x499ac4\n0x499b2b"]
    BB16["Block 16\n0x499b2c\n0x499b2f"]
    BB17["Block 17\n0x499b30\n0x499b37"]
    BB18["Block 18\n0x499b38\n0x499b4b"]
    BB19["Block 19\n0x499b4c\n0x499b5b"]
    BB20["Block 20\n0x499b5c\n0x499b6b"]
    BB21["Block 21\n0x499b6c\n0x499bd7"]
    BB22["Block 22\n0x499bd8\n0x499bdb"]
    BB23["Block 23\n0x499bdc\n0x499be3"]
    BB24["Block 24\n0x499be4\n0x499bfb"]
    BB25["Block 25\n0x499bfc\n0x499c0b"]
    BB26["Block 26\n0x499c0c\n0x499c1b"]
    BB27["Block 27\n0x499c1c\n0x499c87"]
    BB28["Block 28\n0x499c88\n0x499c8b"]
    BB29["Block 29\n0x499c8c\n0x499c93"]
    BB30["Block 30\n0x499c94\n0x499ca7"]
    BB31["Block 31\n0x499ca8\n0x499cb7"]
    BB32["Block 32\n0x499cb8\n0x499cc7"]
    BB33["Block 33\n0x499cc8\n0x499d37"]
    BB34["Block 34\n0x499d38\n0x499d3b"]
    BB35["Block 35\n0x499d3c\n0x499d3f"]
    BB36["Block 36\n0x499d40\n0x499d47"]
    BB37["Block 37\n0x499d48\n0x499d4f"]
    BB38["Block 38\n0x499d50\n0x499d53"]
    BB39["Block 39\n0x499d54\n0x499d9b"]
    BB40["Block 40\n0x499d9c\n0x499db3"]
    BB41["Block 41\n0x499db4\n0x499dbb"]
    BB42["Block 42\n0x499dbc\n0x499dbf"]
    BB43["Block 43\n0x499dc0\n0x499dcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB43
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB43
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49991c | 0x49995b | 16 |
| 1 | 0x49995c | 0x49996b | 4 |
| 2 | 0x49996c | 0x499977 | 3 |
| 3 | 0x499978 | 0x4999df | 26 |
| 4 | 0x4999e0 | 0x4999e3 | 1 |
| 5 | 0x4999e4 | 0x4999eb | 2 |
| 6 | 0x4999ec | 0x4999ff | 5 |
| 7 | 0x499a00 | 0x499a0f | 4 |
| 8 | 0x499a10 | 0x499a1b | 3 |
| 9 | 0x499a1c | 0x499a83 | 26 |
| 10 | 0x499a84 | 0x499a87 | 1 |
| 11 | 0x499a88 | 0x499a8f | 2 |
| 12 | 0x499a90 | 0x499aa7 | 6 |
| 13 | 0x499aa8 | 0x499ab7 | 4 |
| 14 | 0x499ab8 | 0x499ac3 | 3 |
| 15 | 0x499ac4 | 0x499b2b | 26 |
| 16 | 0x499b2c | 0x499b2f | 1 |
| 17 | 0x499b30 | 0x499b37 | 2 |
| 18 | 0x499b38 | 0x499b4b | 5 |
| 19 | 0x499b4c | 0x499b5b | 4 |
| 20 | 0x499b5c | 0x499b6b | 4 |
| 21 | 0x499b6c | 0x499bd7 | 27 |
| 22 | 0x499bd8 | 0x499bdb | 1 |
| 23 | 0x499bdc | 0x499be3 | 2 |
| 24 | 0x499be4 | 0x499bfb | 6 |
| 25 | 0x499bfc | 0x499c0b | 4 |
| 26 | 0x499c0c | 0x499c1b | 4 |
| 27 | 0x499c1c | 0x499c87 | 27 |
| 28 | 0x499c88 | 0x499c8b | 1 |
| 29 | 0x499c8c | 0x499c93 | 2 |
| 30 | 0x499c94 | 0x499ca7 | 5 |
| 31 | 0x499ca8 | 0x499cb7 | 4 |
| 32 | 0x499cb8 | 0x499cc7 | 4 |
| 33 | 0x499cc8 | 0x499d37 | 28 |
| 34 | 0x499d38 | 0x499d3b | 1 |
| 35 | 0x499d3c | 0x499d3f | 1 |
| 36 | 0x499d40 | 0x499d47 | 2 |
| 37 | 0x499d48 | 0x499d4f | 2 |
| 38 | 0x499d50 | 0x499d53 | 1 |
| 39 | 0x499d54 | 0x499d9b | 18 |
| 40 | 0x499d9c | 0x499db3 | 6 |
| 41 | 0x499db4 | 0x499dbb | 2 |
| 42 | 0x499dbc | 0x499dbf | 1 |
| 43 | 0x499dc0 | 0x499dcf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 12 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 18 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 24 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 30 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 39 | 41 |
| 36 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bInMemory | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000016f, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0x1000017f, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0x1000018f, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0x1000019f, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0x100001af, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StreamAmbulanceAndMedic["StreamAmbulanceAndMedic"]
    StreamAmbulanceAndMedic_caller["StreamAmbulanceAndMedic"]
    StreamAmbulanceAndMedic_caller --> StreamAmbulanceAndMedic
    RemoveModel_callee["RemoveModel"]
    StreamAmbulanceAndMedic -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamAmbulanceAndMedic -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamAmbulanceAndMedic -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamAmbulanceAndMedic -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamAmbulanceAndMedic -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamAmbulanceAndMedic -->|"call"| RemoveModel_callee
    RequestModel_callee["RequestModel"]
    StreamAmbulanceAndMedic -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    StreamAmbulanceAndMedic -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StreamAmbulanceAndMedic` | `CStreaming` | `0x32c2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x4999e8` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x499a8c` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x499b34` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x499be0` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x499c90` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x499d44` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x499d6c` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x499d84` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947220` | — | — | DATA | No | Yes |
| `0x32c2ec` | CStreaming::StreamAmbulanceAndMedic | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870c60` | — | — | INDIRECTION | No | Yes |
| `0x8b09b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStreaming::StreamAmbulanceAndMedic | CStreaming | WRITE | Yes | Yes |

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

