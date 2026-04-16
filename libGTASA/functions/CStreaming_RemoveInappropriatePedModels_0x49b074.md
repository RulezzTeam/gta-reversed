# Function: `RemoveInappropriatePedModels`

> **Qualified Name:** `CStreaming::RemoveInappropriatePedModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b074` |
| **Signature** | `void RemoveInappropriatePedModels(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x49b074` .. `0x49b29f` |

## Function Metadata

**Comment:**

streaming.cpp:5960
DWARF DIE: 48f054
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49b074
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveInappropriatePedModels(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPedAppropriateForCurrentZone @ 0x3229a0 | CPopCycle
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: long | long
 */

/* streaming.cpp:5960
   DWARF DIE: 48f054
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RemoveInappropriatePedModels(void)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  short sVar4;
  CStreamingInfo *pCVar5;
  bool bVar6;
  CStreamingInfo *pCVar7;
  long lVar8;
  
  if (CPopCycle::m_pCurrZoneInfo == (CZoneInfo *)0x0) {
    lVar8 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 i@[???] */
      iVar3 = *(int *)((long)ms_pedsLoaded + lVar8);
      if (-1 < iVar3) {
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
        pCVar7 = ms_aInfoForModel + iVar3;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
        bVar2 = ms_aInfoForModel[iVar3].m_flags;
        uVar1 = bVar2 & 0xfd;
        ms_aInfoForModel[iVar3].m_flags = (uint8)uVar1;
        pCVar5 = ms_pStartLoadedList;
        if ((bVar2 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
          if (ms_aInfoForModel[iVar3].m_status == '\x01') {
            if (pCVar7->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
              uVar1 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
              sVar4 = (short)((uint)((int)pCVar7 - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
                      -0x3333;
              pCVar7->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
              ms_aInfoForModel[iVar3].m_prevIndex = (short)(uVar1 >> 2) * -0x3333;
              pCVar5->m_nextIndex = sVar4;
              *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                  (int)CStreamingInfo::ms_pArrayBase) +
                         (long)pCVar7->m_nextIndex * 0x14 + 2) = sVar4;
            }
          }
          else if ((uVar1 >> 3 & 1) == 0) {
            RemoveModel(iVar3);
          }
        }
        *(undefined4 *)((long)ms_pedsLoaded + lVar8) = 0xffffffff;
      }
      lVar8 = lVar8 + 4;
    } while (lVar8 != 0x20);
    ms_numPedsLoaded = 0;
  }
  else {
    lVar8 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
      if ((-1 < *(Int32 *)((long)ms_pedsLoaded + lVar8)) &&
         (bVar6 = CPopCycle::IsPedAppropriateForCurrentZone(*(Int32 *)((long)ms_pedsLoaded + lVar8))
         , !bVar6)) {
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
        iVar3 = *(int *)((long)ms_pedsLoaded + lVar8);
        pCVar7 = ms_aInfoForModel + iVar3;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
        bVar2 = ms_aInfoForModel[iVar3].m_flags;
        uVar1 = bVar2 & 0xfd;
        ms_aInfoForModel[iVar3].m_flags = (uint8)uVar1;
        pCVar5 = ms_pStartLoadedList;
        if ((bVar2 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
          if (ms_aInfoForModel[iVar3].m_status == '\x01') {
            if (pCVar7->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
              uVar1 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
              sVar4 = (short)((uint)((int)pCVar7 - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
                      -0x3333;
              pCVar7->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
              ms_aInfoForModel[iVar3].m_prevIndex = (short)(uVar1 >> 2) * -0x3333;
              pCVar5->m_nextIndex = sVar4;
              *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                  (int)CStreamingInfo::ms_pArrayBase) +
                         (long)pCVar7->m_nextIndex * 0x14 + 2) = sVar4;
            }
          }
          else if ((uVar1 >> 3 & 1) == 0) {
            RemoveModel(iVar3);
          }
        }
        *(undefined4 *)((long)ms_pedsLoaded + lVar8) = 0xffffffff;
        ms_numPedsLoaded = ms_numPedsLoaded + -1;
      }
      lVar8 = lVar8 + 4;
    } while (lVar8 != 0x20);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b09c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x49b09c` | **CBRANCH** | `` | `(ram, 0x49b1a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x49b0cc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x49b0e0` | **INT_ADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (register, 0x4098, 8)` | Integer addition |
| 4 | `0x49b0e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x49b0e0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x49b0e0` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x49b0e0` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x49b0e0` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x49b0e0` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x49b0e0` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x49b0e0` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49b0e0` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 13 | `0x49b0e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000298, 8)` | Type cast without changing bit representation |
| 14 | `0x49b0e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 15 | `0x49b0e4` | **CBRANCH** | `` | `(ram, 0x49b190, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x49b0e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3229a0, 8), (unique, 0x49a00, 4)` | Direct function call |
| 17 | `0x49b0e8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x49b0e8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x49b0e8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x49b0e8` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x49b0e8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x49b0ec` | **CBRANCH** | `` | `(ram, 0x49b190, 1), (unique, 0x10000064, 1)` | Conditional branch based on boolean condition |
| 23 | `0x49b0ec` | **BOOL_NEGATE** | `(unique, 0x10000064, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 24 | `0x49b0f0` | **INT_ADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (register, 0x4098, 8)` | Integer addition |
| 25 | `0x49b0f0` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x49b0f0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49b0f0` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x49b0f0` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x49b0f0` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x49b0f0` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x49b0f0` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x49b0f0` | **CAST** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 33 | `0x49b0f0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002a8, 8)` | Type cast without changing bit representation |
| 34 | `0x49b0f8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49b0f8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000007c, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x49b0fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x49b0fc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49b0fc` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000ac, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x49b0fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a4, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49b100` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 41 | `0x49b100` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x49b104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 43 | `0x49b104` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x49b104` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x49b104` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x49b104` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x49b104` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x49b104` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x49b104` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x49b104` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000bc, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x49b104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b4, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49b104` | **COPY** | `(unique, 0x10000254, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 53 | `0x49b108` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x49b108` | **CBRANCH** | `` | `(ram, 0x49b180, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x49b108` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x49b108` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0x49b110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x49b110` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x49b110` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100000ec, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x49b110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x49b114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 62 | `0x49b118` | **CBRANCH** | `` | `(ram, 0x49b178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x49b11c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 64 | `0x49b11c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x49b120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 66 | `0x49b124` | **CBRANCH** | `` | `(ram, 0x49b180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x49b138` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 68 | `0x49b138` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x49b13c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 70 | `0x49b13c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x49b140` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 72 | `0x49b140` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x49b144` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002b0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x49b144` | **CAST** | `(unique, 0x100002b0, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 75 | `0x49b148` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x49b14c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000057, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 77 | `0x49b150` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000053, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 78 | `0x49b154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 79 | `0x49b154` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x49b154` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x49b154` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x49b154` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x49b154` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x49b154` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x49b158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 86 | `0x49b158` | **SUBPIECE** | `(unique, 0x10000053, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x49b158` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x49b158` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x49b158` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x49b158` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x49b158` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x49b158` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x49b158` | **PTRADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000008c, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x49b158` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x49b15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 96 | `0x49b15c` | **SUBPIECE** | `(unique, 0x10000057, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x49b15c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x49b15c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x49b15c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x49b15c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x49b15c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x49b15c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x49b160` | **PIECE** | `(unique, 0x1000006c, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 104 | `0x49b164` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 105 | `0x49b164` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x49b164` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x49b16c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 108 | `0x49b16c` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000006c, 8), (unique, 0x51700, 8)` | Integer addition |
| 109 | `0x49b170` | **INT_ADD** | `(unique, 0x100002b4, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 110 | `0x49b170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 111 | `0x49b170` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x49b170` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x49b170` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x49b170` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x49b170` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x49b170` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 117 | `0x49b174` | **BRANCH** | `` | `(ram, 0x49b180, 1)` | Unconditional jump to target address |
| 118 | `0x49b178` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x49b178` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 120 | `0x49b178` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 121 | `0x49b178` | **CBRANCH** | `` | `(ram, 0x49b180, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x49b17c` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x4d100, 4)` | Direct function call |
| 123 | `0x49b17c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x49b17c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x49b17c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x49b17c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x49b17c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x49b180` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x49b180` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x49b180` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x49b180` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x49b180` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x49b184` | **INT_ADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (register, 0x4098, 8)` | Integer addition |
| 134 | `0x49b184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 135 | `0x49b184` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x49b184` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x49b184` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x49b184` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x49b184` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x49b184` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 141 | `0x49b184` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 142 | `0x49b188` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 143 | `0x49b190` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Integer addition |
| 144 | `0x49b190` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x49b190` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x49b190` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x49b190` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x49b190` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x49b194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 150 | `0x49b198` | **CBRANCH** | `` | `(ram, 0x49b0e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x49b1c4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 152 | `0x49b1d8` | **INT_ADD** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (register, 0x4098, 8)` | Integer addition |
| 153 | `0x49b1d8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 154 | `0x49b1d8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x49b1d8` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x49b1d8` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x49b1d8` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x49b1d8` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x49b1d8` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x49b1d8` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x49b1d8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x49b1d8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 163 | `0x49b1d8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 164 | `0x49b1d8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 165 | `0x49b1d8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 166 | `0x49b1d8` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 167 | `0x49b1d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 168 | `0x49b1dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x4d100, 4)` | Signed integer less-than (<) |
| 169 | `0x49b1dc` | **CBRANCH** | `` | `(ram, 0x49b26c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x49b1e0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x49b1e0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000084, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x49b1e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x49b1e4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x49b1e4` | **PTRADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100000cc, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x49b1e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e4, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x49b1e8` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 177 | `0x49b1e8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 178 | `0x49b1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 179 | `0x49b1ec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x49b1ec` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x49b1ec` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x49b1ec` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x49b1ec` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x49b1ec` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x49b1ec` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x49b1ec` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100000dc, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x49b1ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f4, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x49b1ec` | **COPY** | `(unique, 0x1000025c, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 189 | `0x49b1f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000036, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 190 | `0x49b1f0` | **CBRANCH** | `` | `(ram, 0x49b268, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x49b1f0` | **INT_RIGHT** | `(unique, 0x10000035, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 192 | `0x49b1f0` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x10000035, 1), (const, 0x1, 1)` | Bitwise AND |
| 193 | `0x49b1f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x49b1f8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x49b1f8` | **PTRADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100000fc, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x49b1f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000204, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x49b1fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 198 | `0x49b200` | **CBRANCH** | `` | `(ram, 0x49b260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x49b204` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8)` | Load value from memory address |
| 200 | `0x49b204` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x49b208` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 202 | `0x49b20c` | **CBRANCH** | `` | `(ram, 0x49b268, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x49b220` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 204 | `0x49b220` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x49b224` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 206 | `0x49b224` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x49b228` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 208 | `0x49b228` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x49b22c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000274, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 210 | `0x49b22c` | **CAST** | `(unique, 0x10000274, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 211 | `0x49b230` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 212 | `0x49b234` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000005f, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 213 | `0x49b238` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000005b, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 214 | `0x49b23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000244, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 215 | `0x49b23c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x49b23c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x49b23c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x49b23c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x49b23c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x49b23c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x49b240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 222 | `0x49b240` | **SUBPIECE** | `(unique, 0x1000005b, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x49b240` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x49b240` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x49b240` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x49b240` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x49b240` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x49b240` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x49b240` | **PTRADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000009c, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x49b240` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000214, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x49b244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 232 | `0x49b244` | **SUBPIECE** | `(unique, 0x1000005f, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x49b244` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x49b244` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x49b244` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x49b244` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x49b244` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x49b244` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x49b248` | **PIECE** | `(unique, 0x10000074, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 240 | `0x49b24c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 241 | `0x49b24c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 242 | `0x49b24c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x49b254` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 244 | `0x49b254` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000074, 8), (unique, 0x51700, 8)` | Integer addition |
| 245 | `0x49b258` | **INT_ADD** | `(unique, 0x10000278, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 246 | `0x49b258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 247 | `0x49b258` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x49b258` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x49b258` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x49b258` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x49b258` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x49b258` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000278, 8)` | Type cast without changing bit representation |
| 253 | `0x49b25c` | **BRANCH** | `` | `(ram, 0x49b268, 1)` | Unconditional jump to target address |
| 254 | `0x49b260` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 255 | `0x49b260` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 256 | `0x49b260` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 257 | `0x49b260` | **CBRANCH** | `` | `(ram, 0x49b268, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 258 | `0x49b264` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x4d100, 4)` | Direct function call |
| 259 | `0x49b264` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x49b264` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x49b264` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x49b264` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x49b264` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x49b268` | **INT_ADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (register, 0x4098, 8)` | Integer addition |
| 265 | `0x49b268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 266 | `0x49b268` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x49b268` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x49b268` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x49b268` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x49b268` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x49b268` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x49b268` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x49b268` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x49b268` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x49b268` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x49b268` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x49b268` | **CAST** | `(unique, 0x10000280, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 278 | `0x49b268` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000288, 8)` | Type cast without changing bit representation |
| 279 | `0x49b26c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Integer addition |
| 280 | `0x49b26c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x49b26c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x49b26c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x49b26c` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x49b26c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x49b270` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 286 | `0x49b274` | **CBRANCH** | `` | `(ram, 0x49b1d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x49b280` | **COPY** | `(ram, 0xa72a7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 288 | `0x49b284` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x49b284` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x49b284` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x49b284` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x49b284` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x49b29c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 294 | `0x49b29c` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 295 | `0x49b29c` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 296 | `0x49b29c` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 297 | `0x49b29c` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 298 | `0x49b29c` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 299 | 928 | 629 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 100 | 908 | 808 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 301 | 624 | 323 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 102 | 623 | 521 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 355 | 359 | 4 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 156 | 160 | 4 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 361 | 383 | 22 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 162 | 184 | 22 |
| iVar3 | (unique, 0x4d100, 4) | ? | — | 289 | 1270 | 981 |
| iVar3 | (unique, 0x4d100, 4) | ? | — | 95 | 1265 | 1170 |
| bVar6 | (register, 0x4000, 1) | ? | — | 85 | 1077 | 992 |
| pCVar5 | (unique, 0x10000254, 8) | ? | — | 1231 | 1271 | 40 |
| pCVar5 | (unique, 0x1000025c, 8) | ? | — | 1238 | 1272 | 34 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 394 | 877 | 483 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 202 | 879 | 677 |
| lVar8 | (register, 0x4098, 8) | ? | — | 288 | 877 | 589 |
| lVar8 | (register, 0x4098, 8) | ? | — | 278 | 877 | 599 |
| lVar8 | (register, 0x4098, 8) | ? | — | 76 | 879 | 803 |
| lVar8 | (register, 0x4098, 8) | ? | — | 66 | 879 | 813 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 774 | 1260 | 486 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 771 | 1257 | 486 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x4098, 8) | 0x49b1d8 | INT_ADD@0x49b1d8, INT_ADD@0x49b268, INT_ADD@0x49b26c |
| lVar8 | (register, 0x4098, 8) | 0x49b0e0 | INT_ADD@0x49b0e0, INT_ADD@0x49b0f0, INT_ADD@0x49b184, INT_ADD@0x49b190 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 72

## Decompiler AST

Nodes: 623 | Edges: 622

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49b074 | — |
| block_1 | BlockNode | B1 | 0x49b1a0 | — |
| block_2 | BlockNode | B2 | 0x49b1d8 | — |
| block_3 | BlockNode | B3 | 0x49b1e0 | — |
| block_4 | BlockNode | B4 | 0x49b1f4 | — |
| block_5 | BlockNode | B5 | 0x49b260 | — |
| block_6 | BlockNode | B6 | 0x49b264 | — |
| block_7 | BlockNode | B7 | 0x49b204 | — |
| block_8 | BlockNode | B8 | 0x49b210 | — |
| block_9 | BlockNode | B9 | 0x49b268 | — |
| block_10 | BlockNode | B10 | 0x49b26c | — |
| block_11 | BlockNode | B11 | 0x49b278 | — |
| block_12 | BlockNode | B12 | 0x49b0a0 | — |
| block_13 | BlockNode | B13 | 0x49b0e0 | — |
| block_14 | BlockNode | B14 | 0x49b0e8 | — |
| block_15 | BlockNode | B15 | 0x49b0f0 | — |
| block_16 | BlockNode | B16 | 0x49b10c | — |
| block_17 | BlockNode | B17 | 0x49b178 | — |
| block_18 | BlockNode | B18 | 0x49b17c | — |
| block_19 | BlockNode | B19 | 0x49b11c | — |
| block_20 | BlockNode | B20 | 0x49b128 | — |
| block_21 | BlockNode | B21 | 0x49b180 | — |
| block_22 | BlockNode | B22 | 0x49b190 | — |
| block_23 | BlockNode | B23 | 0x49b284 | — |
| stmt_0 | StmtNode | assignment | 0x49b09c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x49b09c | 1 |
| expr_3 | ExprNode | None (ram, 0x49b1a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x49b0cc | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49b0e0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (register, 0x4098, 8) | — | — |
| stmt_8 | StmtNode | load | 0x49b0e0 | 4 |
| expr_9 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49b0e0 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49b0e0 | 6 |
| expr_13 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x49b0e0 | 7 |
| expr_15 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49b0e0 | 8 |
| expr_17 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49b0e0 | 9 |
| expr_19 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x49b0e0 | 10 |
| expr_21 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49b0e0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49b0e0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000290, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49b0e0 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000298, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49b0e4 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x49a00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x49b0e4 | 15 |
| expr_31 | ExprNode | None (ram, 0x49b190, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | call | 0x49b0e8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x3229a0, 8), (unique, 0x49a00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x49b0e8 | 17 |
| expr_35 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x49b0e8 | 18 |
| expr_37 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x55, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x49b0e8 | 19 |
| expr_39 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x55, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49b0e8 | 20 |
| expr_41 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x55, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x49b0e8 | 21 |
| expr_43 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x55, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x49b0ec | 22 |
| expr_45 | ExprNode | None (ram, 0x49b190, 1), (unique, 0x10000064, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x49b0ec | 23 |
| expr_47 | ExprNode | (unique, 0x10000064, 1) (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x49b0f0 | 24 |
| expr_49 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | load | 0x49b0f0 | 25 |
| expr_51 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49b0f0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49b0f0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49b0f0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49b0f0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49b0f0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49b0f0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49b0f0 | 32 |
| expr_65 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000114, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49b0f0 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002a8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49b0f8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49b0f8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007c, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_72 | StmtNode | load | 0x49b0fc | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49b0fc | 37 |
| expr_75 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49b0fc | 38 |
| expr_77 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000ac, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x49b0fc | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a4, 8), (const, 0x6, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49b100 | 40 |
| expr_81 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49b100 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | store | 0x49b104 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x49b104 | 43 |
| expr_87 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49b104 | 44 |
| expr_89 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x6a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49b104 | 45 |
| expr_91 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x6a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49b104 | 46 |
| expr_93 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x6a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49b104 | 47 |
| expr_95 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x6a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49b104 | 48 |
| expr_97 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x6a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49b104 | 49 |
| expr_99 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49b104 | 50 |
| expr_101 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000bc, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x49b104 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b4, 8), (const, 0x6, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49b104 | 52 |
| expr_105 | ExprNode | (unique, 0x10000254, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49b108 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x49b108 | 54 |
| expr_109 | ExprNode | None (ram, 0x49b180, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x49b108 | 55 |
| expr_111 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49b108 | 56 |
| expr_113 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | load | 0x49b110 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49b110 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x49b110 | 59 |
| expr_119 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100000ec, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_120 | StmtNode | assignment | 0x49b110 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c4, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x49b114 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x49b118 | 62 |
| expr_125 | ExprNode | None (ram, 0x49b178, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x49b11c | 63 |
| expr_127 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000224, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x49b11c | 64 |
| expr_129 | ExprNode | (unique, 0x10000224, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49b120 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x49b124 | 66 |
| expr_133 | ExprNode | None (ram, 0x49b180, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x49b138 | 67 |
| expr_135 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x49b138 | 68 |
| expr_137 | ExprNode | (unique, 0x10000154, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x49b13c | 69 |
| expr_139 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49b13c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49b140 | 71 |
| expr_143 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49b140 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49b144 | 73 |
| expr_147 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100002b0, 4), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49b144 | 74 |
| expr_149 | ExprNode | (unique, 0x100002b0, 4) (unique, 0x79a00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49b148 | 75 |
| expr_151 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49b14c | 76 |
| expr_153 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000057, 2), (const, 0xcccd, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x49b150 | 77 |
| expr_155 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000053, 2), (const, 0xcccd, 2) | — | — |
| stmt_156 | StmtNode | store | 0x49b154 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x4a500, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x49b154 | 79 |
| expr_159 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xa8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49b154 | 80 |
| expr_161 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xa8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49b154 | 81 |
| expr_163 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xa8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49b154 | 82 |
| expr_165 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xa8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49b154 | 83 |
| expr_167 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xa8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49b154 | 84 |
| expr_169 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | store | 0x49b158 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x49b158 | 86 |
| expr_173 | ExprNode | (unique, 0x10000053, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49b158 | 87 |
| expr_175 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xab, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49b158 | 88 |
| expr_177 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xab, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49b158 | 89 |
| expr_179 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xab, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49b158 | 90 |
| expr_181 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xab, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49b158 | 91 |
| expr_183 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xab, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49b158 | 92 |
| expr_185 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x49b158 | 93 |
| expr_187 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000008c, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x49b158 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d4, 8), (const, 0x2, 8) | — | — |
| stmt_190 | StmtNode | store | 0x49b15c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x74a00, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x49b15c | 96 |
| expr_193 | ExprNode | (unique, 0x10000057, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49b15c | 97 |
| expr_195 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xae, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x49b15c | 98 |
| expr_197 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xae, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49b15c | 99 |
| expr_199 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xae, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x49b15c | 100 |
| expr_201 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xae, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49b15c | 101 |
| expr_203 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xae, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49b15c | 102 |
| expr_205 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x49b160 | 103 |
| expr_207 | ExprNode | (unique, 0x1000006c, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_208 | StmtNode | load | 0x49b164 | 104 |
| expr_209 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x49b164 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x49b164 | 106 |
| expr_213 | ExprNode | (unique, 0x10000234, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x49b16c | 107 |
| expr_215 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x49b16c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006c, 8), (unique, 0x51700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x49b170 | 109 |
| expr_219 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_220 | StmtNode | store | 0x49b170 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x49b170 | 111 |
| expr_223 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xb8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49b170 | 112 |
| expr_225 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xb8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x49b170 | 113 |
| expr_227 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xb8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x49b170 | 114 |
| expr_229 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xb8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x49b170 | 115 |
| expr_231 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xb8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49b170 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x49b174 | 117 |
| expr_235 | ExprNode | None (ram, 0x49b180, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x49b178 | 118 |
| expr_237 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x49b178 | 119 |
| expr_239 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49b178 | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x49b178 | 121 |
| expr_243 | ExprNode | None (ram, 0x49b180, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | call | 0x49b17c | 122 |
| expr_245 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x4d100, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49b17c | 123 |
| expr_247 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x108, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49b17c | 124 |
| expr_249 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x108, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x49b17c | 125 |
| expr_251 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x108, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x49b17c | 126 |
| expr_253 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x108, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x49b17c | 127 |
| expr_255 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x108, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x49b180 | 128 |
| expr_257 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)... | — | — |
| stmt_258 | StmtNode | assignment | 0x49b180 | 129 |
| expr_259 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)... | — | — |
| stmt_260 | StmtNode | assignment | 0x49b180 | 130 |
| expr_261 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)... | — | — |
| stmt_262 | StmtNode | assignment | 0x49b180 | 131 |
| expr_263 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)... | — | — |
| stmt_264 | StmtNode | assignment | 0x49b180 | 132 |
| expr_265 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)... | — | — |
| stmt_266 | StmtNode | assignment | 0x49b184 | 133 |
| expr_267 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (register, 0x4098, 8) | — | — |
| stmt_268 | StmtNode | store | 0x49b184 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x49b184 | 135 |
| expr_271 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xc2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x49b184 | 136 |
| expr_273 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xc2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x49b184 | 137 |
| expr_275 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xc2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x49b184 | 138 |
| expr_277 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xc2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x49b184 | 139 |
| expr_279 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x49b184 | 140 |
| expr_281 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x49b184 | 141 |
| expr_283 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x49b188 | 142 |
| expr_285 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x49b190 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x49b190 | 144 |
| expr_289 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x49b190 | 145 |
| expr_291 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x49b190 | 146 |
| expr_293 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x49b190 | 147 |
| expr_295 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x49b190 | 148 |
| expr_297 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x49b194 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x49b198 | 150 |
| expr_301 | ExprNode | None (ram, 0x49b0e0, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x49b1c4 | 151 |
| expr_303 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x49b1d8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (register, 0x4098, 8) | — | — |
| stmt_306 | StmtNode | load | 0x49b1d8 | 153 |
| expr_307 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x49b1d8 | 154 |
| expr_309 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x49b1d8 | 155 |
| expr_311 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49b1d8 | 156 |
| expr_313 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x49b1d8 | 157 |
| expr_315 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x49b1d8 | 158 |
| expr_317 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x49b1d8 | 159 |
| expr_319 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x49b1d8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x49b1d8 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x49b1d8 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49b1d8 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49b1d8 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x49b1d8 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x49b1d8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000124, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x49b1d8 | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x49b1dc | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x4d100, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x49b1dc | 169 |
| expr_339 | ExprNode | None (ram, 0x49b26c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x49b1e0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x49b1e0 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (unique, 0x10000084, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_344 | StmtNode | load | 0x49b1e4 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x49b1e4 | 173 |
| expr_347 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x49b1e4 | 174 |
| expr_349 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100000cc, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_350 | StmtNode | assignment | 0x49b1e4 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e4, 8), (const, 0x6, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x49b1e8 | 176 |
| expr_353 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x49b1e8 | 177 |
| expr_355 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_356 | StmtNode | store | 0x49b1ec | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x49b1ec | 179 |
| expr_359 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x49b1ec | 180 |
| expr_361 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x131, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x49b1ec | 181 |
| expr_363 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x131, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x49b1ec | 182 |
| expr_365 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x131, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x49b1ec | 183 |
| expr_367 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x131, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x49b1ec | 184 |
| expr_369 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x131, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x49b1ec | 185 |
| expr_371 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x49b1ec | 186 |
| expr_373 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100000dc, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_374 | StmtNode | assignment | 0x49b1ec | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f4, 8), (const, 0x6, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x49b1ec | 188 |
| expr_377 | ExprNode | (unique, 0x1000025c, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x49b1f0 | 189 |
| expr_379 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000036, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x49b1f0 | 190 |
| expr_381 | ExprNode | None (ram, 0x49b268, 1), (unique, 0x30c00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x49b1f0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000035, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x49b1f0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000035, 1), (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | load | 0x49b1f8 | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x49b1f8 | 194 |
| expr_389 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x49b1f8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100000fc, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_392 | StmtNode | assignment | 0x49b1f8 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000204, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x49b1fc | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x49b200 | 198 |
| expr_397 | ExprNode | None (ram, 0x49b260, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | load | 0x49b204 | 199 |
| expr_399 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000023c, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x49b204 | 200 |
| expr_401 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x49b208 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_404 | StmtNode | branch | 0x49b20c | 202 |
| expr_405 | ExprNode | None (ram, 0x49b268, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | load | 0x49b220 | 203 |
| expr_407 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x49b220 | 204 |
| expr_409 | ExprNode | (unique, 0x1000018c, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x49b224 | 205 |
| expr_411 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x49b224 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x49b228 | 207 |
| expr_415 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x49b228 | 208 |
| expr_417 | ExprNode | (register, 0x4050, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x49b22c | 209 |
| expr_419 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000274, 4), (const, 0x2, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x49b22c | 210 |
| expr_421 | ExprNode | (unique, 0x10000274, 4) (unique, 0x79a00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x49b230 | 211 |
| expr_423 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x49b234 | 212 |
| expr_425 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000005f, 2), (const, 0xcccd, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x49b238 | 213 |
| expr_427 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000005b, 2), (const, 0xcccd, 2) | — | — |
| stmt_428 | StmtNode | store | 0x49b23c | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000244, 8), (unique, 0x4a500, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x49b23c | 215 |
| expr_431 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x16f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x49b23c | 216 |
| expr_433 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x16f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x49b23c | 217 |
| expr_435 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x16f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x49b23c | 218 |
| expr_437 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x16f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x49b23c | 219 |
| expr_439 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x16f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x49b23c | 220 |
| expr_441 | ExprNode | (unique, 0x10000244, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | store | 0x49b240 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x49b240 | 222 |
| expr_445 | ExprNode | (unique, 0x1000005b, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x49b240 | 223 |
| expr_447 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x172, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x49b240 | 224 |
| expr_449 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x172, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x49b240 | 225 |
| expr_451 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x172, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x49b240 | 226 |
| expr_453 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x172, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x49b240 | 227 |
| expr_455 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x172, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x49b240 | 228 |
| expr_457 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x49b240 | 229 |
| expr_459 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000009c, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_460 | StmtNode | assignment | 0x49b240 | 230 |
| expr_461 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000214, 8), (const, 0x2, 8) | — | — |
| stmt_462 | StmtNode | store | 0x49b244 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x74a00, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x49b244 | 232 |
| expr_465 | ExprNode | (unique, 0x1000005f, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x49b244 | 233 |
| expr_467 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x175, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x49b244 | 234 |
| expr_469 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x175, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x49b244 | 235 |
| expr_471 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x175, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x49b244 | 236 |
| expr_473 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x175, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x49b244 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49b09c | (unique, 0x31600, 1) = int_equal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 1 | 0x49b09c | if ((unique, 0x31600, 1)) goto (ram, 0x49b1a0, 1) |  | (ram, 0x49b1a0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x49b0cc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x49b0e0 | (unique, 0x10000298, 8) = (unique, 0x10000290, 8) + (register, 0x4098, 8) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (register, 0x4098, 8) | exact |
| 4 | 0x49b0e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x49b0e0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x49b0e0 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 7 | 0x49b0e0 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 8 | 0x49b0e0 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 9 | 0x49b0e0 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 10 | 0x49b0e0 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 11 | 0x49b0e0 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 12 | 0x49b0e0 | (unique, 0x10000290, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x10000290, 8) | (unique, 0x1000010c, 8) | inferred |
| 13 | 0x49b0e0 | (unique, 0xe300, 8) = cast((unique, 0x10000298, 8)) | (unique, 0xe300, 8) | (unique, 0x10000298, 8) | inferred |
| 14 | 0x49b0e4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x49a00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x49a00, 4) | inferred |
| 15 | 0x49b0e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b190, 1) |  | (ram, 0x49b190, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x49b0e8 | (register, 0x4000, 1) = (ram, 0x3229a0, 8)((unique, 0x49a00, 4)) | (register, 0x4000, 1) | (ram, 0x3229a0, 8), (unique, 0x49a00, 4) | inferred |
| 17 | 0x49b0e8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x55, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x55, 4) | inferred |
| 18 | 0x49b0e8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x55, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x55, 4) | inferred |
| 19 | 0x49b0e8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x55, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x55, 4) | inferred |
| 20 | 0x49b0e8 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x55, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x55, 4) | inferred |
| 21 | 0x49b0e8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x55, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x55, 4) | inferred |
| 22 | 0x49b0ec | if ((unique, 0x10000064, 1)) goto (ram, 0x49b190, 1) |  | (ram, 0x49b190, 1), (unique, 0x10000064, 1) | inferred |
| 23 | 0x49b0ec | (unique, 0x10000064, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000064, 1) | (register, 0x4000, 1) | inferred |
| 24 | 0x49b0f0 | (unique, 0x100002a8, 8) = (unique, 0x100002a0, 8) + (register, 0x4098, 8) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (register, 0x4098, 8) | exact |
| 25 | 0x49b0f0 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x49b0f0 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 27 | 0x49b0f0 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 28 | 0x49b0f0 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 29 | 0x49b0f0 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 30 | 0x49b0f0 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 31 | 0x49b0f0 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 32 | 0x49b0f0 | (unique, 0x100002a0, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000114, 8) | inferred |
| 33 | 0x49b0f0 | (unique, 0xe300, 8) = cast((unique, 0x100002a8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a8, 8) | inferred |
| 34 | 0x49b0f8 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 35 | 0x49b0f8 | (register, 0x4040, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x1000007c, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 36 | 0x49b0fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x49b0fc | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 38 | 0x49b0fc | (unique, 0x100001a4, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000ac, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 39 | 0x49b0fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a4, 8), (const, 0x6, 8) | inferred |
| 40 | 0x49b100 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 41 | 0x49b100 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x49b104 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 43 | 0x49b104 | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 44 | 0x49b104 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x6a, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x6a, 4) | inferred |
| 45 | 0x49b104 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x6a, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x6a, 4) | inferred |
| 46 | 0x49b104 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x6a, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x6a, 4) | inferred |
| 47 | 0x49b104 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x6a, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x6a, 4) | inferred |
| 48 | 0x49b104 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x6a, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x6a, 4) | inferred |
| 49 | 0x49b104 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 50 | 0x49b104 | (unique, 0x100001b4, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000bc, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 51 | 0x49b104 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b4, 8), (const, 0x6, 8) | inferred |
| 52 | 0x49b104 | (unique, 0x10000254, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x10000254, 8) | (ram, 0xa729b8, 8) | inferred |
| 53 | 0x49b108 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 54 | 0x49b108 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b180, 1) |  | (ram, 0x49b180, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x49b108 | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 56 | 0x49b108 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 57 | 0x49b110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x49b110 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 59 | 0x49b110 | (unique, 0x100001c4, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100000ec, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 60 | 0x49b110 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c4, 8), (const, 0x10, 8) | inferred |
| 61 | 0x49b114 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 62 | 0x49b118 | if ((register, 0x108, 1)) goto (ram, 0x49b178, 1) |  | (ram, 0x49b178, 1), (register, 0x108, 1) | inferred |
| 63 | 0x49b11c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 64 | 0x49b11c | (unique, 0x10000224, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x49b120 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 66 | 0x49b124 | if ((register, 0x108, 1)) goto (ram, 0x49b180, 1) |  | (ram, 0x49b180, 1), (register, 0x108, 1) | inferred |
| 67 | 0x49b138 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 68 | 0x49b138 | (unique, 0x10000154, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 69 | 0x49b13c | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 70 | 0x49b13c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 71 | 0x49b140 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (ram, 0x9f2178, 4) | exact |
| 72 | 0x49b140 | (register, 0x4050, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 73 | 0x49b144 | (unique, 0x50c00, 4) = int_right((unique, 0x100002b0, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x100002b0, 4), (const, 0x2, 4) | inferred |
| 74 | 0x49b144 | (unique, 0x100002b0, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100002b0, 4) | (unique, 0x79a00, 4) | inferred |
| 75 | 0x49b148 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 76 | 0x49b14c | (unique, 0x74a00, 2) = int_mult((unique, 0x10000057, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000057, 2), (const, 0xcccd, 2) | inferred |
| 77 | 0x49b150 | (unique, 0x74a00, 2) = int_mult((unique, 0x10000053, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000053, 2), (const, 0xcccd, 2) | inferred |
| 78 | 0x49b154 | *((unique, 0x1000022c, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x4a500, 2) | exact |
| 79 | 0x49b154 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xa8, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xa8, 4) | inferred |
| 80 | 0x49b154 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xa8, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xa8, 4) | inferred |
| 81 | 0x49b154 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xa8, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xa8, 4) | inferred |
| 82 | 0x49b154 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xa8, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xa8, 4) | inferred |
| 83 | 0x49b154 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xa8, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xa8, 4) | inferred |
| 84 | 0x49b154 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x49b158 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 86 | 0x49b158 | (unique, 0x10000053, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000053, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x49b158 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xab, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xab, 4) | inferred |
| 88 | 0x49b158 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xab, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xab, 4) | inferred |
| 89 | 0x49b158 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xab, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xab, 4) | inferred |
| 90 | 0x49b158 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xab, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xab, 4) | inferred |
| 91 | 0x49b158 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xab, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xab, 4) | inferred |
| 92 | 0x49b158 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 93 | 0x49b158 | (unique, 0x100001d4, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000008c, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 94 | 0x49b158 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d4, 8), (const, 0x2, 8) | inferred |
| 95 | 0x49b15c | *((unique, 0x10000164, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x74a00, 2) | exact |
| 96 | 0x49b15c | (unique, 0x10000057, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000057, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x49b15c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xae, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xae, 4) | inferred |
| 98 | 0x49b15c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xae, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xae, 4) | inferred |
| 99 | 0x49b15c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xae, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xae, 4) | inferred |
| 100 | 0x49b15c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xae, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xae, 4) | inferred |
| 101 | 0x49b15c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xae, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xae, 4) | inferred |
| 102 | 0x49b15c | (unique, 0x10000164, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 103 | 0x49b160 | (unique, 0x1000006c, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x1000006c, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 104 | 0x49b164 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 105 | 0x49b164 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 106 | 0x49b164 | (unique, 0x10000234, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x49b16c | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 108 | 0x49b16c | (register, 0x4040, 8) = (unique, 0x1000006c, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x1000006c, 8), (unique, 0x51700, 8) | exact |
| 109 | 0x49b170 | (unique, 0x100002b4, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100002b4, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 110 | 0x49b170 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 111 | 0x49b170 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xb8, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xb8, 4) | inferred |
| 112 | 0x49b170 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xb8, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xb8, 4) | inferred |
| 113 | 0x49b170 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xb8, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xb8, 4) | inferred |
| 114 | 0x49b170 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xb8, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xb8, 4) | inferred |
| 115 | 0x49b170 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xb8, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xb8, 4) | inferred |
| 116 | 0x49b170 | (unique, 0xbe00, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b4, 8) | inferred |
| 117 | 0x49b174 | branch((ram, 0x49b180, 1)) |  | (ram, 0x49b180, 1) | inferred |
| 118 | 0x49b178 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 119 | 0x49b178 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 120 | 0x49b178 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 121 | 0x49b178 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b180, 1) |  | (ram, 0x49b180, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x49b17c | (ram, 0x491ff0, 8)((unique, 0x4d100, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x4d100, 4) | inferred |
| 123 | 0x49b17c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x108, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x108, 4) | inferred |
| 124 | 0x49b17c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x108, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x108, 4) | inferred |
| 125 | 0x49b17c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x108, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x108, 4) | inferred |
| 126 | 0x49b17c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x108, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x108, 4) | inferred |
| 127 | 0x49b17c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x108, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x108, 4) | inferred |
| 128 | 0x49b180 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 129 | 0x49b180 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 130 | 0x49b180 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 131 | 0x49b180 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0... | inferred |
| 132 | 0x49b180 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 133 | 0x49b184 | (unique, 0x100002c4, 8) = (unique, 0x100002bc, 8) + (register, 0x4098, 8) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (register, 0x4098, 8) | exact |
| 134 | 0x49b184 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 135 | 0x49b184 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xc2, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xc2, 4) | inferred |
| 136 | 0x49b184 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xc2, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xc2, 4) | inferred |
| 137 | 0x49b184 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xc2, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xc2, 4) | inferred |
| 138 | 0x49b184 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xc2, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xc2, 4) | inferred |
| 139 | 0x49b184 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 140 | 0x49b184 | (unique, 0x100002bc, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000011c, 8) | inferred |
| 141 | 0x49b184 | (unique, 0xe300, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c4, 8) | inferred |
| 142 | 0x49b188 | (unique, 0x78c00, 4) = (ram, 0xa72a7c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | exact |
| 143 | 0x49b190 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x4, 8) | exact |
| 144 | 0x49b190 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 145 | 0x49b190 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 146 | 0x49b190 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 147 | 0x49b190 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (unique, 0x78c00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | inferred |
| 148 | 0x49b190 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 149 | 0x49b194 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 150 | 0x49b198 | if ((register, 0x108, 1)) goto (ram, 0x49b0e0, 1) |  | (ram, 0x49b0e0, 1), (register, 0x108, 1) | inferred |
| 151 | 0x49b1c4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 152 | 0x49b1d8 | (unique, 0x1000026c, 8) = (unique, 0x10000264, 8) + (register, 0x4098, 8) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (register, 0x4098, 8) | exact |
| 153 | 0x49b1d8 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 154 | 0x49b1d8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x49b1d8 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 156 | 0x49b1d8 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 157 | 0x49b1d8 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 158 | 0x49b1d8 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 159 | 0x49b1d8 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 160 | 0x49b1d8 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 161 | 0x49b1d8 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 162 | 0x49b1d8 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 163 | 0x49b1d8 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 164 | 0x49b1d8 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 165 | 0x49b1d8 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 166 | 0x49b1d8 | (unique, 0x10000264, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000124, 8) | inferred |
| 167 | 0x49b1d8 | (unique, 0xe300, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000026c, 8) | inferred |
| 168 | 0x49b1dc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x4d100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x4d100, 4) | inferred |
| 169 | 0x49b1dc | if ((unique, 0x30c00, 1)) goto (ram, 0x49b26c, 1) |  | (ram, 0x49b26c, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x49b1e0 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 171 | 0x49b1e0 | (register, 0x4040, 8) = ptradd((unique, 0x10000084, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x10000084, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 172 | 0x49b1e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x49b1e4 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 174 | 0x49b1e4 | (unique, 0x100001e4, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100000cc, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 175 | 0x49b1e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e4, 8), (const, 0x6, 8) | inferred |
| 176 | 0x49b1e8 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 177 | 0x49b1e8 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 178 | 0x49b1ec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 179 | 0x49b1ec | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 180 | 0x49b1ec | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x131, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x131, 4) | inferred |
| 181 | 0x49b1ec | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x131, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x131, 4) | inferred |
| 182 | 0x49b1ec | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x131, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x131, 4) | inferred |
| 183 | 0x49b1ec | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x131, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x131, 4) | inferred |
| 184 | 0x49b1ec | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x131, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x131, 4) | inferred |
| 185 | 0x49b1ec | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 186 | 0x49b1ec | (unique, 0x100001f4, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100000dc, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 187 | 0x49b1ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f4, 8), (const, 0x6, 8) | inferred |
| 188 | 0x49b1ec | (unique, 0x1000025c, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x1000025c, 8) | (ram, 0xa729b8, 8) | inferred |
| 189 | 0x49b1f0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000036, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000036, 1), (const, 0x0, 1) | inferred |
| 190 | 0x49b1f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b268, 1) |  | (ram, 0x49b268, 1), (unique, 0x30c00, 1) | inferred |
| 191 | 0x49b1f0 | (unique, 0x10000035, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000035, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 192 | 0x49b1f0 | (unique, 0x10000036, 1) = int_and((unique, 0x10000035, 1), (const, 0x1, 1)) | (unique, 0x10000036, 1) | (unique, 0x10000035, 1), (const, 0x1, 1) | inferred |
| 193 | 0x49b1f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x49b1f8 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 195 | 0x49b1f8 | (unique, 0x10000204, 8) = ptradd((unique, 0x100000fc, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000204, 8) | (unique, 0x100000fc, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 196 | 0x49b1f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000204, 8), (const, 0x10, 8) | inferred |
| 197 | 0x49b1fc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 198 | 0x49b200 | if ((register, 0x108, 1)) goto (ram, 0x49b260, 1) |  | (ram, 0x49b260, 1), (register, 0x108, 1) | inferred |
| 199 | 0x49b204 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000023c, 8) | exact |
| 200 | 0x49b204 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 201 | 0x49b208 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 202 | 0x49b20c | if ((register, 0x108, 1)) goto (ram, 0x49b268, 1) |  | (ram, 0x49b268, 1), (register, 0x108, 1) | inferred |
| 203 | 0x49b220 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 204 | 0x49b220 | (unique, 0x1000018c, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 205 | 0x49b224 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 206 | 0x49b224 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 207 | 0x49b228 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (ram, 0x9f2178, 4) | exact |
| 208 | 0x49b228 | (register, 0x4050, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 209 | 0x49b22c | (unique, 0x50c00, 4) = int_right((unique, 0x10000274, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000274, 4), (const, 0x2, 4) | inferred |
| 210 | 0x49b22c | (unique, 0x10000274, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000274, 4) | (unique, 0x79a00, 4) | inferred |
| 211 | 0x49b230 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 212 | 0x49b234 | (unique, 0x74a00, 2) = int_mult((unique, 0x1000005f, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000005f, 2), (const, 0xcccd, 2) | inferred |
| 213 | 0x49b238 | (unique, 0x74a00, 2) = int_mult((unique, 0x1000005b, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000005b, 2), (const, 0xcccd, 2) | inferred |
| 214 | 0x49b23c | *((unique, 0x10000244, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000244, 8), (unique, 0x4a500, 2) | exact |
| 215 | 0x49b23c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x16f, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x16f, 4) | inferred |
| 216 | 0x49b23c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x16f, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x16f, 4) | inferred |
| 217 | 0x49b23c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x16f, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x16f, 4) | inferred |
| 218 | 0x49b23c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x16f, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x16f, 4) | inferred |
| 219 | 0x49b23c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x16f, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x16f, 4) | inferred |
| 220 | 0x49b23c | (unique, 0x10000244, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 221 | 0x49b240 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 222 | 0x49b240 | (unique, 0x1000005b, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000005b, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 223 | 0x49b240 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x172, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x172, 4) | inferred |
| 224 | 0x49b240 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x172, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x172, 4) | inferred |
| 225 | 0x49b240 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x172, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x172, 4) | inferred |
| 226 | 0x49b240 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x172, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x172, 4) | inferred |
| 227 | 0x49b240 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x172, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x172, 4) | inferred |
| 228 | 0x49b240 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 229 | 0x49b240 | (unique, 0x10000214, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000009c, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 230 | 0x49b240 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000214, 8), (const, 0x2, 8) | inferred |
| 231 | 0x49b244 | *((unique, 0x1000019c, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x74a00, 2) | exact |
| 232 | 0x49b244 | (unique, 0x1000005f, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000005f, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 233 | 0x49b244 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x175, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x175, 4) | inferred |
| 234 | 0x49b244 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x175, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x175, 4) | inferred |
| 235 | 0x49b244 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x175, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x175, 4) | inferred |
| 236 | 0x49b244 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x175, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x175, 4) | inferred |
| 237 | 0x49b244 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x175, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x175, 4) | inferred |
| 238 | 0x49b244 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 239 | 0x49b248 | (unique, 0x10000074, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000074, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 240 | 0x49b24c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 241 | 0x49b24c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 242 | 0x49b24c | (unique, 0x1000024c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 243 | 0x49b254 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 244 | 0x49b254 | (register, 0x4040, 8) = (unique, 0x10000074, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x10000074, 8), (unique, 0x51700, 8) | exact |
| 245 | 0x49b258 | (unique, 0x10000278, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000278, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 246 | 0x49b258 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 247 | 0x49b258 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x17f, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x17f, 4) | inferred |
| 248 | 0x49b258 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x17f, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x17f, 4) | inferred |
| 249 | 0x49b258 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x17f, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x17f, 4) | inferred |
| 250 | 0x49b258 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x17f, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x17f, 4) | inferred |
| 251 | 0x49b258 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x17f, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x17f, 4) | inferred |
| 252 | 0x49b258 | (unique, 0xbe00, 8) = cast((unique, 0x10000278, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000278, 8) | inferred |
| 253 | 0x49b25c | branch((ram, 0x49b268, 1)) |  | (ram, 0x49b268, 1) | inferred |
| 254 | 0x49b260 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 255 | 0x49b260 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 256 | 0x49b260 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 257 | 0x49b260 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b268, 1) |  | (ram, 0x49b268, 1), (unique, 0x30c00, 1) | inferred |
| 258 | 0x49b264 | (ram, 0x491ff0, 8)((unique, 0x4d100, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x4d100, 4) | inferred |
| 259 | 0x49b264 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1a6, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1a6, 4) | inferred |
| 260 | 0x49b264 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1a6, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1a6, 4) | inferred |
| 261 | 0x49b264 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1a6, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1a6, 4) | inferred |
| 262 | 0x49b264 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x1a6, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x1a6, 4) | inferred |
| 263 | 0x49b264 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x1a6, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x1a6, 4) | inferred |
| 264 | 0x49b268 | (unique, 0x10000288, 8) = (unique, 0x10000280, 8) + (register, 0x4098, 8) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (register, 0x4098, 8) | exact |
| 265 | 0x49b268 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 266 | 0x49b268 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x186, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x186, 4) | inferred |
| 267 | 0x49b268 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 268 | 0x49b268 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x186, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x186, 4) | inferred |
| 269 | 0x49b268 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 270 | 0x49b268 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x186, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x186, 4) | inferred |
| 271 | 0x49b268 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 272 | 0x49b268 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x186, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x186, 4) | inferred |
| 273 | 0x49b268 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0... | inferred |
| 274 | 0x49b268 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x186, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x186, 4) | inferred |
| 275 | 0x49b268 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 276 | 0x49b268 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 277 | 0x49b268 | (unique, 0x10000280, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x10000280, 8) | (unique, 0x1000012c, 8) | inferred |
| 278 | 0x49b268 | (unique, 0xe300, 8) = cast((unique, 0x10000288, 8)) | (unique, 0xe300, 8) | (unique, 0x10000288, 8) | inferred |
| 279 | 0x49b26c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x4, 8) | exact |
| 280 | 0x49b26c | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 281 | 0x49b26c | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 282 | 0x49b26c | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 283 | 0x49b26c | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 284 | 0x49b26c | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 285 | 0x49b270 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 286 | 0x49b274 | if ((register, 0x108, 1)) goto (ram, 0x49b1d8, 1) |  | (ram, 0x49b1d8, 1), (register, 0x108, 1) | inferred |
| 287 | 0x49b280 | (ram, 0xa72a7c, 4) = copy((const, 0x0, 4)) | (ram, 0xa72a7c, 4) | (const, 0x0, 4) | inferred |
| 288 | 0x49b284 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 289 | 0x49b284 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 290 | 0x49b284 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 291 | 0x49b284 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 292 | 0x49b284 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 293 | 0x49b29c | return  |  | (const, 0x0, 8) | inferred |
| 294 | 0x49b29c | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 295 | 0x49b29c | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 296 | 0x49b29c | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 297 | 0x49b29c | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |
| 298 | 0x49b29c | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |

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

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x49b074\n0x49b09c"]
    BB1["Block 1\n0x49b1a0\n0x49b1d4"]
    BB2["Block 2\n0x49b1d8\n0x49b1dc"]
    BB3["Block 3\n0x49b1e0\n0x49b1f0"]
    BB4["Block 4\n0x49b1f4\n0x49b200"]
    BB5["Block 5\n0x49b260\n0x49b260"]
    BB6["Block 6\n0x49b264\n0x49b264"]
    BB7["Block 7\n0x49b204\n0x49b20c"]
    BB8["Block 8\n0x49b210\n0x49b25c"]
    BB9["Block 9\n0x49b268\n0x49b268"]
    BB10["Block 10\n0x49b26c\n0x49b274"]
    BB11["Block 11\n0x49b278\n0x49b280"]
    BB12["Block 12\n0x49b0a0\n0x49b0dc"]
    BB13["Block 13\n0x49b0e0\n0x49b0e4"]
    BB14["Block 14\n0x49b0e8\n0x49b0ec"]
    BB15["Block 15\n0x49b0f0\n0x49b108"]
    BB16["Block 16\n0x49b10c\n0x49b118"]
    BB17["Block 17\n0x49b178\n0x49b178"]
    BB18["Block 18\n0x49b17c\n0x49b17c"]
    BB19["Block 19\n0x49b11c\n0x49b124"]
    BB20["Block 20\n0x49b128\n0x49b174"]
    BB21["Block 21\n0x49b180\n0x49b18c"]
    BB22["Block 22\n0x49b190\n0x49b198"]
    BB23["Block 23\n0x49b284\n0x49b29c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB11 -->|"fallthrough"| BB23
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b074 | 0x49b09c | 0 | 2 |
| 1 | 0x49b1a0 | 0x49b1d4 | 1 | 1 |
| 2 | 0x49b1d8 | 0x49b1dc | 2 | 2 |
| 3 | 0x49b1e0 | 0x49b1f0 | 1 | 2 |
| 4 | 0x49b1f4 | 0x49b200 | 1 | 2 |
| 5 | 0x49b260 | 0x49b260 | 1 | 2 |
| 6 | 0x49b264 | 0x49b264 | 1 | 1 |
| 7 | 0x49b204 | 0x49b20c | 1 | 2 |
| 8 | 0x49b210 | 0x49b25c | 1 | 1 |
| 9 | 0x49b268 | 0x49b268 | 5 | 1 |
| 10 | 0x49b26c | 0x49b274 | 2 | 2 |
| 11 | 0x49b278 | 0x49b280 | 1 | 1 |
| 12 | 0x49b0a0 | 0x49b0dc | 1 | 1 |
| 13 | 0x49b0e0 | 0x49b0e4 | 2 | 2 |
| 14 | 0x49b0e8 | 0x49b0ec | 1 | 2 |
| 15 | 0x49b0f0 | 0x49b108 | 1 | 2 |
| 16 | 0x49b10c | 0x49b118 | 1 | 2 |
| 17 | 0x49b178 | 0x49b178 | 1 | 2 |
| 18 | 0x49b17c | 0x49b17c | 1 | 1 |
| 19 | 0x49b11c | 0x49b124 | 1 | 2 |
| 20 | 0x49b128 | 0x49b174 | 1 | 1 |
| 21 | 0x49b180 | 0x49b18c | 5 | 1 |
| 22 | 0x49b190 | 0x49b198 | 3 | 2 |
| 23 | 0x49b284 | 0x49b29c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x49b074\n0x49b09f"]
    BB1["Block 1\n0x49b0a0\n0x49b0df"]
    BB2["Block 2\n0x49b0e0\n0x49b0e7"]
    BB3["Block 3\n0x49b0e8\n0x49b0ef"]
    BB4["Block 4\n0x49b0f0\n0x49b10b"]
    BB5["Block 5\n0x49b10c\n0x49b11b"]
    BB6["Block 6\n0x49b11c\n0x49b127"]
    BB7["Block 7\n0x49b128\n0x49b177"]
    BB8["Block 8\n0x49b178\n0x49b17b"]
    BB9["Block 9\n0x49b17c\n0x49b17f"]
    BB10["Block 10\n0x49b180\n0x49b18f"]
    BB11["Block 11\n0x49b190\n0x49b19b"]
    BB12["Block 12\n0x49b19c\n0x49b19f"]
    BB13["Block 13\n0x49b1a0\n0x49b1d7"]
    BB14["Block 14\n0x49b1d8\n0x49b1df"]
    BB15["Block 15\n0x49b1e0\n0x49b1f3"]
    BB16["Block 16\n0x49b1f4\n0x49b203"]
    BB17["Block 17\n0x49b204\n0x49b20f"]
    BB18["Block 18\n0x49b210\n0x49b25f"]
    BB19["Block 19\n0x49b260\n0x49b263"]
    BB20["Block 20\n0x49b264\n0x49b267"]
    BB21["Block 21\n0x49b268\n0x49b26b"]
    BB22["Block 22\n0x49b26c\n0x49b277"]
    BB23["Block 23\n0x49b278\n0x49b283"]
    BB24["Block 24\n0x49b284\n0x49b29f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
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
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB14
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49b074 | 0x49b09f | 11 |
| 1 | 0x49b0a0 | 0x49b0df | 16 |
| 2 | 0x49b0e0 | 0x49b0e7 | 2 |
| 3 | 0x49b0e8 | 0x49b0ef | 2 |
| 4 | 0x49b0f0 | 0x49b10b | 7 |
| 5 | 0x49b10c | 0x49b11b | 4 |
| 6 | 0x49b11c | 0x49b127 | 3 |
| 7 | 0x49b128 | 0x49b177 | 20 |
| 8 | 0x49b178 | 0x49b17b | 1 |
| 9 | 0x49b17c | 0x49b17f | 1 |
| 10 | 0x49b180 | 0x49b18f | 4 |
| 11 | 0x49b190 | 0x49b19b | 3 |
| 12 | 0x49b19c | 0x49b19f | 1 |
| 13 | 0x49b1a0 | 0x49b1d7 | 14 |
| 14 | 0x49b1d8 | 0x49b1df | 2 |
| 15 | 0x49b1e0 | 0x49b1f3 | 5 |
| 16 | 0x49b1f4 | 0x49b203 | 4 |
| 17 | 0x49b204 | 0x49b20f | 3 |
| 18 | 0x49b210 | 0x49b25f | 20 |
| 19 | 0x49b260 | 0x49b263 | 1 |
| 20 | 0x49b264 | 0x49b267 | 1 |
| 21 | 0x49b268 | 0x49b26b | 1 |
| 22 | 0x49b26c | 0x49b277 | 3 |
| 23 | 0x49b278 | 0x49b283 | 3 |
| 24 | 0x49b284 | 0x49b29f | 7 |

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
| 7 | 8 |
| 3 | 9 |
| 2 | 10 |
| 10 | 11 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 15 | 21 |
| 13 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3229a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000244, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveInappropriatePedModels["RemoveInappropriatePedModels"]
    RemoveInappropriatePedModels_caller["RemoveInappropriatePedModels"]
    RemoveInappropriatePedModels_caller --> RemoveInappropriatePedModels
    IsPedAppropriateForCurrentZone_callee["IsPedAppropriateForCurrentZone"]
    RemoveInappropriatePedModels -->|"call"| IsPedAppropriateForCurrentZone_callee
    RemoveModel_callee["RemoveModel"]
    RemoveInappropriatePedModels -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    RemoveInappropriatePedModels -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveInappropriatePedModels` | `CStreaming` | `0x31a880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPedAppropriateForCurrentZone` | `CPopCycle` | `0x3229a0` | `0x49b0e8` | No | Yes | IsPedAppropriateForCurrentZone |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49b17c` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49b264` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e4f0` | — | — | DATA | No | Yes |
| `0x31a88c` | CStreaming::RemoveInappropriatePedModels | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870c90` | — | — | INDIRECTION | No | Yes |
| `0x8b0aa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::RemoveInappropriatePedModels | CStreaming | WRITE | Yes | Yes |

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

