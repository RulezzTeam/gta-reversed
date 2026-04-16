# Function: `StreamCopModels`

> **Qualified Name:** `CStreaming::StreamCopModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x497368` |
| **Signature** | `void StreamCopModels(int32 level)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x497368` .. `0x497663` |

## Function Metadata

**Comment:**

streaming.cpp:5260
DWARF DIE: 48b1db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x497368
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void StreamCopModels(int32 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CWanted * | CWanted
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* streaming.cpp:5260
   DWARF DIE: 48b1db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::StreamCopModels(int32 level)

{
  byte bVar1;
  int index;
  int index_00;
  int iVar2;
  short sVar3;
  CStreamingInfo *pCVar4;
  uint32 uVar5;
  uint uVar6;
  CWanted *pCVar7;
  CStreamingInfo *pCVar8;
  ulong uVar9;
  
                    /* Unresolved local var: bool bLoaded@[???]
                       Unresolved local var: bool bCarLoaded@[???] */
  if (CGame::currArea == AREA_MAIN_MAP) {
    pCVar7 = FindPlayerWanted(-1);
                    /* Begin: inline eWantedLevel GetWantedLevel(CWanted * this) */
    if ((((pCVar7 == (CWanted *)0x0) ||
         (pCVar7 = FindPlayerWanted(-1), uVar5 = CTimer::m_snTimeInMilliseconds, level == 0)) ||
        (2 < (int)pCVar7->m_WantedLevel)) || (gDisableCopsOnBikes != false)) {
      gGenerateCopsOnBikes = false;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if ((uint)gTimeBeforeChangeVehicles < CTimer::m_snTimeInMilliseconds) {
        gGenerateCopsOnBikes = (bool)(gGenerateCopsOnBikes ^ 1);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar6 = rand();
        gTimeBeforeChangeVehicles =
             uVar5 + (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 20000.0) + 30000;
      }
      if (gGenerateCopsOnBikes != false) {
        level = 4;
      }
    }
    uVar9 = -(ulong)((uint)level >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)level << 2;
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    index = *(int *)((long)gCopList + uVar9);
                    /* Begin: inline bool HasModelLoaded(int32 index) */
    index_00 = *(int *)((long)gCopCarList + uVar9);
    if ((ms_aInfoForModel[index].m_status == '\x01') &&
       (ms_aInfoForModel[index_00].m_status == '\x01')) {
      uVar9 = 0;
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 i@[???] */
      do {
        if ((uint)level != uVar9) {
          if (level != 4) {
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
            iVar2 = gCopList[uVar9];
            pCVar8 = ms_aInfoForModel + iVar2;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
            bVar1 = ms_aInfoForModel[iVar2].m_flags;
            uVar6 = bVar1 & 0xfd;
            ms_aInfoForModel[iVar2].m_flags = (uint8)uVar6;
            pCVar4 = ms_pStartLoadedList;
            if ((bVar1 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
              if (ms_aInfoForModel[iVar2].m_status == '\x01') {
                if (pCVar8->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
                  sVar3 = (short)((uint)((int)pCVar8 - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
                          -0x3333;
                  uVar6 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
                  pCVar8->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
                  ms_aInfoForModel[iVar2].m_prevIndex = (short)(uVar6 >> 2) * -0x3333;
                  pCVar4->m_nextIndex = sVar3;
                  *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                      (int)CStreamingInfo::ms_pArrayBase) +
                             (long)pCVar8->m_nextIndex * 0x14 + 2) = sVar3;
                }
              }
              else if ((uVar6 >> 3 & 1) == 0) {
                RemoveModel(iVar2);
              }
            }
          }
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
          iVar2 = gCopCarList[uVar9];
          pCVar8 = ms_aInfoForModel + iVar2;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
          bVar1 = ms_aInfoForModel[iVar2].m_flags;
          uVar6 = bVar1 & 0xfd;
          ms_aInfoForModel[iVar2].m_flags = (uint8)uVar6;
          pCVar4 = ms_pStartLoadedList;
          if ((bVar1 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
            if (ms_aInfoForModel[iVar2].m_status == '\x01') {
              if (pCVar8->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
                sVar3 = (short)((uint)((int)pCVar8 - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
                        -0x3333;
                uVar6 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
                pCVar8->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
                ms_aInfoForModel[iVar2].m_prevIndex = (short)(uVar6 >> 2) * -0x3333;
                pCVar4->m_nextIndex = sVar3;
                *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                    (int)CStreamingInfo::ms_pArrayBase) +
                           (long)pCVar8->m_nextIndex * 0x14 + 2) = sVar3;
              }
            }
            else if ((uVar6 >> 3 & 1) == 0) {
              RemoveModel(iVar2);
            }
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != 4);
    }
    RequestModel(index,2);
    RequestModel(index_00,2);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x497394` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x497394` | **CBRANCH** | `` | `(ram, 0x4973b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4973b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x4973b0` | **COPY** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1)` | Direct copy/assignment of a value |
| 4 | `0x4973b0` | **COPY** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1)` | Direct copy/assignment of a value |
| 5 | `0x4973b0` | **COPY** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4)` | Direct copy/assignment of a value |
| 6 | `0x4973b0` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 7 | `0x4973b0` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 8 | `0x4973b0` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 9 | `0x4973b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 10 | `0x4973b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 11 | `0x4973b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 12 | `0x4973b8` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4973b8` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4973b8` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4973b8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4973b8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4973b8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4973b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4973b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4973bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x4973bc` | **CBRANCH** | `` | `(ram, 0x497460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4973c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 23 | `0x4973c4` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4973c4` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4973c4` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4973c4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4973c4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4973c4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4973c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4973c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4973c4` | **COPY** | `(unique, 0x10000319, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 32 | `0x4973c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x4973c8` | **CBRANCH** | `` | `(ram, 0x497460, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4973cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x4973cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4973d4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2, 4), (unique, 0x1000031d, 4)` | Signed integer less-than (<) |
| 37 | `0x4973d4` | **CBRANCH** | `` | `(ram, 0x497460, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4973d4` | **CAST** | `(unique, 0x1000031d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 39 | `0x4973e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa72e2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x4973e0` | **CBRANCH** | `` | `(ram, 0x497460, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4973f8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000321, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 42 | `0x4973f8` | **CAST** | `(unique, 0x10000321, 4)` | `(ram, 0xa72e30, 4)` | Type cast without changing bit representation |
| 43 | `0x4973fc` | **CBRANCH** | `` | `(ram, 0x497448, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x497408` | **INT_XOR** | `(unique, 0x10000325, 1)` | `(ram, 0xa72e28, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 45 | `0x497408` | **CAST** | `(unique, 0x3f800, 1)` | `(unique, 0x10000325, 1)` | Type cast without changing bit representation |
| 46 | `0x497410` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 47 | `0x497410` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(unique, 0x3f800, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x497410` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x497410` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x497410` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x497410` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x497410` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x497410` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x497410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x497424` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 56 | `0x497428` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 57 | `0x49742c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 58 | `0x497430` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x469c4000, 4)` | Floating-point multiplication |
| 59 | `0x497434` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 60 | `0x497438` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000319, 4), (register, 0x4040, 4)` | Integer addition |
| 61 | `0x497440` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (const, 0x7530, 4)` | Integer addition |
| 62 | `0x497448` | **MULTIEQUAL** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (ram, 0xa72e28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x497448` | **MULTIEQUAL** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x497448` | **MULTIEQUAL** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x497448` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x497448` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x497448` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x497448` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x497448` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x497450` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72e28, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x497458` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x497458` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000326, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x497458` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 74 | `0x497458` | **CAST** | `(unique, 0x10000326, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| 75 | `0x497460` | **MULTIEQUAL** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x497460` | **MULTIEQUAL** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x497460` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x497460` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x497460` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x497460` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x497460` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x497464` | **COPY** | `(ram, 0xa72e28, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x497468` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x497468` | **MULTIEQUAL** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x497468` | **MULTIEQUAL** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x497468` | **MULTIEQUAL** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x497468` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x497468` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x497468` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x497468` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x497468` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x49746c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Left bit shift |
| 93 | `0x49746c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000057, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x49746c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 95 | `0x49746c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 96 | `0x49746c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 97 | `0x49746c` | **INT_RIGHT** | `(unique, 0x10000057, 4)` | `(unique, 0x1000032a, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 98 | `0x49746c` | **CAST** | `(unique, 0x1000032a, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| 99 | `0x497478` | **INT_ADD** | `(unique, 0x10000336, 8)` | `(unique, 0x1000032e, 8), (register, 0x4048, 8)` | Integer addition |
| 100 | `0x497478` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 101 | `0x497478` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x497478` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0x83e7f8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x497478` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 104 | `0x497478` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000336, 8)` | Type cast without changing bit representation |
| 105 | `0x497490` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x497490` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x497490` | **PTRADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000160, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x497490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000238, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x497494` | **INT_ADD** | `(unique, 0x10000346, 8)` | `(unique, 0x1000033e, 8), (register, 0x4048, 8)` | Integer addition |
| 110 | `0x497494` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x497494` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x497494` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0x83e80c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x497494` | **CAST** | `(unique, 0x1000033e, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 114 | `0x497494` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 115 | `0x497498` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 116 | `0x49749c` | **CBRANCH** | `` | `(ram, 0x497634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4974a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x4974a4` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4974a4` | **PTRADD** | `(unique, 0x10000248, 8)` | `(unique, 0x10000170, 8), (register, 0x40a8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4974a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000248, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4974a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 122 | `0x4974ac` | **CBRANCH** | `` | `(ram, 0x497634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4974b0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 124 | `0x4974c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 125 | `0x4974c0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4974c0` | **MULTIEQUAL** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (ram, 0xa72e28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4974c0` | **MULTIEQUAL** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4974c0` | **MULTIEQUAL** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (ram, 0xa72e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4974c0` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4974c0` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4974c0` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4974c0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4974c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4974c4` | **CBRANCH** | `` | `(ram, 0x497628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4974c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000047, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 136 | `0x4974cc` | **CBRANCH** | `` | `(ram, 0x49757c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x4974d0` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 138 | `0x4974d0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0x83e7f8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4974d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d8, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4974d0` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x4974d0` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x4974d0` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x4974d0` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x4974d0` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 145 | `0x4974d8` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4974d8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000f0, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4974dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x4974dc` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4974dc` | **PTRADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000120, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x4974dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000258, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4974e0` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 152 | `0x4974e0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x4974e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 154 | `0x4974e4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x4974e4` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4974e4` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4974e4` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4974e4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4974e4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4974e4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4974e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4974e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4974e4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4974e4` | **PTRADD** | `(unique, 0x10000268, 8)` | `(unique, 0x10000130, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4974e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000268, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4974e4` | **COPY** | `(unique, 0x10000309, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 167 | `0x4974e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000070, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 168 | `0x4974e8` | **CBRANCH** | `` | `(ram, 0x49757c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x4974e8` | **INT_RIGHT** | `(unique, 0x1000006f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x4974e8` | **INT_AND** | `(unique, 0x10000070, 1)` | `(unique, 0x1000006f, 1), (const, 0x1, 1)` | Bitwise AND |
| 171 | `0x4974f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 172 | `0x4974f0` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4974f0` | **PTRADD** | `(unique, 0x10000278, 8)` | `(unique, 0x10000180, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x4974f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000278, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4974f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 176 | `0x4974f8` | **CBRANCH** | `` | `(ram, 0x497574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x4974fc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 178 | `0x4974fc` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x497500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 180 | `0x497504` | **CBRANCH** | `` | `(ram, 0x49757c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x497530` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 182 | `0x497530` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x497538` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000034e, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 184 | `0x497538` | **CAST** | `(unique, 0x1000034e, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 185 | `0x49753c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000a7, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 186 | `0x497540` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 187 | `0x497540` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x497544` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 189 | `0x497544` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x497548` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 191 | `0x49754c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000a3, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 192 | `0x497550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 193 | `0x497550` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x497550` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x497550` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x497550` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x497550` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x497550` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x497550` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x497550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x497550` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x497554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 203 | `0x497554` | **SUBPIECE** | `(unique, 0x100000a3, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x497554` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x497554` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x497554` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x497554` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x497554` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x497554` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x497554` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x497554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x497554` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x497554` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000100, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x497554` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000288, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x497558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 216 | `0x497558` | **SUBPIECE** | `(unique, 0x100000a7, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x497558` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x497558` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x497558` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x497558` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x497558` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x497558` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x497558` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x497558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x497558` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x49755c` | **PIECE** | `(unique, 0x100000c0, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 227 | `0x497560` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8)` | Load value from memory address |
| 228 | `0x497560` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 229 | `0x497560` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x497568` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 231 | `0x497568` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x100000c0, 8), (unique, 0x51700, 8)` | Integer addition |
| 232 | `0x49756c` | **INT_ADD** | `(unique, 0x10000352, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 233 | `0x49756c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 234 | `0x49756c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x49756c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x49756c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x49756c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x49756c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x49756c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x49756c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x49756c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x49756c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 243 | `0x497570` | **BRANCH** | `` | `(ram, 0x49757c, 1)` | Unconditional jump to target address |
| 244 | `0x497574` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 245 | `0x497574` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 246 | `0x497574` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 247 | `0x497574` | **CBRANCH** | `` | `(ram, 0x49757c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x497578` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x4d100, 4)` | Direct function call |
| 249 | `0x497578` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x497578` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x497578` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x497578` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x497578` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x497578` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x497578` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x497578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x49757c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 258 | `0x49757c` | **MULTIEQUAL** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x49757c` | **MULTIEQUAL** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x49757c` | **MULTIEQUAL** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x49757c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x49757c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x49757c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x49757c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x49757c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x49757c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0x83e80c, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x49757c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e8, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x49757c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 269 | `0x49757c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 270 | `0x49757c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 271 | `0x49757c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 272 | `0x49757c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 273 | `0x497584` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x497584` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000f8, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x497588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 276 | `0x497588` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x497588` | **PTRADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000140, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x497588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000298, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x49758c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 280 | `0x49758c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 281 | `0x497590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 282 | `0x497590` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x497590` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x497590` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x497590` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x497590` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x497590` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x497590` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x497590` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x497590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x497590` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x497590` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000150, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x497590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x497590` | **COPY** | `(unique, 0x10000311, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 295 | `0x497594` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 296 | `0x497594` | **CBRANCH** | `` | `(ram, 0x497628, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 297 | `0x497594` | **INT_RIGHT** | `(unique, 0x1000007d, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 298 | `0x497594` | **INT_AND** | `(unique, 0x1000007e, 1)` | `(unique, 0x1000007d, 1), (const, 0x1, 1)` | Bitwise AND |
| 299 | `0x49759c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 300 | `0x49759c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x49759c` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000190, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x49759c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4975a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 304 | `0x4975a4` | **CBRANCH** | `` | `(ram, 0x497620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 305 | `0x4975a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 306 | `0x4975a8` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4975ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 308 | `0x4975b0` | **CBRANCH** | `` | `(ram, 0x497628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x4975dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 310 | `0x4975dc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x4975e4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000035a, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 312 | `0x4975e4` | **CAST** | `(unique, 0x1000035a, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 313 | `0x4975e8` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000af, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 314 | `0x4975ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000220, 8)` | Load value from memory address |
| 315 | `0x4975ec` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4975f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 317 | `0x4975f0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 318 | `0x4975f4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 319 | `0x4975f8` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000ab, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 320 | `0x4975fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 321 | `0x4975fc` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4975fc` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4975fc` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4975fc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4975fc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4975fc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4975fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4975fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4975fc` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x497600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 331 | `0x497600` | **SUBPIECE** | `(unique, 0x100000ab, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 332 | `0x497600` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x497600` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x497600` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x497600` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x497600` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x497600` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x497600` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x497600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x497600` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x497600` | **PTRADD** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000110, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x497600` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x497604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 344 | `0x497604` | **SUBPIECE** | `(unique, 0x100000af, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x497604` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x497604` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x497604` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x497604` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x497604` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x497604` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x497604` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x497604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x497604` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x497608` | **PIECE** | `(unique, 0x100000c8, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 355 | `0x49760c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 356 | `0x49760c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 357 | `0x49760c` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x497614` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 359 | `0x497614` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x100000c8, 8), (unique, 0x51700, 8)` | Integer addition |
| 360 | `0x497618` | **INT_ADD** | `(unique, 0x1000035e, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 361 | `0x497618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 362 | `0x497618` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x497618` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x497618` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x497618` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x497618` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x497618` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x497618` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x497618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x497618` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000035e, 8)` | Type cast without changing bit representation |
| 371 | `0x49761c` | **BRANCH** | `` | `(ram, 0x497628, 1)` | Unconditional jump to target address |
| 372 | `0x497620` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 373 | `0x497620` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 374 | `0x497620` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 375 | `0x497620` | **CBRANCH** | `` | `(ram, 0x497628, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 376 | `0x497624` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x4d100, 4)` | Direct function call |
| 377 | `0x497624` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x497624` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x497624` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x497624` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x497624` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x497624` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x497624` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x497624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x497628` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 386 | `0x497628` | **MULTIEQUAL** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x497628` | **MULTIEQUAL** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x497628` | **MULTIEQUAL** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x497628` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x497628` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x497628` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x497628` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x497628` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x49762c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 395 | `0x497630` | **CBRANCH** | `` | `(ram, 0x4974c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 396 | `0x497634` | **MULTIEQUAL** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x497634` | **MULTIEQUAL** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x497634` | **MULTIEQUAL** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x497634` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x497634` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x497634` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x497634` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x497634` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x49763c` | **CALL** | `` | `(ram, 0x4949e0, 8), (unique, 0x4d100, 4), (const, 0x2, 4)` | Direct function call |
| 405 | `0x49763c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x49763c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x49763c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x49763c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x49763c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x49763c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x49763c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x49763c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x497660` | **CALL** | `` | `(ram, 0x4949e0, 8), (unique, 0x4d100, 4), (const, 0x2, 4)` | Direct function call |
| 414 | `0x497660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 415 | `0x497660` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x497660` | **COPY** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1)` | Direct copy/assignment of a value |
| 417 | `0x497660` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x497660` | **COPY** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1)` | Direct copy/assignment of a value |
| 419 | `0x497660` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x497660` | **COPY** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4)` | Direct copy/assignment of a value |
| 421 | `0x497660` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x497660` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 423 | `0x497660` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x497660` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 425 | `0x497660` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x497660` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 427 | `0x497660` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x497660` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 429 | `0x497660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x497660` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (unique, 0x10000309, 8) | ? | — | 1937 | 1983 | 46 |
| pCVar4 | (unique, 0x10000311, 8) | ? | — | 1945 | 1984 | 39 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 406 | 435 | 29 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 512 | 541 | 29 |
| uVar6 | (unique, 0x24900, 4) | ? | — | 342 | 804 | 462 |
| uVar6 | (unique, 0x24900, 4) | ? | — | 448 | 805 | 357 |
| uVar6 | (unique, 0x79a00, 4) | ? | — | 411 | 413 | 2 |
| uVar6 | (unique, 0x79a00, 4) | ? | — | 517 | 519 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 154 | 169 | 15 |
| uVar5 | (unique, 0x10000319, 4) | ? | — | 191 | 1985 | 1794 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1017 | 1969 | 952 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1018 | 1972 | 954 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 93 | 94 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 98 | 1927 | 1829 |
| level | (unique, 0x10000047, 4) | ? | — | 325 | 1990 | 1665 |
| level | (register, 0x4000, 4) | ? | — | 99 | 1454 | 1355 |
| level | (register, 0x4040, 4) | ? | — | 1013 | 1454 | 441 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 546 | 1210 | 664 |
| uVar9 | (register, 0x4048, 8) | ? | — | 240 | 274 | 34 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 314 | 1938 | 1624 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 306 | 1210 | 904 |
| index | (unique, 0x4d100, 4) | ? | — | 253 | 565 | 312 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 340 | 1464 | 1124 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 446 | 1480 | 1034 |
| iVar2 | (unique, 0x4d100, 4) | ? | — | 335 | 1977 | 1642 |
| iVar2 | (unique, 0x4d100, 4) | ? | — | 441 | 1982 | 1541 |
| index_00 | (unique, 0x4d100, 4) | ? | — | 275 | 605 | 330 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| level | typedef int32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| level | (unique, 0x10000047, 4) | 0x497468 | CAST@0x497458, CAST@0x49746c, INT_NOTEQUAL@0x4974c8 |
| uVar9 | (register, 0x40c8, 8) | 0x4974c0 | INT_NOTEQUAL@0x4974c0, PTRADD@0x4974d0, PTRADD@0x49757c, INT_ADD@0x497628 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 86

## Decompiler AST

Nodes: 893 | Edges: 892

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x497368 | — |
| block_1 | BlockNode | B1 | 0x497398 | — |
| block_2 | BlockNode | B2 | 0x4973b4 | — |
| block_3 | BlockNode | B3 | 0x4973c0 | — |
| block_4 | BlockNode | B4 | 0x4973cc | — |
| block_5 | BlockNode | B5 | 0x4973d8 | — |
| block_6 | BlockNode | B6 | 0x497460 | — |
| block_7 | BlockNode | B7 | 0x4973e4 | — |
| block_8 | BlockNode | B8 | 0x497400 | — |
| block_9 | BlockNode | B9 | 0x497448 | — |
| block_10 | BlockNode | B10 | 0x497458 | — |
| block_11 | BlockNode | B11 | 0x497468 | — |
| block_12 | BlockNode | B12 | 0x4974a0 | — |
| block_13 | BlockNode | B13 | 0x4974b0 | — |
| block_14 | BlockNode | B14 | 0x4974c0 | — |
| block_15 | BlockNode | B15 | 0x4974c8 | — |
| block_16 | BlockNode | B16 | 0x4974d0 | — |
| block_17 | BlockNode | B17 | 0x4974ec | — |
| block_18 | BlockNode | B18 | 0x497574 | — |
| block_19 | BlockNode | B19 | 0x497578 | — |
| block_20 | BlockNode | B20 | 0x4974fc | — |
| block_21 | BlockNode | B21 | 0x497508 | — |
| block_22 | BlockNode | B22 | 0x49757c | — |
| block_23 | BlockNode | B23 | 0x497598 | — |
| block_24 | BlockNode | B24 | 0x497620 | — |
| block_25 | BlockNode | B25 | 0x497624 | — |
| block_26 | BlockNode | B26 | 0x4975a8 | — |
| block_27 | BlockNode | B27 | 0x4975b4 | — |
| block_28 | BlockNode | B28 | 0x497628 | — |
| block_29 | BlockNode | B29 | 0x497634 | — |
| stmt_0 | StmtNode | assignment | 0x497394 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x497394 | 1 |
| expr_3 | ExprNode | None (ram, 0x4973b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | return | 0x4973b0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4973b0 | 3 |
| expr_7 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4973b0 | 4 |
| expr_9 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4973b0 | 5 |
| expr_11 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4973b0 | 6 |
| expr_13 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4973b0 | 7 |
| expr_15 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4973b0 | 8 |
| expr_17 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4973b0 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4973b0 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4973b8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4973b8 | 12 |
| expr_25 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (const, 0x5d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4973b8 | 13 |
| expr_27 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (const, 0x5d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4973b8 | 14 |
| expr_29 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (const, 0x5d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4973b8 | 15 |
| expr_31 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x5d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4973b8 | 16 |
| expr_33 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x5d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4973b8 | 17 |
| expr_35 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x5d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4973b8 | 18 |
| expr_37 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4973b8 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4973bc | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4973bc | 21 |
| expr_43 | ExprNode | None (ram, 0x497460, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x4973c4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4973c4 | 23 |
| expr_47 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (const, 0x62, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4973c4 | 24 |
| expr_49 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (const, 0x62, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4973c4 | 25 |
| expr_51 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (const, 0x62, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4973c4 | 26 |
| expr_53 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x62, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4973c4 | 27 |
| expr_55 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x62, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4973c4 | 28 |
| expr_57 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x62, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4973c4 | 29 |
| expr_59 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x62, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4973c4 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4973c4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000319, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4973c8 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4973c8 | 33 |
| expr_67 | ExprNode | None (ram, 0x497460, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4973cc | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4973cc | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4973d4 | 36 |
| expr_73 | ExprNode | (unique, 0x2800, 1) (const, 0x2, 4), (unique, 0x1000031d, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4973d4 | 37 |
| expr_75 | ExprNode | None (ram, 0x497460, 1), (unique, 0x2800, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4973d4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000031d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4973e0 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (ram, 0xa72e2c, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x4973e0 | 40 |
| expr_81 | ExprNode | None (ram, 0x497460, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4973f8 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x10000321, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4973f8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000321, 4) (ram, 0xa72e30, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4973fc | 43 |
| expr_87 | ExprNode | None (ram, 0x497448, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x497408 | 44 |
| expr_89 | ExprNode | (unique, 0x10000325, 1) (ram, 0xa72e28, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x497408 | 45 |
| expr_91 | ExprNode | (unique, 0x3f800, 1) (unique, 0x10000325, 1) | — | — |
| stmt_92 | StmtNode | call | 0x497410 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x497410 | 47 |
| expr_95 | ExprNode | (ram, 0xa72e28, 1) (unique, 0x3f800, 1), (const, 0x9a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x497410 | 48 |
| expr_97 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (const, 0x9a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x497410 | 49 |
| expr_99 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (const, 0x9a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x497410 | 50 |
| expr_101 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x9a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x497410 | 51 |
| expr_103 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x9a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x497410 | 52 |
| expr_105 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x9a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x497410 | 53 |
| expr_107 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x9a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x497410 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x497424 | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x497428 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49742c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x497430 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x469c4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x497434 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x497438 | 60 |
| expr_121 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000319, 4), (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x497440 | 61 |
| expr_123 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (const, 0x7530, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x497448 | 62 |
| expr_125 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (ram, 0xa72e28, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x497448 | 63 |
| expr_127 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x497448 | 64 |
| expr_129 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (unique, 0x23d00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x497448 | 65 |
| expr_131 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x497448 | 66 |
| expr_133 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x497448 | 67 |
| expr_135 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x497448 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x497448 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x497450 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (ram, 0xa72e28, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x497458 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x497458 | 72 |
| expr_145 | ExprNode | (register, 0x4098, 8) (unique, 0x10000326, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x497458 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x497458 | 74 |
| expr_149 | ExprNode | (unique, 0x10000326, 4) (unique, 0x10000047, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x497460 | 75 |
| expr_151 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)... | — | — |
| stmt_152 | StmtNode | assignment | 0x497460 | 76 |
| expr_153 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4)... | — | — |
| stmt_154 | StmtNode | assignment | 0x497460 | 77 |
| expr_155 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)... | — | — |
| stmt_156 | StmtNode | assignment | 0x497460 | 78 |
| expr_157 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)... | — | — |
| stmt_158 | StmtNode | assignment | 0x497460 | 79 |
| expr_159 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)... | — | — |
| stmt_160 | StmtNode | assignment | 0x497460 | 80 |
| expr_161 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_162 | StmtNode | assignment | 0x497460 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_164 | StmtNode | assignment | 0x497464 | 82 |
| expr_165 | ExprNode | (ram, 0xa72e28, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x497468 | 83 |
| expr_167 | ExprNode | (unique, 0x10000047, 4) (register, 0x4000, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_168 | StmtNode | assignment | 0x497468 | 84 |
| expr_169 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x497468 | 85 |
| expr_171 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x497468 | 86 |
| expr_173 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x497468 | 87 |
| expr_175 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x497468 | 88 |
| expr_177 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x497468 | 89 |
| expr_179 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x497468 | 90 |
| expr_181 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x497468 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49746c | 92 |
| expr_185 | ExprNode | (unique, 0x67500, 8) (register, 0x4098, 8), (const, 0x2, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x49746c | 93 |
| expr_187 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000057, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49746c | 94 |
| expr_189 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x49746c | 95 |
| expr_191 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x49746c | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x49746c | 97 |
| expr_195 | ExprNode | (unique, 0x10000057, 4) (unique, 0x1000032a, 4), (const, 0x1f, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x49746c | 98 |
| expr_197 | ExprNode | (unique, 0x1000032a, 4) (unique, 0x10000047, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x497478 | 99 |
| expr_199 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000032e, 8), (register, 0x4048, 8) | — | — |
| stmt_200 | StmtNode | load | 0x497478 | 100 |
| expr_201 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x497478 | 101 |
| expr_203 | ExprNode | (register, 0x40a0, 8) (unique, 0x4d100, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x497478 | 102 |
| expr_205 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0x83e7f8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x497478 | 103 |
| expr_207 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x497478 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000336, 8) | — | — |
| stmt_210 | StmtNode | load | 0x497490 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x497490 | 106 |
| expr_213 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x497490 | 107 |
| expr_215 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000160, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_216 | StmtNode | assignment | 0x497490 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000238, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x497494 | 109 |
| expr_219 | ExprNode | (unique, 0x10000346, 8) (unique, 0x1000033e, 8), (register, 0x4048, 8) | — | — |
| stmt_220 | StmtNode | load | 0x497494 | 110 |
| expr_221 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x497494 | 111 |
| expr_223 | ExprNode | (register, 0x40a8, 8) (unique, 0x4d100, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x497494 | 112 |
| expr_225 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0x83e80c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x497494 | 113 |
| expr_227 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x497494 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000346, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x497498 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x49749c | 116 |
| expr_233 | ExprNode | None (ram, 0x497634, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | load | 0x4974a4 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4974a4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000170, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4974a4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000170, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_240 | StmtNode | assignment | 0x4974a4 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000248, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4974a8 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x4974ac | 122 |
| expr_245 | ExprNode | None (ram, 0x497634, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4974b0 | 123 |
| expr_247 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4974c0 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x40c8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4974c0 | 125 |
| expr_251 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4974c0 | 126 |
| expr_253 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (ram, 0xa72e28, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4974c0 | 127 |
| expr_255 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4974c0 | 128 |
| expr_257 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (ram, 0xa72e30, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4974c0 | 129 |
| expr_259 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4974c0 | 130 |
| expr_261 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4974c0 | 131 |
| expr_263 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4974c0 | 132 |
| expr_265 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4974c0 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x4974c4 | 134 |
| expr_269 | ExprNode | None (ram, 0x497628, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4974c8 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x10000047, 4), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x4974cc | 136 |
| expr_273 | ExprNode | None (ram, 0x49757c, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | load | 0x4974d0 | 137 |
| expr_275 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4974d0 | 138 |
| expr_277 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0x83e7f8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4974d0 | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d8, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x4974d0 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4974d0 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4974d0 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4974d0 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4974d0 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4974d8 | 145 |
| expr_291 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4974d8 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f0, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_294 | StmtNode | load | 0x4974dc | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4974dc | 148 |
| expr_297 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4974dc | 149 |
| expr_299 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000120, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_300 | StmtNode | assignment | 0x4974dc | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000258, 8), (const, 0x6, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4974e0 | 151 |
| expr_303 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4974e0 | 152 |
| expr_305 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_306 | StmtNode | store | 0x4974e4 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4974e4 | 154 |
| expr_309 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4974e4 | 155 |
| expr_311 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (const, 0x15a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4974e4 | 156 |
| expr_313 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (const, 0x15a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4974e4 | 157 |
| expr_315 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (const, 0x15a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4974e4 | 158 |
| expr_317 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x15a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4974e4 | 159 |
| expr_319 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x15a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4974e4 | 160 |
| expr_321 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x15a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4974e4 | 161 |
| expr_323 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x15a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4974e4 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4974e4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4974e4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000130, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_330 | StmtNode | assignment | 0x4974e4 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000268, 8), (const, 0x6, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4974e4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000309, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4974e8 | 167 |
| expr_335 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000070, 1), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x4974e8 | 168 |
| expr_337 | ExprNode | None (ram, 0x49757c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4974e8 | 169 |
| expr_339 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4974e8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000070, 1) (unique, 0x1000006f, 1), (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | load | 0x4974f0 | 171 |
| expr_343 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4974f0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000180, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4974f0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000180, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_348 | StmtNode | assignment | 0x4974f0 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000278, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4974f4 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x4974f8 | 176 |
| expr_353 | ExprNode | None (ram, 0x497574, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | load | 0x4974fc | 177 |
| expr_355 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100002d9, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4974fc | 178 |
| expr_357 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x497500 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_360 | StmtNode | branch | 0x497504 | 180 |
| expr_361 | ExprNode | None (ram, 0x49757c, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x497530 | 181 |
| expr_363 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x497530 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x497538 | 183 |
| expr_367 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000034e, 4), (const, 0x2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x497538 | 184 |
| expr_369 | ExprNode | (unique, 0x1000034e, 4) (unique, 0x79a00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x49753c | 185 |
| expr_371 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000a7, 2), (const, 0xcccd, 2) | — | — |
| stmt_372 | StmtNode | load | 0x497540 | 186 |
| expr_373 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x497540 | 187 |
| expr_375 | ExprNode | (unique, 0x100001e0, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x497544 | 188 |
| expr_377 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x497544 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x497548 | 190 |
| expr_381 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x49754c | 191 |
| expr_383 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000a3, 2), (const, 0xcccd, 2) | — | — |
| stmt_384 | StmtNode | store | 0x497550 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e1, 8), (unique, 0x4a500, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x497550 | 193 |
| expr_387 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (const, 0x1a3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x497550 | 194 |
| expr_389 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (const, 0x1a3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x497550 | 195 |
| expr_391 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (const, 0x1a3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x497550 | 196 |
| expr_393 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x1a3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x497550 | 197 |
| expr_395 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x1a3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x497550 | 198 |
| expr_397 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x1a3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x497550 | 199 |
| expr_399 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1a3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x497550 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x497550 | 201 |
| expr_403 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | store | 0x497554 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x497554 | 203 |
| expr_407 | ExprNode | (unique, 0x100000a3, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x497554 | 204 |
| expr_409 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (const, 0x1a6, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x497554 | 205 |
| expr_411 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (const, 0x1a6, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x497554 | 206 |
| expr_413 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (const, 0x1a6, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x497554 | 207 |
| expr_415 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x1a6, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x497554 | 208 |
| expr_417 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x1a6, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x497554 | 209 |
| expr_419 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x1a6, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x497554 | 210 |
| expr_421 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1a6, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x497554 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a6, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x497554 | 212 |
| expr_425 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x497554 | 213 |
| expr_427 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000100, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_428 | StmtNode | assignment | 0x497554 | 214 |
| expr_429 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000288, 8), (const, 0x2, 8) | — | — |
| stmt_430 | StmtNode | store | 0x497558 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x74a00, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x497558 | 216 |
| expr_433 | ExprNode | (unique, 0x100000a7, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x497558 | 217 |
| expr_435 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (const, 0x1a9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x497558 | 218 |
| expr_437 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (const, 0x1a9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x497558 | 219 |
| expr_439 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (const, 0x1a9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x497558 | 220 |
| expr_441 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x1a9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x497558 | 221 |
| expr_443 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x1a9, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x497558 | 222 |
| expr_445 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x1a9, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x497558 | 223 |
| expr_447 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1a9, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x497558 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a9, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x497558 | 225 |
| expr_451 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x49755c | 226 |
| expr_453 | ExprNode | (unique, 0x100000c0, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_454 | StmtNode | load | 0x497560 | 227 |
| expr_455 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100002e9, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x497560 | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x497560 | 229 |
| expr_459 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x497568 | 230 |
| expr_461 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x497568 | 231 |
| expr_463 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c0, 8), (unique, 0x51700, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x49756c | 232 |
| expr_465 | ExprNode | (unique, 0x10000352, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_466 | StmtNode | store | 0x49756c | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_468 | StmtNode | assignment | 0x49756c | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x497394 | (unique, 0x31500, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 1 | 0x497394 | if ((unique, 0x31500, 1)) goto (ram, 0x4973b4, 1) |  | (ram, 0x4973b4, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4973b0 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x4973b0 | (ram, 0xa72e28, 1) = copy((ram, 0xa72e28, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1) | inferred |
| 4 | 0x4973b0 | (ram, 0xa72e2c, 1) = copy((ram, 0xa72e2c, 1)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1) | inferred |
| 5 | 0x4973b0 | (ram, 0xa72e30, 4) = copy((ram, 0xa72e30, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4) | inferred |
| 6 | 0x4973b0 | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 7 | 0x4973b0 | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 8 | 0x4973b0 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 9 | 0x4973b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 10 | 0x4973b0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 11 | 0x4973b8 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 12 | 0x4973b8 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x5d, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x5d, 4) | inferred |
| 13 | 0x4973b8 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x5d, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x5d, 4) | inferred |
| 14 | 0x4973b8 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x5d, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x5d, 4) | inferred |
| 15 | 0x4973b8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x5d, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x5d, 4) | inferred |
| 16 | 0x4973b8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x5d, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x5d, 4) | inferred |
| 17 | 0x4973b8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x5d, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x5d, 4) | inferred |
| 18 | 0x4973b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5d, 4) | inferred |
| 19 | 0x4973b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 20 | 0x4973bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4973bc | if ((unique, 0x31600, 1)) goto (ram, 0x497460, 1) |  | (ram, 0x497460, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x4973c4 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 23 | 0x4973c4 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x62, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x62, 4) | inferred |
| 24 | 0x4973c4 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x62, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x62, 4) | inferred |
| 25 | 0x4973c4 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x62, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x62, 4) | inferred |
| 26 | 0x4973c4 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x62, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x62, 4) | inferred |
| 27 | 0x4973c4 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x62, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x62, 4) | inferred |
| 28 | 0x4973c4 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x62, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x62, 4) | inferred |
| 29 | 0x4973c4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x62, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x62, 4) | inferred |
| 30 | 0x4973c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 31 | 0x4973c4 | (unique, 0x10000319, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000319, 4) | (ram, 0xcdc558, 4) | inferred |
| 32 | 0x4973c8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4973c8 | if ((unique, 0x31500, 1)) goto (ram, 0x497460, 1) |  | (ram, 0x497460, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x4973cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x4973cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 36 | 0x4973d4 | (unique, 0x2800, 1) = int_sless((const, 0x2, 4), (unique, 0x1000031d, 4)) | (unique, 0x2800, 1) | (const, 0x2, 4), (unique, 0x1000031d, 4) | inferred |
| 37 | 0x4973d4 | if ((unique, 0x2800, 1)) goto (ram, 0x497460, 1) |  | (ram, 0x497460, 1), (unique, 0x2800, 1) | inferred |
| 38 | 0x4973d4 | (unique, 0x1000031d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000031d, 4) | (unique, 0x48f00, 4) | inferred |
| 39 | 0x4973e0 | (unique, 0x31300, 1) = int_notequal((ram, 0xa72e2c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa72e2c, 1), (const, 0x0, 1) | inferred |
| 40 | 0x4973e0 | if ((unique, 0x31300, 1)) goto (ram, 0x497460, 1) |  | (ram, 0x497460, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x4973f8 | (register, 0x105, 1) = int_less((unique, 0x10000321, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x10000321, 4), (ram, 0xcdc558, 4) | inferred |
| 42 | 0x4973f8 | (unique, 0x10000321, 4) = cast((ram, 0xa72e30, 4)) | (unique, 0x10000321, 4) | (ram, 0xa72e30, 4) | inferred |
| 43 | 0x4973fc | if ((register, 0x105, 1)) goto (ram, 0x497448, 1) |  | (ram, 0x497448, 1), (register, 0x105, 1) | inferred |
| 44 | 0x497408 | (unique, 0x10000325, 1) = int_xor((ram, 0xa72e28, 1), (const, 0x1, 1)) | (unique, 0x10000325, 1) | (ram, 0xa72e28, 1), (const, 0x1, 1) | inferred |
| 45 | 0x497408 | (unique, 0x3f800, 1) = cast((unique, 0x10000325, 1)) | (unique, 0x3f800, 1) | (unique, 0x10000325, 1) | inferred |
| 46 | 0x497410 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 47 | 0x497410 | (ram, 0xa72e28, 1) = indirect((unique, 0x3f800, 1), (const, 0x9a, 4)) | (ram, 0xa72e28, 1) | (unique, 0x3f800, 1), (const, 0x9a, 4) | inferred |
| 48 | 0x497410 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x9a, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x9a, 4) | inferred |
| 49 | 0x497410 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x9a, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x9a, 4) | inferred |
| 50 | 0x497410 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x9a, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x9a, 4) | inferred |
| 51 | 0x497410 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x9a, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x9a, 4) | inferred |
| 52 | 0x497410 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x9a, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x9a, 4) | inferred |
| 53 | 0x497410 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9a, 4) | inferred |
| 54 | 0x497410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 55 | 0x497424 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 56 | 0x497428 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 57 | 0x49742c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 58 | 0x497430 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x469c4000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x469c4000, 4) | inferred |
| 59 | 0x497434 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x497438 | (unique, 0x23d00, 4) = (unique, 0x10000319, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x10000319, 4), (register, 0x4040, 4) | exact |
| 61 | 0x497440 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (const, 0x7530, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (const, 0x7530, 4) | exact |
| 62 | 0x497448 | (ram, 0xa72e28, 1) = phi((ram, 0xa72e28, 1), (ram, 0xa72e28, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (ram, 0xa72e28, 1) | inferred |
| 63 | 0x497448 | (ram, 0xa72e2c, 1) = phi((ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1) | inferred |
| 64 | 0x497448 | (ram, 0xa72e30, 4) = phi((ram, 0xa72e30, 4), (unique, 0x23d00, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (unique, 0x23d00, 4) | inferred |
| 65 | 0x497448 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 66 | 0x497448 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 67 | 0x497448 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 68 | 0x497448 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 69 | 0x497448 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 70 | 0x497450 | (register, 0x108, 1) = int_notequal((ram, 0xa72e28, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa72e28, 1), (const, 0x0, 1) | inferred |
| 71 | 0x497458 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x497458 | (register, 0x4098, 8) = int_zext((unique, 0x10000326, 4)) | (register, 0x4098, 8) | (unique, 0x10000326, 4) | inferred |
| 73 | 0x497458 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 74 | 0x497458 | (unique, 0x10000326, 4) = cast((unique, 0x10000047, 4)) | (unique, 0x10000326, 4) | (unique, 0x10000047, 4) | inferred |
| 75 | 0x497460 | (ram, 0xa72e2c, 1) = phi((ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0... | inferred |
| 76 | 0x497460 | (ram, 0xa72e30, 4) = phi((ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0... | inferred |
| 77 | 0x497460 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 78 | 0x497460 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 79 | 0x497460 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 80 | 0x497460 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 81 | 0x497460 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 82 | 0x497464 | (ram, 0xa72e28, 1) = copy((const, 0x0, 1)) | (ram, 0xa72e28, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x497468 | (unique, 0x10000047, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4040, 4)) | (unique, 0x10000047, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4040, 4) | inferred |
| 84 | 0x497468 | (ram, 0xa72e28, 1) = phi((ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1) | inferred |
| 85 | 0x497468 | (ram, 0xa72e2c, 1) = phi((ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1) | inferred |
| 86 | 0x497468 | (ram, 0xa72e30, 4) = phi((ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4) | inferred |
| 87 | 0x497468 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 88 | 0x497468 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 89 | 0x497468 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 90 | 0x497468 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 91 | 0x497468 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 92 | 0x49746c | (unique, 0x67500, 8) = int_left((register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 93 | 0x49746c | (unique, 0x67600, 8) = int_zext((unique, 0x10000057, 4)) | (unique, 0x67600, 8) | (unique, 0x10000057, 4) | inferred |
| 94 | 0x49746c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 95 | 0x49746c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 96 | 0x49746c | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 97 | 0x49746c | (unique, 0x10000057, 4) = int_right((unique, 0x1000032a, 4), (const, 0x1f, 8)) | (unique, 0x10000057, 4) | (unique, 0x1000032a, 4), (const, 0x1f, 8) | inferred |
| 98 | 0x49746c | (unique, 0x1000032a, 4) = cast((unique, 0x10000047, 4)) | (unique, 0x1000032a, 4) | (unique, 0x10000047, 4) | inferred |
| 99 | 0x497478 | (unique, 0x10000336, 8) = (unique, 0x1000032e, 8) + (register, 0x4048, 8) | (unique, 0x10000336, 8) | (unique, 0x1000032e, 8), (register, 0x4048, 8) | exact |
| 100 | 0x497478 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 101 | 0x497478 | (register, 0x40a0, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40a0, 8) | (unique, 0x4d100, 4) | inferred |
| 102 | 0x497478 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0x83e7f8, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0x83e7f8, 8) | inferred |
| 103 | 0x497478 | (unique, 0x1000032e, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100000d0, 8) | inferred |
| 104 | 0x497478 | (unique, 0xe300, 8) = cast((unique, 0x10000336, 8)) | (unique, 0xe300, 8) | (unique, 0x10000336, 8) | inferred |
| 105 | 0x497490 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x497490 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 107 | 0x497490 | (unique, 0x10000238, 8) = ptradd((unique, 0x10000160, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000160, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 108 | 0x497490 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000238, 8), (const, 0x10, 8) | inferred |
| 109 | 0x497494 | (unique, 0x10000346, 8) = (unique, 0x1000033e, 8) + (register, 0x4048, 8) | (unique, 0x10000346, 8) | (unique, 0x1000033e, 8), (register, 0x4048, 8) | exact |
| 110 | 0x497494 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x497494 | (register, 0x40a8, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40a8, 8) | (unique, 0x4d100, 4) | inferred |
| 112 | 0x497494 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0x83e80c, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0x83e80c, 8) | inferred |
| 113 | 0x497494 | (unique, 0x1000033e, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x100000e0, 8) | inferred |
| 114 | 0x497494 | (unique, 0xe300, 8) = cast((unique, 0x10000346, 8)) | (unique, 0xe300, 8) | (unique, 0x10000346, 8) | inferred |
| 115 | 0x497498 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 116 | 0x49749c | if ((register, 0x108, 1)) goto (ram, 0x497634, 1) |  | (ram, 0x497634, 1), (register, 0x108, 1) | inferred |
| 117 | 0x4974a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x4974a4 | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 119 | 0x4974a4 | (unique, 0x10000248, 8) = ptradd((unique, 0x10000170, 8), (register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000170, 8), (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 120 | 0x4974a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000248, 8), (const, 0x10, 8) | inferred |
| 121 | 0x4974a8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 122 | 0x4974ac | if ((register, 0x108, 1)) goto (ram, 0x497634, 1) |  | (ram, 0x497634, 1), (register, 0x108, 1) | inferred |
| 123 | 0x4974b0 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 124 | 0x4974c0 | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (register, 0x40c8, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x40c8, 8) | inferred |
| 125 | 0x4974c0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x4974c0 | (ram, 0xa72e28, 1) = phi((ram, 0xa72e28, 1), (ram, 0xa72e28, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (ram, 0xa72e28, 1) | inferred |
| 127 | 0x4974c0 | (ram, 0xa72e2c, 1) = phi((ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1) | inferred |
| 128 | 0x4974c0 | (ram, 0xa72e30, 4) = phi((ram, 0xa72e30, 4), (ram, 0xa72e30, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (ram, 0xa72e30, 4) | inferred |
| 129 | 0x4974c0 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 130 | 0x4974c0 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 131 | 0x4974c0 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 132 | 0x4974c0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 133 | 0x4974c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 134 | 0x4974c4 | if ((register, 0x108, 1)) goto (ram, 0x497628, 1) |  | (ram, 0x497628, 1), (register, 0x108, 1) | inferred |
| 135 | 0x4974c8 | (register, 0x108, 1) = int_notequal((unique, 0x10000047, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x10000047, 4), (const, 0x4, 4) | inferred |
| 136 | 0x4974cc | if ((register, 0x108, 1)) goto (ram, 0x49757c, 1) |  | (ram, 0x49757c, 1), (register, 0x108, 1) | inferred |
| 137 | 0x4974d0 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 138 | 0x4974d0 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0x83e7f8, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0x83e7f8, 8) | inferred |
| 139 | 0x4974d0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d8, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 140 | 0x4974d0 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 141 | 0x4974d0 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 142 | 0x4974d0 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 143 | 0x4974d0 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 144 | 0x4974d0 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 145 | 0x4974d8 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 146 | 0x4974d8 | (register, 0x4040, 8) = ptradd((unique, 0x100000f0, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x100000f0, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 147 | 0x4974dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x4974dc | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 149 | 0x4974dc | (unique, 0x10000258, 8) = ptradd((unique, 0x10000120, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000120, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 150 | 0x4974dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000258, 8), (const, 0x6, 8) | inferred |
| 151 | 0x4974e0 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 152 | 0x4974e0 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 153 | 0x4974e4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 154 | 0x4974e4 | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 155 | 0x4974e4 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x15a, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x15a, 4) | inferred |
| 156 | 0x4974e4 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x15a, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x15a, 4) | inferred |
| 157 | 0x4974e4 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x15a, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x15a, 4) | inferred |
| 158 | 0x4974e4 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x15a, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x15a, 4) | inferred |
| 159 | 0x4974e4 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x15a, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x15a, 4) | inferred |
| 160 | 0x4974e4 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x15a, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x15a, 4) | inferred |
| 161 | 0x4974e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15a, 4) | inferred |
| 162 | 0x4974e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15a, 4) | inferred |
| 163 | 0x4974e4 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 164 | 0x4974e4 | (unique, 0x10000268, 8) = ptradd((unique, 0x10000130, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000130, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 165 | 0x4974e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000268, 8), (const, 0x6, 8) | inferred |
| 166 | 0x4974e4 | (unique, 0x10000309, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x10000309, 8) | (ram, 0xa729b8, 8) | inferred |
| 167 | 0x4974e8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000070, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000070, 1), (const, 0x0, 1) | inferred |
| 168 | 0x4974e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x49757c, 1) |  | (ram, 0x49757c, 1), (unique, 0x30c00, 1) | inferred |
| 169 | 0x4974e8 | (unique, 0x1000006f, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000006f, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 170 | 0x4974e8 | (unique, 0x10000070, 1) = int_and((unique, 0x1000006f, 1), (const, 0x1, 1)) | (unique, 0x10000070, 1) | (unique, 0x1000006f, 1), (const, 0x1, 1) | inferred |
| 171 | 0x4974f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 172 | 0x4974f0 | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 173 | 0x4974f0 | (unique, 0x10000278, 8) = ptradd((unique, 0x10000180, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000180, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 174 | 0x4974f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000278, 8), (const, 0x10, 8) | inferred |
| 175 | 0x4974f4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 176 | 0x4974f8 | if ((register, 0x108, 1)) goto (ram, 0x497574, 1) |  | (ram, 0x497574, 1), (register, 0x108, 1) | inferred |
| 177 | 0x4974fc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 178 | 0x4974fc | (unique, 0x100002d9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 179 | 0x497500 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 180 | 0x497504 | if ((register, 0x108, 1)) goto (ram, 0x49757c, 1) |  | (ram, 0x49757c, 1), (register, 0x108, 1) | inferred |
| 181 | 0x497530 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 182 | 0x497530 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 183 | 0x497538 | (unique, 0x50c00, 4) = int_right((unique, 0x1000034e, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000034e, 4), (const, 0x2, 4) | inferred |
| 184 | 0x497538 | (unique, 0x1000034e, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000034e, 4) | (unique, 0x79a00, 4) | inferred |
| 185 | 0x49753c | (unique, 0x74a00, 2) = int_mult((unique, 0x100000a7, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000a7, 2), (const, 0xcccd, 2) | inferred |
| 186 | 0x497540 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 187 | 0x497540 | (unique, 0x100001e0, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 188 | 0x497544 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (ram, 0x9f2178, 4) | exact |
| 189 | 0x497544 | (register, 0x4050, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 190 | 0x497548 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 191 | 0x49754c | (unique, 0x74a00, 2) = int_mult((unique, 0x100000a3, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000a3, 2), (const, 0xcccd, 2) | inferred |
| 192 | 0x497550 | *((unique, 0x100002e1, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100002e1, 8), (unique, 0x4a500, 2) | exact |
| 193 | 0x497550 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x1a3, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x1a3, 4) | inferred |
| 194 | 0x497550 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x1a3, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x1a3, 4) | inferred |
| 195 | 0x497550 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x1a3, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x1a3, 4) | inferred |
| 196 | 0x497550 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1a3, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1a3, 4) | inferred |
| 197 | 0x497550 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1a3, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1a3, 4) | inferred |
| 198 | 0x497550 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1a3, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1a3, 4) | inferred |
| 199 | 0x497550 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a3, 4) | inferred |
| 200 | 0x497550 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 201 | 0x497550 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 202 | 0x497554 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 203 | 0x497554 | (unique, 0x100000a3, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000a3, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 204 | 0x497554 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x1a6, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x1a6, 4) | inferred |
| 205 | 0x497554 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x1a6, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x1a6, 4) | inferred |
| 206 | 0x497554 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x1a6, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x1a6, 4) | inferred |
| 207 | 0x497554 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1a6, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1a6, 4) | inferred |
| 208 | 0x497554 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1a6, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1a6, 4) | inferred |
| 209 | 0x497554 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1a6, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1a6, 4) | inferred |
| 210 | 0x497554 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a6, 4) | inferred |
| 211 | 0x497554 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a6, 4) | inferred |
| 212 | 0x497554 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 213 | 0x497554 | (unique, 0x10000288, 8) = ptradd((unique, 0x10000100, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000100, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 214 | 0x497554 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000288, 8), (const, 0x2, 8) | inferred |
| 215 | 0x497558 | *((unique, 0x100001f0, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x74a00, 2) | exact |
| 216 | 0x497558 | (unique, 0x100000a7, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000a7, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 217 | 0x497558 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x1a9, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x1a9, 4) | inferred |
| 218 | 0x497558 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x1a9, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x1a9, 4) | inferred |
| 219 | 0x497558 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x1a9, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x1a9, 4) | inferred |
| 220 | 0x497558 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1a9, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1a9, 4) | inferred |
| 221 | 0x497558 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1a9, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1a9, 4) | inferred |
| 222 | 0x497558 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1a9, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1a9, 4) | inferred |
| 223 | 0x497558 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a9, 4) | inferred |
| 224 | 0x497558 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a9, 4) | inferred |
| 225 | 0x497558 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 226 | 0x49755c | (unique, 0x100000c0, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x100000c0, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 227 | 0x497560 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100002e9, 8) | exact |
| 228 | 0x497560 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 229 | 0x497560 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 230 | 0x497568 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 231 | 0x497568 | (register, 0x4040, 8) = (unique, 0x100000c0, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x100000c0, 8), (unique, 0x51700, 8) | exact |
| 232 | 0x49756c | (unique, 0x10000352, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000352, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 233 | 0x49756c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 234 | 0x49756c | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x1b3, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x1b3, 4) | inferred |
| 235 | 0x49756c | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x1b3, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x1b3, 4) | inferred |
| 236 | 0x49756c | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x1b3, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x1b3, 4) | inferred |
| 237 | 0x49756c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1b3, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1b3, 4) | inferred |
| 238 | 0x49756c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1b3, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1b3, 4) | inferred |
| 239 | 0x49756c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1b3, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1b3, 4) | inferred |
| 240 | 0x49756c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b3, 4) | inferred |
| 241 | 0x49756c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b3, 4) | inferred |
| 242 | 0x49756c | (unique, 0xbe00, 8) = cast((unique, 0x10000352, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000352, 8) | inferred |
| 243 | 0x497570 | branch((ram, 0x49757c, 1)) |  | (ram, 0x49757c, 1) | inferred |
| 244 | 0x497574 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 245 | 0x497574 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 246 | 0x497574 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 247 | 0x497574 | if ((unique, 0x30c00, 1)) goto (ram, 0x49757c, 1) |  | (ram, 0x49757c, 1), (unique, 0x30c00, 1) | inferred |
| 248 | 0x497578 | (ram, 0x491ff0, 8)((unique, 0x4d100, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x4d100, 4) | inferred |
| 249 | 0x497578 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x26c, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x26c, 4) | inferred |
| 250 | 0x497578 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x26c, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x26c, 4) | inferred |
| 251 | 0x497578 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x26c, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x26c, 4) | inferred |
| 252 | 0x497578 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x26c, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x26c, 4) | inferred |
| 253 | 0x497578 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x26c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x26c, 4) | inferred |
| 254 | 0x497578 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x26c, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x26c, 4) | inferred |
| 255 | 0x497578 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x26c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x26c, 4) | inferred |
| 256 | 0x497578 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26c, 4) | inferred |
| 257 | 0x49757c | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 258 | 0x49757c | (ram, 0xa72e28, 1) = phi((ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0... | inferred |
| 259 | 0x49757c | (ram, 0xa72e2c, 1) = phi((ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0... | inferred |
| 260 | 0x49757c | (ram, 0xa72e30, 4) = phi((ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0... | inferred |
| 261 | 0x49757c | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 262 | 0x49757c | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 263 | 0x49757c | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 264 | 0x49757c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 265 | 0x49757c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 266 | 0x49757c | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0x83e80c, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0x83e80c, 8) | inferred |
| 267 | 0x49757c | (unique, 0xe300, 8) = ptradd((unique, 0x100000e8, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e8, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 268 | 0x49757c | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 269 | 0x49757c | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 270 | 0x49757c | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 271 | 0x49757c | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 272 | 0x49757c | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 273 | 0x497584 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 274 | 0x497584 | (register, 0x4040, 8) = ptradd((unique, 0x100000f8, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x100000f8, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 275 | 0x497588 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 276 | 0x497588 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 277 | 0x497588 | (unique, 0x10000298, 8) = ptradd((unique, 0x10000140, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000140, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 278 | 0x497588 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000298, 8), (const, 0x6, 8) | inferred |
| 279 | 0x49758c | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 280 | 0x49758c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 281 | 0x497590 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 282 | 0x497590 | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 283 | 0x497590 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x1c4, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x1c4, 4) | inferred |
| 284 | 0x497590 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x1c4, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x1c4, 4) | inferred |
| 285 | 0x497590 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x1c4, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x1c4, 4) | inferred |
| 286 | 0x497590 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1c4, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1c4, 4) | inferred |
| 287 | 0x497590 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1c4, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1c4, 4) | inferred |
| 288 | 0x497590 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1c4, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1c4, 4) | inferred |
| 289 | 0x497590 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c4, 4) | inferred |
| 290 | 0x497590 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c4, 4) | inferred |
| 291 | 0x497590 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 292 | 0x497590 | (unique, 0x100002a8, 8) = ptradd((unique, 0x10000150, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000150, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 293 | 0x497590 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a8, 8), (const, 0x6, 8) | inferred |
| 294 | 0x497590 | (unique, 0x10000311, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x10000311, 8) | (ram, 0xa729b8, 8) | inferred |
| 295 | 0x497594 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007e, 1), (const, 0x0, 1) | inferred |
| 296 | 0x497594 | if ((unique, 0x30c00, 1)) goto (ram, 0x497628, 1) |  | (ram, 0x497628, 1), (unique, 0x30c00, 1) | inferred |
| 297 | 0x497594 | (unique, 0x1000007d, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000007d, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 298 | 0x497594 | (unique, 0x1000007e, 1) = int_and((unique, 0x1000007d, 1), (const, 0x1, 1)) | (unique, 0x1000007e, 1) | (unique, 0x1000007d, 1), (const, 0x1, 1) | inferred |
| 299 | 0x49759c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 300 | 0x49759c | (unique, 0x10000190, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000190, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 301 | 0x49759c | (unique, 0x100002b8, 8) = ptradd((unique, 0x10000190, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000190, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 302 | 0x49759c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b8, 8), (const, 0x10, 8) | inferred |
| 303 | 0x4975a0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 304 | 0x4975a4 | if ((register, 0x108, 1)) goto (ram, 0x497620, 1) |  | (ram, 0x497620, 1), (register, 0x108, 1) | inferred |
| 305 | 0x4975a8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 306 | 0x4975a8 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4975ac | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 308 | 0x4975b0 | if ((register, 0x108, 1)) goto (ram, 0x497628, 1) |  | (ram, 0x497628, 1), (register, 0x108, 1) | inferred |
| 309 | 0x4975dc | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 310 | 0x4975dc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 311 | 0x4975e4 | (unique, 0x50c00, 4) = int_right((unique, 0x1000035a, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000035a, 4), (const, 0x2, 4) | inferred |
| 312 | 0x4975e4 | (unique, 0x1000035a, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000035a, 4) | (unique, 0x79a00, 4) | inferred |
| 313 | 0x4975e8 | (unique, 0x74a00, 2) = int_mult((unique, 0x100000af, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000af, 2), (const, 0xcccd, 2) | inferred |
| 314 | 0x4975ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000220, 8) | exact |
| 315 | 0x4975ec | (unique, 0x10000220, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 316 | 0x4975f0 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (ram, 0x9f2178, 4) | exact |
| 317 | 0x4975f0 | (register, 0x4050, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 318 | 0x4975f4 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 319 | 0x4975f8 | (unique, 0x74a00, 2) = int_mult((unique, 0x100000ab, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000ab, 2), (const, 0xcccd, 2) | inferred |
| 320 | 0x4975fc | *((unique, 0x100002f9, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x4a500, 2) | exact |
| 321 | 0x4975fc | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x20d, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x20d, 4) | inferred |
| 322 | 0x4975fc | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x20d, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x20d, 4) | inferred |
| 323 | 0x4975fc | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x20d, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x20d, 4) | inferred |
| 324 | 0x4975fc | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x20d, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x20d, 4) | inferred |
| 325 | 0x4975fc | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x20d, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x20d, 4) | inferred |
| 326 | 0x4975fc | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x20d, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x20d, 4) | inferred |
| 327 | 0x4975fc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x20d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x20d, 4) | inferred |
| 328 | 0x4975fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20d, 4) | inferred |
| 329 | 0x4975fc | (unique, 0x100002f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 330 | 0x497600 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 331 | 0x497600 | (unique, 0x100000ab, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000ab, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 332 | 0x497600 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x210, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x210, 4) | inferred |
| 333 | 0x497600 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x210, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x210, 4) | inferred |
| 334 | 0x497600 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x210, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x210, 4) | inferred |
| 335 | 0x497600 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x210, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x210, 4) | inferred |
| 336 | 0x497600 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x210, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x210, 4) | inferred |
| 337 | 0x497600 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x210, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x210, 4) | inferred |
| 338 | 0x497600 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x210, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x210, 4) | inferred |
| 339 | 0x497600 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x210, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x210, 4) | inferred |
| 340 | 0x497600 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 341 | 0x497600 | (unique, 0x100002c8, 8) = ptradd((unique, 0x10000110, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000110, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 342 | 0x497600 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c8, 8), (const, 0x2, 8) | inferred |
| 343 | 0x497604 | *((unique, 0x10000230, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (unique, 0x74a00, 2) | exact |
| 344 | 0x497604 | (unique, 0x100000af, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000af, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 345 | 0x497604 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x213, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x213, 4) | inferred |
| 346 | 0x497604 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x213, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x213, 4) | inferred |
| 347 | 0x497604 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x213, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x213, 4) | inferred |
| 348 | 0x497604 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x213, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x213, 4) | inferred |
| 349 | 0x497604 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x213, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x213, 4) | inferred |
| 350 | 0x497604 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x213, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x213, 4) | inferred |
| 351 | 0x497604 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x213, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x213, 4) | inferred |
| 352 | 0x497604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x213, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x213, 4) | inferred |
| 353 | 0x497604 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 354 | 0x497608 | (unique, 0x100000c8, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x100000c8, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 355 | 0x49760c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 356 | 0x49760c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 357 | 0x49760c | (unique, 0x10000301, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 358 | 0x497614 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 359 | 0x497614 | (register, 0x4040, 8) = (unique, 0x100000c8, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x100000c8, 8), (unique, 0x51700, 8) | exact |
| 360 | 0x497618 | (unique, 0x1000035e, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x1000035e, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 361 | 0x497618 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 362 | 0x497618 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x21d, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x21d, 4) | inferred |
| 363 | 0x497618 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x21d, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x21d, 4) | inferred |
| 364 | 0x497618 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x21d, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x21d, 4) | inferred |
| 365 | 0x497618 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x21d, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x21d, 4) | inferred |
| 366 | 0x497618 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x21d, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x21d, 4) | inferred |
| 367 | 0x497618 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x21d, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x21d, 4) | inferred |
| 368 | 0x497618 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x21d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x21d, 4) | inferred |
| 369 | 0x497618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21d, 4) | inferred |
| 370 | 0x497618 | (unique, 0xbe00, 8) = cast((unique, 0x1000035e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000035e, 8) | inferred |
| 371 | 0x49761c | branch((ram, 0x497628, 1)) |  | (ram, 0x497628, 1) | inferred |
| 372 | 0x497620 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 373 | 0x497620 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 374 | 0x497620 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 375 | 0x497620 | if ((unique, 0x30c00, 1)) goto (ram, 0x497628, 1) |  | (ram, 0x497628, 1), (unique, 0x30c00, 1) | inferred |
| 376 | 0x497624 | (ram, 0x491ff0, 8)((unique, 0x4d100, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x4d100, 4) | inferred |
| 377 | 0x497624 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x265, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x265, 4) | inferred |
| 378 | 0x497624 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x265, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x265, 4) | inferred |
| 379 | 0x497624 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x265, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x265, 4) | inferred |
| 380 | 0x497624 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x265, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x265, 4) | inferred |
| 381 | 0x497624 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x265, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x265, 4) | inferred |
| 382 | 0x497624 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x265, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x265, 4) | inferred |
| 383 | 0x497624 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x265, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x265, 4) | inferred |
| 384 | 0x497624 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x265, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x265, 4) | inferred |
| 385 | 0x497628 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 386 | 0x497628 | (ram, 0xa72e28, 1) = phi((ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0... | inferred |
| 387 | 0x497628 | (ram, 0xa72e2c, 1) = phi((ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0... | inferred |
| 388 | 0x497628 | (ram, 0xa72e30, 4) = phi((ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0... | inferred |
| 389 | 0x497628 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 390 | 0x497628 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 391 | 0x497628 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 392 | 0x497628 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 393 | 0x497628 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 394 | 0x49762c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 395 | 0x497630 | if ((register, 0x108, 1)) goto (ram, 0x4974c0, 1) |  | (ram, 0x4974c0, 1), (register, 0x108, 1) | inferred |
| 396 | 0x497634 | (ram, 0xa72e28, 1) = phi((ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1) | inferred |
| 397 | 0x497634 | (ram, 0xa72e2c, 1) = phi((ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1) | inferred |
| 398 | 0x497634 | (ram, 0xa72e30, 4) = phi((ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4) | inferred |
| 399 | 0x497634 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 400 | 0x497634 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 401 | 0x497634 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 402 | 0x497634 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 403 | 0x497634 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 404 | 0x49763c | (ram, 0x4949e0, 8)((unique, 0x4d100, 4), (const, 0x2, 4)) |  | (ram, 0x4949e0, 8), (unique, 0x4d100, 4), (const, 0x2, 4) | inferred |
| 405 | 0x49763c | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x235, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x235, 4) | inferred |
| 406 | 0x49763c | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x235, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x235, 4) | inferred |
| 407 | 0x49763c | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x235, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x235, 4) | inferred |
| 408 | 0x49763c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x235, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x235, 4) | inferred |
| 409 | 0x49763c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x235, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x235, 4) | inferred |
| 410 | 0x49763c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x235, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x235, 4) | inferred |
| 411 | 0x49763c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x235, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x235, 4) | inferred |
| 412 | 0x49763c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x235, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x235, 4) | inferred |
| 413 | 0x497660 | (ram, 0x4949e0, 8)((unique, 0x4d100, 4), (const, 0x2, 4)) |  | (ram, 0x4949e0, 8), (unique, 0x4d100, 4), (const, 0x2, 4) | inferred |
| 414 | 0x497660 | return  |  | (const, 0x0, 8) | inferred |
| 415 | 0x497660 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x25d, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x25d, 4) | inferred |
| 416 | 0x497660 | (ram, 0xa72e28, 1) = copy((ram, 0xa72e28, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1) | inferred |
| 417 | 0x497660 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x25d, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x25d, 4) | inferred |
| 418 | 0x497660 | (ram, 0xa72e2c, 1) = copy((ram, 0xa72e2c, 1)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1) | inferred |
| 419 | 0x497660 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x25d, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x25d, 4) | inferred |
| 420 | 0x497660 | (ram, 0xa72e30, 4) = copy((ram, 0xa72e30, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4) | inferred |
| 421 | 0x497660 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x25d, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x25d, 4) | inferred |
| 422 | 0x497660 | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 423 | 0x497660 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x25d, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x25d, 4) | inferred |
| 424 | 0x497660 | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 425 | 0x497660 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x25d, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x25d, 4) | inferred |
| 426 | 0x497660 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 427 | 0x497660 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x25d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x25d, 4) | inferred |
| 428 | 0x497660 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 429 | 0x497660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25d, 4) | inferred |
| 430 | 0x497660 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x497368\n0x497394"]
    BB1["Block 1\n0x497398\n0x4973b0"]
    BB2["Block 2\n0x4973b4\n0x4973bc"]
    BB3["Block 3\n0x4973c0\n0x4973c8"]
    BB4["Block 4\n0x4973cc\n0x4973d4"]
    BB5["Block 5\n0x4973d8\n0x4973e0"]
    BB6["Block 6\n0x497460\n0x497464"]
    BB7["Block 7\n0x4973e4\n0x4973fc"]
    BB8["Block 8\n0x497400\n0x497444"]
    BB9["Block 9\n0x497448\n0x497458"]
    BB10["Block 10\n0x497458\n0x497458"]
    BB11["Block 11\n0x497468\n0x49749c"]
    BB12["Block 12\n0x4974a0\n0x4974ac"]
    BB13["Block 13\n0x4974b0\n0x4974bc"]
    BB14["Block 14\n0x4974c0\n0x4974c4"]
    BB15["Block 15\n0x4974c8\n0x4974cc"]
    BB16["Block 16\n0x4974d0\n0x4974e8"]
    BB17["Block 17\n0x4974ec\n0x4974f8"]
    BB18["Block 18\n0x497574\n0x497574"]
    BB19["Block 19\n0x497578\n0x497578"]
    BB20["Block 20\n0x4974fc\n0x497504"]
    BB21["Block 21\n0x497508\n0x497570"]
    BB22["Block 22\n0x49757c\n0x497594"]
    BB23["Block 23\n0x497598\n0x4975a4"]
    BB24["Block 24\n0x497620\n0x497620"]
    BB25["Block 25\n0x497624\n0x497624"]
    BB26["Block 26\n0x4975a8\n0x4975b0"]
    BB27["Block 27\n0x4975b4\n0x49761c"]
    BB28["Block 28\n0x497628\n0x497630"]
    BB29["Block 29\n0x497634\n0x497660"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x497368 | 0x497394 | 0 | 2 |
| 1 | 0x497398 | 0x4973b0 | 1 | 0 |
| 2 | 0x4973b4 | 0x4973bc | 1 | 2 |
| 3 | 0x4973c0 | 0x4973c8 | 1 | 2 |
| 4 | 0x4973cc | 0x4973d4 | 1 | 2 |
| 5 | 0x4973d8 | 0x4973e0 | 1 | 2 |
| 6 | 0x497460 | 0x497464 | 4 | 1 |
| 7 | 0x4973e4 | 0x4973fc | 1 | 2 |
| 8 | 0x497400 | 0x497444 | 1 | 1 |
| 9 | 0x497448 | 0x497458 | 2 | 2 |
| 10 | 0x497458 | 0x497458 | 1 | 1 |
| 11 | 0x497468 | 0x49749c | 3 | 2 |
| 12 | 0x4974a0 | 0x4974ac | 1 | 2 |
| 13 | 0x4974b0 | 0x4974bc | 1 | 1 |
| 14 | 0x4974c0 | 0x4974c4 | 2 | 2 |
| 15 | 0x4974c8 | 0x4974cc | 1 | 2 |
| 16 | 0x4974d0 | 0x4974e8 | 1 | 2 |
| 17 | 0x4974ec | 0x4974f8 | 1 | 2 |
| 18 | 0x497574 | 0x497574 | 1 | 2 |
| 19 | 0x497578 | 0x497578 | 1 | 1 |
| 20 | 0x4974fc | 0x497504 | 1 | 2 |
| 21 | 0x497508 | 0x497570 | 1 | 1 |
| 22 | 0x49757c | 0x497594 | 6 | 2 |
| 23 | 0x497598 | 0x4975a4 | 1 | 2 |
| 24 | 0x497620 | 0x497620 | 1 | 2 |
| 25 | 0x497624 | 0x497624 | 1 | 1 |
| 26 | 0x4975a8 | 0x4975b0 | 1 | 2 |
| 27 | 0x4975b4 | 0x49761c | 1 | 1 |
| 28 | 0x497628 | 0x497630 | 6 | 2 |
| 29 | 0x497634 | 0x497660 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x497368\n0x497397"]
    BB1["Block 1\n0x497398\n0x4973b3"]
    BB2["Block 2\n0x4973b4\n0x4973bf"]
    BB3["Block 3\n0x4973c0\n0x4973cb"]
    BB4["Block 4\n0x4973cc\n0x4973d7"]
    BB5["Block 5\n0x4973d8\n0x4973e3"]
    BB6["Block 6\n0x4973e4\n0x4973ff"]
    BB7["Block 7\n0x497400\n0x497447"]
    BB8["Block 8\n0x497448\n0x49745f"]
    BB9["Block 9\n0x497460\n0x497467"]
    BB10["Block 10\n0x497468\n0x49749f"]
    BB11["Block 11\n0x4974a0\n0x4974af"]
    BB12["Block 12\n0x4974b0\n0x4974bf"]
    BB13["Block 13\n0x4974c0\n0x4974c7"]
    BB14["Block 14\n0x4974c8\n0x4974cf"]
    BB15["Block 15\n0x4974d0\n0x4974eb"]
    BB16["Block 16\n0x4974ec\n0x4974fb"]
    BB17["Block 17\n0x4974fc\n0x497507"]
    BB18["Block 18\n0x497508\n0x497573"]
    BB19["Block 19\n0x497574\n0x497577"]
    BB20["Block 20\n0x497578\n0x49757b"]
    BB21["Block 21\n0x49757c\n0x497597"]
    BB22["Block 22\n0x497598\n0x4975a7"]
    BB23["Block 23\n0x4975a8\n0x4975b3"]
    BB24["Block 24\n0x4975b4\n0x49761f"]
    BB25["Block 25\n0x497620\n0x497623"]
    BB26["Block 26\n0x497624\n0x497627"]
    BB27["Block 27\n0x497628\n0x497633"]
    BB28["Block 28\n0x497634\n0x497663"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB13
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x497368 | 0x497397 | 12 |
| 1 | 0x497398 | 0x4973b3 | 7 |
| 2 | 0x4973b4 | 0x4973bf | 3 |
| 3 | 0x4973c0 | 0x4973cb | 3 |
| 4 | 0x4973cc | 0x4973d7 | 3 |
| 5 | 0x4973d8 | 0x4973e3 | 3 |
| 6 | 0x4973e4 | 0x4973ff | 7 |
| 7 | 0x497400 | 0x497447 | 18 |
| 8 | 0x497448 | 0x49745f | 6 |
| 9 | 0x497460 | 0x497467 | 2 |
| 10 | 0x497468 | 0x49749f | 14 |
| 11 | 0x4974a0 | 0x4974af | 4 |
| 12 | 0x4974b0 | 0x4974bf | 4 |
| 13 | 0x4974c0 | 0x4974c7 | 2 |
| 14 | 0x4974c8 | 0x4974cf | 2 |
| 15 | 0x4974d0 | 0x4974eb | 7 |
| 16 | 0x4974ec | 0x4974fb | 4 |
| 17 | 0x4974fc | 0x497507 | 3 |
| 18 | 0x497508 | 0x497573 | 27 |
| 19 | 0x497574 | 0x497577 | 1 |
| 20 | 0x497578 | 0x49757b | 1 |
| 21 | 0x49757c | 0x497597 | 7 |
| 22 | 0x497598 | 0x4975a7 | 4 |
| 23 | 0x4975a8 | 0x4975b3 | 3 |
| 24 | 0x4975b4 | 0x49761f | 27 |
| 25 | 0x497620 | 0x497623 | 1 |
| 26 | 0x497624 | 0x497627 | 1 |
| 27 | 0x497628 | 0x497633 | 3 |
| 28 | 0x497634 | 0x497663 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 2 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 15 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 14 | 28 |
| 11 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | level | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002e1, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002f9, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamCopModels["StreamCopModels"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> StreamCopModels
    StreamVehiclesAndPeds_caller["StreamVehiclesAndPeds"]
    StreamVehiclesAndPeds_caller --> StreamCopModels
    LoadInitialPeds_caller["LoadInitialPeds"]
    LoadInitialPeds_caller --> StreamCopModels
    FindPlayerWanted_callee["FindPlayerWanted"]
    StreamCopModels -->|"call"| FindPlayerWanted_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    StreamCopModels -->|"call"| FindPlayerWanted_callee
    rand_callee["rand"]
    StreamCopModels -->|"call"| rand_callee
    RemoveModel_callee["RemoveModel"]
    StreamCopModels -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamCopModels -->|"call"| RemoveModel_callee
    RequestModel_callee["RequestModel"]
    StreamCopModels -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    StreamCopModels -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CStreaming` | `0x496eec` |
| `StreamVehiclesAndPeds` | `CStreaming` | `0x492df4` |
| `LoadInitialPeds` | `CStreaming` | `0x499634` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4973b8` | No | Yes | FindPlayerWanted |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4973c4` | No | Yes | FindPlayerWanted |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x497410` | No | Yes | rand |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x497578` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x497624` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49763c` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x497660` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870b28` | — | — | INDIRECTION | No | Yes |
| `0x8b0488` | — | — | DATA | No | Yes |
| `0x492e1c` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4971f4` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499650` | CStreaming::LoadInitialPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::StreamCopModels | CStreaming | WRITE | Yes | Yes |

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

