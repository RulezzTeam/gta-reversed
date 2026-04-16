# Function: `StreamFireEngineAndFireman`

> **Qualified Name:** `CStreaming::StreamFireEngineAndFireman`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499dd0` |
| **Signature** | `bool StreamFireEngineAndFireman(bool bInMemory)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 295 |
| **Body Range** | `0x499dd0` .. `0x49a26b` |

## Function Metadata

**Comment:**

streaming.cpp:5430
DWARF DIE: 48e3bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x499dd0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool StreamFireEngineAndFireman(bool bInMemory)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: eLevelName | eLevelName
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 */

/* streaming.cpp:5430
   DWARF DIE: 48e3bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::StreamFireEngineAndFireman(bool bInMemory)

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
  uVar6 = (uint)ms_aInfoForModel[0x115].m_flags;
  uVar1 = (uint8)(uVar6 & 0xfd);
  bVar3 = ms_aInfoForModel[0x115].m_flags >> 2;
  ms_aInfoForModel[0x115].m_flags = uVar1;
  if ((bVar3 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[0x115].m_status == '\x01') {
      if (ms_aInfoForModel[0x115].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        ms_aInfoForModel[0x115].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        sVar2 = (short)(0x9f3728U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
        ms_aInfoForModel[0x115].m_prevIndex =
             (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
             -0x3333;
        ms_pStartLoadedList->m_nextIndex = sVar2;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)ms_aInfoForModel[0x115].m_nextIndex * 0x14 + 2) = sVar2;
      }
    }
    else if (((uVar6 & 0xfd) >> 3 & 1) == 0) {
      RemoveModel(0x115);
    }
  }
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
  uVar6 = (uint)ms_aInfoForModel[0x117].m_flags;
  uVar1 = (uint8)(uVar6 & 0xfd);
  bVar3 = ms_aInfoForModel[0x117].m_flags >> 2;
  ms_aInfoForModel[0x117].m_flags = uVar1;
  if ((bVar3 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[0x117].m_status == '\x01') {
      if (ms_aInfoForModel[0x117].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        ms_aInfoForModel[0x117].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        sVar2 = (short)(0x9f3750U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
        ms_aInfoForModel[0x117].m_prevIndex =
             (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
             -0x3333;
        ms_pStartLoadedList->m_nextIndex = sVar2;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)ms_aInfoForModel[0x117].m_nextIndex * 0x14 + 2) = sVar2;
      }
    }
    else if (((uVar6 & 0xfd) >> 3 & 1) == 0) {
      RemoveModel(0x117);
    }
  }
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
  uVar6 = (uint)ms_aInfoForModel[0x116].m_flags;
  uVar1 = (uint8)(uVar6 & 0xfd);
  bVar3 = ms_aInfoForModel[0x116].m_flags >> 2;
  ms_aInfoForModel[0x116].m_flags = uVar1;
  if ((bVar3 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[0x116].m_status == '\x01') {
      if (ms_aInfoForModel[0x116].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        ms_aInfoForModel[0x116].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        sVar2 = (short)(0x9f373cU - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
        ms_aInfoForModel[0x116].m_prevIndex =
             (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
             -0x3333;
        ms_pStartLoadedList->m_nextIndex = sVar2;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)ms_aInfoForModel[0x116].m_nextIndex * 0x14 + 2) = sVar2;
      }
    }
    else if (((uVar6 & 0xfd) >> 3 & 1) == 0) {
      RemoveModel(0x116);
    }
  }
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
  uVar6 = (uint)ms_aInfoForModel[0x197].m_flags;
  uVar1 = (uint8)(uVar6 & 0xfd);
  bVar3 = ms_aInfoForModel[0x197].m_flags >> 2;
  ms_aInfoForModel[0x197].m_flags = uVar1;
  if ((bVar3 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[0x197].m_status == '\x01') {
      if (ms_aInfoForModel[0x197].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        ms_aInfoForModel[0x197].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        sVar2 = (short)(0x9f4150U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
        ms_aInfoForModel[0x197].m_prevIndex =
             (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
             -0x3333;
        ms_pStartLoadedList->m_nextIndex = sVar2;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)ms_aInfoForModel[0x197].m_nextIndex * 0x14 + 2) = sVar2;
      }
    }
    else if (((uVar6 & 0xfd) >> 3 & 1) == 0) {
      RemoveModel(0x197);
    }
  }
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
  uVar6 = (uint)ms_aInfoForModel[0x197].m_flags;
  uVar1 = (uint8)(uVar6 & 0xfd);
  bVar3 = ms_aInfoForModel[0x197].m_flags >> 2;
  ms_aInfoForModel[0x197].m_flags = uVar1;
  if ((bVar3 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[0x197].m_status == '\x01') {
      if (ms_aInfoForModel[0x197].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        ms_aInfoForModel[0x197].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        sVar2 = (short)(0x9f4150U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
        ms_aInfoForModel[0x197].m_prevIndex =
             (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
             -0x3333;
        ms_pStartLoadedList->m_nextIndex = sVar2;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)ms_aInfoForModel[0x197].m_nextIndex * 0x14 + 2) = sVar2;
      }
    }
    else if (((uVar6 & 0xfd) >> 3 & 1) == 0) {
      RemoveModel(0x197);
    }
  }
                    /* Begin: inline void SetModelIsDeletable(int32 index)
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
  uVar6 = (uint)ms_aInfoForModel[0x197].m_flags;
  uVar1 = (uint8)(uVar6 & 0xfd);
  bVar3 = ms_aInfoForModel[0x197].m_flags >> 2;
  ms_aInfoForModel[0x197].m_flags = uVar1;
  if ((bVar3 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[0x197].m_status == '\x01') {
      if (ms_aInfoForModel[0x197].m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        ms_aInfoForModel[0x197].m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        sVar2 = (short)(0x9f4150U - (int)CStreamingInfo::ms_pArrayBase >> 2) * -0x3333;
        ms_aInfoForModel[0x197].m_prevIndex =
             (short)((uint)((int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
             -0x3333;
        ms_pStartLoadedList->m_nextIndex = sVar2;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)ms_aInfoForModel[0x197].m_nextIndex * 0x14 + 2) = sVar2;
      }
    }
    else if (((uVar6 & 0xfd) >> 3 & 1) == 0) {
      RemoveModel(0x197);
    }
  }
  bVar5 = false;
  if ((eVar4 != LEVEL_GENERIC) && (bVar5 = false, bInMemory)) {
                    /* Begin: inline bool HasModelLoaded(int32 index) */
    index_00 = gFiremanList[lVar7];
    RequestModel(index_00,8);
    index = gFireEngineList[lVar7];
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
| 0 | `0x499dd0` | **COPY** | `(unique, 0x10000250, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 1 | `0x499e00` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000278, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x499e00` | **CAST** | `(unique, 0x10000278, 4)` | `(ram, 0xd1de24, 4)` | Type cast without changing bit representation |
| 3 | `0x499e04` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 4 | `0x499e04` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f372e, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x499e08` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x499e0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000049, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x499e0c` | **CBRANCH** | `` | `(ram, 0x499ea0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x499e0c` | **INT_RIGHT** | `(unique, 0x10000048, 1)` | `(ram, 0x9f372e, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x499e0c` | **INT_AND** | `(unique, 0x10000049, 1)` | `(unique, 0x10000048, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x499e0c` | **COPY** | `(unique, 0x10000256, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 11 | `0x499e18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3738, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 12 | `0x499e1c` | **CBRANCH** | `` | `(ram, 0x499e94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x499e24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3728, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 14 | `0x499e28` | **CBRANCH** | `` | `(ram, 0x499ea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x499e50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8)` | Load value from memory address |
| 16 | `0x499e50` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x499e58` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f3728, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 18 | `0x499e5c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 19 | `0x499e5c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x499e60` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x499e64` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000027c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x499e64` | **CAST** | `(unique, 0x1000027c, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 23 | `0x499e68` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000e1, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 24 | `0x499e6c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000dd, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 25 | `0x499e70` | **SUBPIECE** | `(unique, 0x100000dd, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x499e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 27 | `0x499e78` | **SUBPIECE** | `(unique, 0x100000e1, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x499e78` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x499e78` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x499e78` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(unique, 0x4a500, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x499e78` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(unique, 0x74a00, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x499e78` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(unique, 0x10000256, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x499e78` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x499e78` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x499e78` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x499e78` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x499e78` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x499e78` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x499e78` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x499e78` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x499e78` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x499e78` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x499e78` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x499e78` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x499e78` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x499e78` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x499e78` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x499e78` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x499e7c` | **PIECE** | `(unique, 0x1000011f, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 50 | `0x499e80` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f3728, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x499e88` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 52 | `0x499e88` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000011f, 8), (unique, 0x51700, 8)` | Integer addition |
| 53 | `0x499e8c` | **INT_ADD** | `(unique, 0x10000280, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 54 | `0x499e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 55 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x499e8c` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x499e8c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x499e8c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x499e8c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 76 | `0x499e90` | **BRANCH** | `` | `(ram, 0x499ea0, 1)` | Unconditional jump to target address |
| 77 | `0x499e90` | **COPY** | `(unique, 0x10000258, 1)` | `(ram, 0x9f372e, 1)` | Direct copy/assignment of a value |
| 78 | `0x499e94` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x499e94` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 80 | `0x499e94` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x499e94` | **CBRANCH** | `` | `(ram, 0x499ea0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x499e9c` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x115, 4)` | Direct function call |
| 83 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(unique, 0x10000256, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x499e9c` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x499e9c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x499e9c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f372e, 1)` | `(unique, 0x10000256, 1), (unique, 0x10000256, 1), (unique, 0x10000258...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x499ea0` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x499ea8` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 124 | `0x499ea8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f3756, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x499eac` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x499eb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000057, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x499eb0` | **CBRANCH** | `` | `(ram, 0x499f44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x499eb0` | **INT_RIGHT** | `(unique, 0x10000056, 1)` | `(ram, 0x9f3756, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x499eb0` | **INT_AND** | `(unique, 0x10000057, 1)` | `(unique, 0x10000056, 1), (const, 0x1, 1)` | Bitwise AND |
| 130 | `0x499eb0` | **COPY** | `(unique, 0x10000262, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 131 | `0x499ebc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3760, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 132 | `0x499ec0` | **CBRANCH** | `` | `(ram, 0x499f38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x499ec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3750, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 134 | `0x499ecc` | **CBRANCH** | `` | `(ram, 0x499f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x499ef4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 136 | `0x499ef4` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x499efc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f3750, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 138 | `0x499f00` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 139 | `0x499f00` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x499f04` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x499f08` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000288, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x499f08` | **CAST** | `(unique, 0x10000288, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 143 | `0x499f0c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000e9, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 144 | `0x499f10` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000e5, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 145 | `0x499f14` | **SUBPIECE** | `(unique, 0x100000e5, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x499f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000197, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 147 | `0x499f1c` | **SUBPIECE** | `(unique, 0x100000e9, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(unique, 0x4a500, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(unique, 0x74a00, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(unique, 0x10000262, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x499f1c` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x499f1c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x499f1c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x499f1c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x499f20` | **PIECE** | `(unique, 0x10000127, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 170 | `0x499f24` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f3750, 2)` | Sign-extend integer to a larger bit-width |
| 171 | `0x499f2c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 172 | `0x499f2c` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000127, 8), (unique, 0x51700, 8)` | Integer addition |
| 173 | `0x499f30` | **INT_ADD** | `(unique, 0x1000028c, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 174 | `0x499f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 175 | `0x499f30` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x499f30` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x499f30` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x499f30` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x499f30` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x499f30` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x499f30` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x499f30` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x499f30` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x499f30` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x499f30` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x499f30` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x499f30` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x499f30` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x499f30` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x499f30` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x499f30` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x499f30` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x499f30` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x499f30` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x499f30` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 196 | `0x499f34` | **BRANCH** | `` | `(ram, 0x499f44, 1)` | Unconditional jump to target address |
| 197 | `0x499f34` | **COPY** | `(unique, 0x10000264, 1)` | `(ram, 0x9f3756, 1)` | Direct copy/assignment of a value |
| 198 | `0x499f38` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 199 | `0x499f38` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 200 | `0x499f38` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 201 | `0x499f38` | **CBRANCH** | `` | `(ram, 0x499f44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x499f40` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x117, 4)` | Direct function call |
| 203 | `0x499f40` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x499f40` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x499f40` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x499f40` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x499f40` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x499f40` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x499f40` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x499f40` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x499f40` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x499f40` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x499f40` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x499f40` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x499f40` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(unique, 0x10000262, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x499f40` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x499f40` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x499f40` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x499f40` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x499f40` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x499f40` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x499f40` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f3756, 1)` | `(unique, 0x10000262, 1), (unique, 0x10000262, 1), (unique, 0x10000264...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x499f44` | **MULTIEQUAL** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x499f44` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x499f44` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x499f50` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 244 | `0x499f50` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f3742, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x499f54` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x499f58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 247 | `0x499f58` | **CBRANCH** | `` | `(ram, 0x499fec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x499f58` | **INT_RIGHT** | `(unique, 0x10000064, 1)` | `(ram, 0x9f3742, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x499f58` | **INT_AND** | `(unique, 0x10000065, 1)` | `(unique, 0x10000064, 1), (const, 0x1, 1)` | Bitwise AND |
| 250 | `0x499f58` | **COPY** | `(unique, 0x1000025c, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 251 | `0x499f64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f374c, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 252 | `0x499f68` | **CBRANCH** | `` | `(ram, 0x499fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x499f70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f373c, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 254 | `0x499f74` | **CBRANCH** | `` | `(ram, 0x499fec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x499f9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 256 | `0x499f9c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x499fa4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f373c, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 258 | `0x499fa8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 259 | `0x499fa8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x499fac` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 261 | `0x499fb0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000294, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x499fb0` | **CAST** | `(unique, 0x10000294, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 263 | `0x499fb4` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000f1, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 264 | `0x499fb8` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000ed, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 265 | `0x499fbc` | **SUBPIECE** | `(unique, 0x100000ed, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x499fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 267 | `0x499fc4` | **SUBPIECE** | `(unique, 0x100000f1, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(unique, 0x4a500, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(unique, 0x74a00, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(unique, 0x1000025c, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x499fc4` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x499fc4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x499fc4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x499fc4` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x499fc8` | **PIECE** | `(unique, 0x1000012f, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 290 | `0x499fcc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f373c, 2)` | Sign-extend integer to a larger bit-width |
| 291 | `0x499fd4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 292 | `0x499fd4` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000012f, 8), (unique, 0x51700, 8)` | Integer addition |
| 293 | `0x499fd8` | **INT_ADD** | `(unique, 0x10000298, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 294 | `0x499fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 295 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x499fd8` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x499fd8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x499fd8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x499fd8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000298, 8)` | Type cast without changing bit representation |
| 316 | `0x499fdc` | **BRANCH** | `` | `(ram, 0x499fec, 1)` | Unconditional jump to target address |
| 317 | `0x499fdc` | **COPY** | `(unique, 0x1000025e, 1)` | `(ram, 0x9f3742, 1)` | Direct copy/assignment of a value |
| 318 | `0x499fe0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 319 | `0x499fe0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 320 | `0x499fe0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 321 | `0x499fe0` | **CBRANCH** | `` | `(ram, 0x499fec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 322 | `0x499fe8` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x116, 4)` | Direct function call |
| 323 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(unique, 0x1000025c, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x499fe8` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x499fe8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x499fe8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f3742, 1)` | `(unique, 0x1000025c, 1), (unique, 0x1000025c, 1), (unique, 0x1000025e...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x499fec` | **MULTIEQUAL** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x499fec` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x499fec` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x499ff4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 364 | `0x499ff4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f4156, 1)` | Zero-extend integer to a larger bit-width |
| 365 | `0x499ff8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x499ffc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000073, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 367 | `0x499ffc` | **CBRANCH** | `` | `(ram, 0x49a090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 368 | `0x499ffc` | **INT_RIGHT** | `(unique, 0x10000072, 1)` | `(ram, 0x9f4156, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 369 | `0x499ffc` | **INT_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x10000072, 1), (const, 0x1, 1)` | Bitwise AND |
| 370 | `0x499ffc` | **COPY** | `(unique, 0x10000270, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 371 | `0x49a008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4160, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 372 | `0x49a00c` | **CBRANCH** | `` | `(ram, 0x49a084, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x49a014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4150, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 374 | `0x49a018` | **CBRANCH** | `` | `(ram, 0x49a090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 375 | `0x49a018` | **COPY** | `(unique, 0x10000271, 1)` | `(unique, 0x10000270, 1)` | Direct copy/assignment of a value |
| 376 | `0x49a040` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001af, 8)` | Load value from memory address |
| 377 | `0x49a040` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x49a048` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f4150, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 379 | `0x49a04c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 380 | `0x49a04c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 381 | `0x49a050` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 382 | `0x49a054` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002a0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 383 | `0x49a054` | **CAST** | `(unique, 0x100002a0, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 384 | `0x49a058` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000f9, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 385 | `0x49a05c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000f5, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 386 | `0x49a060` | **SUBPIECE** | `(unique, 0x100000f5, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 387 | `0x49a068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 388 | `0x49a068` | **SUBPIECE** | `(unique, 0x100000f9, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 389 | `0x49a068` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x49a068` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x49a068` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x49a068` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x49a068` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x49a068` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x49a068` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x49a068` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x49a068` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x49a068` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x49a068` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x49a068` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x49a068` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x49a068` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x49a068` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(unique, 0x4a500, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x49a068` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(unique, 0x74a00, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x49a068` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(unique, 0x10000270, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x49a068` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x49a068` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x49a068` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x49a068` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x49a06c` | **PIECE** | `(unique, 0x10000137, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 411 | `0x49a070` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f4150, 2)` | Sign-extend integer to a larger bit-width |
| 412 | `0x49a078` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 413 | `0x49a078` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000137, 8), (unique, 0x51700, 8)` | Integer addition |
| 414 | `0x49a07c` | **INT_ADD** | `(unique, 0x100002a4, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 415 | `0x49a07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 416 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x49a07c` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x49a07c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x49a07c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x49a07c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 437 | `0x49a080` | **BRANCH** | `` | `(ram, 0x49a090, 1)` | Unconditional jump to target address |
| 438 | `0x49a080` | **COPY** | `(unique, 0x10000272, 1)` | `(ram, 0x9f4156, 1)` | Direct copy/assignment of a value |
| 439 | `0x49a084` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 440 | `0x49a084` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 441 | `0x49a084` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 442 | `0x49a084` | **CBRANCH** | `` | `(ram, 0x49a090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 443 | `0x49a084` | **COPY** | `(unique, 0x10000273, 1)` | `(unique, 0x10000270, 1)` | Direct copy/assignment of a value |
| 444 | `0x49a08c` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x197, 4)` | Direct function call |
| 445 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(unique, 0x10000270, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x49a08c` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x49a08c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x49a08c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f4156, 1)` | `(unique, 0x10000270, 1), (unique, 0x10000271, 1), (unique, 0x10000272...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x49a090` | **MULTIEQUAL** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x49a090` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x49a090` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x49a09c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 486 | `0x49a09c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f4156, 1)` | Zero-extend integer to a larger bit-width |
| 487 | `0x49a0a0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 488 | `0x49a0a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000081, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 489 | `0x49a0a4` | **CBRANCH** | `` | `(ram, 0x49a138, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 490 | `0x49a0a4` | **INT_RIGHT** | `(unique, 0x10000080, 1)` | `(ram, 0x9f4156, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 491 | `0x49a0a4` | **INT_AND** | `(unique, 0x10000081, 1)` | `(unique, 0x10000080, 1), (const, 0x1, 1)` | Bitwise AND |
| 492 | `0x49a0a4` | **COPY** | `(unique, 0x1000026c, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 493 | `0x49a0b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4160, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 494 | `0x49a0b4` | **CBRANCH** | `` | `(ram, 0x49a12c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 495 | `0x49a0bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4150, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 496 | `0x49a0c0` | **CBRANCH** | `` | `(ram, 0x49a138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 497 | `0x49a0c0` | **COPY** | `(unique, 0x1000026d, 1)` | `(unique, 0x1000026c, 1)` | Direct copy/assignment of a value |
| 498 | `0x49a0e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 499 | `0x49a0e8` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x49a0f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f4150, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 501 | `0x49a0f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 502 | `0x49a0f4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 503 | `0x49a0f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 504 | `0x49a0fc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002ac, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 505 | `0x49a0fc` | **CAST** | `(unique, 0x100002ac, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 506 | `0x49a100` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000101, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 507 | `0x49a104` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000fd, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 508 | `0x49a108` | **SUBPIECE** | `(unique, 0x100000fd, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 509 | `0x49a110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 510 | `0x49a110` | **SUBPIECE** | `(unique, 0x10000101, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 511 | `0x49a110` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x49a110` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x49a110` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x49a110` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x49a110` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x49a110` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x49a110` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x49a110` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x49a110` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x49a110` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x49a110` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x49a110` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x49a110` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x49a110` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x49a110` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(unique, 0x4a500, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x49a110` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(unique, 0x74a00, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x49a110` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(unique, 0x1000026c, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x49a110` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x49a110` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x49a110` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x49a110` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x49a114` | **PIECE** | `(unique, 0x1000013f, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 533 | `0x49a118` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f4150, 2)` | Sign-extend integer to a larger bit-width |
| 534 | `0x49a120` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 535 | `0x49a120` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000013f, 8), (unique, 0x51700, 8)` | Integer addition |
| 536 | `0x49a124` | **INT_ADD** | `(unique, 0x100002b0, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 537 | `0x49a124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 538 | `0x49a124` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x49a124` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x49a124` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x49a124` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x49a124` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x49a124` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x49a124` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x49a124` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x49a124` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x49a124` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x49a124` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x49a124` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x49a124` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x49a124` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x49a124` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x49a124` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x49a124` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x49a124` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x49a124` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x49a124` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x49a124` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b0, 8)` | Type cast without changing bit representation |
| 559 | `0x49a128` | **BRANCH** | `` | `(ram, 0x49a138, 1)` | Unconditional jump to target address |
| 560 | `0x49a128` | **COPY** | `(unique, 0x1000026e, 1)` | `(ram, 0x9f4156, 1)` | Direct copy/assignment of a value |
| 561 | `0x49a12c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 562 | `0x49a12c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 563 | `0x49a12c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 564 | `0x49a12c` | **CBRANCH** | `` | `(ram, 0x49a138, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 565 | `0x49a12c` | **COPY** | `(unique, 0x1000026f, 1)` | `(unique, 0x1000026c, 1)` | Direct copy/assignment of a value |
| 566 | `0x49a134` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x197, 4)` | Direct function call |
| 567 | `0x49a134` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x49a134` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x49a134` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x49a134` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x49a134` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x49a134` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x49a134` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x49a134` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x49a134` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x49a134` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x49a134` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x49a134` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x49a134` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x49a134` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x49a134` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x49a134` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x49a134` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(unique, 0x1000026c, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x49a134` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x49a134` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x49a134` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f4156, 1)` | `(unique, 0x1000026c, 1), (unique, 0x1000026d, 1), (unique, 0x1000026e...` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x49a138` | **MULTIEQUAL** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x49a138` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x49a138` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x49a140` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 608 | `0x49a140` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9f4156, 1)` | Zero-extend integer to a larger bit-width |
| 609 | `0x49a144` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 610 | `0x49a148` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 611 | `0x49a148` | **CBRANCH** | `` | `(ram, 0x49a1e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 612 | `0x49a148` | **INT_RIGHT** | `(unique, 0x1000008e, 1)` | `(ram, 0x9f4156, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 613 | `0x49a148` | **INT_AND** | `(unique, 0x1000008f, 1)` | `(unique, 0x1000008e, 1), (const, 0x1, 1)` | Bitwise AND |
| 614 | `0x49a148` | **COPY** | `(unique, 0x10000275, 1)` | `(unique, 0x74900, 1)` | Direct copy/assignment of a value |
| 615 | `0x49a154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4160, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 616 | `0x49a158` | **CBRANCH** | `` | `(ram, 0x49a1d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 617 | `0x49a160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4150, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 618 | `0x49a164` | **CBRANCH** | `` | `(ram, 0x49a1e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 619 | `0x49a18c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8)` | Load value from memory address |
| 620 | `0x49a18c` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x49a194` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9f4150, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 622 | `0x49a198` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 623 | `0x49a198` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 624 | `0x49a19c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 625 | `0x49a1a0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002b8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 626 | `0x49a1a0` | **CAST** | `(unique, 0x100002b8, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 627 | `0x49a1a4` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000109, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 628 | `0x49a1a8` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000105, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 629 | `0x49a1ac` | **SUBPIECE** | `(unique, 0x10000105, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 630 | `0x49a1b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 631 | `0x49a1b4` | **SUBPIECE** | `(unique, 0x10000109, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 632 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(unique, 0x4a500, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(unique, 0x74a00, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(unique, 0x10000275, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x49a1b4` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x49a1b4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x49a1b4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x49a1b4` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x49a1b8` | **PIECE** | `(unique, 0x10000147, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 654 | `0x49a1bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9f4150, 2)` | Sign-extend integer to a larger bit-width |
| 655 | `0x49a1c4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 656 | `0x49a1c4` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000147, 8), (unique, 0x51700, 8)` | Integer addition |
| 657 | `0x49a1c8` | **INT_ADD** | `(unique, 0x100002bc, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 658 | `0x49a1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 659 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x49a1c8` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x49a1c8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x49a1c8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x49a1c8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 680 | `0x49a1d0` | **COPY** | `(unique, 0x10000274, 1)` | `(ram, 0x9f4156, 1)` | Direct copy/assignment of a value |
| 681 | `0x49a1d8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 682 | `0x49a1d8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 683 | `0x49a1d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 684 | `0x49a1d8` | **CBRANCH** | `` | `(ram, 0x49a1e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 685 | `0x49a1e0` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x197, 4)` | Direct function call |
| 686 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(unique, 0x10000275, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x49a1e0` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x49a1e0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x49a1e0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x49a1e8` | **INT_NOTEQUAL** | `(unique, 0x1000021f, 1)` | `(unique, 0x10000250, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 707 | `0x49a1e8` | **CBRANCH** | `` | `(ram, 0x49a25c, 1), (unique, 0x1000021f, 1)` | Conditional branch based on boolean condition |
| 708 | `0x49a1e8` | **COPY** | `(unique, 0x10000220, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 709 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x10000221, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x10000225, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x10000229, 2)` | `(ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x1000022b, 2)` | `(ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x1000022d, 1)` | `(ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x1000022e, 1)` | `(ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x1000022f, 2)` | `(ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x10000231, 2)` | `(ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x10000233, 1)` | `(ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x10000234, 1)` | `(ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x10000235, 2)` | `(ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x10000237, 2)` | `(ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x10000239, 1)` | `(ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x1000023a, 1)` | `(ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x1000023b, 2)` | `(ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x1000023d, 2)` | `(ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x1000023f, 1)` | `(unique, 0x10000274, 1), (unique, 0x10000275, 1), (unique, 0x10000275...` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x10000240, 1)` | `(ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x10000241, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x49a1e8` | **MULTIEQUAL** | `(unique, 0x10000249, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x49a1ec` | **CBRANCH** | `` | `(ram, 0x49a25c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 730 | `0x49a1ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 731 | `0x49a1fc` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 732 | `0x49a1fc` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 733 | `0x49a1fc` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0x83e858, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x49a1fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014f, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x49a208` | **CALL** | `` | `(ram, 0x4949e0, 8), (unique, 0x4d100, 4), (const, 0x8, 4)` | Direct function call |
| 736 | `0x49a208` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(unique, 0x10000221, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x49a208` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(unique, 0x10000225, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x49a208` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(unique, 0x10000229, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x49a208` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(unique, 0x1000022b, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x49a208` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(unique, 0x1000022d, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x49a208` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(unique, 0x1000022e, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x49a208` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(unique, 0x1000022f, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x49a208` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(unique, 0x10000231, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x49a208` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(unique, 0x10000233, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x49a208` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(unique, 0x10000234, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x49a208` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(unique, 0x10000235, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x49a208` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(unique, 0x10000237, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x49a208` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(unique, 0x10000239, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x49a208` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(unique, 0x1000023a, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x49a208` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(unique, 0x1000023b, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x49a208` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(unique, 0x1000023d, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x49a208` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(unique, 0x1000023f, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x49a208` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(unique, 0x10000240, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x49a208` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(unique, 0x10000241, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x49a208` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(unique, 0x10000249, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x49a214` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 757 | `0x49a214` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0x83e868, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x49a214` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000157, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x49a220` | **CALL** | `` | `(ram, 0x4949e0, 8), (unique, 0x49a00, 4), (const, 0x8, 4)` | Direct function call |
| 760 | `0x49a220` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x49a220` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x49a220` | **INDIRECT** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x49a220` | **INDIRECT** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x49a220` | **INDIRECT** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x49a220` | **INDIRECT** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x49a220` | **INDIRECT** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x49a220` | **INDIRECT** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x49a220` | **INDIRECT** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x49a220` | **INDIRECT** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x49a220` | **INDIRECT** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x49a220` | **INDIRECT** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x49a220` | **INDIRECT** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x49a220` | **INDIRECT** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x49a220` | **INDIRECT** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x49a220` | **INDIRECT** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x49a220` | **INDIRECT** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x49a220` | **INDIRECT** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x49a220` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x49a220` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x49a22c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 781 | `0x49a22c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x49a22c` | **PTRADD** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000015f, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x49a22c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x49a230` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 785 | `0x49a234` | **CBRANCH** | `` | `(ram, 0x49a258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 786 | `0x49a238` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 787 | `0x49a244` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 788 | `0x49a244` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x49a244` | **PTRADD** | `(unique, 0x1000020f, 8)` | `(unique, 0x1000016f, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 790 | `0x49a244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x49a248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 792 | `0x49a24c` | **CBRANCH** | `` | `(ram, 0x49a258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 793 | `0x49a250` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 794 | `0x49a254` | **BRANCH** | `` | `(ram, 0x49a25c, 1)` | Unconditional jump to target address |
| 795 | `0x49a258` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 796 | `0x49a25c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(unique, 0x10000221, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(unique, 0x10000225, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f3728, 2)` | `(unique, 0x10000229, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f372a, 2)` | `(unique, 0x1000022b, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f372e, 1)` | `(unique, 0x1000022d, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f3738, 1)` | `(unique, 0x1000022e, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f373c, 2)` | `(unique, 0x1000022f, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f373e, 2)` | `(unique, 0x10000231, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f3742, 1)` | `(unique, 0x10000233, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f374c, 1)` | `(unique, 0x10000234, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f3750, 2)` | `(unique, 0x10000235, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f3752, 2)` | `(unique, 0x10000237, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f3756, 1)` | `(unique, 0x10000239, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f3760, 1)` | `(unique, 0x1000023a, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f4150, 2)` | `(unique, 0x1000023b, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f4152, 2)` | `(unique, 0x1000023d, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f4156, 1)` | `(unique, 0x1000023f, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0x9f4160, 1)` | `(unique, 0x10000240, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(unique, 0x10000241, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x49a25c` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(unique, 0x10000249, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x49a268` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 818 | `0x49a268` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 819 | `0x49a268` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 820 | `0x49a268` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 821 | `0x49a268` | **COPY** | `(ram, 0x9f3728, 2)` | `(ram, 0x9f3728, 2)` | Direct copy/assignment of a value |
| 822 | `0x49a268` | **COPY** | `(ram, 0x9f372a, 2)` | `(ram, 0x9f372a, 2)` | Direct copy/assignment of a value |
| 823 | `0x49a268` | **COPY** | `(ram, 0x9f372e, 1)` | `(ram, 0x9f372e, 1)` | Direct copy/assignment of a value |
| 824 | `0x49a268` | **COPY** | `(ram, 0x9f3738, 1)` | `(ram, 0x9f3738, 1)` | Direct copy/assignment of a value |
| 825 | `0x49a268` | **COPY** | `(ram, 0x9f373c, 2)` | `(ram, 0x9f373c, 2)` | Direct copy/assignment of a value |
| 826 | `0x49a268` | **COPY** | `(ram, 0x9f373e, 2)` | `(ram, 0x9f373e, 2)` | Direct copy/assignment of a value |
| 827 | `0x49a268` | **COPY** | `(ram, 0x9f3742, 1)` | `(ram, 0x9f3742, 1)` | Direct copy/assignment of a value |
| 828 | `0x49a268` | **COPY** | `(ram, 0x9f374c, 1)` | `(ram, 0x9f374c, 1)` | Direct copy/assignment of a value |
| 829 | `0x49a268` | **COPY** | `(ram, 0x9f3750, 2)` | `(ram, 0x9f3750, 2)` | Direct copy/assignment of a value |
| 830 | `0x49a268` | **COPY** | `(ram, 0x9f3752, 2)` | `(ram, 0x9f3752, 2)` | Direct copy/assignment of a value |
| 831 | `0x49a268` | **COPY** | `(ram, 0x9f3756, 1)` | `(ram, 0x9f3756, 1)` | Direct copy/assignment of a value |
| 832 | `0x49a268` | **COPY** | `(ram, 0x9f3760, 1)` | `(ram, 0x9f3760, 1)` | Direct copy/assignment of a value |
| 833 | `0x49a268` | **COPY** | `(ram, 0x9f4150, 2)` | `(ram, 0x9f4150, 2)` | Direct copy/assignment of a value |
| 834 | `0x49a268` | **COPY** | `(ram, 0x9f4152, 2)` | `(ram, 0x9f4152, 2)` | Direct copy/assignment of a value |
| 835 | `0x49a268` | **COPY** | `(ram, 0x9f4156, 1)` | `(ram, 0x9f4156, 1)` | Direct copy/assignment of a value |
| 836 | `0x49a268` | **COPY** | `(ram, 0x9f4160, 1)` | `(ram, 0x9f4160, 1)` | Direct copy/assignment of a value |
| 837 | `0x49a268` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 838 | `0x49a268` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |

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
| uVar1 | (unique, 0x74900, 1) | ? | — | 1114 | 2553 | 1439 |
| uVar1 | (unique, 0x74900, 1) | ? | — | 1115 | 2565 | 1450 |
| uVar1 | (unique, 0x74900, 1) | ? | — | 1116 | 2559 | 1443 |
| uVar1 | (unique, 0x74900, 1) | ? | — | 1117 | 2579 | 1462 |
| uVar1 | (unique, 0x74900, 1) | ? | — | 1118 | 2575 | 1457 |
| uVar1 | (unique, 0x74900, 1) | ? | — | 1119 | 2584 | 1465 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 124 | 147 | 23 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 237 | 260 | 23 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 351 | 374 | 23 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 464 | 487 | 23 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 578 | 601 | 23 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 691 | 714 | 23 |
| bVar3 | (unique, 0x10000048, 1) | ? | — | 1640 | 1641 | 1 |
| bVar3 | (unique, 0x10000056, 1) | ? | — | 1656 | 1657 | 1 |
| bVar3 | (unique, 0x10000064, 1) | ? | — | 1672 | 1673 | 1 |
| bVar3 | (unique, 0x10000072, 1) | ? | — | 1688 | 1689 | 1 |
| bVar3 | (unique, 0x10000080, 1) | ? | — | 1704 | 1705 | 1 |
| bVar3 | (unique, 0x1000008e, 1) | ? | — | 1720 | 1721 | 1 |
| eVar4 | (unique, 0x10000250, 4) | ? | — | 826 | 2550 | 1724 |
| bVar5 | (unique, 0x10000220, 1) | ? | — | 1912 | 2526 | 614 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1319 | 1912 | 593 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1908 | 1912 | 4 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1909 | 1912 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1910 | 1912 | 2 |
| uVar6 | (register, 0x4050, 4) | ? | — | 43 | 1457 | 1414 |
| uVar6 | (register, 0x4050, 4) | ? | — | 156 | 1464 | 1308 |
| uVar6 | (register, 0x4050, 4) | ? | — | 270 | 1471 | 1201 |
| uVar6 | (register, 0x4050, 4) | ? | — | 383 | 1478 | 1095 |
| uVar6 | (register, 0x4050, 4) | ? | — | 497 | 1485 | 988 |
| uVar6 | (register, 0x4050, 4) | ? | — | 610 | 1492 | 882 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 42 | 2518 | 2476 |
| bInMemory | (register, 0x4000, 1) | ? | — | 745 | 745 | 0 |
| index | (unique, 0x49a00, 4) | ? | — | 777 | 801 | 24 |
| index_00 | (unique, 0x4d100, 4) | ? | — | 759 | 764 | 5 |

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
| bVar5 | (register, 0x4000, 1) | 0x49a25c | COPY@0x49a268 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 76

## Decompiler AST

Nodes: 1722 | Edges: 1721

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x499dd0 | — |
| block_1 | BlockNode | B1 | 0x499e10 | — |
| block_2 | BlockNode | B2 | 0x499e94 | — |
| block_3 | BlockNode | B3 | 0x499e98 | — |
| block_4 | BlockNode | B4 | 0x499e20 | — |
| block_5 | BlockNode | B5 | 0x499e2c | — |
| block_6 | BlockNode | B6 | 0x499ea0 | — |
| block_7 | BlockNode | B7 | 0x499eb4 | — |
| block_8 | BlockNode | B8 | 0x499f38 | — |
| block_9 | BlockNode | B9 | 0x499f3c | — |
| block_10 | BlockNode | B10 | 0x499ec4 | — |
| block_11 | BlockNode | B11 | 0x499ed0 | — |
| block_12 | BlockNode | B12 | 0x499f44 | — |
| block_13 | BlockNode | B13 | 0x499f5c | — |
| block_14 | BlockNode | B14 | 0x499fe0 | — |
| block_15 | BlockNode | B15 | 0x499fe4 | — |
| block_16 | BlockNode | B16 | 0x499f6c | — |
| block_17 | BlockNode | B17 | 0x499f78 | — |
| block_18 | BlockNode | B18 | 0x499fec | — |
| block_19 | BlockNode | B19 | 0x49a000 | — |
| block_20 | BlockNode | B20 | 0x49a084 | — |
| block_21 | BlockNode | B21 | 0x49a088 | — |
| block_22 | BlockNode | B22 | 0x49a010 | — |
| block_23 | BlockNode | B23 | 0x49a01c | — |
| block_24 | BlockNode | B24 | 0x49a090 | — |
| block_25 | BlockNode | B25 | 0x49a0a8 | — |
| block_26 | BlockNode | B26 | 0x49a12c | — |
| block_27 | BlockNode | B27 | 0x49a130 | — |
| block_28 | BlockNode | B28 | 0x49a0b8 | — |
| block_29 | BlockNode | B29 | 0x49a0c4 | — |
| block_30 | BlockNode | B30 | 0x49a138 | — |
| block_31 | BlockNode | B31 | 0x49a14c | — |
| block_32 | BlockNode | B32 | 0x49a1d8 | — |
| block_33 | BlockNode | B33 | 0x49a1dc | — |
| block_34 | BlockNode | B34 | 0x49a15c | — |
| block_35 | BlockNode | B35 | 0x49a168 | — |
| block_36 | BlockNode | B36 | 0x49a1e8 | — |
| block_37 | BlockNode | B37 | 0x49a1ec | — |
| block_38 | BlockNode | B38 | 0x49a1f0 | — |
| block_39 | BlockNode | B39 | 0x49a238 | — |
| block_40 | BlockNode | B40 | 0x49a258 | — |
| block_41 | BlockNode | B41 | 0x49a250 | — |
| block_42 | BlockNode | B42 | 0x49a25c | — |
| stmt_0 | StmtNode | assignment | 0x499dd0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000250, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x499e00 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000278, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x499e00 | 2 |
| expr_5 | ExprNode | (unique, 0x10000278, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x499e04 | 3 |
| expr_7 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x499e04 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 4) (ram, 0x9f372e, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x499e08 | 5 |
| expr_11 | ExprNode | (unique, 0x74900, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x499e0c | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000049, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x499e0c | 7 |
| expr_15 | ExprNode | None (ram, 0x499ea0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x499e0c | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 1) (ram, 0x9f372e, 1), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x499e0c | 9 |
| expr_19 | ExprNode | (unique, 0x10000049, 1) (unique, 0x10000048, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x499e0c | 10 |
| expr_21 | ExprNode | (unique, 0x10000256, 1) (unique, 0x74900, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x499e18 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0x9f3738, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x499e1c | 12 |
| expr_25 | ExprNode | None (ram, 0x499e94, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x499e24 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0x9f3728, 2), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x499e28 | 14 |
| expr_29 | ExprNode | None (ram, 0x499ea0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x499e50 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000017f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x499e50 | 16 |
| expr_33 | ExprNode | (unique, 0x1000017f, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x499e58 | 17 |
| expr_35 | ExprNode | (unique, 0x79a00, 4) (const, 0x9f3728, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x499e5c | 18 |
| expr_37 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x499e5c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x499e60 | 20 |
| expr_41 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x499e64 | 21 |
| expr_43 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000027c, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x499e64 | 22 |
| expr_45 | ExprNode | (unique, 0x1000027c, 4) (unique, 0x79a00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x499e68 | 23 |
| expr_47 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000e1, 2), (const, 0xcccd, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x499e6c | 24 |
| expr_49 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000dd, 2), (const, 0xcccd, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x499e70 | 25 |
| expr_51 | ExprNode | (unique, 0x100000dd, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x499e78 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x74a00, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x499e78 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e1, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x499e78 | 28 |
| expr_57 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x88, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x499e78 | 29 |
| expr_59 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x88, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x499e78 | 30 |
| expr_61 | ExprNode | (ram, 0x9f3728, 2) (unique, 0x4a500, 2), (const, 0x88, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x499e78 | 31 |
| expr_63 | ExprNode | (ram, 0x9f372a, 2) (unique, 0x74a00, 2), (const, 0x88, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x499e78 | 32 |
| expr_65 | ExprNode | (ram, 0x9f372e, 1) (unique, 0x10000256, 1), (const, 0x88, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x499e78 | 33 |
| expr_67 | ExprNode | (ram, 0x9f3738, 1) (ram, 0x9f3738, 1), (const, 0x88, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x499e78 | 34 |
| expr_69 | ExprNode | (ram, 0x9f373c, 2) (ram, 0x9f373c, 2), (const, 0x88, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x499e78 | 35 |
| expr_71 | ExprNode | (ram, 0x9f373e, 2) (ram, 0x9f373e, 2), (const, 0x88, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x499e78 | 36 |
| expr_73 | ExprNode | (ram, 0x9f3742, 1) (ram, 0x9f3742, 1), (const, 0x88, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x499e78 | 37 |
| expr_75 | ExprNode | (ram, 0x9f374c, 1) (ram, 0x9f374c, 1), (const, 0x88, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x499e78 | 38 |
| expr_77 | ExprNode | (ram, 0x9f3750, 2) (ram, 0x9f3750, 2), (const, 0x88, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x499e78 | 39 |
| expr_79 | ExprNode | (ram, 0x9f3752, 2) (ram, 0x9f3752, 2), (const, 0x88, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x499e78 | 40 |
| expr_81 | ExprNode | (ram, 0x9f3756, 1) (ram, 0x9f3756, 1), (const, 0x88, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x499e78 | 41 |
| expr_83 | ExprNode | (ram, 0x9f3760, 1) (ram, 0x9f3760, 1), (const, 0x88, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x499e78 | 42 |
| expr_85 | ExprNode | (ram, 0x9f4150, 2) (ram, 0x9f4150, 2), (const, 0x88, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x499e78 | 43 |
| expr_87 | ExprNode | (ram, 0x9f4152, 2) (ram, 0x9f4152, 2), (const, 0x88, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x499e78 | 44 |
| expr_89 | ExprNode | (ram, 0x9f4156, 1) (ram, 0x9f4156, 1), (const, 0x88, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x499e78 | 45 |
| expr_91 | ExprNode | (ram, 0x9f4160, 1) (ram, 0x9f4160, 1), (const, 0x88, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x499e78 | 46 |
| expr_93 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x88, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x499e78 | 47 |
| expr_95 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x88, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x499e78 | 48 |
| expr_97 | ExprNode | (unique, 0x10000187, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x499e7c | 49 |
| expr_99 | ExprNode | (unique, 0x1000011f, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x499e80 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (ram, 0x9f3728, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x499e88 | 51 |
| expr_103 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x499e88 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x1000011f, 8), (unique, 0x51700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x499e8c | 53 |
| expr_107 | ExprNode | (unique, 0x10000280, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | store | 0x499e8c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x499e8c | 55 |
| expr_111 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x93, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x499e8c | 56 |
| expr_113 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x93, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x499e8c | 57 |
| expr_115 | ExprNode | (ram, 0x9f3728, 2) (ram, 0x9f3728, 2), (const, 0x93, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x499e8c | 58 |
| expr_117 | ExprNode | (ram, 0x9f372a, 2) (ram, 0x9f372a, 2), (const, 0x93, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x499e8c | 59 |
| expr_119 | ExprNode | (ram, 0x9f372e, 1) (ram, 0x9f372e, 1), (const, 0x93, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x499e8c | 60 |
| expr_121 | ExprNode | (ram, 0x9f3738, 1) (ram, 0x9f3738, 1), (const, 0x93, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x499e8c | 61 |
| expr_123 | ExprNode | (ram, 0x9f373c, 2) (ram, 0x9f373c, 2), (const, 0x93, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x499e8c | 62 |
| expr_125 | ExprNode | (ram, 0x9f373e, 2) (ram, 0x9f373e, 2), (const, 0x93, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x499e8c | 63 |
| expr_127 | ExprNode | (ram, 0x9f3742, 1) (ram, 0x9f3742, 1), (const, 0x93, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x499e8c | 64 |
| expr_129 | ExprNode | (ram, 0x9f374c, 1) (ram, 0x9f374c, 1), (const, 0x93, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x499e8c | 65 |
| expr_131 | ExprNode | (ram, 0x9f3750, 2) (ram, 0x9f3750, 2), (const, 0x93, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x499e8c | 66 |
| expr_133 | ExprNode | (ram, 0x9f3752, 2) (ram, 0x9f3752, 2), (const, 0x93, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x499e8c | 67 |
| expr_135 | ExprNode | (ram, 0x9f3756, 1) (ram, 0x9f3756, 1), (const, 0x93, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x499e8c | 68 |
| expr_137 | ExprNode | (ram, 0x9f3760, 1) (ram, 0x9f3760, 1), (const, 0x93, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x499e8c | 69 |
| expr_139 | ExprNode | (ram, 0x9f4150, 2) (ram, 0x9f4150, 2), (const, 0x93, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x499e8c | 70 |
| expr_141 | ExprNode | (ram, 0x9f4152, 2) (ram, 0x9f4152, 2), (const, 0x93, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x499e8c | 71 |
| expr_143 | ExprNode | (ram, 0x9f4156, 1) (ram, 0x9f4156, 1), (const, 0x93, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x499e8c | 72 |
| expr_145 | ExprNode | (ram, 0x9f4160, 1) (ram, 0x9f4160, 1), (const, 0x93, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x499e8c | 73 |
| expr_147 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x93, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x499e8c | 74 |
| expr_149 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x93, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x499e8c | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000280, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x499e90 | 76 |
| expr_153 | ExprNode | None (ram, 0x499ea0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x499e90 | 77 |
| expr_155 | ExprNode | (unique, 0x10000258, 1) (ram, 0x9f372e, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x499e94 | 78 |
| expr_157 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x499e94 | 79 |
| expr_159 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x499e94 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x499e94 | 81 |
| expr_163 | ExprNode | None (ram, 0x499ea0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | call | 0x499e9c | 82 |
| expr_165 | ExprNode | None (ram, 0x491ff0, 8), (const, 0x115, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x499e9c | 83 |
| expr_167 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x36b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x499e9c | 84 |
| expr_169 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x36b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x499e9c | 85 |
| expr_171 | ExprNode | (ram, 0x9f3728, 2) (ram, 0x9f3728, 2), (const, 0x36b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x499e9c | 86 |
| expr_173 | ExprNode | (ram, 0x9f372a, 2) (ram, 0x9f372a, 2), (const, 0x36b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x499e9c | 87 |
| expr_175 | ExprNode | (ram, 0x9f372e, 1) (unique, 0x10000256, 1), (const, 0x36b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x499e9c | 88 |
| expr_177 | ExprNode | (ram, 0x9f3738, 1) (ram, 0x9f3738, 1), (const, 0x36b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x499e9c | 89 |
| expr_179 | ExprNode | (ram, 0x9f373c, 2) (ram, 0x9f373c, 2), (const, 0x36b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x499e9c | 90 |
| expr_181 | ExprNode | (ram, 0x9f373e, 2) (ram, 0x9f373e, 2), (const, 0x36b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x499e9c | 91 |
| expr_183 | ExprNode | (ram, 0x9f3742, 1) (ram, 0x9f3742, 1), (const, 0x36b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x499e9c | 92 |
| expr_185 | ExprNode | (ram, 0x9f374c, 1) (ram, 0x9f374c, 1), (const, 0x36b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x499e9c | 93 |
| expr_187 | ExprNode | (ram, 0x9f3750, 2) (ram, 0x9f3750, 2), (const, 0x36b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x499e9c | 94 |
| expr_189 | ExprNode | (ram, 0x9f3752, 2) (ram, 0x9f3752, 2), (const, 0x36b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x499e9c | 95 |
| expr_191 | ExprNode | (ram, 0x9f3756, 1) (ram, 0x9f3756, 1), (const, 0x36b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x499e9c | 96 |
| expr_193 | ExprNode | (ram, 0x9f3760, 1) (ram, 0x9f3760, 1), (const, 0x36b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x499e9c | 97 |
| expr_195 | ExprNode | (ram, 0x9f4150, 2) (ram, 0x9f4150, 2), (const, 0x36b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x499e9c | 98 |
| expr_197 | ExprNode | (ram, 0x9f4152, 2) (ram, 0x9f4152, 2), (const, 0x36b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x499e9c | 99 |
| expr_199 | ExprNode | (ram, 0x9f4156, 1) (ram, 0x9f4156, 1), (const, 0x36b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x499e9c | 100 |
| expr_201 | ExprNode | (ram, 0x9f4160, 1) (ram, 0x9f4160, 1), (const, 0x36b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x499e9c | 101 |
| expr_203 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x36b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x499e9c | 102 |
| expr_205 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x36b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x499ea0 | 103 |
| expr_207 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)... | — | — |
| stmt_208 | StmtNode | assignment | 0x499ea0 | 104 |
| expr_209 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)... | — | — |
| stmt_210 | StmtNode | assignment | 0x499ea0 | 105 |
| expr_211 | ExprNode | (ram, 0x9f3728, 2) (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2)... | — | — |
| stmt_212 | StmtNode | assignment | 0x499ea0 | 106 |
| expr_213 | ExprNode | (ram, 0x9f372a, 2) (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2)... | — | — |
| stmt_214 | StmtNode | assignment | 0x499ea0 | 107 |
| expr_215 | ExprNode | (ram, 0x9f372e, 1) (unique, 0x10000256, 1), (unique, 0x10000256, 1), (unique,... | — | — |
| stmt_216 | StmtNode | assignment | 0x499ea0 | 108 |
| expr_217 | ExprNode | (ram, 0x9f3738, 1) (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1)... | — | — |
| stmt_218 | StmtNode | assignment | 0x499ea0 | 109 |
| expr_219 | ExprNode | (ram, 0x9f373c, 2) (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2)... | — | — |
| stmt_220 | StmtNode | assignment | 0x499ea0 | 110 |
| expr_221 | ExprNode | (ram, 0x9f373e, 2) (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2)... | — | — |
| stmt_222 | StmtNode | assignment | 0x499ea0 | 111 |
| expr_223 | ExprNode | (ram, 0x9f3742, 1) (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1)... | — | — |
| stmt_224 | StmtNode | assignment | 0x499ea0 | 112 |
| expr_225 | ExprNode | (ram, 0x9f374c, 1) (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1)... | — | — |
| stmt_226 | StmtNode | assignment | 0x499ea0 | 113 |
| expr_227 | ExprNode | (ram, 0x9f3750, 2) (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2)... | — | — |
| stmt_228 | StmtNode | assignment | 0x499ea0 | 114 |
| expr_229 | ExprNode | (ram, 0x9f3752, 2) (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2)... | — | — |
| stmt_230 | StmtNode | assignment | 0x499ea0 | 115 |
| expr_231 | ExprNode | (ram, 0x9f3756, 1) (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1)... | — | — |
| stmt_232 | StmtNode | assignment | 0x499ea0 | 116 |
| expr_233 | ExprNode | (ram, 0x9f3760, 1) (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1)... | — | — |
| stmt_234 | StmtNode | assignment | 0x499ea0 | 117 |
| expr_235 | ExprNode | (ram, 0x9f4150, 2) (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2)... | — | — |
| stmt_236 | StmtNode | assignment | 0x499ea0 | 118 |
| expr_237 | ExprNode | (ram, 0x9f4152, 2) (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2)... | — | — |
| stmt_238 | StmtNode | assignment | 0x499ea0 | 119 |
| expr_239 | ExprNode | (ram, 0x9f4156, 1) (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1)... | — | — |
| stmt_240 | StmtNode | assignment | 0x499ea0 | 120 |
| expr_241 | ExprNode | (ram, 0x9f4160, 1) (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1)... | — | — |
| stmt_242 | StmtNode | assignment | 0x499ea0 | 121 |
| expr_243 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)... | — | — |
| stmt_244 | StmtNode | assignment | 0x499ea0 | 122 |
| expr_245 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)... | — | — |
| stmt_246 | StmtNode | assignment | 0x499ea8 | 123 |
| expr_247 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x499ea8 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 4) (ram, 0x9f3756, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x499eac | 125 |
| expr_251 | ExprNode | (unique, 0x74900, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x499eb0 | 126 |
| expr_253 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000057, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x499eb0 | 127 |
| expr_255 | ExprNode | None (ram, 0x499f44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x499eb0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000056, 1) (ram, 0x9f3756, 1), (const, 0x2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x499eb0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000057, 1) (unique, 0x10000056, 1), (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x499eb0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000262, 1) (unique, 0x74900, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x499ebc | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (ram, 0x9f3760, 1), (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x499ec0 | 132 |
| expr_265 | ExprNode | None (ram, 0x499f38, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x499ec8 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (ram, 0x9f3750, 2), (const, 0xffff, 2) | — | — |
| stmt_268 | StmtNode | branch | 0x499ecc | 134 |
| expr_269 | ExprNode | None (ram, 0x499f44, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | load | 0x499ef4 | 135 |
| expr_271 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x499ef4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000018f, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x499efc | 137 |
| expr_275 | ExprNode | (unique, 0x79a00, 4) (const, 0x9f3750, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x499f00 | 138 |
| expr_277 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x499f00 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x499f04 | 140 |
| expr_281 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x499f08 | 141 |
| expr_283 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000288, 4), (const, 0x2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x499f08 | 142 |
| expr_285 | ExprNode | (unique, 0x10000288, 4) (unique, 0x79a00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x499f0c | 143 |
| expr_287 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000e9, 2), (const, 0xcccd, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x499f10 | 144 |
| expr_289 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000e5, 2), (const, 0xcccd, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x499f14 | 145 |
| expr_291 | ExprNode | (unique, 0x100000e5, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | store | 0x499f1c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000197, 8), (unique, 0x74a00, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x499f1c | 147 |
| expr_295 | ExprNode | (unique, 0x100000e9, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x499f1c | 148 |
| expr_297 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xf9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x499f1c | 149 |
| expr_299 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xf9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x499f1c | 150 |
| expr_301 | ExprNode | (ram, 0x9f3728, 2) (ram, 0x9f3728, 2), (const, 0xf9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x499f1c | 151 |
| expr_303 | ExprNode | (ram, 0x9f372a, 2) (ram, 0x9f372a, 2), (const, 0xf9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x499f1c | 152 |
| expr_305 | ExprNode | (ram, 0x9f372e, 1) (ram, 0x9f372e, 1), (const, 0xf9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x499f1c | 153 |
| expr_307 | ExprNode | (ram, 0x9f3738, 1) (ram, 0x9f3738, 1), (const, 0xf9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x499f1c | 154 |
| expr_309 | ExprNode | (ram, 0x9f373c, 2) (ram, 0x9f373c, 2), (const, 0xf9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x499f1c | 155 |
| expr_311 | ExprNode | (ram, 0x9f373e, 2) (ram, 0x9f373e, 2), (const, 0xf9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x499f1c | 156 |
| expr_313 | ExprNode | (ram, 0x9f3742, 1) (ram, 0x9f3742, 1), (const, 0xf9, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x499f1c | 157 |
| expr_315 | ExprNode | (ram, 0x9f374c, 1) (ram, 0x9f374c, 1), (const, 0xf9, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x499f1c | 158 |
| expr_317 | ExprNode | (ram, 0x9f3750, 2) (unique, 0x4a500, 2), (const, 0xf9, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x499f1c | 159 |
| expr_319 | ExprNode | (ram, 0x9f3752, 2) (unique, 0x74a00, 2), (const, 0xf9, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x499f1c | 160 |
| expr_321 | ExprNode | (ram, 0x9f3756, 1) (unique, 0x10000262, 1), (const, 0xf9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x499f1c | 161 |
| expr_323 | ExprNode | (ram, 0x9f3760, 1) (ram, 0x9f3760, 1), (const, 0xf9, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x499f1c | 162 |
| expr_325 | ExprNode | (ram, 0x9f4150, 2) (ram, 0x9f4150, 2), (const, 0xf9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x499f1c | 163 |
| expr_327 | ExprNode | (ram, 0x9f4152, 2) (ram, 0x9f4152, 2), (const, 0xf9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x499f1c | 164 |
| expr_329 | ExprNode | (ram, 0x9f4156, 1) (ram, 0x9f4156, 1), (const, 0xf9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x499f1c | 165 |
| expr_331 | ExprNode | (ram, 0x9f4160, 1) (ram, 0x9f4160, 1), (const, 0xf9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x499f1c | 166 |
| expr_333 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xf9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x499f1c | 167 |
| expr_335 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0xf9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x499f1c | 168 |
| expr_337 | ExprNode | (unique, 0x10000197, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x499f20 | 169 |
| expr_339 | ExprNode | (unique, 0x10000127, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x499f24 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (ram, 0x9f3750, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x499f2c | 171 |
| expr_343 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x499f2c | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (unique, 0x10000127, 8), (unique, 0x51700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x499f30 | 173 |
| expr_347 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_348 | StmtNode | store | 0x499f30 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x499f30 | 175 |
| expr_351 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x104, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x499f30 | 176 |
| expr_353 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x104, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x499f30 | 177 |
| expr_355 | ExprNode | (ram, 0x9f3728, 2) (ram, 0x9f3728, 2), (const, 0x104, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x499f30 | 178 |
| expr_357 | ExprNode | (ram, 0x9f372a, 2) (ram, 0x9f372a, 2), (const, 0x104, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x499f30 | 179 |
| expr_359 | ExprNode | (ram, 0x9f372e, 1) (ram, 0x9f372e, 1), (const, 0x104, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x499f30 | 180 |
| expr_361 | ExprNode | (ram, 0x9f3738, 1) (ram, 0x9f3738, 1), (const, 0x104, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x499f30 | 181 |
| expr_363 | ExprNode | (ram, 0x9f373c, 2) (ram, 0x9f373c, 2), (const, 0x104, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x499f30 | 182 |
| expr_365 | ExprNode | (ram, 0x9f373e, 2) (ram, 0x9f373e, 2), (const, 0x104, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x499f30 | 183 |
| expr_367 | ExprNode | (ram, 0x9f3742, 1) (ram, 0x9f3742, 1), (const, 0x104, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x499f30 | 184 |
| expr_369 | ExprNode | (ram, 0x9f374c, 1) (ram, 0x9f374c, 1), (const, 0x104, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x499f30 | 185 |
| expr_371 | ExprNode | (ram, 0x9f3750, 2) (ram, 0x9f3750, 2), (const, 0x104, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x499f30 | 186 |
| expr_373 | ExprNode | (ram, 0x9f3752, 2) (ram, 0x9f3752, 2), (const, 0x104, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x499f30 | 187 |
| expr_375 | ExprNode | (ram, 0x9f3756, 1) (ram, 0x9f3756, 1), (const, 0x104, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x499f30 | 188 |
| expr_377 | ExprNode | (ram, 0x9f3760, 1) (ram, 0x9f3760, 1), (const, 0x104, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x499f30 | 189 |
| expr_379 | ExprNode | (ram, 0x9f4150, 2) (ram, 0x9f4150, 2), (const, 0x104, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x499f30 | 190 |
| expr_381 | ExprNode | (ram, 0x9f4152, 2) (ram, 0x9f4152, 2), (const, 0x104, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x499f30 | 191 |
| expr_383 | ExprNode | (ram, 0x9f4156, 1) (ram, 0x9f4156, 1), (const, 0x104, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x499f30 | 192 |
| expr_385 | ExprNode | (ram, 0x9f4160, 1) (ram, 0x9f4160, 1), (const, 0x104, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x499f30 | 193 |
| expr_387 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x104, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x499f30 | 194 |
| expr_389 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x104, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x499f30 | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x499f34 | 196 |
| expr_393 | ExprNode | None (ram, 0x499f44, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x499f34 | 197 |
| expr_395 | ExprNode | (unique, 0x10000264, 1) (ram, 0x9f3756, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x499f38 | 198 |
| expr_397 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x499f38 | 199 |
| expr_399 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x499f38 | 200 |
| expr_401 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x499f38 | 201 |
| expr_403 | ExprNode | None (ram, 0x499f44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_404 | StmtNode | call | 0x499f40 | 202 |
| expr_405 | ExprNode | None (ram, 0x491ff0, 8), (const, 0x117, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x499f40 | 203 |
| expr_407 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x363, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x499f40 | 204 |
| expr_409 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x363, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x499f40 | 205 |
| expr_411 | ExprNode | (ram, 0x9f3728, 2) (ram, 0x9f3728, 2), (const, 0x363, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x499f40 | 206 |
| expr_413 | ExprNode | (ram, 0x9f372a, 2) (ram, 0x9f372a, 2), (const, 0x363, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x499f40 | 207 |
| expr_415 | ExprNode | (ram, 0x9f372e, 1) (ram, 0x9f372e, 1), (const, 0x363, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x499f40 | 208 |
| expr_417 | ExprNode | (ram, 0x9f3738, 1) (ram, 0x9f3738, 1), (const, 0x363, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x499f40 | 209 |
| expr_419 | ExprNode | (ram, 0x9f373c, 2) (ram, 0x9f373c, 2), (const, 0x363, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x499f40 | 210 |
| expr_421 | ExprNode | (ram, 0x9f373e, 2) (ram, 0x9f373e, 2), (const, 0x363, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x499f40 | 211 |
| expr_423 | ExprNode | (ram, 0x9f3742, 1) (ram, 0x9f3742, 1), (const, 0x363, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x499f40 | 212 |
| expr_425 | ExprNode | (ram, 0x9f374c, 1) (ram, 0x9f374c, 1), (const, 0x363, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x499f40 | 213 |
| expr_427 | ExprNode | (ram, 0x9f3750, 2) (ram, 0x9f3750, 2), (const, 0x363, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x499f40 | 214 |
| expr_429 | ExprNode | (ram, 0x9f3752, 2) (ram, 0x9f3752, 2), (const, 0x363, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x499f40 | 215 |
| expr_431 | ExprNode | (ram, 0x9f3756, 1) (unique, 0x10000262, 1), (const, 0x363, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x499f40 | 216 |
| expr_433 | ExprNode | (ram, 0x9f3760, 1) (ram, 0x9f3760, 1), (const, 0x363, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x499f40 | 217 |
| expr_435 | ExprNode | (ram, 0x9f4150, 2) (ram, 0x9f4150, 2), (const, 0x363, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x499f40 | 218 |
| expr_437 | ExprNode | (ram, 0x9f4152, 2) (ram, 0x9f4152, 2), (const, 0x363, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x499f40 | 219 |
| expr_439 | ExprNode | (ram, 0x9f4156, 1) (ram, 0x9f4156, 1), (const, 0x363, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x499f40 | 220 |
| expr_441 | ExprNode | (ram, 0x9f4160, 1) (ram, 0x9f4160, 1), (const, 0x363, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x499f40 | 221 |
| expr_443 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x363, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x499f40 | 222 |
| expr_445 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x363, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x499f44 | 223 |
| expr_447 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)... | — | — |
| stmt_448 | StmtNode | assignment | 0x499f44 | 224 |
| expr_449 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)... | — | — |
| stmt_450 | StmtNode | assignment | 0x499f44 | 225 |
| expr_451 | ExprNode | (ram, 0x9f3728, 2) (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2)... | — | — |
| stmt_452 | StmtNode | assignment | 0x499f44 | 226 |
| expr_453 | ExprNode | (ram, 0x9f372a, 2) (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2)... | — | — |
| stmt_454 | StmtNode | assignment | 0x499f44 | 227 |
| expr_455 | ExprNode | (ram, 0x9f372e, 1) (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x499dd0 | (unique, 0x10000250, 4) = copy((ram, 0xd1de24, 4)) | (unique, 0x10000250, 4) | (ram, 0xd1de24, 4) | inferred |
| 1 | 0x499e00 | (register, 0x40a0, 8) = int_sext((unique, 0x10000278, 4)) | (register, 0x40a0, 8) | (unique, 0x10000278, 4) | inferred |
| 2 | 0x499e00 | (unique, 0x10000278, 4) = cast((ram, 0xd1de24, 4)) | (unique, 0x10000278, 4) | (ram, 0xd1de24, 4) | inferred |
| 3 | 0x499e04 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 4 | 0x499e04 | (register, 0x4050, 4) = int_zext((ram, 0x9f372e, 1)) | (register, 0x4050, 4) | (ram, 0x9f372e, 1) | inferred |
| 5 | 0x499e08 | (unique, 0x74900, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 6 | 0x499e0c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000049, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000049, 1), (const, 0x0, 1) | inferred |
| 7 | 0x499e0c | if ((unique, 0x30c00, 1)) goto (ram, 0x499ea0, 1) |  | (ram, 0x499ea0, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x499e0c | (unique, 0x10000048, 1) = int_right((ram, 0x9f372e, 1), (const, 0x2, 4)) | (unique, 0x10000048, 1) | (ram, 0x9f372e, 1), (const, 0x2, 4) | inferred |
| 9 | 0x499e0c | (unique, 0x10000049, 1) = int_and((unique, 0x10000048, 1), (const, 0x1, 1)) | (unique, 0x10000049, 1) | (unique, 0x10000048, 1), (const, 0x1, 1) | inferred |
| 10 | 0x499e0c | (unique, 0x10000256, 1) = copy((unique, 0x74900, 1)) | (unique, 0x10000256, 1) | (unique, 0x74900, 1) | inferred |
| 11 | 0x499e18 | (register, 0x108, 1) = int_equal((ram, 0x9f3738, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f3738, 1), (const, 0x1, 1) | inferred |
| 12 | 0x499e1c | if ((register, 0x108, 1)) goto (ram, 0x499e94, 1) |  | (ram, 0x499e94, 1), (register, 0x108, 1) | inferred |
| 13 | 0x499e24 | (register, 0x108, 1) = int_equal((ram, 0x9f3728, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0x9f3728, 2), (const, 0xffff, 2) | inferred |
| 14 | 0x499e28 | if ((register, 0x108, 1)) goto (ram, 0x499ea0, 1) |  | (ram, 0x499ea0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x499e50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000017f, 8) | exact |
| 16 | 0x499e50 | (unique, 0x1000017f, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x499e58 | (unique, 0x79a00, 4) = (const, 0x9f3728, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (const, 0x9f3728, 4), (ram, 0x9f2178, 4) | exact |
| 18 | 0x499e5c | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 19 | 0x499e5c | (register, 0x4040, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 20 | 0x499e60 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 21 | 0x499e64 | (unique, 0x50c00, 4) = int_right((unique, 0x1000027c, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000027c, 4), (const, 0x2, 4) | inferred |
| 22 | 0x499e64 | (unique, 0x1000027c, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000027c, 4) | (unique, 0x79a00, 4) | inferred |
| 23 | 0x499e68 | (unique, 0x74a00, 2) = int_mult((unique, 0x100000e1, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000e1, 2), (const, 0xcccd, 2) | inferred |
| 24 | 0x499e6c | (unique, 0x74a00, 2) = int_mult((unique, 0x100000dd, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000dd, 2), (const, 0xcccd, 2) | inferred |
| 25 | 0x499e70 | (unique, 0x100000dd, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000dd, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x499e78 | *((unique, 0x10000187, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x74a00, 2) | exact |
| 27 | 0x499e78 | (unique, 0x100000e1, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000e1, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x499e78 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x88, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x88, 4) | inferred |
| 29 | 0x499e78 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x88, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x88, 4) | inferred |
| 30 | 0x499e78 | (ram, 0x9f3728, 2) = indirect((unique, 0x4a500, 2), (const, 0x88, 4)) | (ram, 0x9f3728, 2) | (unique, 0x4a500, 2), (const, 0x88, 4) | inferred |
| 31 | 0x499e78 | (ram, 0x9f372a, 2) = indirect((unique, 0x74a00, 2), (const, 0x88, 4)) | (ram, 0x9f372a, 2) | (unique, 0x74a00, 2), (const, 0x88, 4) | inferred |
| 32 | 0x499e78 | (ram, 0x9f372e, 1) = indirect((unique, 0x10000256, 1), (const, 0x88, 4)) | (ram, 0x9f372e, 1) | (unique, 0x10000256, 1), (const, 0x88, 4) | inferred |
| 33 | 0x499e78 | (ram, 0x9f3738, 1) = indirect((ram, 0x9f3738, 1), (const, 0x88, 4)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (const, 0x88, 4) | inferred |
| 34 | 0x499e78 | (ram, 0x9f373c, 2) = indirect((ram, 0x9f373c, 2), (const, 0x88, 4)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (const, 0x88, 4) | inferred |
| 35 | 0x499e78 | (ram, 0x9f373e, 2) = indirect((ram, 0x9f373e, 2), (const, 0x88, 4)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (const, 0x88, 4) | inferred |
| 36 | 0x499e78 | (ram, 0x9f3742, 1) = indirect((ram, 0x9f3742, 1), (const, 0x88, 4)) | (ram, 0x9f3742, 1) | (ram, 0x9f3742, 1), (const, 0x88, 4) | inferred |
| 37 | 0x499e78 | (ram, 0x9f374c, 1) = indirect((ram, 0x9f374c, 1), (const, 0x88, 4)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (const, 0x88, 4) | inferred |
| 38 | 0x499e78 | (ram, 0x9f3750, 2) = indirect((ram, 0x9f3750, 2), (const, 0x88, 4)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (const, 0x88, 4) | inferred |
| 39 | 0x499e78 | (ram, 0x9f3752, 2) = indirect((ram, 0x9f3752, 2), (const, 0x88, 4)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (const, 0x88, 4) | inferred |
| 40 | 0x499e78 | (ram, 0x9f3756, 1) = indirect((ram, 0x9f3756, 1), (const, 0x88, 4)) | (ram, 0x9f3756, 1) | (ram, 0x9f3756, 1), (const, 0x88, 4) | inferred |
| 41 | 0x499e78 | (ram, 0x9f3760, 1) = indirect((ram, 0x9f3760, 1), (const, 0x88, 4)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (const, 0x88, 4) | inferred |
| 42 | 0x499e78 | (ram, 0x9f4150, 2) = indirect((ram, 0x9f4150, 2), (const, 0x88, 4)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (const, 0x88, 4) | inferred |
| 43 | 0x499e78 | (ram, 0x9f4152, 2) = indirect((ram, 0x9f4152, 2), (const, 0x88, 4)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (const, 0x88, 4) | inferred |
| 44 | 0x499e78 | (ram, 0x9f4156, 1) = indirect((ram, 0x9f4156, 1), (const, 0x88, 4)) | (ram, 0x9f4156, 1) | (ram, 0x9f4156, 1), (const, 0x88, 4) | inferred |
| 45 | 0x499e78 | (ram, 0x9f4160, 1) = indirect((ram, 0x9f4160, 1), (const, 0x88, 4)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (const, 0x88, 4) | inferred |
| 46 | 0x499e78 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x88, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x88, 4) | inferred |
| 47 | 0x499e78 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x88, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x88, 4) | inferred |
| 48 | 0x499e78 | (unique, 0x10000187, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x499e7c | (unique, 0x1000011f, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x1000011f, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 50 | 0x499e80 | (register, 0x4048, 8) = int_sext((ram, 0x9f3728, 2)) | (register, 0x4048, 8) | (ram, 0x9f3728, 2) | inferred |
| 51 | 0x499e88 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 52 | 0x499e88 | (register, 0x4040, 8) = (unique, 0x1000011f, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x1000011f, 8), (unique, 0x51700, 8) | exact |
| 53 | 0x499e8c | (unique, 0x10000280, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000280, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 54 | 0x499e8c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 55 | 0x499e8c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x93, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x93, 4) | inferred |
| 56 | 0x499e8c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x93, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x93, 4) | inferred |
| 57 | 0x499e8c | (ram, 0x9f3728, 2) = indirect((ram, 0x9f3728, 2), (const, 0x93, 4)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (const, 0x93, 4) | inferred |
| 58 | 0x499e8c | (ram, 0x9f372a, 2) = indirect((ram, 0x9f372a, 2), (const, 0x93, 4)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (const, 0x93, 4) | inferred |
| 59 | 0x499e8c | (ram, 0x9f372e, 1) = indirect((ram, 0x9f372e, 1), (const, 0x93, 4)) | (ram, 0x9f372e, 1) | (ram, 0x9f372e, 1), (const, 0x93, 4) | inferred |
| 60 | 0x499e8c | (ram, 0x9f3738, 1) = indirect((ram, 0x9f3738, 1), (const, 0x93, 4)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (const, 0x93, 4) | inferred |
| 61 | 0x499e8c | (ram, 0x9f373c, 2) = indirect((ram, 0x9f373c, 2), (const, 0x93, 4)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (const, 0x93, 4) | inferred |
| 62 | 0x499e8c | (ram, 0x9f373e, 2) = indirect((ram, 0x9f373e, 2), (const, 0x93, 4)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (const, 0x93, 4) | inferred |
| 63 | 0x499e8c | (ram, 0x9f3742, 1) = indirect((ram, 0x9f3742, 1), (const, 0x93, 4)) | (ram, 0x9f3742, 1) | (ram, 0x9f3742, 1), (const, 0x93, 4) | inferred |
| 64 | 0x499e8c | (ram, 0x9f374c, 1) = indirect((ram, 0x9f374c, 1), (const, 0x93, 4)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (const, 0x93, 4) | inferred |
| 65 | 0x499e8c | (ram, 0x9f3750, 2) = indirect((ram, 0x9f3750, 2), (const, 0x93, 4)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (const, 0x93, 4) | inferred |
| 66 | 0x499e8c | (ram, 0x9f3752, 2) = indirect((ram, 0x9f3752, 2), (const, 0x93, 4)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (const, 0x93, 4) | inferred |
| 67 | 0x499e8c | (ram, 0x9f3756, 1) = indirect((ram, 0x9f3756, 1), (const, 0x93, 4)) | (ram, 0x9f3756, 1) | (ram, 0x9f3756, 1), (const, 0x93, 4) | inferred |
| 68 | 0x499e8c | (ram, 0x9f3760, 1) = indirect((ram, 0x9f3760, 1), (const, 0x93, 4)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (const, 0x93, 4) | inferred |
| 69 | 0x499e8c | (ram, 0x9f4150, 2) = indirect((ram, 0x9f4150, 2), (const, 0x93, 4)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (const, 0x93, 4) | inferred |
| 70 | 0x499e8c | (ram, 0x9f4152, 2) = indirect((ram, 0x9f4152, 2), (const, 0x93, 4)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (const, 0x93, 4) | inferred |
| 71 | 0x499e8c | (ram, 0x9f4156, 1) = indirect((ram, 0x9f4156, 1), (const, 0x93, 4)) | (ram, 0x9f4156, 1) | (ram, 0x9f4156, 1), (const, 0x93, 4) | inferred |
| 72 | 0x499e8c | (ram, 0x9f4160, 1) = indirect((ram, 0x9f4160, 1), (const, 0x93, 4)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (const, 0x93, 4) | inferred |
| 73 | 0x499e8c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x93, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x93, 4) | inferred |
| 74 | 0x499e8c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x93, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x93, 4) | inferred |
| 75 | 0x499e8c | (unique, 0xbe00, 8) = cast((unique, 0x10000280, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000280, 8) | inferred |
| 76 | 0x499e90 | branch((ram, 0x499ea0, 1)) |  | (ram, 0x499ea0, 1) | inferred |
| 77 | 0x499e90 | (unique, 0x10000258, 1) = copy((ram, 0x9f372e, 1)) | (unique, 0x10000258, 1) | (ram, 0x9f372e, 1) | inferred |
| 78 | 0x499e94 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 79 | 0x499e94 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 80 | 0x499e94 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 81 | 0x499e94 | if ((unique, 0x30c00, 1)) goto (ram, 0x499ea0, 1) |  | (ram, 0x499ea0, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x499e9c | (ram, 0x491ff0, 8)((const, 0x115, 4)) |  | (ram, 0x491ff0, 8), (const, 0x115, 4) | inferred |
| 83 | 0x499e9c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x36b, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x36b, 4) | inferred |
| 84 | 0x499e9c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x36b, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x36b, 4) | inferred |
| 85 | 0x499e9c | (ram, 0x9f3728, 2) = indirect((ram, 0x9f3728, 2), (const, 0x36b, 4)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (const, 0x36b, 4) | inferred |
| 86 | 0x499e9c | (ram, 0x9f372a, 2) = indirect((ram, 0x9f372a, 2), (const, 0x36b, 4)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (const, 0x36b, 4) | inferred |
| 87 | 0x499e9c | (ram, 0x9f372e, 1) = indirect((unique, 0x10000256, 1), (const, 0x36b, 4)) | (ram, 0x9f372e, 1) | (unique, 0x10000256, 1), (const, 0x36b, 4) | inferred |
| 88 | 0x499e9c | (ram, 0x9f3738, 1) = indirect((ram, 0x9f3738, 1), (const, 0x36b, 4)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (const, 0x36b, 4) | inferred |
| 89 | 0x499e9c | (ram, 0x9f373c, 2) = indirect((ram, 0x9f373c, 2), (const, 0x36b, 4)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (const, 0x36b, 4) | inferred |
| 90 | 0x499e9c | (ram, 0x9f373e, 2) = indirect((ram, 0x9f373e, 2), (const, 0x36b, 4)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (const, 0x36b, 4) | inferred |
| 91 | 0x499e9c | (ram, 0x9f3742, 1) = indirect((ram, 0x9f3742, 1), (const, 0x36b, 4)) | (ram, 0x9f3742, 1) | (ram, 0x9f3742, 1), (const, 0x36b, 4) | inferred |
| 92 | 0x499e9c | (ram, 0x9f374c, 1) = indirect((ram, 0x9f374c, 1), (const, 0x36b, 4)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (const, 0x36b, 4) | inferred |
| 93 | 0x499e9c | (ram, 0x9f3750, 2) = indirect((ram, 0x9f3750, 2), (const, 0x36b, 4)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (const, 0x36b, 4) | inferred |
| 94 | 0x499e9c | (ram, 0x9f3752, 2) = indirect((ram, 0x9f3752, 2), (const, 0x36b, 4)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (const, 0x36b, 4) | inferred |
| 95 | 0x499e9c | (ram, 0x9f3756, 1) = indirect((ram, 0x9f3756, 1), (const, 0x36b, 4)) | (ram, 0x9f3756, 1) | (ram, 0x9f3756, 1), (const, 0x36b, 4) | inferred |
| 96 | 0x499e9c | (ram, 0x9f3760, 1) = indirect((ram, 0x9f3760, 1), (const, 0x36b, 4)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (const, 0x36b, 4) | inferred |
| 97 | 0x499e9c | (ram, 0x9f4150, 2) = indirect((ram, 0x9f4150, 2), (const, 0x36b, 4)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (const, 0x36b, 4) | inferred |
| 98 | 0x499e9c | (ram, 0x9f4152, 2) = indirect((ram, 0x9f4152, 2), (const, 0x36b, 4)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (const, 0x36b, 4) | inferred |
| 99 | 0x499e9c | (ram, 0x9f4156, 1) = indirect((ram, 0x9f4156, 1), (const, 0x36b, 4)) | (ram, 0x9f4156, 1) | (ram, 0x9f4156, 1), (const, 0x36b, 4) | inferred |
| 100 | 0x499e9c | (ram, 0x9f4160, 1) = indirect((ram, 0x9f4160, 1), (const, 0x36b, 4)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (const, 0x36b, 4) | inferred |
| 101 | 0x499e9c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x36b, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x36b, 4) | inferred |
| 102 | 0x499e9c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x36b, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x36b, 4) | inferred |
| 103 | 0x499ea0 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 104 | 0x499ea0 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 105 | 0x499ea0 | (ram, 0x9f3728, 2) = phi((ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0... | inferred |
| 106 | 0x499ea0 | (ram, 0x9f372a, 2) = phi((ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0... | inferred |
| 107 | 0x499ea0 | (ram, 0x9f372e, 1) = phi((unique, 0x10000256, 1), (unique, 0x10000256, 1), (unique, 0x10000258, 1), (unique, 0x10000256, 1), (ram, 0x9f372e, 1)) | (ram, 0x9f372e, 1) | (unique, 0x10000256, 1), (unique, 0x10000256, 1), (unique, 0x100002... | inferred |
| 108 | 0x499ea0 | (ram, 0x9f3738, 1) = phi((ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0... | inferred |
| 109 | 0x499ea0 | (ram, 0x9f373c, 2) = phi((ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0... | inferred |
| 110 | 0x499ea0 | (ram, 0x9f373e, 2) = phi((ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0... | inferred |
| 111 | 0x499ea0 | (ram, 0x9f3742, 1) = phi((ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1)) | (ram, 0x9f3742, 1) | (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0... | inferred |
| 112 | 0x499ea0 | (ram, 0x9f374c, 1) = phi((ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0... | inferred |
| 113 | 0x499ea0 | (ram, 0x9f3750, 2) = phi((ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0... | inferred |
| 114 | 0x499ea0 | (ram, 0x9f3752, 2) = phi((ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0... | inferred |
| 115 | 0x499ea0 | (ram, 0x9f3756, 1) = phi((ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1)) | (ram, 0x9f3756, 1) | (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0... | inferred |
| 116 | 0x499ea0 | (ram, 0x9f3760, 1) = phi((ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0... | inferred |
| 117 | 0x499ea0 | (ram, 0x9f4150, 2) = phi((ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0... | inferred |
| 118 | 0x499ea0 | (ram, 0x9f4152, 2) = phi((ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0... | inferred |
| 119 | 0x499ea0 | (ram, 0x9f4156, 1) = phi((ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1)) | (ram, 0x9f4156, 1) | (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0... | inferred |
| 120 | 0x499ea0 | (ram, 0x9f4160, 1) = phi((ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0... | inferred |
| 121 | 0x499ea0 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 122 | 0x499ea0 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0... | inferred |
| 123 | 0x499ea8 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 124 | 0x499ea8 | (register, 0x4050, 4) = int_zext((ram, 0x9f3756, 1)) | (register, 0x4050, 4) | (ram, 0x9f3756, 1) | inferred |
| 125 | 0x499eac | (unique, 0x74900, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 126 | 0x499eb0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000057, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000057, 1), (const, 0x0, 1) | inferred |
| 127 | 0x499eb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x499f44, 1) |  | (ram, 0x499f44, 1), (unique, 0x30c00, 1) | inferred |
| 128 | 0x499eb0 | (unique, 0x10000056, 1) = int_right((ram, 0x9f3756, 1), (const, 0x2, 4)) | (unique, 0x10000056, 1) | (ram, 0x9f3756, 1), (const, 0x2, 4) | inferred |
| 129 | 0x499eb0 | (unique, 0x10000057, 1) = int_and((unique, 0x10000056, 1), (const, 0x1, 1)) | (unique, 0x10000057, 1) | (unique, 0x10000056, 1), (const, 0x1, 1) | inferred |
| 130 | 0x499eb0 | (unique, 0x10000262, 1) = copy((unique, 0x74900, 1)) | (unique, 0x10000262, 1) | (unique, 0x74900, 1) | inferred |
| 131 | 0x499ebc | (register, 0x108, 1) = int_equal((ram, 0x9f3760, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f3760, 1), (const, 0x1, 1) | inferred |
| 132 | 0x499ec0 | if ((register, 0x108, 1)) goto (ram, 0x499f38, 1) |  | (ram, 0x499f38, 1), (register, 0x108, 1) | inferred |
| 133 | 0x499ec8 | (register, 0x108, 1) = int_equal((ram, 0x9f3750, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0x9f3750, 2), (const, 0xffff, 2) | inferred |
| 134 | 0x499ecc | if ((register, 0x108, 1)) goto (ram, 0x499f44, 1) |  | (ram, 0x499f44, 1), (register, 0x108, 1) | inferred |
| 135 | 0x499ef4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 136 | 0x499ef4 | (unique, 0x1000018f, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 137 | 0x499efc | (unique, 0x79a00, 4) = (const, 0x9f3750, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (const, 0x9f3750, 4), (ram, 0x9f2178, 4) | exact |
| 138 | 0x499f00 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 139 | 0x499f00 | (register, 0x4040, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 140 | 0x499f04 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 141 | 0x499f08 | (unique, 0x50c00, 4) = int_right((unique, 0x10000288, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000288, 4), (const, 0x2, 4) | inferred |
| 142 | 0x499f08 | (unique, 0x10000288, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000288, 4) | (unique, 0x79a00, 4) | inferred |
| 143 | 0x499f0c | (unique, 0x74a00, 2) = int_mult((unique, 0x100000e9, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000e9, 2), (const, 0xcccd, 2) | inferred |
| 144 | 0x499f10 | (unique, 0x74a00, 2) = int_mult((unique, 0x100000e5, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000e5, 2), (const, 0xcccd, 2) | inferred |
| 145 | 0x499f14 | (unique, 0x100000e5, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000e5, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 146 | 0x499f1c | *((unique, 0x10000197, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000197, 8), (unique, 0x74a00, 2) | exact |
| 147 | 0x499f1c | (unique, 0x100000e9, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000e9, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 148 | 0x499f1c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xf9, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xf9, 4) | inferred |
| 149 | 0x499f1c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xf9, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xf9, 4) | inferred |
| 150 | 0x499f1c | (ram, 0x9f3728, 2) = indirect((ram, 0x9f3728, 2), (const, 0xf9, 4)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (const, 0xf9, 4) | inferred |
| 151 | 0x499f1c | (ram, 0x9f372a, 2) = indirect((ram, 0x9f372a, 2), (const, 0xf9, 4)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (const, 0xf9, 4) | inferred |
| 152 | 0x499f1c | (ram, 0x9f372e, 1) = indirect((ram, 0x9f372e, 1), (const, 0xf9, 4)) | (ram, 0x9f372e, 1) | (ram, 0x9f372e, 1), (const, 0xf9, 4) | inferred |
| 153 | 0x499f1c | (ram, 0x9f3738, 1) = indirect((ram, 0x9f3738, 1), (const, 0xf9, 4)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (const, 0xf9, 4) | inferred |
| 154 | 0x499f1c | (ram, 0x9f373c, 2) = indirect((ram, 0x9f373c, 2), (const, 0xf9, 4)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (const, 0xf9, 4) | inferred |
| 155 | 0x499f1c | (ram, 0x9f373e, 2) = indirect((ram, 0x9f373e, 2), (const, 0xf9, 4)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (const, 0xf9, 4) | inferred |
| 156 | 0x499f1c | (ram, 0x9f3742, 1) = indirect((ram, 0x9f3742, 1), (const, 0xf9, 4)) | (ram, 0x9f3742, 1) | (ram, 0x9f3742, 1), (const, 0xf9, 4) | inferred |
| 157 | 0x499f1c | (ram, 0x9f374c, 1) = indirect((ram, 0x9f374c, 1), (const, 0xf9, 4)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (const, 0xf9, 4) | inferred |
| 158 | 0x499f1c | (ram, 0x9f3750, 2) = indirect((unique, 0x4a500, 2), (const, 0xf9, 4)) | (ram, 0x9f3750, 2) | (unique, 0x4a500, 2), (const, 0xf9, 4) | inferred |
| 159 | 0x499f1c | (ram, 0x9f3752, 2) = indirect((unique, 0x74a00, 2), (const, 0xf9, 4)) | (ram, 0x9f3752, 2) | (unique, 0x74a00, 2), (const, 0xf9, 4) | inferred |
| 160 | 0x499f1c | (ram, 0x9f3756, 1) = indirect((unique, 0x10000262, 1), (const, 0xf9, 4)) | (ram, 0x9f3756, 1) | (unique, 0x10000262, 1), (const, 0xf9, 4) | inferred |
| 161 | 0x499f1c | (ram, 0x9f3760, 1) = indirect((ram, 0x9f3760, 1), (const, 0xf9, 4)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (const, 0xf9, 4) | inferred |
| 162 | 0x499f1c | (ram, 0x9f4150, 2) = indirect((ram, 0x9f4150, 2), (const, 0xf9, 4)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (const, 0xf9, 4) | inferred |
| 163 | 0x499f1c | (ram, 0x9f4152, 2) = indirect((ram, 0x9f4152, 2), (const, 0xf9, 4)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (const, 0xf9, 4) | inferred |
| 164 | 0x499f1c | (ram, 0x9f4156, 1) = indirect((ram, 0x9f4156, 1), (const, 0xf9, 4)) | (ram, 0x9f4156, 1) | (ram, 0x9f4156, 1), (const, 0xf9, 4) | inferred |
| 165 | 0x499f1c | (ram, 0x9f4160, 1) = indirect((ram, 0x9f4160, 1), (const, 0xf9, 4)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (const, 0xf9, 4) | inferred |
| 166 | 0x499f1c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xf9, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xf9, 4) | inferred |
| 167 | 0x499f1c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xf9, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xf9, 4) | inferred |
| 168 | 0x499f1c | (unique, 0x10000197, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 169 | 0x499f20 | (unique, 0x10000127, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000127, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 170 | 0x499f24 | (register, 0x4048, 8) = int_sext((ram, 0x9f3750, 2)) | (register, 0x4048, 8) | (ram, 0x9f3750, 2) | inferred |
| 171 | 0x499f2c | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 172 | 0x499f2c | (register, 0x4040, 8) = (unique, 0x10000127, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x10000127, 8), (unique, 0x51700, 8) | exact |
| 173 | 0x499f30 | (unique, 0x1000028c, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x1000028c, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 174 | 0x499f30 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 175 | 0x499f30 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x104, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x104, 4) | inferred |
| 176 | 0x499f30 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x104, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x104, 4) | inferred |
| 177 | 0x499f30 | (ram, 0x9f3728, 2) = indirect((ram, 0x9f3728, 2), (const, 0x104, 4)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (const, 0x104, 4) | inferred |
| 178 | 0x499f30 | (ram, 0x9f372a, 2) = indirect((ram, 0x9f372a, 2), (const, 0x104, 4)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (const, 0x104, 4) | inferred |
| 179 | 0x499f30 | (ram, 0x9f372e, 1) = indirect((ram, 0x9f372e, 1), (const, 0x104, 4)) | (ram, 0x9f372e, 1) | (ram, 0x9f372e, 1), (const, 0x104, 4) | inferred |
| 180 | 0x499f30 | (ram, 0x9f3738, 1) = indirect((ram, 0x9f3738, 1), (const, 0x104, 4)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (const, 0x104, 4) | inferred |
| 181 | 0x499f30 | (ram, 0x9f373c, 2) = indirect((ram, 0x9f373c, 2), (const, 0x104, 4)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (const, 0x104, 4) | inferred |
| 182 | 0x499f30 | (ram, 0x9f373e, 2) = indirect((ram, 0x9f373e, 2), (const, 0x104, 4)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (const, 0x104, 4) | inferred |
| 183 | 0x499f30 | (ram, 0x9f3742, 1) = indirect((ram, 0x9f3742, 1), (const, 0x104, 4)) | (ram, 0x9f3742, 1) | (ram, 0x9f3742, 1), (const, 0x104, 4) | inferred |
| 184 | 0x499f30 | (ram, 0x9f374c, 1) = indirect((ram, 0x9f374c, 1), (const, 0x104, 4)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (const, 0x104, 4) | inferred |
| 185 | 0x499f30 | (ram, 0x9f3750, 2) = indirect((ram, 0x9f3750, 2), (const, 0x104, 4)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (const, 0x104, 4) | inferred |
| 186 | 0x499f30 | (ram, 0x9f3752, 2) = indirect((ram, 0x9f3752, 2), (const, 0x104, 4)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (const, 0x104, 4) | inferred |
| 187 | 0x499f30 | (ram, 0x9f3756, 1) = indirect((ram, 0x9f3756, 1), (const, 0x104, 4)) | (ram, 0x9f3756, 1) | (ram, 0x9f3756, 1), (const, 0x104, 4) | inferred |
| 188 | 0x499f30 | (ram, 0x9f3760, 1) = indirect((ram, 0x9f3760, 1), (const, 0x104, 4)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (const, 0x104, 4) | inferred |
| 189 | 0x499f30 | (ram, 0x9f4150, 2) = indirect((ram, 0x9f4150, 2), (const, 0x104, 4)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (const, 0x104, 4) | inferred |
| 190 | 0x499f30 | (ram, 0x9f4152, 2) = indirect((ram, 0x9f4152, 2), (const, 0x104, 4)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (const, 0x104, 4) | inferred |
| 191 | 0x499f30 | (ram, 0x9f4156, 1) = indirect((ram, 0x9f4156, 1), (const, 0x104, 4)) | (ram, 0x9f4156, 1) | (ram, 0x9f4156, 1), (const, 0x104, 4) | inferred |
| 192 | 0x499f30 | (ram, 0x9f4160, 1) = indirect((ram, 0x9f4160, 1), (const, 0x104, 4)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (const, 0x104, 4) | inferred |
| 193 | 0x499f30 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x104, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x104, 4) | inferred |
| 194 | 0x499f30 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x104, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x104, 4) | inferred |
| 195 | 0x499f30 | (unique, 0xbe00, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028c, 8) | inferred |
| 196 | 0x499f34 | branch((ram, 0x499f44, 1)) |  | (ram, 0x499f44, 1) | inferred |
| 197 | 0x499f34 | (unique, 0x10000264, 1) = copy((ram, 0x9f3756, 1)) | (unique, 0x10000264, 1) | (ram, 0x9f3756, 1) | inferred |
| 198 | 0x499f38 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 199 | 0x499f38 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 200 | 0x499f38 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 201 | 0x499f38 | if ((unique, 0x30c00, 1)) goto (ram, 0x499f44, 1) |  | (ram, 0x499f44, 1), (unique, 0x30c00, 1) | inferred |
| 202 | 0x499f40 | (ram, 0x491ff0, 8)((const, 0x117, 4)) |  | (ram, 0x491ff0, 8), (const, 0x117, 4) | inferred |
| 203 | 0x499f40 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x363, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x363, 4) | inferred |
| 204 | 0x499f40 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x363, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x363, 4) | inferred |
| 205 | 0x499f40 | (ram, 0x9f3728, 2) = indirect((ram, 0x9f3728, 2), (const, 0x363, 4)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (const, 0x363, 4) | inferred |
| 206 | 0x499f40 | (ram, 0x9f372a, 2) = indirect((ram, 0x9f372a, 2), (const, 0x363, 4)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (const, 0x363, 4) | inferred |
| 207 | 0x499f40 | (ram, 0x9f372e, 1) = indirect((ram, 0x9f372e, 1), (const, 0x363, 4)) | (ram, 0x9f372e, 1) | (ram, 0x9f372e, 1), (const, 0x363, 4) | inferred |
| 208 | 0x499f40 | (ram, 0x9f3738, 1) = indirect((ram, 0x9f3738, 1), (const, 0x363, 4)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (const, 0x363, 4) | inferred |
| 209 | 0x499f40 | (ram, 0x9f373c, 2) = indirect((ram, 0x9f373c, 2), (const, 0x363, 4)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (const, 0x363, 4) | inferred |
| 210 | 0x499f40 | (ram, 0x9f373e, 2) = indirect((ram, 0x9f373e, 2), (const, 0x363, 4)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (const, 0x363, 4) | inferred |
| 211 | 0x499f40 | (ram, 0x9f3742, 1) = indirect((ram, 0x9f3742, 1), (const, 0x363, 4)) | (ram, 0x9f3742, 1) | (ram, 0x9f3742, 1), (const, 0x363, 4) | inferred |
| 212 | 0x499f40 | (ram, 0x9f374c, 1) = indirect((ram, 0x9f374c, 1), (const, 0x363, 4)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (const, 0x363, 4) | inferred |
| 213 | 0x499f40 | (ram, 0x9f3750, 2) = indirect((ram, 0x9f3750, 2), (const, 0x363, 4)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (const, 0x363, 4) | inferred |
| 214 | 0x499f40 | (ram, 0x9f3752, 2) = indirect((ram, 0x9f3752, 2), (const, 0x363, 4)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (const, 0x363, 4) | inferred |
| 215 | 0x499f40 | (ram, 0x9f3756, 1) = indirect((unique, 0x10000262, 1), (const, 0x363, 4)) | (ram, 0x9f3756, 1) | (unique, 0x10000262, 1), (const, 0x363, 4) | inferred |
| 216 | 0x499f40 | (ram, 0x9f3760, 1) = indirect((ram, 0x9f3760, 1), (const, 0x363, 4)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (const, 0x363, 4) | inferred |
| 217 | 0x499f40 | (ram, 0x9f4150, 2) = indirect((ram, 0x9f4150, 2), (const, 0x363, 4)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (const, 0x363, 4) | inferred |
| 218 | 0x499f40 | (ram, 0x9f4152, 2) = indirect((ram, 0x9f4152, 2), (const, 0x363, 4)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (const, 0x363, 4) | inferred |
| 219 | 0x499f40 | (ram, 0x9f4156, 1) = indirect((ram, 0x9f4156, 1), (const, 0x363, 4)) | (ram, 0x9f4156, 1) | (ram, 0x9f4156, 1), (const, 0x363, 4) | inferred |
| 220 | 0x499f40 | (ram, 0x9f4160, 1) = indirect((ram, 0x9f4160, 1), (const, 0x363, 4)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (const, 0x363, 4) | inferred |
| 221 | 0x499f40 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x363, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x363, 4) | inferred |
| 222 | 0x499f40 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x363, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x363, 4) | inferred |
| 223 | 0x499f44 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 224 | 0x499f44 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 225 | 0x499f44 | (ram, 0x9f3728, 2) = phi((ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0... | inferred |
| 226 | 0x499f44 | (ram, 0x9f372a, 2) = phi((ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0... | inferred |
| 227 | 0x499f44 | (ram, 0x9f372e, 1) = phi((ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1)) | (ram, 0x9f372e, 1) | (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0... | inferred |
| 228 | 0x499f44 | (ram, 0x9f3738, 1) = phi((ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0... | inferred |
| 229 | 0x499f44 | (ram, 0x9f373c, 2) = phi((ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0... | inferred |
| 230 | 0x499f44 | (ram, 0x9f373e, 2) = phi((ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0... | inferred |
| 231 | 0x499f44 | (ram, 0x9f3742, 1) = phi((ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1)) | (ram, 0x9f3742, 1) | (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0... | inferred |
| 232 | 0x499f44 | (ram, 0x9f374c, 1) = phi((ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0... | inferred |
| 233 | 0x499f44 | (ram, 0x9f3750, 2) = phi((ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0... | inferred |
| 234 | 0x499f44 | (ram, 0x9f3752, 2) = phi((ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0... | inferred |
| 235 | 0x499f44 | (ram, 0x9f3756, 1) = phi((unique, 0x10000262, 1), (unique, 0x10000262, 1), (unique, 0x10000264, 1), (unique, 0x10000262, 1), (ram, 0x9f3756, 1)) | (ram, 0x9f3756, 1) | (unique, 0x10000262, 1), (unique, 0x10000262, 1), (unique, 0x100002... | inferred |
| 236 | 0x499f44 | (ram, 0x9f3760, 1) = phi((ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0... | inferred |
| 237 | 0x499f44 | (ram, 0x9f4150, 2) = phi((ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0... | inferred |
| 238 | 0x499f44 | (ram, 0x9f4152, 2) = phi((ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0... | inferred |
| 239 | 0x499f44 | (ram, 0x9f4156, 1) = phi((ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1)) | (ram, 0x9f4156, 1) | (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0... | inferred |
| 240 | 0x499f44 | (ram, 0x9f4160, 1) = phi((ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0... | inferred |
| 241 | 0x499f44 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 242 | 0x499f44 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0... | inferred |
| 243 | 0x499f50 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 244 | 0x499f50 | (register, 0x4050, 4) = int_zext((ram, 0x9f3742, 1)) | (register, 0x4050, 4) | (ram, 0x9f3742, 1) | inferred |
| 245 | 0x499f54 | (unique, 0x74900, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 246 | 0x499f58 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000065, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000065, 1), (const, 0x0, 1) | inferred |
| 247 | 0x499f58 | if ((unique, 0x30c00, 1)) goto (ram, 0x499fec, 1) |  | (ram, 0x499fec, 1), (unique, 0x30c00, 1) | inferred |
| 248 | 0x499f58 | (unique, 0x10000064, 1) = int_right((ram, 0x9f3742, 1), (const, 0x2, 4)) | (unique, 0x10000064, 1) | (ram, 0x9f3742, 1), (const, 0x2, 4) | inferred |
| 249 | 0x499f58 | (unique, 0x10000065, 1) = int_and((unique, 0x10000064, 1), (const, 0x1, 1)) | (unique, 0x10000065, 1) | (unique, 0x10000064, 1), (const, 0x1, 1) | inferred |
| 250 | 0x499f58 | (unique, 0x1000025c, 1) = copy((unique, 0x74900, 1)) | (unique, 0x1000025c, 1) | (unique, 0x74900, 1) | inferred |
| 251 | 0x499f64 | (register, 0x108, 1) = int_equal((ram, 0x9f374c, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f374c, 1), (const, 0x1, 1) | inferred |
| 252 | 0x499f68 | if ((register, 0x108, 1)) goto (ram, 0x499fe0, 1) |  | (ram, 0x499fe0, 1), (register, 0x108, 1) | inferred |
| 253 | 0x499f70 | (register, 0x108, 1) = int_equal((ram, 0x9f373c, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0x9f373c, 2), (const, 0xffff, 2) | inferred |
| 254 | 0x499f74 | if ((register, 0x108, 1)) goto (ram, 0x499fec, 1) |  | (ram, 0x499fec, 1), (register, 0x108, 1) | inferred |
| 255 | 0x499f9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 256 | 0x499f9c | (unique, 0x1000019f, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 257 | 0x499fa4 | (unique, 0x79a00, 4) = (const, 0x9f373c, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (const, 0x9f373c, 4), (ram, 0x9f2178, 4) | exact |
| 258 | 0x499fa8 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 259 | 0x499fa8 | (register, 0x4040, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 260 | 0x499fac | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 261 | 0x499fb0 | (unique, 0x50c00, 4) = int_right((unique, 0x10000294, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000294, 4), (const, 0x2, 4) | inferred |
| 262 | 0x499fb0 | (unique, 0x10000294, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000294, 4) | (unique, 0x79a00, 4) | inferred |
| 263 | 0x499fb4 | (unique, 0x74a00, 2) = int_mult((unique, 0x100000f1, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000f1, 2), (const, 0xcccd, 2) | inferred |
| 264 | 0x499fb8 | (unique, 0x74a00, 2) = int_mult((unique, 0x100000ed, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000ed, 2), (const, 0xcccd, 2) | inferred |
| 265 | 0x499fbc | (unique, 0x100000ed, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000ed, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 266 | 0x499fc4 | *((unique, 0x100001a7, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x74a00, 2) | exact |
| 267 | 0x499fc4 | (unique, 0x100000f1, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000f1, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 268 | 0x499fc4 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x16b, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x16b, 4) | inferred |
| 269 | 0x499fc4 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x16b, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x16b, 4) | inferred |
| 270 | 0x499fc4 | (ram, 0x9f3728, 2) = indirect((ram, 0x9f3728, 2), (const, 0x16b, 4)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (const, 0x16b, 4) | inferred |
| 271 | 0x499fc4 | (ram, 0x9f372a, 2) = indirect((ram, 0x9f372a, 2), (const, 0x16b, 4)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (const, 0x16b, 4) | inferred |
| 272 | 0x499fc4 | (ram, 0x9f372e, 1) = indirect((ram, 0x9f372e, 1), (const, 0x16b, 4)) | (ram, 0x9f372e, 1) | (ram, 0x9f372e, 1), (const, 0x16b, 4) | inferred |
| 273 | 0x499fc4 | (ram, 0x9f3738, 1) = indirect((ram, 0x9f3738, 1), (const, 0x16b, 4)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (const, 0x16b, 4) | inferred |
| 274 | 0x499fc4 | (ram, 0x9f373c, 2) = indirect((unique, 0x4a500, 2), (const, 0x16b, 4)) | (ram, 0x9f373c, 2) | (unique, 0x4a500, 2), (const, 0x16b, 4) | inferred |
| 275 | 0x499fc4 | (ram, 0x9f373e, 2) = indirect((unique, 0x74a00, 2), (const, 0x16b, 4)) | (ram, 0x9f373e, 2) | (unique, 0x74a00, 2), (const, 0x16b, 4) | inferred |
| 276 | 0x499fc4 | (ram, 0x9f3742, 1) = indirect((unique, 0x1000025c, 1), (const, 0x16b, 4)) | (ram, 0x9f3742, 1) | (unique, 0x1000025c, 1), (const, 0x16b, 4) | inferred |
| 277 | 0x499fc4 | (ram, 0x9f374c, 1) = indirect((ram, 0x9f374c, 1), (const, 0x16b, 4)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (const, 0x16b, 4) | inferred |
| 278 | 0x499fc4 | (ram, 0x9f3750, 2) = indirect((ram, 0x9f3750, 2), (const, 0x16b, 4)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (const, 0x16b, 4) | inferred |
| 279 | 0x499fc4 | (ram, 0x9f3752, 2) = indirect((ram, 0x9f3752, 2), (const, 0x16b, 4)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (const, 0x16b, 4) | inferred |
| 280 | 0x499fc4 | (ram, 0x9f3756, 1) = indirect((ram, 0x9f3756, 1), (const, 0x16b, 4)) | (ram, 0x9f3756, 1) | (ram, 0x9f3756, 1), (const, 0x16b, 4) | inferred |
| 281 | 0x499fc4 | (ram, 0x9f3760, 1) = indirect((ram, 0x9f3760, 1), (const, 0x16b, 4)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (const, 0x16b, 4) | inferred |
| 282 | 0x499fc4 | (ram, 0x9f4150, 2) = indirect((ram, 0x9f4150, 2), (const, 0x16b, 4)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (const, 0x16b, 4) | inferred |
| 283 | 0x499fc4 | (ram, 0x9f4152, 2) = indirect((ram, 0x9f4152, 2), (const, 0x16b, 4)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (const, 0x16b, 4) | inferred |
| 284 | 0x499fc4 | (ram, 0x9f4156, 1) = indirect((ram, 0x9f4156, 1), (const, 0x16b, 4)) | (ram, 0x9f4156, 1) | (ram, 0x9f4156, 1), (const, 0x16b, 4) | inferred |
| 285 | 0x499fc4 | (ram, 0x9f4160, 1) = indirect((ram, 0x9f4160, 1), (const, 0x16b, 4)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (const, 0x16b, 4) | inferred |
| 286 | 0x499fc4 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x16b, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x16b, 4) | inferred |
| 287 | 0x499fc4 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x16b, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x16b, 4) | inferred |
| 288 | 0x499fc4 | (unique, 0x100001a7, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 289 | 0x499fc8 | (unique, 0x1000012f, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x1000012f, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 290 | 0x499fcc | (register, 0x4048, 8) = int_sext((ram, 0x9f373c, 2)) | (register, 0x4048, 8) | (ram, 0x9f373c, 2) | inferred |
| 291 | 0x499fd4 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 292 | 0x499fd4 | (register, 0x4040, 8) = (unique, 0x1000012f, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x1000012f, 8), (unique, 0x51700, 8) | exact |
| 293 | 0x499fd8 | (unique, 0x10000298, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000298, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 294 | 0x499fd8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 295 | 0x499fd8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x176, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x176, 4) | inferred |
| 296 | 0x499fd8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x176, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x176, 4) | inferred |
| 297 | 0x499fd8 | (ram, 0x9f3728, 2) = indirect((ram, 0x9f3728, 2), (const, 0x176, 4)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (const, 0x176, 4) | inferred |
| 298 | 0x499fd8 | (ram, 0x9f372a, 2) = indirect((ram, 0x9f372a, 2), (const, 0x176, 4)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (const, 0x176, 4) | inferred |
| 299 | 0x499fd8 | (ram, 0x9f372e, 1) = indirect((ram, 0x9f372e, 1), (const, 0x176, 4)) | (ram, 0x9f372e, 1) | (ram, 0x9f372e, 1), (const, 0x176, 4) | inferred |
| 300 | 0x499fd8 | (ram, 0x9f3738, 1) = indirect((ram, 0x9f3738, 1), (const, 0x176, 4)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (const, 0x176, 4) | inferred |
| 301 | 0x499fd8 | (ram, 0x9f373c, 2) = indirect((ram, 0x9f373c, 2), (const, 0x176, 4)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (const, 0x176, 4) | inferred |
| 302 | 0x499fd8 | (ram, 0x9f373e, 2) = indirect((ram, 0x9f373e, 2), (const, 0x176, 4)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (const, 0x176, 4) | inferred |
| 303 | 0x499fd8 | (ram, 0x9f3742, 1) = indirect((ram, 0x9f3742, 1), (const, 0x176, 4)) | (ram, 0x9f3742, 1) | (ram, 0x9f3742, 1), (const, 0x176, 4) | inferred |
| 304 | 0x499fd8 | (ram, 0x9f374c, 1) = indirect((ram, 0x9f374c, 1), (const, 0x176, 4)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (const, 0x176, 4) | inferred |
| 305 | 0x499fd8 | (ram, 0x9f3750, 2) = indirect((ram, 0x9f3750, 2), (const, 0x176, 4)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (const, 0x176, 4) | inferred |
| 306 | 0x499fd8 | (ram, 0x9f3752, 2) = indirect((ram, 0x9f3752, 2), (const, 0x176, 4)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (const, 0x176, 4) | inferred |
| 307 | 0x499fd8 | (ram, 0x9f3756, 1) = indirect((ram, 0x9f3756, 1), (const, 0x176, 4)) | (ram, 0x9f3756, 1) | (ram, 0x9f3756, 1), (const, 0x176, 4) | inferred |
| 308 | 0x499fd8 | (ram, 0x9f3760, 1) = indirect((ram, 0x9f3760, 1), (const, 0x176, 4)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (const, 0x176, 4) | inferred |
| 309 | 0x499fd8 | (ram, 0x9f4150, 2) = indirect((ram, 0x9f4150, 2), (const, 0x176, 4)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (const, 0x176, 4) | inferred |
| 310 | 0x499fd8 | (ram, 0x9f4152, 2) = indirect((ram, 0x9f4152, 2), (const, 0x176, 4)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (const, 0x176, 4) | inferred |
| 311 | 0x499fd8 | (ram, 0x9f4156, 1) = indirect((ram, 0x9f4156, 1), (const, 0x176, 4)) | (ram, 0x9f4156, 1) | (ram, 0x9f4156, 1), (const, 0x176, 4) | inferred |
| 312 | 0x499fd8 | (ram, 0x9f4160, 1) = indirect((ram, 0x9f4160, 1), (const, 0x176, 4)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (const, 0x176, 4) | inferred |
| 313 | 0x499fd8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x176, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x176, 4) | inferred |
| 314 | 0x499fd8 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x176, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x176, 4) | inferred |
| 315 | 0x499fd8 | (unique, 0xbe00, 8) = cast((unique, 0x10000298, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000298, 8) | inferred |
| 316 | 0x499fdc | branch((ram, 0x499fec, 1)) |  | (ram, 0x499fec, 1) | inferred |
| 317 | 0x499fdc | (unique, 0x1000025e, 1) = copy((ram, 0x9f3742, 1)) | (unique, 0x1000025e, 1) | (ram, 0x9f3742, 1) | inferred |
| 318 | 0x499fe0 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 319 | 0x499fe0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 320 | 0x499fe0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 321 | 0x499fe0 | if ((unique, 0x30c00, 1)) goto (ram, 0x499fec, 1) |  | (ram, 0x499fec, 1), (unique, 0x30c00, 1) | inferred |
| 322 | 0x499fe8 | (ram, 0x491ff0, 8)((const, 0x116, 4)) |  | (ram, 0x491ff0, 8), (const, 0x116, 4) | inferred |
| 323 | 0x499fe8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x35b, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x35b, 4) | inferred |
| 324 | 0x499fe8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x35b, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x35b, 4) | inferred |
| 325 | 0x499fe8 | (ram, 0x9f3728, 2) = indirect((ram, 0x9f3728, 2), (const, 0x35b, 4)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (const, 0x35b, 4) | inferred |
| 326 | 0x499fe8 | (ram, 0x9f372a, 2) = indirect((ram, 0x9f372a, 2), (const, 0x35b, 4)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (const, 0x35b, 4) | inferred |
| 327 | 0x499fe8 | (ram, 0x9f372e, 1) = indirect((ram, 0x9f372e, 1), (const, 0x35b, 4)) | (ram, 0x9f372e, 1) | (ram, 0x9f372e, 1), (const, 0x35b, 4) | inferred |
| 328 | 0x499fe8 | (ram, 0x9f3738, 1) = indirect((ram, 0x9f3738, 1), (const, 0x35b, 4)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (const, 0x35b, 4) | inferred |
| 329 | 0x499fe8 | (ram, 0x9f373c, 2) = indirect((ram, 0x9f373c, 2), (const, 0x35b, 4)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (const, 0x35b, 4) | inferred |
| 330 | 0x499fe8 | (ram, 0x9f373e, 2) = indirect((ram, 0x9f373e, 2), (const, 0x35b, 4)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (const, 0x35b, 4) | inferred |
| 331 | 0x499fe8 | (ram, 0x9f3742, 1) = indirect((unique, 0x1000025c, 1), (const, 0x35b, 4)) | (ram, 0x9f3742, 1) | (unique, 0x1000025c, 1), (const, 0x35b, 4) | inferred |
| 332 | 0x499fe8 | (ram, 0x9f374c, 1) = indirect((ram, 0x9f374c, 1), (const, 0x35b, 4)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (const, 0x35b, 4) | inferred |
| 333 | 0x499fe8 | (ram, 0x9f3750, 2) = indirect((ram, 0x9f3750, 2), (const, 0x35b, 4)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (const, 0x35b, 4) | inferred |
| 334 | 0x499fe8 | (ram, 0x9f3752, 2) = indirect((ram, 0x9f3752, 2), (const, 0x35b, 4)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (const, 0x35b, 4) | inferred |
| 335 | 0x499fe8 | (ram, 0x9f3756, 1) = indirect((ram, 0x9f3756, 1), (const, 0x35b, 4)) | (ram, 0x9f3756, 1) | (ram, 0x9f3756, 1), (const, 0x35b, 4) | inferred |
| 336 | 0x499fe8 | (ram, 0x9f3760, 1) = indirect((ram, 0x9f3760, 1), (const, 0x35b, 4)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (const, 0x35b, 4) | inferred |
| 337 | 0x499fe8 | (ram, 0x9f4150, 2) = indirect((ram, 0x9f4150, 2), (const, 0x35b, 4)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (const, 0x35b, 4) | inferred |
| 338 | 0x499fe8 | (ram, 0x9f4152, 2) = indirect((ram, 0x9f4152, 2), (const, 0x35b, 4)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (const, 0x35b, 4) | inferred |
| 339 | 0x499fe8 | (ram, 0x9f4156, 1) = indirect((ram, 0x9f4156, 1), (const, 0x35b, 4)) | (ram, 0x9f4156, 1) | (ram, 0x9f4156, 1), (const, 0x35b, 4) | inferred |
| 340 | 0x499fe8 | (ram, 0x9f4160, 1) = indirect((ram, 0x9f4160, 1), (const, 0x35b, 4)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (const, 0x35b, 4) | inferred |
| 341 | 0x499fe8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x35b, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x35b, 4) | inferred |
| 342 | 0x499fe8 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x35b, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x35b, 4) | inferred |
| 343 | 0x499fec | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 344 | 0x499fec | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 345 | 0x499fec | (ram, 0x9f3728, 2) = phi((ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0... | inferred |
| 346 | 0x499fec | (ram, 0x9f372a, 2) = phi((ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0... | inferred |
| 347 | 0x499fec | (ram, 0x9f372e, 1) = phi((ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1)) | (ram, 0x9f372e, 1) | (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0... | inferred |
| 348 | 0x499fec | (ram, 0x9f3738, 1) = phi((ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0... | inferred |
| 349 | 0x499fec | (ram, 0x9f373c, 2) = phi((ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0... | inferred |
| 350 | 0x499fec | (ram, 0x9f373e, 2) = phi((ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0... | inferred |
| 351 | 0x499fec | (ram, 0x9f3742, 1) = phi((unique, 0x1000025c, 1), (unique, 0x1000025c, 1), (unique, 0x1000025e, 1), (unique, 0x1000025c, 1), (ram, 0x9f3742, 1)) | (ram, 0x9f3742, 1) | (unique, 0x1000025c, 1), (unique, 0x1000025c, 1), (unique, 0x100002... | inferred |
| 352 | 0x499fec | (ram, 0x9f374c, 1) = phi((ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0... | inferred |
| 353 | 0x499fec | (ram, 0x9f3750, 2) = phi((ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0... | inferred |
| 354 | 0x499fec | (ram, 0x9f3752, 2) = phi((ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0... | inferred |
| 355 | 0x499fec | (ram, 0x9f3756, 1) = phi((ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1)) | (ram, 0x9f3756, 1) | (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0... | inferred |
| 356 | 0x499fec | (ram, 0x9f3760, 1) = phi((ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0... | inferred |
| 357 | 0x499fec | (ram, 0x9f4150, 2) = phi((ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0... | inferred |
| 358 | 0x499fec | (ram, 0x9f4152, 2) = phi((ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0... | inferred |
| 359 | 0x499fec | (ram, 0x9f4156, 1) = phi((ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1)) | (ram, 0x9f4156, 1) | (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0x9f4156, 1), (ram, 0... | inferred |
| 360 | 0x499fec | (ram, 0x9f4160, 1) = phi((ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0... | inferred |
| 361 | 0x499fec | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 362 | 0x499fec | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0... | inferred |
| 363 | 0x499ff4 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 364 | 0x499ff4 | (register, 0x4050, 4) = int_zext((ram, 0x9f4156, 1)) | (register, 0x4050, 4) | (ram, 0x9f4156, 1) | inferred |
| 365 | 0x499ff8 | (unique, 0x74900, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 366 | 0x499ffc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000073, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000073, 1), (const, 0x0, 1) | inferred |
| 367 | 0x499ffc | if ((unique, 0x30c00, 1)) goto (ram, 0x49a090, 1) |  | (ram, 0x49a090, 1), (unique, 0x30c00, 1) | inferred |
| 368 | 0x499ffc | (unique, 0x10000072, 1) = int_right((ram, 0x9f4156, 1), (const, 0x2, 4)) | (unique, 0x10000072, 1) | (ram, 0x9f4156, 1), (const, 0x2, 4) | inferred |
| 369 | 0x499ffc | (unique, 0x10000073, 1) = int_and((unique, 0x10000072, 1), (const, 0x1, 1)) | (unique, 0x10000073, 1) | (unique, 0x10000072, 1), (const, 0x1, 1) | inferred |
| 370 | 0x499ffc | (unique, 0x10000270, 1) = copy((unique, 0x74900, 1)) | (unique, 0x10000270, 1) | (unique, 0x74900, 1) | inferred |
| 371 | 0x49a008 | (register, 0x108, 1) = int_equal((ram, 0x9f4160, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f4160, 1), (const, 0x1, 1) | inferred |
| 372 | 0x49a00c | if ((register, 0x108, 1)) goto (ram, 0x49a084, 1) |  | (ram, 0x49a084, 1), (register, 0x108, 1) | inferred |
| 373 | 0x49a014 | (register, 0x108, 1) = int_equal((ram, 0x9f4150, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0x9f4150, 2), (const, 0xffff, 2) | inferred |
| 374 | 0x49a018 | if ((register, 0x108, 1)) goto (ram, 0x49a090, 1) |  | (ram, 0x49a090, 1), (register, 0x108, 1) | inferred |
| 375 | 0x49a018 | (unique, 0x10000271, 1) = copy((unique, 0x10000270, 1)) | (unique, 0x10000271, 1) | (unique, 0x10000270, 1) | inferred |
| 376 | 0x49a040 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001af, 8) | exact |
| 377 | 0x49a040 | (unique, 0x100001af, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 378 | 0x49a048 | (unique, 0x79a00, 4) = (const, 0x9f4150, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (const, 0x9f4150, 4), (ram, 0x9f2178, 4) | exact |
| 379 | 0x49a04c | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 380 | 0x49a04c | (register, 0x4040, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 381 | 0x49a050 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 382 | 0x49a054 | (unique, 0x50c00, 4) = int_right((unique, 0x100002a0, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x100002a0, 4), (const, 0x2, 4) | inferred |
| 383 | 0x49a054 | (unique, 0x100002a0, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100002a0, 4) | (unique, 0x79a00, 4) | inferred |
| 384 | 0x49a058 | (unique, 0x74a00, 2) = int_mult((unique, 0x100000f9, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000f9, 2), (const, 0xcccd, 2) | inferred |
| 385 | 0x49a05c | (unique, 0x74a00, 2) = int_mult((unique, 0x100000f5, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000f5, 2), (const, 0xcccd, 2) | inferred |
| 386 | 0x49a060 | (unique, 0x100000f5, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000f5, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 387 | 0x49a068 | *((unique, 0x100001b7, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x74a00, 2) | exact |
| 388 | 0x49a068 | (unique, 0x100000f9, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000f9, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 389 | 0x49a068 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1dc, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1dc, 4) | inferred |
| 390 | 0x49a068 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1dc, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1dc, 4) | inferred |
| 391 | 0x49a068 | (ram, 0x9f3728, 2) = indirect((ram, 0x9f3728, 2), (const, 0x1dc, 4)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (const, 0x1dc, 4) | inferred |
| 392 | 0x49a068 | (ram, 0x9f372a, 2) = indirect((ram, 0x9f372a, 2), (const, 0x1dc, 4)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (const, 0x1dc, 4) | inferred |
| 393 | 0x49a068 | (ram, 0x9f372e, 1) = indirect((ram, 0x9f372e, 1), (const, 0x1dc, 4)) | (ram, 0x9f372e, 1) | (ram, 0x9f372e, 1), (const, 0x1dc, 4) | inferred |
| 394 | 0x49a068 | (ram, 0x9f3738, 1) = indirect((ram, 0x9f3738, 1), (const, 0x1dc, 4)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (const, 0x1dc, 4) | inferred |
| 395 | 0x49a068 | (ram, 0x9f373c, 2) = indirect((ram, 0x9f373c, 2), (const, 0x1dc, 4)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (const, 0x1dc, 4) | inferred |
| 396 | 0x49a068 | (ram, 0x9f373e, 2) = indirect((ram, 0x9f373e, 2), (const, 0x1dc, 4)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (const, 0x1dc, 4) | inferred |
| 397 | 0x49a068 | (ram, 0x9f3742, 1) = indirect((ram, 0x9f3742, 1), (const, 0x1dc, 4)) | (ram, 0x9f3742, 1) | (ram, 0x9f3742, 1), (const, 0x1dc, 4) | inferred |
| 398 | 0x49a068 | (ram, 0x9f374c, 1) = indirect((ram, 0x9f374c, 1), (const, 0x1dc, 4)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (const, 0x1dc, 4) | inferred |
| 399 | 0x49a068 | (ram, 0x9f3750, 2) = indirect((ram, 0x9f3750, 2), (const, 0x1dc, 4)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (const, 0x1dc, 4) | inferred |
| 400 | 0x49a068 | (ram, 0x9f3752, 2) = indirect((ram, 0x9f3752, 2), (const, 0x1dc, 4)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (const, 0x1dc, 4) | inferred |
| 401 | 0x49a068 | (ram, 0x9f3756, 1) = indirect((ram, 0x9f3756, 1), (const, 0x1dc, 4)) | (ram, 0x9f3756, 1) | (ram, 0x9f3756, 1), (const, 0x1dc, 4) | inferred |
| 402 | 0x49a068 | (ram, 0x9f3760, 1) = indirect((ram, 0x9f3760, 1), (const, 0x1dc, 4)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (const, 0x1dc, 4) | inferred |
| 403 | 0x49a068 | (ram, 0x9f4150, 2) = indirect((unique, 0x4a500, 2), (const, 0x1dc, 4)) | (ram, 0x9f4150, 2) | (unique, 0x4a500, 2), (const, 0x1dc, 4) | inferred |
| 404 | 0x49a068 | (ram, 0x9f4152, 2) = indirect((unique, 0x74a00, 2), (const, 0x1dc, 4)) | (ram, 0x9f4152, 2) | (unique, 0x74a00, 2), (const, 0x1dc, 4) | inferred |
| 405 | 0x49a068 | (ram, 0x9f4156, 1) = indirect((unique, 0x10000270, 1), (const, 0x1dc, 4)) | (ram, 0x9f4156, 1) | (unique, 0x10000270, 1), (const, 0x1dc, 4) | inferred |
| 406 | 0x49a068 | (ram, 0x9f4160, 1) = indirect((ram, 0x9f4160, 1), (const, 0x1dc, 4)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (const, 0x1dc, 4) | inferred |
| 407 | 0x49a068 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1dc, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1dc, 4) | inferred |
| 408 | 0x49a068 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1dc, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1dc, 4) | inferred |
| 409 | 0x49a068 | (unique, 0x100001b7, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 410 | 0x49a06c | (unique, 0x10000137, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000137, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 411 | 0x49a070 | (register, 0x4048, 8) = int_sext((ram, 0x9f4150, 2)) | (register, 0x4048, 8) | (ram, 0x9f4150, 2) | inferred |
| 412 | 0x49a078 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 413 | 0x49a078 | (register, 0x4040, 8) = (unique, 0x10000137, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x10000137, 8), (unique, 0x51700, 8) | exact |
| 414 | 0x49a07c | (unique, 0x100002a4, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100002a4, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 415 | 0x49a07c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 416 | 0x49a07c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1e7, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1e7, 4) | inferred |
| 417 | 0x49a07c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1e7, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1e7, 4) | inferred |
| 418 | 0x49a07c | (ram, 0x9f3728, 2) = indirect((ram, 0x9f3728, 2), (const, 0x1e7, 4)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (const, 0x1e7, 4) | inferred |
| 419 | 0x49a07c | (ram, 0x9f372a, 2) = indirect((ram, 0x9f372a, 2), (const, 0x1e7, 4)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (const, 0x1e7, 4) | inferred |
| 420 | 0x49a07c | (ram, 0x9f372e, 1) = indirect((ram, 0x9f372e, 1), (const, 0x1e7, 4)) | (ram, 0x9f372e, 1) | (ram, 0x9f372e, 1), (const, 0x1e7, 4) | inferred |
| 421 | 0x49a07c | (ram, 0x9f3738, 1) = indirect((ram, 0x9f3738, 1), (const, 0x1e7, 4)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (const, 0x1e7, 4) | inferred |
| 422 | 0x49a07c | (ram, 0x9f373c, 2) = indirect((ram, 0x9f373c, 2), (const, 0x1e7, 4)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (const, 0x1e7, 4) | inferred |
| 423 | 0x49a07c | (ram, 0x9f373e, 2) = indirect((ram, 0x9f373e, 2), (const, 0x1e7, 4)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (const, 0x1e7, 4) | inferred |
| 424 | 0x49a07c | (ram, 0x9f3742, 1) = indirect((ram, 0x9f3742, 1), (const, 0x1e7, 4)) | (ram, 0x9f3742, 1) | (ram, 0x9f3742, 1), (const, 0x1e7, 4) | inferred |
| 425 | 0x49a07c | (ram, 0x9f374c, 1) = indirect((ram, 0x9f374c, 1), (const, 0x1e7, 4)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (const, 0x1e7, 4) | inferred |
| 426 | 0x49a07c | (ram, 0x9f3750, 2) = indirect((ram, 0x9f3750, 2), (const, 0x1e7, 4)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (const, 0x1e7, 4) | inferred |
| 427 | 0x49a07c | (ram, 0x9f3752, 2) = indirect((ram, 0x9f3752, 2), (const, 0x1e7, 4)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (const, 0x1e7, 4) | inferred |
| 428 | 0x49a07c | (ram, 0x9f3756, 1) = indirect((ram, 0x9f3756, 1), (const, 0x1e7, 4)) | (ram, 0x9f3756, 1) | (ram, 0x9f3756, 1), (const, 0x1e7, 4) | inferred |
| 429 | 0x49a07c | (ram, 0x9f3760, 1) = indirect((ram, 0x9f3760, 1), (const, 0x1e7, 4)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (const, 0x1e7, 4) | inferred |
| 430 | 0x49a07c | (ram, 0x9f4150, 2) = indirect((ram, 0x9f4150, 2), (const, 0x1e7, 4)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (const, 0x1e7, 4) | inferred |
| 431 | 0x49a07c | (ram, 0x9f4152, 2) = indirect((ram, 0x9f4152, 2), (const, 0x1e7, 4)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (const, 0x1e7, 4) | inferred |
| 432 | 0x49a07c | (ram, 0x9f4156, 1) = indirect((ram, 0x9f4156, 1), (const, 0x1e7, 4)) | (ram, 0x9f4156, 1) | (ram, 0x9f4156, 1), (const, 0x1e7, 4) | inferred |
| 433 | 0x49a07c | (ram, 0x9f4160, 1) = indirect((ram, 0x9f4160, 1), (const, 0x1e7, 4)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (const, 0x1e7, 4) | inferred |
| 434 | 0x49a07c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1e7, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1e7, 4) | inferred |
| 435 | 0x49a07c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1e7, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1e7, 4) | inferred |
| 436 | 0x49a07c | (unique, 0xbe00, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a4, 8) | inferred |
| 437 | 0x49a080 | branch((ram, 0x49a090, 1)) |  | (ram, 0x49a090, 1) | inferred |
| 438 | 0x49a080 | (unique, 0x10000272, 1) = copy((ram, 0x9f4156, 1)) | (unique, 0x10000272, 1) | (ram, 0x9f4156, 1) | inferred |
| 439 | 0x49a084 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 440 | 0x49a084 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 441 | 0x49a084 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 442 | 0x49a084 | if ((unique, 0x30c00, 1)) goto (ram, 0x49a090, 1) |  | (ram, 0x49a090, 1), (unique, 0x30c00, 1) | inferred |
| 443 | 0x49a084 | (unique, 0x10000273, 1) = copy((unique, 0x10000270, 1)) | (unique, 0x10000273, 1) | (unique, 0x10000270, 1) | inferred |
| 444 | 0x49a08c | (ram, 0x491ff0, 8)((const, 0x197, 4)) |  | (ram, 0x491ff0, 8), (const, 0x197, 4) | inferred |
| 445 | 0x49a08c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x353, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x353, 4) | inferred |
| 446 | 0x49a08c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x353, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x353, 4) | inferred |
| 447 | 0x49a08c | (ram, 0x9f3728, 2) = indirect((ram, 0x9f3728, 2), (const, 0x353, 4)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (const, 0x353, 4) | inferred |
| 448 | 0x49a08c | (ram, 0x9f372a, 2) = indirect((ram, 0x9f372a, 2), (const, 0x353, 4)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (const, 0x353, 4) | inferred |
| 449 | 0x49a08c | (ram, 0x9f372e, 1) = indirect((ram, 0x9f372e, 1), (const, 0x353, 4)) | (ram, 0x9f372e, 1) | (ram, 0x9f372e, 1), (const, 0x353, 4) | inferred |
| 450 | 0x49a08c | (ram, 0x9f3738, 1) = indirect((ram, 0x9f3738, 1), (const, 0x353, 4)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (const, 0x353, 4) | inferred |
| 451 | 0x49a08c | (ram, 0x9f373c, 2) = indirect((ram, 0x9f373c, 2), (const, 0x353, 4)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (const, 0x353, 4) | inferred |
| 452 | 0x49a08c | (ram, 0x9f373e, 2) = indirect((ram, 0x9f373e, 2), (const, 0x353, 4)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (const, 0x353, 4) | inferred |
| 453 | 0x49a08c | (ram, 0x9f3742, 1) = indirect((ram, 0x9f3742, 1), (const, 0x353, 4)) | (ram, 0x9f3742, 1) | (ram, 0x9f3742, 1), (const, 0x353, 4) | inferred |
| 454 | 0x49a08c | (ram, 0x9f374c, 1) = indirect((ram, 0x9f374c, 1), (const, 0x353, 4)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (const, 0x353, 4) | inferred |
| 455 | 0x49a08c | (ram, 0x9f3750, 2) = indirect((ram, 0x9f3750, 2), (const, 0x353, 4)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (const, 0x353, 4) | inferred |
| 456 | 0x49a08c | (ram, 0x9f3752, 2) = indirect((ram, 0x9f3752, 2), (const, 0x353, 4)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (const, 0x353, 4) | inferred |
| 457 | 0x49a08c | (ram, 0x9f3756, 1) = indirect((ram, 0x9f3756, 1), (const, 0x353, 4)) | (ram, 0x9f3756, 1) | (ram, 0x9f3756, 1), (const, 0x353, 4) | inferred |
| 458 | 0x49a08c | (ram, 0x9f3760, 1) = indirect((ram, 0x9f3760, 1), (const, 0x353, 4)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (const, 0x353, 4) | inferred |
| 459 | 0x49a08c | (ram, 0x9f4150, 2) = indirect((ram, 0x9f4150, 2), (const, 0x353, 4)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (const, 0x353, 4) | inferred |
| 460 | 0x49a08c | (ram, 0x9f4152, 2) = indirect((ram, 0x9f4152, 2), (const, 0x353, 4)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (const, 0x353, 4) | inferred |
| 461 | 0x49a08c | (ram, 0x9f4156, 1) = indirect((unique, 0x10000270, 1), (const, 0x353, 4)) | (ram, 0x9f4156, 1) | (unique, 0x10000270, 1), (const, 0x353, 4) | inferred |
| 462 | 0x49a08c | (ram, 0x9f4160, 1) = indirect((ram, 0x9f4160, 1), (const, 0x353, 4)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (const, 0x353, 4) | inferred |
| 463 | 0x49a08c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x353, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x353, 4) | inferred |
| 464 | 0x49a08c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x353, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x353, 4) | inferred |
| 465 | 0x49a090 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 466 | 0x49a090 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 467 | 0x49a090 | (ram, 0x9f3728, 2) = phi((ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2)) | (ram, 0x9f3728, 2) | (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0x9f3728, 2), (ram, 0... | inferred |
| 468 | 0x49a090 | (ram, 0x9f372a, 2) = phi((ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2)) | (ram, 0x9f372a, 2) | (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0x9f372a, 2), (ram, 0... | inferred |
| 469 | 0x49a090 | (ram, 0x9f372e, 1) = phi((ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1)) | (ram, 0x9f372e, 1) | (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0x9f372e, 1), (ram, 0... | inferred |
| 470 | 0x49a090 | (ram, 0x9f3738, 1) = phi((ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1)) | (ram, 0x9f3738, 1) | (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0x9f3738, 1), (ram, 0... | inferred |
| 471 | 0x49a090 | (ram, 0x9f373c, 2) = phi((ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2)) | (ram, 0x9f373c, 2) | (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0x9f373c, 2), (ram, 0... | inferred |
| 472 | 0x49a090 | (ram, 0x9f373e, 2) = phi((ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2)) | (ram, 0x9f373e, 2) | (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0x9f373e, 2), (ram, 0... | inferred |
| 473 | 0x49a090 | (ram, 0x9f3742, 1) = phi((ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1)) | (ram, 0x9f3742, 1) | (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0x9f3742, 1), (ram, 0... | inferred |
| 474 | 0x49a090 | (ram, 0x9f374c, 1) = phi((ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1)) | (ram, 0x9f374c, 1) | (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0x9f374c, 1), (ram, 0... | inferred |
| 475 | 0x49a090 | (ram, 0x9f3750, 2) = phi((ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2)) | (ram, 0x9f3750, 2) | (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0x9f3750, 2), (ram, 0... | inferred |
| 476 | 0x49a090 | (ram, 0x9f3752, 2) = phi((ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2)) | (ram, 0x9f3752, 2) | (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0x9f3752, 2), (ram, 0... | inferred |
| 477 | 0x49a090 | (ram, 0x9f3756, 1) = phi((ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1)) | (ram, 0x9f3756, 1) | (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0x9f3756, 1), (ram, 0... | inferred |
| 478 | 0x49a090 | (ram, 0x9f3760, 1) = phi((ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1)) | (ram, 0x9f3760, 1) | (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0x9f3760, 1), (ram, 0... | inferred |
| 479 | 0x49a090 | (ram, 0x9f4150, 2) = phi((ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2)) | (ram, 0x9f4150, 2) | (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0x9f4150, 2), (ram, 0... | inferred |
| 480 | 0x49a090 | (ram, 0x9f4152, 2) = phi((ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2)) | (ram, 0x9f4152, 2) | (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0x9f4152, 2), (ram, 0... | inferred |
| 481 | 0x49a090 | (ram, 0x9f4156, 1) = phi((unique, 0x10000270, 1), (unique, 0x10000271, 1), (unique, 0x10000272, 1), (unique, 0x10000273, 1), (ram, 0x9f4156, 1)) | (ram, 0x9f4156, 1) | (unique, 0x10000270, 1), (unique, 0x10000271, 1), (unique, 0x100002... | inferred |
| 482 | 0x49a090 | (ram, 0x9f4160, 1) = phi((ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1)) | (ram, 0x9f4160, 1) | (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0x9f4160, 1), (ram, 0... | inferred |
| 483 | 0x49a090 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 484 | 0x49a090 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0... | inferred |
| 485 | 0x49a09c | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 486 | 0x49a09c | (register, 0x4050, 4) = int_zext((ram, 0x9f4156, 1)) | (register, 0x4050, 4) | (ram, 0x9f4156, 1) | inferred |
| 487 | 0x49a0a0 | (unique, 0x74900, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 488 | 0x49a0a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000081, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000081, 1), (const, 0x0, 1) | inferred |
| 489 | 0x49a0a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x49a138, 1) |  | (ram, 0x49a138, 1), (unique, 0x30c00, 1) | inferred |
| 490 | 0x49a0a4 | (unique, 0x10000080, 1) = int_right((ram, 0x9f4156, 1), (const, 0x2, 4)) | (unique, 0x10000080, 1) | (ram, 0x9f4156, 1), (const, 0x2, 4) | inferred |
| 491 | 0x49a0a4 | (unique, 0x10000081, 1) = int_and((unique, 0x10000080, 1), (const, 0x1, 1)) | (unique, 0x10000081, 1) | (unique, 0x10000080, 1), (const, 0x1, 1) | inferred |
| 492 | 0x49a0a4 | (unique, 0x1000026c, 1) = copy((unique, 0x74900, 1)) | (unique, 0x1000026c, 1) | (unique, 0x74900, 1) | inferred |
| 493 | 0x49a0b0 | (register, 0x108, 1) = int_equal((ram, 0x9f4160, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f4160, 1), (const, 0x1, 1) | inferred |
| 494 | 0x49a0b4 | if ((register, 0x108, 1)) goto (ram, 0x49a12c, 1) |  | (ram, 0x49a12c, 1), (register, 0x108, 1) | inferred |
| 495 | 0x49a0bc | (register, 0x108, 1) = int_equal((ram, 0x9f4150, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0x9f4150, 2), (const, 0xffff, 2) | inferred |
| 496 | 0x49a0c0 | if ((register, 0x108, 1)) goto (ram, 0x49a138, 1) |  | (ram, 0x49a138, 1), (register, 0x108, 1) | inferred |
| 497 | 0x49a0c0 | (unique, 0x1000026d, 1) = copy((unique, 0x1000026c, 1)) | (unique, 0x1000026d, 1) | (unique, 0x1000026c, 1) | inferred |
| 498 | 0x49a0e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 499 | 0x49a0e8 | (unique, 0x100001bf, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x499dd0\n0x499e0c"]
    BB1["Block 1\n0x499e10\n0x499e1c"]
    BB2["Block 2\n0x499e94\n0x499e94"]
    BB3["Block 3\n0x499e98\n0x499e9c"]
    BB4["Block 4\n0x499e20\n0x499e28"]
    BB5["Block 5\n0x499e2c\n0x499e90"]
    BB6["Block 6\n0x499ea0\n0x499eb0"]
    BB7["Block 7\n0x499eb4\n0x499ec0"]
    BB8["Block 8\n0x499f38\n0x499f38"]
    BB9["Block 9\n0x499f3c\n0x499f40"]
    BB10["Block 10\n0x499ec4\n0x499ecc"]
    BB11["Block 11\n0x499ed0\n0x499f34"]
    BB12["Block 12\n0x499f44\n0x499f58"]
    BB13["Block 13\n0x499f5c\n0x499f68"]
    BB14["Block 14\n0x499fe0\n0x499fe0"]
    BB15["Block 15\n0x499fe4\n0x499fe8"]
    BB16["Block 16\n0x499f6c\n0x499f74"]
    BB17["Block 17\n0x499f78\n0x499fdc"]
    BB18["Block 18\n0x499fec\n0x499ffc"]
    BB19["Block 19\n0x49a000\n0x49a00c"]
    BB20["Block 20\n0x49a084\n0x49a084"]
    BB21["Block 21\n0x49a088\n0x49a08c"]
    BB22["Block 22\n0x49a010\n0x49a018"]
    BB23["Block 23\n0x49a01c\n0x49a080"]
    BB24["Block 24\n0x49a090\n0x49a0a4"]
    BB25["Block 25\n0x49a0a8\n0x49a0b4"]
    BB26["Block 26\n0x49a12c\n0x49a12c"]
    BB27["Block 27\n0x49a130\n0x49a134"]
    BB28["Block 28\n0x49a0b8\n0x49a0c0"]
    BB29["Block 29\n0x49a0c4\n0x49a128"]
    BB30["Block 30\n0x49a138\n0x49a148"]
    BB31["Block 31\n0x49a14c\n0x49a158"]
    BB32["Block 32\n0x49a1d8\n0x49a1d8"]
    BB33["Block 33\n0x49a1dc\n0x49a1e0"]
    BB34["Block 34\n0x49a15c\n0x49a164"]
    BB35["Block 35\n0x49a168\n0x49a1d0"]
    BB36["Block 36\n0x49a1e8\n0x49a1e8"]
    BB37["Block 37\n0x49a1ec\n0x49a1ec"]
    BB38["Block 38\n0x49a1f0\n0x49a234"]
    BB39["Block 39\n0x49a238\n0x49a24c"]
    BB40["Block 40\n0x49a258\n0x49a258"]
    BB41["Block 41\n0x49a250\n0x49a254"]
    BB42["Block 42\n0x49a25c\n0x49a268"]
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
| 0 | 0x499dd0 | 0x499e0c | 0 | 2 |
| 1 | 0x499e10 | 0x499e1c | 1 | 2 |
| 2 | 0x499e94 | 0x499e94 | 1 | 2 |
| 3 | 0x499e98 | 0x499e9c | 1 | 1 |
| 4 | 0x499e20 | 0x499e28 | 1 | 2 |
| 5 | 0x499e2c | 0x499e90 | 1 | 1 |
| 6 | 0x499ea0 | 0x499eb0 | 5 | 2 |
| 7 | 0x499eb4 | 0x499ec0 | 1 | 2 |
| 8 | 0x499f38 | 0x499f38 | 1 | 2 |
| 9 | 0x499f3c | 0x499f40 | 1 | 1 |
| 10 | 0x499ec4 | 0x499ecc | 1 | 2 |
| 11 | 0x499ed0 | 0x499f34 | 1 | 1 |
| 12 | 0x499f44 | 0x499f58 | 5 | 2 |
| 13 | 0x499f5c | 0x499f68 | 1 | 2 |
| 14 | 0x499fe0 | 0x499fe0 | 1 | 2 |
| 15 | 0x499fe4 | 0x499fe8 | 1 | 1 |
| 16 | 0x499f6c | 0x499f74 | 1 | 2 |
| 17 | 0x499f78 | 0x499fdc | 1 | 1 |
| 18 | 0x499fec | 0x499ffc | 5 | 2 |
| 19 | 0x49a000 | 0x49a00c | 1 | 2 |
| 20 | 0x49a084 | 0x49a084 | 1 | 2 |
| 21 | 0x49a088 | 0x49a08c | 1 | 1 |
| 22 | 0x49a010 | 0x49a018 | 1 | 2 |
| 23 | 0x49a01c | 0x49a080 | 1 | 1 |
| 24 | 0x49a090 | 0x49a0a4 | 5 | 2 |
| 25 | 0x49a0a8 | 0x49a0b4 | 1 | 2 |
| 26 | 0x49a12c | 0x49a12c | 1 | 2 |
| 27 | 0x49a130 | 0x49a134 | 1 | 1 |
| 28 | 0x49a0b8 | 0x49a0c0 | 1 | 2 |
| 29 | 0x49a0c4 | 0x49a128 | 1 | 1 |
| 30 | 0x49a138 | 0x49a148 | 5 | 2 |
| 31 | 0x49a14c | 0x49a158 | 1 | 2 |
| 32 | 0x49a1d8 | 0x49a1d8 | 1 | 2 |
| 33 | 0x49a1dc | 0x49a1e0 | 1 | 1 |
| 34 | 0x49a15c | 0x49a164 | 1 | 2 |
| 35 | 0x49a168 | 0x49a1d0 | 1 | 1 |
| 36 | 0x49a1e8 | 0x49a1e8 | 5 | 2 |
| 37 | 0x49a1ec | 0x49a1ec | 1 | 2 |
| 38 | 0x49a1f0 | 0x49a234 | 1 | 2 |
| 39 | 0x49a238 | 0x49a24c | 1 | 2 |
| 40 | 0x49a258 | 0x49a258 | 2 | 1 |
| 41 | 0x49a250 | 0x49a254 | 1 | 1 |
| 42 | 0x49a25c | 0x49a268 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x499dd0\n0x499e0f"]
    BB1["Block 1\n0x499e10\n0x499e1f"]
    BB2["Block 2\n0x499e20\n0x499e2b"]
    BB3["Block 3\n0x499e2c\n0x499e93"]
    BB4["Block 4\n0x499e94\n0x499e97"]
    BB5["Block 5\n0x499e98\n0x499e9f"]
    BB6["Block 6\n0x499ea0\n0x499eb3"]
    BB7["Block 7\n0x499eb4\n0x499ec3"]
    BB8["Block 8\n0x499ec4\n0x499ecf"]
    BB9["Block 9\n0x499ed0\n0x499f37"]
    BB10["Block 10\n0x499f38\n0x499f3b"]
    BB11["Block 11\n0x499f3c\n0x499f43"]
    BB12["Block 12\n0x499f44\n0x499f5b"]
    BB13["Block 13\n0x499f5c\n0x499f6b"]
    BB14["Block 14\n0x499f6c\n0x499f77"]
    BB15["Block 15\n0x499f78\n0x499fdf"]
    BB16["Block 16\n0x499fe0\n0x499fe3"]
    BB17["Block 17\n0x499fe4\n0x499feb"]
    BB18["Block 18\n0x499fec\n0x499fff"]
    BB19["Block 19\n0x49a000\n0x49a00f"]
    BB20["Block 20\n0x49a010\n0x49a01b"]
    BB21["Block 21\n0x49a01c\n0x49a083"]
    BB22["Block 22\n0x49a084\n0x49a087"]
    BB23["Block 23\n0x49a088\n0x49a08f"]
    BB24["Block 24\n0x49a090\n0x49a0a7"]
    BB25["Block 25\n0x49a0a8\n0x49a0b7"]
    BB26["Block 26\n0x49a0b8\n0x49a0c3"]
    BB27["Block 27\n0x49a0c4\n0x49a12b"]
    BB28["Block 28\n0x49a12c\n0x49a12f"]
    BB29["Block 29\n0x49a130\n0x49a137"]
    BB30["Block 30\n0x49a138\n0x49a14b"]
    BB31["Block 31\n0x49a14c\n0x49a15b"]
    BB32["Block 32\n0x49a15c\n0x49a167"]
    BB33["Block 33\n0x49a168\n0x49a1d3"]
    BB34["Block 34\n0x49a1d4\n0x49a1d7"]
    BB35["Block 35\n0x49a1d8\n0x49a1db"]
    BB36["Block 36\n0x49a1dc\n0x49a1e3"]
    BB37["Block 37\n0x49a1e4\n0x49a1eb"]
    BB38["Block 38\n0x49a1ec\n0x49a1ef"]
    BB39["Block 39\n0x49a1f0\n0x49a237"]
    BB40["Block 40\n0x49a238\n0x49a24f"]
    BB41["Block 41\n0x49a250\n0x49a257"]
    BB42["Block 42\n0x49a258\n0x49a25b"]
    BB43["Block 43\n0x49a25c\n0x49a26b"]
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
| 0 | 0x499dd0 | 0x499e0f | 16 |
| 1 | 0x499e10 | 0x499e1f | 4 |
| 2 | 0x499e20 | 0x499e2b | 3 |
| 3 | 0x499e2c | 0x499e93 | 26 |
| 4 | 0x499e94 | 0x499e97 | 1 |
| 5 | 0x499e98 | 0x499e9f | 2 |
| 6 | 0x499ea0 | 0x499eb3 | 5 |
| 7 | 0x499eb4 | 0x499ec3 | 4 |
| 8 | 0x499ec4 | 0x499ecf | 3 |
| 9 | 0x499ed0 | 0x499f37 | 26 |
| 10 | 0x499f38 | 0x499f3b | 1 |
| 11 | 0x499f3c | 0x499f43 | 2 |
| 12 | 0x499f44 | 0x499f5b | 6 |
| 13 | 0x499f5c | 0x499f6b | 4 |
| 14 | 0x499f6c | 0x499f77 | 3 |
| 15 | 0x499f78 | 0x499fdf | 26 |
| 16 | 0x499fe0 | 0x499fe3 | 1 |
| 17 | 0x499fe4 | 0x499feb | 2 |
| 18 | 0x499fec | 0x499fff | 5 |
| 19 | 0x49a000 | 0x49a00f | 4 |
| 20 | 0x49a010 | 0x49a01b | 3 |
| 21 | 0x49a01c | 0x49a083 | 26 |
| 22 | 0x49a084 | 0x49a087 | 1 |
| 23 | 0x49a088 | 0x49a08f | 2 |
| 24 | 0x49a090 | 0x49a0a7 | 6 |
| 25 | 0x49a0a8 | 0x49a0b7 | 4 |
| 26 | 0x49a0b8 | 0x49a0c3 | 3 |
| 27 | 0x49a0c4 | 0x49a12b | 26 |
| 28 | 0x49a12c | 0x49a12f | 1 |
| 29 | 0x49a130 | 0x49a137 | 2 |
| 30 | 0x49a138 | 0x49a14b | 5 |
| 31 | 0x49a14c | 0x49a15b | 4 |
| 32 | 0x49a15c | 0x49a167 | 3 |
| 33 | 0x49a168 | 0x49a1d3 | 27 |
| 34 | 0x49a1d4 | 0x49a1d7 | 1 |
| 35 | 0x49a1d8 | 0x49a1db | 1 |
| 36 | 0x49a1dc | 0x49a1e3 | 2 |
| 37 | 0x49a1e4 | 0x49a1eb | 2 |
| 38 | 0x49a1ec | 0x49a1ef | 1 |
| 39 | 0x49a1f0 | 0x49a237 | 18 |
| 40 | 0x49a238 | 0x49a24f | 6 |
| 41 | 0x49a250 | 0x49a257 | 2 |
| 42 | 0x49a258 | 0x49a25b | 1 |
| 43 | 0x49a25c | 0x49a26b | 4 |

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
| global_write | addr: (unique, 0x10000187, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0x10000197, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0x100001d7, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StreamFireEngineAndFireman["StreamFireEngineAndFireman"]
    StreamFireEngineAndFireman_caller["StreamFireEngineAndFireman"]
    StreamFireEngineAndFireman_caller --> StreamFireEngineAndFireman
    RemoveModel_callee["RemoveModel"]
    StreamFireEngineAndFireman -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamFireEngineAndFireman -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamFireEngineAndFireman -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamFireEngineAndFireman -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamFireEngineAndFireman -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamFireEngineAndFireman -->|"call"| RemoveModel_callee
    RequestModel_callee["RequestModel"]
    StreamFireEngineAndFireman -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    StreamFireEngineAndFireman -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StreamFireEngineAndFireman` | `CStreaming` | `0x32c120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x499e9c` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x499f40` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x499fe8` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49a08c` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49a134` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49a1e0` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49a208` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49a220` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947140` | — | — | DATA | No | Yes |
| `0x32c12c` | CStreaming::StreamFireEngineAndFireman | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870c68` | — | — | INDIRECTION | No | Yes |
| `0x8b09d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStreaming::StreamFireEngineAndFireman | CStreaming | WRITE | Yes | Yes |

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

