# Function: `PossiblyStreamCarOutAfterCreation`

> **Qualified Name:** `CStreaming::PossiblyStreamCarOutAfterCreation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b6c4` |
| **Signature** | `void PossiblyStreamCarOutAfterCreation(Int32 MI)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x49b6c4` .. `0x49b7c3` |

## Function Metadata

**Comment:**

streaming.cpp:6449
DWARF DIE: 48f467
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49b6c4
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void PossiblyStreamCarOutAfterCreation(Int32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: byte | byte
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* streaming.cpp:6449
   DWARF DIE: 48f467
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::PossiblyStreamCarOutAfterCreation(Int32 MI)

{
  byte bVar1;
  short sVar2;
  CStreamingInfo *pCVar3;
  uint uVar4;
  CStreamingInfo *pCVar5;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  if ((((ulong)CModelInfo::ms_modelInfoPtrs[MI][1].m_pColModel & 0x1000000000000) != 0) &&
     (uVar4 = rand(), (uVar4 & 1) != 0)) {
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
    pCVar5 = ms_aInfoForModel + MI;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
    bVar1 = ms_aInfoForModel[MI].m_flags;
    uVar4 = bVar1 & 0xfd;
    ms_aInfoForModel[MI].m_flags = (uint8)uVar4;
    pCVar3 = ms_pStartLoadedList;
    if ((bVar1 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (ms_aInfoForModel[MI].m_status == '\x01') {
        if (pCVar5->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
          uVar4 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
          sVar2 = (short)((uint)((int)pCVar5 - (int)CStreamingInfo::ms_pArrayBase) >> 2) * -0x3333;
          pCVar5->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
          ms_aInfoForModel[MI].m_prevIndex = (short)(uVar4 >> 2) * -0x3333;
          pCVar3->m_nextIndex = sVar2;
          *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase
                             ) + (long)pCVar5->m_nextIndex * 0x14 + 2) = sVar2;
        }
      }
      else if ((uVar4 >> 3 & 1) == 0) {
        RemoveModel(MI);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b6dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x49b6dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x49b6dc` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49b6dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000086, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x49b6e0` | **LOAD** | `(unique, 0x1000013e, 8)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 5 | `0x49b6e0` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x49b6e0` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49b6e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000028, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x49b6e4` | **CBRANCH** | `` | `(ram, 0x49b7b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x49b6e4` | **INT_AND** | `(unique, 0x10000028, 1)` | `(unique, 0x1000014e, 8), (const, 0x1000000000000, 8)` | Bitwise AND |
| 10 | `0x49b6e4` | **CAST** | `(unique, 0x1000014e, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 11 | `0x49b6e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 12 | `0x49b6e8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x49b6e8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x49b6e8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x49b6ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 16 | `0x49b6ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x49b6ec` | **CBRANCH** | `` | `(ram, 0x49b7b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x49b6f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x49b6f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x49b6f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x49b6f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x49b6f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x49b704` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49b704` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000003e, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x49b708` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x49b708` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49b708` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(unique, 0x10000056, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x49b708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ce, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49b70c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4060, 4), (const, 0xfd, 4)` | Bitwise AND |
| 30 | `0x49b70c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x49b710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 32 | `0x49b710` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x49b710` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x49b710` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x49b710` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x49b710` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x49b710` | **PTRADD** | `(unique, 0x100000de, 8)` | `(unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x49b710` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000de, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49b710` | **COPY** | `(unique, 0x10000146, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 40 | `0x49b714` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x49b714` | **CBRANCH** | `` | `(ram, 0x49b7b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x49b714` | **INT_RIGHT** | `(unique, 0x1000001a, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x49b714` | **INT_AND** | `(unique, 0x1000001b, 1)` | `(unique, 0x1000001a, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x49b720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x49b720` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x49b720` | **PTRADD** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000076, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x49b720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x49b724` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 49 | `0x49b728` | **CBRANCH** | `` | `(ram, 0x49b7a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x49b72c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 51 | `0x49b72c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49b730` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 53 | `0x49b734` | **CBRANCH** | `` | `(ram, 0x49b7b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x49b760` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 55 | `0x49b760` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x49b768` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 57 | `0x49b768` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x49b76c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 59 | `0x49b76c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x49b770` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000156, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x49b770` | **CAST** | `(unique, 0x10000156, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 62 | `0x49b774` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x49b778` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000002d, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 64 | `0x49b77c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000029, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 65 | `0x49b780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 66 | `0x49b780` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x49b780` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x49b780` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x49b780` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x49b784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 71 | `0x49b784` | **SUBPIECE** | `(unique, 0x10000029, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x49b784` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x49b784` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x49b784` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x49b784` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x49b784` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000046, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x49b784` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000fe, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x49b788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 79 | `0x49b788` | **SUBPIECE** | `(unique, 0x1000002d, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x49b788` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x49b788` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x49b788` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x49b788` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x49b78c` | **PIECE** | `(unique, 0x10000036, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 85 | `0x49b790` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 86 | `0x49b790` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x49b790` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x49b798` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 89 | `0x49b798` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000036, 8), (unique, 0x51700, 8)` | Integer addition |
| 90 | `0x49b79c` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 91 | `0x49b79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 92 | `0x49b79c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x49b79c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x49b79c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x49b79c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 96 | `0x49b7a0` | **BRANCH** | `` | `(ram, 0x49b7b8, 1)` | Unconditional jump to target address |
| 97 | `0x49b7a4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 98 | `0x49b7a4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 99 | `0x49b7a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 100 | `0x49b7a4` | **CBRANCH** | `` | `(ram, 0x49b7b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x49b7b4` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 102 | `0x49b7b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x49b7b4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x49b7b4` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 105 | `0x49b7b4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x49b7b4` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 107 | `0x49b7b4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x49b7b4` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 109 | `0x49b7b8` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x49b7b8` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x49b7b8` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x49b7c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x49b7c0` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 114 | `0x49b7c0` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 115 | `0x49b7c0` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 49 | 314 | 265 |
| pCVar3 | (unique, 0x10000146, 8) | ? | — | 397 | 417 | 20 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 123 | 145 | 22 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 252 | 411 | 159 |
| uVar4 | (unique, 0x24900, 4) | ? | — | 51 | 205 | 154 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 117 | 121 | 4 |
| uVar4 | (register, 0x4000, 4) | ? | — | 34 | 36 | 2 |
| MI | (register, 0x4000, 4) | ? | — | 20 | 416 | 396 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49b6c4 | — |
| block_1 | BlockNode | B1 | 0x49b6e8 | — |
| block_2 | BlockNode | B2 | 0x49b6f0 | — |
| block_3 | BlockNode | B3 | 0x49b718 | — |
| block_4 | BlockNode | B4 | 0x49b7a4 | — |
| block_5 | BlockNode | B5 | 0x49b7a8 | — |
| block_6 | BlockNode | B6 | 0x49b72c | — |
| block_7 | BlockNode | B7 | 0x49b738 | — |
| block_8 | BlockNode | B8 | 0x49b7b8 | — |
| stmt_0 | StmtNode | assignment | 0x49b6dc | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x49b6dc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49b6dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49b6dc | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000086, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | load | 0x49b6e0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000013e, 8) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49b6e0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49b6e0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49b6e4 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000028, 1), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x49b6e4 | 8 |
| expr_17 | ExprNode | None (ram, 0x49b7b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x49b6e4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 1) (unique, 0x1000014e, 8), (const, 0x1000000000000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49b6e4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_22 | StmtNode | call | 0x49b6e8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49b6e8 | 12 |
| expr_25 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x49b6e8 | 13 |
| expr_27 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x22, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x49b6e8 | 14 |
| expr_29 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x22, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49b6ec | 15 |
| expr_31 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x49b6ec | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x49b6ec | 17 |
| expr_35 | ExprNode | None (ram, 0x49b7b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x49b6f8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x49b6f8 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49b6f8 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x49b6f8 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x49b6f8 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49b704 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49b704 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003e, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_50 | StmtNode | load | 0x49b708 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49b708 | 26 |
| expr_53 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49b708 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x10000056, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x49b708 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ce, 8), (const, 0x6, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49b70c | 29 |
| expr_59 | ExprNode | (unique, 0x24900, 4) (register, 0x4060, 4), (const, 0xfd, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49b70c | 30 |
| expr_61 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | store | 0x49b710 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x49b710 | 32 |
| expr_65 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49b710 | 33 |
| expr_67 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x37, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49b710 | 34 |
| expr_69 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x37, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49b710 | 35 |
| expr_71 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x37, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49b710 | 36 |
| expr_73 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49b710 | 37 |
| expr_75 | ExprNode | (unique, 0x100000de, 8) (unique, 0x10000066, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x49b710 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000de, 8), (const, 0x6, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49b710 | 39 |
| expr_79 | ExprNode | (unique, 0x10000146, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49b714 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001b, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x49b714 | 41 |
| expr_83 | ExprNode | None (ram, 0x49b7b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x49b714 | 42 |
| expr_85 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49b714 | 43 |
| expr_87 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x1000001a, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | load | 0x49b720 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49b720 | 45 |
| expr_91 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x49b720 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000076, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x49b720 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ee, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49b724 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x49b728 | 49 |
| expr_99 | ExprNode | None (ram, 0x49b7a4, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x49b72c | 50 |
| expr_101 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49b72c | 51 |
| expr_103 | ExprNode | (unique, 0x10000126, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49b730 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x49b734 | 53 |
| expr_107 | ExprNode | None (ram, 0x49b7b8, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x49b760 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49b760 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b6, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49b768 | 56 |
| expr_113 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49b768 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49b76c | 58 |
| expr_117 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49b76c | 59 |
| expr_119 | ExprNode | (register, 0x4058, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49b770 | 60 |
| expr_121 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000156, 4), (const, 0x2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49b770 | 61 |
| expr_123 | ExprNode | (unique, 0x10000156, 4) (unique, 0x79a00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49b774 | 62 |
| expr_125 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49b778 | 63 |
| expr_127 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000002d, 2), (const, 0xcccd, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x49b77c | 64 |
| expr_129 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000029, 2), (const, 0xcccd, 2) | — | — |
| stmt_130 | StmtNode | store | 0x49b780 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012e, 8), (unique, 0x4a500, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x49b780 | 66 |
| expr_133 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x81, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49b780 | 67 |
| expr_135 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x81, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49b780 | 68 |
| expr_137 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x81, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49b780 | 69 |
| expr_139 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x49b784 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x49b784 | 71 |
| expr_143 | ExprNode | (unique, 0x10000029, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49b784 | 72 |
| expr_145 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x84, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49b784 | 73 |
| expr_147 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x84, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49b784 | 74 |
| expr_149 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x84, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49b784 | 75 |
| expr_151 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x49b784 | 76 |
| expr_153 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x10000046, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x49b784 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000fe, 8), (const, 0x2, 8) | — | — |
| stmt_156 | StmtNode | store | 0x49b788 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x74a00, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x49b788 | 79 |
| expr_159 | ExprNode | (unique, 0x1000002d, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49b788 | 80 |
| expr_161 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x87, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49b788 | 81 |
| expr_163 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x87, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49b788 | 82 |
| expr_165 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x87, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49b788 | 83 |
| expr_167 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x49b78c | 84 |
| expr_169 | ExprNode | (unique, 0x10000036, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_170 | StmtNode | load | 0x49b790 | 85 |
| expr_171 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x49b790 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x49b790 | 87 |
| expr_175 | ExprNode | (unique, 0x10000136, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x49b798 | 88 |
| expr_177 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x49b798 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (unique, 0x10000036, 8), (unique, 0x51700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x49b79c | 90 |
| expr_181 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | store | 0x49b79c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x49b79c | 92 |
| expr_185 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x91, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49b79c | 93 |
| expr_187 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x91, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49b79c | 94 |
| expr_189 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x91, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49b79c | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x49b7a0 | 96 |
| expr_193 | ExprNode | None (ram, 0x49b7b8, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x49b7a4 | 97 |
| expr_195 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x49b7a4 | 98 |
| expr_197 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49b7a4 | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x49b7a4 | 100 |
| expr_201 | ExprNode | None (ram, 0x49b7b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | call | 0x49b7b4 | 101 |
| expr_203 | ExprNode | None (ram, 0x491ff0, 8), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | return | 0x49b7b4 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x49b7b4 | 103 |
| expr_207 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xad, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49b7b4 | 104 |
| expr_209 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x49b7b4 | 105 |
| expr_211 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xad, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x49b7b4 | 106 |
| expr_213 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x49b7b4 | 107 |
| expr_215 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xad, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x49b7b4 | 108 |
| expr_217 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x49b7b8 | 109 |
| expr_219 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)... | — | — |
| stmt_220 | StmtNode | assignment | 0x49b7b8 | 110 |
| expr_221 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)... | — | — |
| stmt_222 | StmtNode | assignment | 0x49b7b8 | 111 |
| expr_223 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)... | — | — |
| stmt_224 | StmtNode | return | 0x49b7c0 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x49b7c0 | 113 |
| expr_227 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x49b7c0 | 114 |
| expr_229 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x49b7c0 | 115 |
| expr_231 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49b6dc | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x49b6dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x49b6dc | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x49b6dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000086, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000086, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x49b6e0 | (unique, 0x1000013e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000013e, 8) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 5 | 0x49b6e0 | (unique, 0x1000010e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000010e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 6 | 0x49b6e0 | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x30, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x30, 8) | inferred |
| 7 | 0x49b6e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000028, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000028, 1), (const, 0x0, 8) | inferred |
| 8 | 0x49b6e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b7b8, 1) |  | (ram, 0x49b7b8, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x49b6e4 | (unique, 0x10000028, 1) = int_and((unique, 0x1000014e, 8), (const, 0x1000000000000, 8)) | (unique, 0x10000028, 1) | (unique, 0x1000014e, 8), (const, 0x1000000000000, 8) | inferred |
| 10 | 0x49b6e4 | (unique, 0x1000014e, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0x1000014e, 8) | (unique, 0x1000013e, 8) | inferred |
| 11 | 0x49b6e8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 12 | 0x49b6e8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x22, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x22, 4) | inferred |
| 13 | 0x49b6e8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x22, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x22, 4) | inferred |
| 14 | 0x49b6e8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x22, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x22, 4) | inferred |
| 15 | 0x49b6ec | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 16 | 0x49b6ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x49b6ec | if ((unique, 0x30c00, 1)) goto (ram, 0x49b7b8, 1) |  | (ram, 0x49b7b8, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x49b6f8 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 19 | 0x49b6f8 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 20 | 0x49b6f8 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 21 | 0x49b6f8 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 22 | 0x49b6f8 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 23 | 0x49b704 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 24 | 0x49b704 | (register, 0x4040, 8) = ptradd((unique, 0x1000003e, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x1000003e, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 25 | 0x49b708 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x49b708 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 27 | 0x49b708 | (unique, 0x100000ce, 8) = ptradd((unique, 0x10000056, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100000ce, 8) | (unique, 0x10000056, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 28 | 0x49b708 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ce, 8), (const, 0x6, 8) | inferred |
| 29 | 0x49b70c | (unique, 0x24900, 4) = int_and((register, 0x4060, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4060, 4), (const, 0xfd, 4) | inferred |
| 30 | 0x49b70c | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x49b710 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 32 | 0x49b710 | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 33 | 0x49b710 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x37, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x37, 4) | inferred |
| 34 | 0x49b710 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x37, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x37, 4) | inferred |
| 35 | 0x49b710 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x37, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x37, 4) | inferred |
| 36 | 0x49b710 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 37 | 0x49b710 | (unique, 0x100000de, 8) = ptradd((unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100000de, 8) | (unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 38 | 0x49b710 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000de, 8), (const, 0x6, 8) | inferred |
| 39 | 0x49b710 | (unique, 0x10000146, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x10000146, 8) | (ram, 0xa729b8, 8) | inferred |
| 40 | 0x49b714 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001b, 1), (const, 0x0, 1) | inferred |
| 41 | 0x49b714 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b7b8, 1) |  | (ram, 0x49b7b8, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x49b714 | (unique, 0x1000001a, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001a, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 43 | 0x49b714 | (unique, 0x1000001b, 1) = int_and((unique, 0x1000001a, 1), (const, 0x1, 1)) | (unique, 0x1000001b, 1) | (unique, 0x1000001a, 1), (const, 0x1, 1) | inferred |
| 44 | 0x49b720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x49b720 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 46 | 0x49b720 | (unique, 0x100000ee, 8) = ptradd((unique, 0x10000076, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000076, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 47 | 0x49b720 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ee, 8), (const, 0x10, 8) | inferred |
| 48 | 0x49b724 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 49 | 0x49b728 | if ((register, 0x108, 1)) goto (ram, 0x49b7a4, 1) |  | (ram, 0x49b7a4, 1), (register, 0x108, 1) | inferred |
| 50 | 0x49b72c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 51 | 0x49b72c | (unique, 0x10000126, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x49b730 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 53 | 0x49b734 | if ((register, 0x108, 1)) goto (ram, 0x49b7b8, 1) |  | (ram, 0x49b7b8, 1), (register, 0x108, 1) | inferred |
| 54 | 0x49b760 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 55 | 0x49b760 | (unique, 0x100000b6, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 56 | 0x49b768 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 57 | 0x49b768 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 58 | 0x49b76c | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (ram, 0x9f2178, 4) | exact |
| 59 | 0x49b76c | (register, 0x4058, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 60 | 0x49b770 | (unique, 0x50c00, 4) = int_right((unique, 0x10000156, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000156, 4), (const, 0x2, 4) | inferred |
| 61 | 0x49b770 | (unique, 0x10000156, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000156, 4) | (unique, 0x79a00, 4) | inferred |
| 62 | 0x49b774 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 63 | 0x49b778 | (unique, 0x74a00, 2) = int_mult((unique, 0x1000002d, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000002d, 2), (const, 0xcccd, 2) | inferred |
| 64 | 0x49b77c | (unique, 0x74a00, 2) = int_mult((unique, 0x10000029, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000029, 2), (const, 0xcccd, 2) | inferred |
| 65 | 0x49b780 | *((unique, 0x1000012e, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x1000012e, 8), (unique, 0x4a500, 2) | exact |
| 66 | 0x49b780 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x81, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x81, 4) | inferred |
| 67 | 0x49b780 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x81, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x81, 4) | inferred |
| 68 | 0x49b780 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x81, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x81, 4) | inferred |
| 69 | 0x49b780 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x49b784 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 71 | 0x49b784 | (unique, 0x10000029, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000029, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x49b784 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x84, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x84, 4) | inferred |
| 73 | 0x49b784 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x84, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x84, 4) | inferred |
| 74 | 0x49b784 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x84, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x84, 4) | inferred |
| 75 | 0x49b784 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 76 | 0x49b784 | (unique, 0x100000fe, 8) = ptradd((unique, 0x10000046, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100000fe, 8) | (unique, 0x10000046, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 77 | 0x49b784 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000fe, 8), (const, 0x2, 8) | inferred |
| 78 | 0x49b788 | *((unique, 0x100000c6, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x74a00, 2) | exact |
| 79 | 0x49b788 | (unique, 0x1000002d, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000002d, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 80 | 0x49b788 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x87, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x87, 4) | inferred |
| 81 | 0x49b788 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x87, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x87, 4) | inferred |
| 82 | 0x49b788 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x87, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x87, 4) | inferred |
| 83 | 0x49b788 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 84 | 0x49b78c | (unique, 0x10000036, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000036, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 85 | 0x49b790 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 86 | 0x49b790 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 87 | 0x49b790 | (unique, 0x10000136, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x49b798 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 89 | 0x49b798 | (register, 0x4040, 8) = (unique, 0x10000036, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x10000036, 8), (unique, 0x51700, 8) | exact |
| 90 | 0x49b79c | (unique, 0x1000015a, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x1000015a, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 91 | 0x49b79c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 92 | 0x49b79c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x91, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x91, 4) | inferred |
| 93 | 0x49b79c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x91, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x91, 4) | inferred |
| 94 | 0x49b79c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x91, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x91, 4) | inferred |
| 95 | 0x49b79c | (unique, 0xbe00, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015a, 8) | inferred |
| 96 | 0x49b7a0 | branch((ram, 0x49b7b8, 1)) |  | (ram, 0x49b7b8, 1) | inferred |
| 97 | 0x49b7a4 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 98 | 0x49b7a4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 99 | 0x49b7a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 100 | 0x49b7a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b7b8, 1) |  | (ram, 0x49b7b8, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x49b7b4 | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 102 | 0x49b7b4 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x49b7b4 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xad, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xad, 4) | inferred |
| 104 | 0x49b7b4 | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 105 | 0x49b7b4 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xad, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xad, 4) | inferred |
| 106 | 0x49b7b4 | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 107 | 0x49b7b4 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xad, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xad, 4) | inferred |
| 108 | 0x49b7b4 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 109 | 0x49b7b8 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 110 | 0x49b7b8 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 111 | 0x49b7b8 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 112 | 0x49b7c0 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x49b7c0 | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 114 | 0x49b7c0 | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 115 | 0x49b7c0 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x49b6c4\n0x49b6e4"]
    BB1["Block 1\n0x49b6e8\n0x49b6ec"]
    BB2["Block 2\n0x49b6f0\n0x49b714"]
    BB3["Block 3\n0x49b718\n0x49b728"]
    BB4["Block 4\n0x49b7a4\n0x49b7a4"]
    BB5["Block 5\n0x49b7a8\n0x49b7b4"]
    BB6["Block 6\n0x49b72c\n0x49b734"]
    BB7["Block 7\n0x49b738\n0x49b7a0"]
    BB8["Block 8\n0x49b7b8\n0x49b7c0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b6c4 | 0x49b6e4 | 0 | 2 |
| 1 | 0x49b6e8 | 0x49b6ec | 1 | 2 |
| 2 | 0x49b6f0 | 0x49b714 | 1 | 2 |
| 3 | 0x49b718 | 0x49b728 | 1 | 2 |
| 4 | 0x49b7a4 | 0x49b7a4 | 1 | 2 |
| 5 | 0x49b7a8 | 0x49b7b4 | 1 | 0 |
| 6 | 0x49b72c | 0x49b734 | 1 | 2 |
| 7 | 0x49b738 | 0x49b7a0 | 1 | 1 |
| 8 | 0x49b7b8 | 0x49b7c0 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x49b6c4\n0x49b6e7"]
    BB1["Block 1\n0x49b6e8\n0x49b6ef"]
    BB2["Block 2\n0x49b6f0\n0x49b717"]
    BB3["Block 3\n0x49b718\n0x49b72b"]
    BB4["Block 4\n0x49b72c\n0x49b737"]
    BB5["Block 5\n0x49b738\n0x49b7a3"]
    BB6["Block 6\n0x49b7a4\n0x49b7a7"]
    BB7["Block 7\n0x49b7a8\n0x49b7b7"]
    BB8["Block 8\n0x49b7b8\n0x49b7c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49b6c4 | 0x49b6e7 | 9 |
| 1 | 0x49b6e8 | 0x49b6ef | 2 |
| 2 | 0x49b6f0 | 0x49b717 | 10 |
| 3 | 0x49b718 | 0x49b72b | 5 |
| 4 | 0x49b72c | 0x49b737 | 3 |
| 5 | 0x49b738 | 0x49b7a3 | 27 |
| 6 | 0x49b7a4 | 0x49b7a7 | 1 |
| 7 | 0x49b7a8 | 0x49b7b7 | 4 |
| 8 | 0x49b7b8 | 0x49b7c3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000012e, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PossiblyStreamCarOutAfterCreation["PossiblyStreamCarOutAfterCreation"]
    PossiblyStreamCarOutAfterCreation_caller["PossiblyStreamCarOutAfterCreation"]
    PossiblyStreamCarOutAfterCreation_caller --> PossiblyStreamCarOutAfterCreation
    rand_callee["rand"]
    PossiblyStreamCarOutAfterCreation -->|"call"| rand_callee
    RemoveModel_callee["RemoveModel"]
    PossiblyStreamCarOutAfterCreation -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PossiblyStreamCarOutAfterCreation` | `CStreaming` | `0x325da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x49b6e8` | No | Yes | rand |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49b7b4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943f80` | — | — | DATA | No | Yes |
| `0x325dac` | CStreaming::PossiblyStreamCarOutAfterCreation | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870cd0` | — | — | INDIRECTION | No | Yes |
| `0x8b0ba0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStreaming::PossiblyStreamCarOutAfterCreation | CStreaming | WRITE | Yes | Yes |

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

