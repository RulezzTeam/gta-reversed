# Function: `AddOne`

> **Qualified Name:** `CStuntJumpManager::AddOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530aec` |
| **Signature** | `int32 AddOne(CBoundBox * r_bbStart, CBoundBox * r_bbEnd, CVector * r_vecCamera, int32 iScore)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStuntJumpManager` |
| **Class** | `CStuntJumpManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x530aec` .. `0x530bf7` |

## Function Metadata

**Comment:**

stuntjump.cpp:438
DWARF DIE: 753541
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530aec
 * Qualified namespace: CStuntJumpManager
 * Class / struct (namespace): CStuntJumpManager
 * Signature: int32 AddOne(CBoundBox * r_bbStart, CBoundBox * r_bbEnd, CVector * r_vecCamera, int32 iScore)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVector * | CVector
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CStuntJumpPool * | CStuntJumpPool
 * TYPE: bool | bool
 * TYPE: StorageType * | StorageType
 * TYPE: CBoundBox * | CBoundBox
 * TYPE: undefined8 | undefined8
 */

/* stuntjump.cpp:438
   DWARF DIE: 753541
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CStuntJumpManager::AddOne
                (CBoundBox *r_bbStart,CBoundBox *r_bbEnd,CVector *r_vecCamera,int32 iScore)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CStuntJumpPool *pCVar4;
  StorageType *pauVar5;
  StorageType *pauVar6;
  int iVar7;
  undefined8 uVar8;
  
                    /* Unresolved local var: CStuntJump * p_newStuntJump@[???] */
  pCVar4 = mp_poolStuntJumps;
  if (mp_poolStuntJumps == (CStuntJumpPool *)0x0) {
    return -1;
  }
  iVar1 = mp_poolStuntJumps->m_nSize;
  iVar7 = mp_poolStuntJumps->m_nFreeIndex;
  bVar3 = false;
  do {
                    /* Begin: inline CStuntJump * New(CPool<CStuntJump,_CStuntJump> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar7 = iVar7 + 1;
    pCVar4->m_nFreeIndex = iVar7;
    if (iVar7 == iVar1) {
      pCVar4->m_nFreeIndex = 0;
      if (bVar3) {
        return -1;
      }
      iVar7 = 0;
      bVar3 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CStuntJump,_CStuntJump> * this, int32
                       index) */
    bVar2 = pCVar4->m_aFlags[iVar7];
  } while (-1 < (char)bVar2);
                    /* Begin: inline void SetIsFree(CPool<CStuntJump,_CStuntJump> * this, int32
                       index, bool bIsFree) */
  pCVar4->m_aFlags[iVar7] = bVar2 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CStuntJump,_CStuntJump> * this, int32
                       index) */
  bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CStuntJump,_CStuntJump> * this, int32
                       index, int32 nReference) */
  pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
  pauVar6 = pCVar4->m_aStorage;
  iVar7 = pCVar4->m_nFreeIndex;
  pauVar5 = pauVar6 + iVar7;
  if (pauVar5 != (StorageType *)0x0) {
    *(undefined8 *)(*pauVar5 + 0x10) = *(undefined8 *)&(r_bbStart->m_vecMax).super_RwV3d.y;
    uVar8 = *(undefined8 *)&(r_bbStart->m_vecMin).super_RwV3d;
    *(undefined8 *)(*pauVar5 + 8) = *(undefined8 *)&(r_bbStart->m_vecMin).super_RwV3d.z;
    *(undefined8 *)*pauVar5 = uVar8;
    *(undefined8 *)(pauVar6[iVar7] + 0x28) = *(undefined8 *)&(r_bbEnd->m_vecMax).super_RwV3d.y;
    uVar8 = *(undefined8 *)&(r_bbEnd->m_vecMin).super_RwV3d;
    *(undefined8 *)(pauVar6[iVar7] + 0x20) = *(undefined8 *)&(r_bbEnd->m_vecMin).super_RwV3d.z;
    *(undefined8 *)(pauVar6[iVar7] + 0x18) = uVar8;
    *(RwReal *)(pauVar6[iVar7] + 0x38) = (r_vecCamera->super_RwV3d).z;
    uVar8 = *(undefined8 *)&r_vecCamera->super_RwV3d;
    *(uint8 *)((long)(pauVar6 + iVar7) + 0x40) = '\0';
    *(uint8 *)((long)(pauVar6 + iVar7) + 0x41) = '\0';
    *(int32 *)(pauVar6[iVar7] + 0x3c) = iScore;
    *(undefined8 *)(pauVar6[iVar7] + 0x30) = uVar8;
    m_iNumJumps = m_iNumJumps + 1;
                    /* Begin: inline int32 GetJustIndex(CPool<CStuntJump,_CStuntJump> * this,
                       CStuntJump * pT)
                       Unresolved local var: int32 index@[???] */
    return (int)((ulong)((long)pauVar5 - (long)mp_poolStuntJumps->m_aStorage) >> 2) * -0xf0f0f0f;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530aec` | **COPY** | `(unique, 0x100002dd, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 1 | `0x530af8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb058a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x530af8` | **CBRANCH** | `` | `(ram, 0x530be0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x530afc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x530afc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x530afc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xb058a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x530afc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xb058a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x530b00` | **COPY** | `(unique, 0x10000043, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x530b04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x530b04` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x530b04` | **MULTIEQUAL** | `(unique, 0x10000040, 1)` | `(unique, 0x10000043, 1), (unique, 0x10000041, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x530b04` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x530b04` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x530b08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 14 | `0x530b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 15 | `0x530b0c` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x530b0c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x530b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x530b10` | **CBRANCH** | `` | `(ram, 0x530b24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x530b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x530b14` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x530b14` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x530b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x530b18` | **CBRANCH** | `` | `(ram, 0x530be8, 1), (unique, 0x10000040, 1)` | Conditional branch based on boolean condition |
| 24 | `0x530b1c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x530b20` | **COPY** | `(unique, 0x10000042, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x530b24` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x530b24` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x530b24` | **MULTIEQUAL** | `(unique, 0x10000041, 1)` | `(unique, 0x10000040, 1), (unique, 0x10000042, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x530b24` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x530b24` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x530b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x530b28` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x530b28` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x530b2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x530b2c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x530b30` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100002e5, 1)` | Signed integer less-than (<) |
| 37 | `0x530b30` | **CBRANCH** | `` | `(ram, 0x530b04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x530b30` | **CAST** | `(unique, 0x100002e5, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 39 | `0x530b34` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 40 | `0x530b38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x530b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 42 | `0x530b38` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x530b38` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x530b3c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x530b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x530b40` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x530b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x530b40` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x530b40` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x530b44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x530b44` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x530b48` | **INT_ADD** | `(unique, 0x10000038, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 53 | `0x530b50` | **INT_AND** | `(unique, 0x10000035, 1)` | `(unique, 0x10000038, 1), (const, 0x7f, 1)` | Bitwise AND |
| 54 | `0x530b50` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 55 | `0x530b50` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000034, 1), (unique, 0x10000035, 1)` | Bitwise OR |
| 56 | `0x530b54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x530b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 58 | `0x530b54` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x530b54` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x530b58` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 61 | `0x530b58` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x530b5c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x530b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x530b5c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x530b5c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x530b5c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x530b5c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x530b5c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x530b5c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x530b5c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x530b5c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x530b64` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x530b68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x530b68` | **CBRANCH** | `` | `(ram, 0x530bf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x530b6c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8)` | Load value from memory address |
| 76 | `0x530b6c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x530b6c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x530b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x530b6c` | **CAST** | `(unique, 0x100002e6, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 80 | `0x530b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8), (register, 0x4060, 8)` | Store value to memory address |
| 81 | `0x530b78` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x530b78` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x530b78` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x530b78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000195, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x530b78` | **CAST** | `(unique, 0x100002ee, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 86 | `0x530b7c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8)` | Load value from memory address |
| 87 | `0x530b7c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 88 | `0x530b7c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x530b7c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x530b7c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x530b7c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x530b7c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(unique, 0x100001ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x530b7c` | **CAST** | `(unique, 0x100002f6, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 94 | `0x530b7c` | **CAST** | `(unique, 0x100002fe, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 95 | `0x530b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000306, 8), (register, 0x5008, 8)` | Store value to memory address |
| 96 | `0x530b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8), (register, 0x5000, 8)` | Store value to memory address |
| 97 | `0x530b80` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x530b80` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x530b80` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x530b80` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x530b80` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x530b80` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x530b80` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x530b80` | **CAST** | `(unique, 0x10000306, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 105 | `0x530b80` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 106 | `0x530b84` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 107 | `0x530b84` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x530b84` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x530b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x530b84` | **CAST** | `(unique, 0x10000316, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 111 | `0x530b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8), (register, 0x4060, 8)` | Store value to memory address |
| 112 | `0x530b88` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x530b88` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x530b88` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x530b88` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x530b88` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ed, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x530b88` | **CAST** | `(unique, 0x1000031e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 118 | `0x530b8c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 119 | `0x530b8c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8)` | Load value from memory address |
| 120 | `0x530b8c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x530b8c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x530b8c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x530b8c` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x530b8c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x530b8c` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 126 | `0x530b8c` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 127 | `0x530b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000336, 8), (register, 0x5008, 8)` | Store value to memory address |
| 128 | `0x530b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8), (register, 0x5000, 8)` | Store value to memory address |
| 129 | `0x530b94` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x530b94` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x530b94` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x530b94` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x530b94` | **PTRADD** | `(unique, 0x10000215, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x530b94` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x530b94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000021d, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x530b94` | **PTRADD** | `(unique, 0x1000022d, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x530b94` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x530b94` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000235, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x530b94` | **CAST** | `(unique, 0x10000336, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 140 | `0x530b94` | **CAST** | `(unique, 0x1000033e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 141 | `0x530b98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x530b98` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x530b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x530b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000346, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 145 | `0x530b9c` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x530b9c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x530b9c` | **PTRADD** | `(unique, 0x1000024d, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x530b9c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x530b9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000255, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x530b9c` | **CAST** | `(unique, 0x10000346, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 151 | `0x530ba0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8)` | Load value from memory address |
| 152 | `0x530ba0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x530ba0` | **CAST** | `(unique, 0x1000034e, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 154 | `0x530ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 1)` | Store value to memory address |
| 155 | `0x530ba8` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x530ba8` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x530ba8` | **PTRADD** | `(unique, 0x10000265, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x530ba8` | **INT_ADD** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000356, 8), (const, 0x40, 8)` | Integer addition |
| 159 | `0x530ba8` | **INT_ADD** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x41, 8)` | Integer addition |
| 160 | `0x530ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 1)` | Store value to memory address |
| 161 | `0x530ba8` | **CAST** | `(unique, 0x10000356, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 162 | `0x530ba8` | **CAST** | `(unique, 0x100002cd, 8)` | `(unique, 0x1000035e, 8)` | Type cast without changing bit representation |
| 163 | `0x530ba8` | **CAST** | `(unique, 0x10000366, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 164 | `0x530ba8` | **CAST** | `(unique, 0x100002d5, 8)` | `(unique, 0x1000036e, 8)` | Type cast without changing bit representation |
| 165 | `0x530bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000376, 8), (register, 0x4018, 4)` | Store value to memory address |
| 166 | `0x530bac` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x530bac` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x530bac` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x530bac` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x530bac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000285, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x530bac` | **CAST** | `(unique, 0x10000376, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 172 | `0x530bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8), (register, 0x4058, 8)` | Store value to memory address |
| 173 | `0x530bb0` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x530bb0` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x530bb0` | **PTRADD** | `(unique, 0x10000295, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x530bb0` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x530bb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000029d, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x530bb0` | **CAST** | `(unique, 0x1000037e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 179 | `0x530bbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb058c4, 4), (const, 0x1, 4)` | Integer addition |
| 180 | `0x530bc0` | **COPY** | `(ram, 0xb058c4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 181 | `0x530bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 182 | `0x530bc4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(ram, 0xb058a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x530bc8` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x10000386, 8), (unique, 0x1000038e, 8)` | Integer subtraction |
| 184 | `0x530bc8` | **CAST** | `(unique, 0x10000386, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 185 | `0x530bc8` | **CAST** | `(unique, 0x1000038e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 186 | `0x530bd0` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000396, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 187 | `0x530bd0` | **CAST** | `(unique, 0x10000396, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 188 | `0x530bd8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 189 | `0x530bd8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x530bdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 191 | `0x530bdc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 192 | `0x530bdc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 193 | `0x530bdc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 194 | `0x530be4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 195 | `0x530be4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 196 | `0x530be4` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 197 | `0x530be4` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 198 | `0x530bec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 199 | `0x530bec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 200 | `0x530bec` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 201 | `0x530bec` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 202 | `0x530bf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 203 | `0x530bf4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 204 | `0x530bf4` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 205 | `0x530bf4` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iScore | (register, 0x4018, 4) | ? | — | 152 | 152 | 0 |
| r_vecCamera | (register, 0x4010, 8) | ? | — | 388 | 390 | 2 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 79 | 95 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 55 | 464 | 409 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 8 | 28 | 20 |
| pCVar4 | (unique, 0x100002dd, 8) | ? | — | 369 | 463 | 94 |
| bVar3 | (unique, 0x10000040, 1) | ? | — | 44 | 323 | 279 |
| bVar3 | (unique, 0x10000041, 1) | ? | — | 322 | 323 | 1 |
| bVar3 | (unique, 0x10000042, 1) | ? | — | 323 | 324 | 1 |
| bVar3 | (unique, 0x10000043, 1) | ? | — | 322 | 325 | 3 |
| pauVar6 | (register, 0x4050, 8) | ? | — | 105 | 441 | 336 |
| pauVar5 | (register, 0x4048, 8) | ? | — | 112 | 485 | 373 |
| r_bbEnd | (register, 0x4008, 8) | ? | — | 383 | 386 | 3 |
| uVar8 | (register, 0x4058, 8) | ? | — | 144 | 154 | 10 |
| uVar8 | (register, 0x5000, 8) | ? | — | 192 | 198 | 6 |
| uVar8 | (register, 0x5000, 8) | ? | — | 195 | 201 | 6 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 20 | 286 | 266 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 11 | 285 | 274 |
| iVar7 | (unique, 0x4cd00, 4) | ? | — | 107 | 459 | 352 |
| iVar7 | (register, 0x4058, 4) | ? | — | 20 | 285 | 265 |
| iVar7 | (register, 0x4058, 4) | ? | — | 285 | 449 | 164 |
| iVar7 | (register, 0x4058, 4) | ? | — | 286 | 287 | 1 |
| r_bbStart | (register, 0x4000, 8) | ? | — | 376 | 380 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iScore | typedef int32 sdword | 1 |
| r_vecCamera | CVector * | 1 |
| r_bbEnd | CBoundBox * | 1 |
| r_bbStart | CBoundBox * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000040, 1) | 0x530b04 | CBRANCH@0x530b18, MULTIEQUAL@0x530b24 |
| bVar3 | (unique, 0x10000041, 1) | 0x530b24 | MULTIEQUAL@0x530b04 |
| iVar7 | (register, 0x4058, 4) | 0x530b04 | INT_ADD@0x530b04 |
| iVar7 | (register, 0x4058, 4) | 0x530b24 | MULTIEQUAL@0x530b04, INT_SEXT@0x530b28, INT_SEXT@0x530b28 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 78

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530aec | — |
| block_1 | BlockNode | B1 | 0x530be0 | — |
| block_2 | BlockNode | B2 | 0x530afc | — |
| block_3 | BlockNode | B3 | 0x530b04 | — |
| block_4 | BlockNode | B4 | 0x530b14 | — |
| block_5 | BlockNode | B5 | 0x530be8 | — |
| block_6 | BlockNode | B6 | 0x530b1c | — |
| block_7 | BlockNode | B7 | 0x530b24 | — |
| block_8 | BlockNode | B8 | 0x530b34 | — |
| block_9 | BlockNode | B9 | 0x530bf0 | — |
| block_10 | BlockNode | B10 | 0x530b6c | — |
| stmt_0 | StmtNode | assignment | 0x530aec | 0 |
| expr_1 | ExprNode | (unique, 0x100002dd, 8) (ram, 0xb058a8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x530af8 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0xb058a8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x530af8 | 2 |
| expr_5 | ExprNode | None (ram, 0x530be0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x530afc | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x530afc | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x530afc | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (ram, 0xb058a8, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x530afc | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (ram, 0xb058a8, 8), (const, 0x14, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x530b00 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x530b04 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x530b04 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 4) (unique, 0x48000, 4), (register, 0x4058, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x530b04 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 1) (unique, 0x10000043, 1), (unique, 0x10000041, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x530b04 | 11 |
| expr_23 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x530b04 | 12 |
| expr_25 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x530b08 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_28 | StmtNode | store | 0x530b0c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x530b0c | 15 |
| expr_31 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x22, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x530b0c | 16 |
| expr_33 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x22, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x530b0c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002dd, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x530b10 | 18 |
| expr_37 | ExprNode | None (ram, 0x530b24, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | store | 0x530b14 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x530b14 | 20 |
| expr_41 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x27, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x530b14 | 21 |
| expr_43 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x27, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x530b14 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002dd, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x530b18 | 23 |
| expr_47 | ExprNode | None (ram, 0x530be8, 1), (unique, 0x10000040, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x530b1c | 24 |
| expr_49 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x530b20 | 25 |
| expr_51 | ExprNode | (unique, 0x10000042, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | load | 0x530b24 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x530b24 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x530b24 | 28 |
| expr_57 | ExprNode | (unique, 0x10000041, 1) (unique, 0x10000040, 1), (unique, 0x10000042, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x530b24 | 29 |
| expr_59 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x530b24 | 30 |
| expr_61 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x530b24 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dd, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x530b28 | 32 |
| expr_65 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x530b28 | 33 |
| expr_67 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x530b2c | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | load | 0x530b2c | 35 |
| expr_71 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x530b30 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100002e5, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x530b30 | 37 |
| expr_75 | ExprNode | None (ram, 0x530b04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x530b30 | 38 |
| expr_77 | ExprNode | (unique, 0x100002e5, 1) (unique, 0x4b700, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x530b34 | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x530b38 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | store | 0x530b38 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x530b38 | 42 |
| expr_85 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x45, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x530b38 | 43 |
| expr_87 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x45, 4) | — | — |
| stmt_88 | StmtNode | load | 0x530b3c | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x530b3c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dd, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x530b40 | 46 |
| expr_93 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x530b40 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002dd, 8), (const, 0x14, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x530b40 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x530b40 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x530b44 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_102 | StmtNode | load | 0x530b44 | 51 |
| expr_103 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x530b48 | 52 |
| expr_105 | ExprNode | (unique, 0x10000038, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x530b50 | 53 |
| expr_107 | ExprNode | (unique, 0x10000035, 1) (unique, 0x10000038, 1), (const, 0x7f, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x530b50 | 54 |
| expr_109 | ExprNode | (unique, 0x10000034, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x530b50 | 55 |
| expr_111 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000034, 1), (unique, 0x10000035, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x530b54 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | store | 0x530b54 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x530b54 | 58 |
| expr_117 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x67, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x530b54 | 59 |
| expr_119 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x67, 4) | — | — |
| stmt_120 | StmtNode | load | 0x530b58 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x530b58 | 61 |
| expr_123 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x530b5c | 62 |
| expr_125 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x530b5c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002dd, 8), (const, 0x14, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x530b5c | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x530b5c | 65 |
| expr_131 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x530b5c | 66 |
| expr_133 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x530b5c | 67 |
| expr_135 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x530b5c | 68 |
| expr_137 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x530b5c | 69 |
| expr_139 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x530b5c | 70 |
| expr_141 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x530b5c | 71 |
| expr_143 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x530b64 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x530b68 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x530b68 | 74 |
| expr_149 | ExprNode | None (ram, 0x530bf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x530b6c | 75 |
| expr_151 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100002e6, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x530b6c | 76 |
| expr_153 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x530b6c | 77 |
| expr_155 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x530b6c | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x530b6c | 79 |
| expr_159 | ExprNode | (unique, 0x100002e6, 8) (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | store | 0x530b78 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ee, 8), (register, 0x4060, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x530b78 | 81 |
| expr_163 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x78, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x530b78 | 82 |
| expr_165 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x78, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x530b78 | 83 |
| expr_167 | ExprNode | (unique, 0x10000195, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x530b78 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000195, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x530b78 | 85 |
| expr_171 | ExprNode | (unique, 0x100002ee, 8) (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | load | 0x530b7c | 86 |
| expr_173 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100002f6, 8) | — | — |
| stmt_174 | StmtNode | load | 0x530b7c | 87 |
| expr_175 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100002fe, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x530b7c | 88 |
| expr_177 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x530b7c | 89 |
| expr_179 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x530b7c | 90 |
| expr_181 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x530b7c | 91 |
| expr_183 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x530b7c | 92 |
| expr_185 | ExprNode | (unique, 0x10000000, 8) (unique, 0x100001ad, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x530b7c | 93 |
| expr_187 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x10000000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x530b7c | 94 |
| expr_189 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_190 | StmtNode | store | 0x530b80 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000306, 8), (register, 0x5008, 8) | — | — |
| stmt_192 | StmtNode | store | 0x530b80 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030e, 8), (register, 0x5000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x530b80 | 97 |
| expr_195 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0xc5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x530b80 | 98 |
| expr_197 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0xc6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x530b80 | 99 |
| expr_199 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0xc5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x530b80 | 100 |
| expr_201 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0xc6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x530b80 | 101 |
| expr_203 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x530b80 | 102 |
| expr_205 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x530b80 | 103 |
| expr_207 | ExprNode | (unique, 0x10000010, 8) (unique, 0x100001c5, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_208 | StmtNode | assignment | 0x530b80 | 104 |
| expr_209 | ExprNode | (unique, 0x10000306, 8) (unique, 0x10000010, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x530b80 | 105 |
| expr_211 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_212 | StmtNode | load | 0x530b84 | 106 |
| expr_213 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x530b84 | 107 |
| expr_215 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x530b84 | 108 |
| expr_217 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x530b84 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d5, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x530b84 | 110 |
| expr_221 | ExprNode | (unique, 0x10000316, 8) (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | store | 0x530b88 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031e, 8), (register, 0x4060, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x530b88 | 112 |
| expr_225 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x82, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x530b88 | 113 |
| expr_227 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x82, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x530b88 | 114 |
| expr_229 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_230 | StmtNode | assignment | 0x530b88 | 115 |
| expr_231 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x530b88 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ed, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x530b88 | 117 |
| expr_235 | ExprNode | (unique, 0x1000031e, 8) (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | load | 0x530b8c | 118 |
| expr_237 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_238 | StmtNode | load | 0x530b8c | 119 |
| expr_239 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000032e, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x530b8c | 120 |
| expr_241 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x530b8c | 121 |
| expr_243 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x530b8c | 122 |
| expr_245 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x530b8c | 123 |
| expr_247 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x530b8c | 124 |
| expr_249 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x530b8c | 125 |
| expr_251 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000008, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x530b8c | 126 |
| expr_253 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_254 | StmtNode | store | 0x530b94 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000336, 8), (register, 0x5008, 8) | — | — |
| stmt_256 | StmtNode | store | 0x530b94 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033e, 8), (register, 0x5000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x530b94 | 129 |
| expr_259 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0xc8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x530b94 | 130 |
| expr_261 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0xc9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x530b94 | 131 |
| expr_263 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0xc8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x530b94 | 132 |
| expr_265 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0xc9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x530b94 | 133 |
| expr_267 | ExprNode | (unique, 0x10000215, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_268 | StmtNode | assignment | 0x530b94 | 134 |
| expr_269 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x530b94 | 135 |
| expr_271 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000021d, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x530b94 | 136 |
| expr_273 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_274 | StmtNode | assignment | 0x530b94 | 137 |
| expr_275 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x530b94 | 138 |
| expr_277 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000235, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_278 | StmtNode | assignment | 0x530b94 | 139 |
| expr_279 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000018, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x530b94 | 140 |
| expr_281 | ExprNode | (unique, 0x1000033e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_282 | StmtNode | load | 0x530b98 | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x530b98 | 142 |
| expr_285 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x530b98 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | store | 0x530b9c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000346, 8), (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x530b9c | 145 |
| expr_291 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x8e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x530b9c | 146 |
| expr_293 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x8e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x530b9c | 147 |
| expr_295 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_296 | StmtNode | assignment | 0x530b9c | 148 |
| expr_297 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x530b9c | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000255, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x530b9c | 150 |
| expr_301 | ExprNode | (unique, 0x10000346, 8) (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | load | 0x530ba0 | 151 |
| expr_303 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000034e, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x530ba0 | 152 |
| expr_305 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x530ba0 | 153 |
| expr_307 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_308 | StmtNode | store | 0x530ba8 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x530ba8 | 155 |
| expr_311 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x96, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x530ba8 | 156 |
| expr_313 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x96, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x530ba8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000265, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_316 | StmtNode | assignment | 0x530ba8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000356, 8), (const, 0x40, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x530ba8 | 159 |
| expr_319 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8), (const, 0x41, 8) | — | — |
| stmt_320 | StmtNode | store | 0x530ba8 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x530ba8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000265, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x530ba8 | 162 |
| expr_325 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x1000035e, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x530ba8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000366, 8) (unique, 0x10000265, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x530ba8 | 164 |
| expr_329 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x1000036e, 8) | — | — |
| stmt_330 | StmtNode | store | 0x530bac | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000376, 8), (register, 0x4018, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x530bac | 166 |
| expr_333 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x98, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x530bac | 167 |
| expr_335 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x98, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x530bac | 168 |
| expr_337 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_338 | StmtNode | assignment | 0x530bac | 169 |
| expr_339 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x530bac | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000285, 8), (const, 0x3c, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x530bac | 171 |
| expr_343 | ExprNode | (unique, 0x10000376, 8) (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | store | 0x530bb0 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037e, 8), (register, 0x4058, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x530bb0 | 173 |
| expr_347 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x9a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x530bb0 | 174 |
| expr_349 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x9a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x530bb0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000295, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_352 | StmtNode | assignment | 0x530bb0 | 176 |
| expr_353 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x530bb0 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029d, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x530bb0 | 178 |
| expr_357 | ExprNode | (unique, 0x1000037e, 8) (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x530bbc | 179 |
| expr_359 | ExprNode | (unique, 0x22f00, 4) (ram, 0xb058c4, 4), (const, 0x1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x530bc0 | 180 |
| expr_361 | ExprNode | (ram, 0xb058c4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_362 | StmtNode | load | 0x530bc4 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x530bc4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000105, 8) (ram, 0xb058a8, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x530bc8 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (unique, 0x10000386, 8), (unique, 0x1000038e, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x530bc8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000386, 8) (register, 0x4048, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x530bc8 | 185 |
| expr_371 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4040, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x530bd0 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (unique, 0x10000396, 8), (const, 0x2, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x530bd0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000396, 8) (register, 0x4040, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x530bd8 | 188 |
| expr_377 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (const, 0xf0f0f0f1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x530bd8 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | return | 0x530bdc | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x530bdc | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (unique, 0x55e00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x530bdc | 192 |
| expr_385 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x530bdc | 193 |
| expr_387 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4) | — | — |
| stmt_388 | StmtNode | return | 0x530be4 | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x530be4 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x530be4 | 196 |
| expr_393 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x530be4 | 197 |
| expr_395 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4) | — | — |
| stmt_396 | StmtNode | return | 0x530bec | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x530bec | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x530bec | 200 |
| expr_401 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x530bec | 201 |
| expr_403 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4) | — | — |
| stmt_404 | StmtNode | return | 0x530bf4 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x530bf4 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x530bf4 | 204 |
| expr_409 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x530bf4 | 205 |
| expr_411 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530aec | (unique, 0x100002dd, 8) = copy((ram, 0xb058a8, 8)) | (unique, 0x100002dd, 8) | (ram, 0xb058a8, 8) | inferred |
| 1 | 0x530af8 | (unique, 0x31600, 1) = int_equal((ram, 0xb058a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xb058a8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x530af8 | if ((unique, 0x31600, 1)) goto (ram, 0x530be0, 1) |  | (ram, 0x530be0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x530afc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x530afc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x530afc | (unique, 0xef00, 8) = ptrsub((ram, 0xb058a8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xb058a8, 8), (const, 0x10, 8) | inferred |
| 6 | 0x530afc | (unique, 0x47f00, 8) = ptrsub((ram, 0xb058a8, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xb058a8, 8), (const, 0x14, 8) | inferred |
| 7 | 0x530b00 | (unique, 0x10000043, 1) = copy((const, 0x0, 1)) | (unique, 0x10000043, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x530b04 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 9 | 0x530b04 | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 10 | 0x530b04 | (unique, 0x10000040, 1) = phi((unique, 0x10000043, 1), (unique, 0x10000041, 1)) | (unique, 0x10000040, 1) | (unique, 0x10000043, 1), (unique, 0x10000041, 1) | inferred |
| 11 | 0x530b04 | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 12 | 0x530b04 | (ram, 0xb058c4, 4) = phi((ram, 0xb058c4, 4), (ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | inferred |
| 13 | 0x530b08 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 14 | 0x530b0c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 15 | 0x530b0c | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x22, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x22, 4) | inferred |
| 16 | 0x530b0c | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x22, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x22, 4) | inferred |
| 17 | 0x530b0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dd, 8), (const, 0x14, 8) | inferred |
| 18 | 0x530b10 | if ((register, 0x108, 1)) goto (ram, 0x530b24, 1) |  | (ram, 0x530b24, 1), (register, 0x108, 1) | inferred |
| 19 | 0x530b14 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 20 | 0x530b14 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x27, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x27, 4) | inferred |
| 21 | 0x530b14 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x27, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x27, 4) | inferred |
| 22 | 0x530b14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dd, 8), (const, 0x14, 8) | inferred |
| 23 | 0x530b18 | if ((unique, 0x10000040, 1)) goto (ram, 0x530be8, 1) |  | (ram, 0x530be8, 1), (unique, 0x10000040, 1) | inferred |
| 24 | 0x530b1c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x530b20 | (unique, 0x10000042, 1) = copy((const, 0x1, 1)) | (unique, 0x10000042, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x530b24 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x530b24 | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 28 | 0x530b24 | (unique, 0x10000041, 1) = phi((unique, 0x10000040, 1), (unique, 0x10000042, 1)) | (unique, 0x10000041, 1) | (unique, 0x10000040, 1), (unique, 0x10000042, 1) | inferred |
| 29 | 0x530b24 | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 30 | 0x530b24 | (ram, 0xb058c4, 4) = phi((ram, 0xb058c4, 4), (ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | inferred |
| 31 | 0x530b24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dd, 8), (const, 0x8, 8) | inferred |
| 32 | 0x530b28 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 33 | 0x530b28 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 34 | 0x530b2c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 35 | 0x530b2c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x530b30 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100002e5, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100002e5, 1) | inferred |
| 37 | 0x530b30 | if ((unique, 0x30c00, 1)) goto (ram, 0x530b04, 1) |  | (ram, 0x530b04, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x530b30 | (unique, 0x100002e5, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002e5, 1) | (unique, 0x4b700, 1) | inferred |
| 39 | 0x530b34 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 40 | 0x530b38 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 41 | 0x530b38 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 42 | 0x530b38 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x45, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x45, 4) | inferred |
| 43 | 0x530b38 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x45, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x45, 4) | inferred |
| 44 | 0x530b3c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x530b3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dd, 8), (const, 0x8, 8) | inferred |
| 46 | 0x530b40 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x530b40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dd, 8), (const, 0x14, 8) | inferred |
| 48 | 0x530b40 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 49 | 0x530b40 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 50 | 0x530b44 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 51 | 0x530b44 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x530b48 | (unique, 0x10000038, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000038, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 53 | 0x530b50 | (unique, 0x10000035, 1) = int_and((unique, 0x10000038, 1), (const, 0x7f, 1)) | (unique, 0x10000035, 1) | (unique, 0x10000038, 1), (const, 0x7f, 1) | inferred |
| 54 | 0x530b50 | (unique, 0x10000034, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000034, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 55 | 0x530b50 | (unique, 0x74900, 1) = int_or((unique, 0x10000034, 1), (unique, 0x10000035, 1)) | (unique, 0x74900, 1) | (unique, 0x10000034, 1), (unique, 0x10000035, 1) | inferred |
| 56 | 0x530b54 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 57 | 0x530b54 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 58 | 0x530b54 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x67, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x67, 4) | inferred |
| 59 | 0x530b54 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x67, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x67, 4) | inferred |
| 60 | 0x530b58 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 61 | 0x530b58 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 62 | 0x530b5c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x530b5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dd, 8), (const, 0x14, 8) | inferred |
| 64 | 0x530b5c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 65 | 0x530b5c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 66 | 0x530b5c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 67 | 0x530b5c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 68 | 0x530b5c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 69 | 0x530b5c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 70 | 0x530b5c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 71 | 0x530b5c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 72 | 0x530b64 | (register, 0x4048, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8) | inferred |
| 73 | 0x530b68 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 74 | 0x530b68 | if ((unique, 0x31600, 1)) goto (ram, 0x530bf0, 1) |  | (ram, 0x530bf0, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x530b6c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100002e6, 8) | exact |
| 76 | 0x530b6c | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 77 | 0x530b6c | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 78 | 0x530b6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x4, 8) | inferred |
| 79 | 0x530b6c | (unique, 0x100002e6, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002e6, 8) | (unique, 0xc200, 8) | inferred |
| 80 | 0x530b78 | *((unique, 0x100002ee, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ee, 8), (register, 0x4060, 8) | exact |
| 81 | 0x530b78 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x78, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x78, 4) | inferred |
| 82 | 0x530b78 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x78, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x78, 4) | inferred |
| 83 | 0x530b78 | (unique, 0x10000195, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 84 | 0x530b78 | (unique, 0xc200, 8) = ptradd((unique, 0x10000195, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000195, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 85 | 0x530b78 | (unique, 0x100002ee, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002ee, 8) | (unique, 0xc200, 8) | inferred |
| 86 | 0x530b7c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100002f6, 8) | exact |
| 87 | 0x530b7c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 88 | 0x530b7c | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x530b7c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x530b7c | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 91 | 0x530b7c | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 92 | 0x530b7c | (unique, 0x10000000, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x100001ad, 8), (const, 0x8, 8) | inferred |
| 93 | 0x530b7c | (unique, 0x100002f6, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100002f6, 8) | (unique, 0x10000000, 8) | inferred |
| 94 | 0x530b7c | (unique, 0x100002fe, 8) = cast((unique, 0x100001a5, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100001a5, 8) | inferred |
| 95 | 0x530b80 | *((unique, 0x10000306, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000306, 8), (register, 0x5008, 8) | exact |
| 96 | 0x530b80 | *((unique, 0x1000030e, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030e, 8), (register, 0x5000, 8) | exact |
| 97 | 0x530b80 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0xc5, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0xc5, 4) | inferred |
| 98 | 0x530b80 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0xc6, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0xc6, 4) | inferred |
| 99 | 0x530b80 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0xc5, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0xc5, 4) | inferred |
| 100 | 0x530b80 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0xc6, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0xc6, 4) | inferred |
| 101 | 0x530b80 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 102 | 0x530b80 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 103 | 0x530b80 | (unique, 0x10000010, 8) = ptradd((unique, 0x100001c5, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000010, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 104 | 0x530b80 | (unique, 0x10000306, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x10000306, 8) | (unique, 0x10000010, 8) | inferred |
| 105 | 0x530b80 | (unique, 0x1000030e, 8) = cast((unique, 0x100001bd, 8)) | (unique, 0x1000030e, 8) | (unique, 0x100001bd, 8) | inferred |
| 106 | 0x530b84 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 107 | 0x530b84 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x100000c5, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 108 | 0x530b84 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 109 | 0x530b84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d5, 8), (const, 0x4, 8) | inferred |
| 110 | 0x530b84 | (unique, 0x10000316, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000316, 8) | (unique, 0xc200, 8) | inferred |
| 111 | 0x530b88 | *((unique, 0x1000031e, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x1000031e, 8), (register, 0x4060, 8) | exact |
| 112 | 0x530b88 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x82, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x82, 4) | inferred |
| 113 | 0x530b88 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x82, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x82, 4) | inferred |
| 114 | 0x530b88 | (unique, 0x100001e5, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)) | (unique, 0x100001e5, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8) | inferred |
| 115 | 0x530b88 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 116 | 0x530b88 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ed, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ed, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 117 | 0x530b88 | (unique, 0x1000031e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000031e, 8) | (unique, 0xc200, 8) | inferred |
| 118 | 0x530b8c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 119 | 0x530b8c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000032e, 8) | exact |
| 120 | 0x530b8c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 121 | 0x530b8c | (unique, 0x100000dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x530b8c | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 123 | 0x530b8c | (unique, 0x10000205, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 124 | 0x530b8c | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 125 | 0x530b8c | (unique, 0x10000326, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000008, 8) | inferred |
| 126 | 0x530b8c | (unique, 0x1000032e, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100001fd, 8) | inferred |
| 127 | 0x530b94 | *((unique, 0x10000336, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000336, 8), (register, 0x5008, 8) | exact |
| 128 | 0x530b94 | *((unique, 0x1000033e, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000033e, 8), (register, 0x5000, 8) | exact |
| 129 | 0x530b94 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0xc8, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0xc8, 4) | inferred |
| 130 | 0x530b94 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0xc9, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0xc9, 4) | inferred |
| 131 | 0x530b94 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0xc8, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0xc8, 4) | inferred |
| 132 | 0x530b94 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0xc9, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0xc9, 4) | inferred |
| 133 | 0x530b94 | (unique, 0x10000215, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)) | (unique, 0x10000215, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8) | inferred |
| 134 | 0x530b94 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 135 | 0x530b94 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000021d, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000021d, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 136 | 0x530b94 | (unique, 0x1000022d, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)) | (unique, 0x1000022d, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8) | inferred |
| 137 | 0x530b94 | (unique, 0x10000235, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 138 | 0x530b94 | (unique, 0x10000018, 8) = ptradd((unique, 0x10000235, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000235, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 139 | 0x530b94 | (unique, 0x10000336, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000018, 8) | inferred |
| 140 | 0x530b94 | (unique, 0x1000033e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000033e, 8) | (unique, 0xcb00, 8) | inferred |
| 141 | 0x530b98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x530b98 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 143 | 0x530b98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 144 | 0x530b9c | *((unique, 0x10000346, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000346, 8), (unique, 0x48f00, 4) | exact |
| 145 | 0x530b9c | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x8e, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x8e, 4) | inferred |
| 146 | 0x530b9c | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x8e, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x8e, 4) | inferred |
| 147 | 0x530b9c | (unique, 0x1000024d, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)) | (unique, 0x1000024d, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8) | inferred |
| 148 | 0x530b9c | (unique, 0x10000255, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 149 | 0x530b9c | (unique, 0xc000, 8) = ptradd((unique, 0x10000255, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000255, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 150 | 0x530b9c | (unique, 0x10000346, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000346, 8) | (unique, 0xc000, 8) | inferred |
| 151 | 0x530ba0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000034e, 8) | exact |
| 152 | 0x530ba0 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 153 | 0x530ba0 | (unique, 0x1000034e, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100000fd, 8) | inferred |
| 154 | 0x530ba8 | *((unique, 0x100002cd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 1) | exact |
| 155 | 0x530ba8 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x96, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x96, 4) | inferred |
| 156 | 0x530ba8 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x96, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x96, 4) | inferred |
| 157 | 0x530ba8 | (unique, 0x10000265, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)) | (unique, 0x10000265, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8) | inferred |
| 158 | 0x530ba8 | (unique, 0x1000035e, 8) = (unique, 0x10000356, 8) + (const, 0x40, 8) | (unique, 0x1000035e, 8) | (unique, 0x10000356, 8), (const, 0x40, 8) | exact |
| 159 | 0x530ba8 | (unique, 0x1000036e, 8) = (unique, 0x10000366, 8) + (const, 0x41, 8) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x41, 8) | exact |
| 160 | 0x530ba8 | *((unique, 0x100002d5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 1) | exact |
| 161 | 0x530ba8 | (unique, 0x10000356, 8) = cast((unique, 0x10000265, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000265, 8) | inferred |
| 162 | 0x530ba8 | (unique, 0x100002cd, 8) = cast((unique, 0x1000035e, 8)) | (unique, 0x100002cd, 8) | (unique, 0x1000035e, 8) | inferred |
| 163 | 0x530ba8 | (unique, 0x10000366, 8) = cast((unique, 0x10000265, 8)) | (unique, 0x10000366, 8) | (unique, 0x10000265, 8) | inferred |
| 164 | 0x530ba8 | (unique, 0x100002d5, 8) = cast((unique, 0x1000036e, 8)) | (unique, 0x100002d5, 8) | (unique, 0x1000036e, 8) | inferred |
| 165 | 0x530bac | *((unique, 0x10000376, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x10000376, 8), (register, 0x4018, 4) | exact |
| 166 | 0x530bac | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x98, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x98, 4) | inferred |
| 167 | 0x530bac | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x98, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x98, 4) | inferred |
| 168 | 0x530bac | (unique, 0x1000027d, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)) | (unique, 0x1000027d, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8) | inferred |
| 169 | 0x530bac | (unique, 0x10000285, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 170 | 0x530bac | (unique, 0xc000, 8) = ptradd((unique, 0x10000285, 8), (const, 0x3c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000285, 8), (const, 0x3c, 8), (const, 0x1, 8) | inferred |
| 171 | 0x530bac | (unique, 0x10000376, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000376, 8) | (unique, 0xc000, 8) | inferred |
| 172 | 0x530bb0 | *((unique, 0x1000037e, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000037e, 8), (register, 0x4058, 8) | exact |
| 173 | 0x530bb0 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x9a, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x9a, 4) | inferred |
| 174 | 0x530bb0 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x9a, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x9a, 4) | inferred |
| 175 | 0x530bb0 | (unique, 0x10000295, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8)) | (unique, 0x10000295, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x44, 8) | inferred |
| 176 | 0x530bb0 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 177 | 0x530bb0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000029d, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029d, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 178 | 0x530bb0 | (unique, 0x1000037e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000037e, 8) | (unique, 0xc200, 8) | inferred |
| 179 | 0x530bbc | (unique, 0x22f00, 4) = (ram, 0xb058c4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xb058c4, 4), (const, 0x1, 4) | exact |
| 180 | 0x530bc0 | (ram, 0xb058c4, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xb058c4, 4) | (unique, 0x22f00, 4) | inferred |
| 181 | 0x530bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 182 | 0x530bc4 | (unique, 0x10000105, 8) = ptrsub((ram, 0xb058a8, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (ram, 0xb058a8, 8), (const, 0x0, 8) | inferred |
| 183 | 0x530bc8 | (register, 0x4040, 8) = (unique, 0x10000386, 8) - (unique, 0x1000038e, 8) | (register, 0x4040, 8) | (unique, 0x10000386, 8), (unique, 0x1000038e, 8) | exact |
| 184 | 0x530bc8 | (unique, 0x10000386, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000386, 8) | (register, 0x4048, 8) | inferred |
| 185 | 0x530bc8 | (unique, 0x1000038e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000038e, 8) | (register, 0x4040, 8) | inferred |
| 186 | 0x530bd0 | (register, 0x4040, 8) = int_right((unique, 0x10000396, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000396, 8), (const, 0x2, 8) | inferred |
| 187 | 0x530bd0 | (unique, 0x10000396, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000396, 8) | (register, 0x4040, 8) | inferred |
| 188 | 0x530bd8 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0xf0f0f0f1, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0xf0f0f0f1, 4) | inferred |
| 189 | 0x530bd8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 190 | 0x530bdc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 191 | 0x530bdc | (register, 0x4000, 4) = copy((unique, 0x55e00, 4)) | (register, 0x4000, 4) | (unique, 0x55e00, 4) | inferred |
| 192 | 0x530bdc | (ram, 0xb058a8, 8) = copy((ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8) | inferred |
| 193 | 0x530bdc | (ram, 0xb058c4, 4) = copy((ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4) | inferred |
| 194 | 0x530be4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 195 | 0x530be4 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 196 | 0x530be4 | (ram, 0xb058a8, 8) = copy((ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8) | inferred |
| 197 | 0x530be4 | (ram, 0xb058c4, 4) = copy((ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4) | inferred |
| 198 | 0x530bec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 199 | 0x530bec | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 200 | 0x530bec | (ram, 0xb058a8, 8) = copy((ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8) | inferred |
| 201 | 0x530bec | (ram, 0xb058c4, 4) = copy((ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4) | inferred |
| 202 | 0x530bf4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 203 | 0x530bf4 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 204 | 0x530bf4 | (ram, 0xb058a8, 8) = copy((ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8) | inferred |
| 205 | 0x530bf4 | (ram, 0xb058c4, 4) = copy((ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x530aec\n0x530af8"]
    BB1["Block 1\n0x530be0\n0x530be4"]
    BB2["Block 2\n0x530afc\n0x530b00"]
    BB3["Block 3\n0x530b04\n0x530b10"]
    BB4["Block 4\n0x530b14\n0x530b18"]
    BB5["Block 5\n0x530be8\n0x530bec"]
    BB6["Block 6\n0x530b1c\n0x530b20"]
    BB7["Block 7\n0x530b24\n0x530b30"]
    BB8["Block 8\n0x530b34\n0x530b68"]
    BB9["Block 9\n0x530bf0\n0x530bf4"]
    BB10["Block 10\n0x530b6c\n0x530bdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530aec | 0x530af8 | 0 | 2 |
| 1 | 0x530be0 | 0x530be4 | 1 | 0 |
| 2 | 0x530afc | 0x530b00 | 1 | 1 |
| 3 | 0x530b04 | 0x530b10 | 2 | 2 |
| 4 | 0x530b14 | 0x530b18 | 1 | 2 |
| 5 | 0x530be8 | 0x530bec | 1 | 0 |
| 6 | 0x530b1c | 0x530b20 | 1 | 1 |
| 7 | 0x530b24 | 0x530b30 | 2 | 2 |
| 8 | 0x530b34 | 0x530b68 | 1 | 2 |
| 9 | 0x530bf0 | 0x530bf4 | 1 | 0 |
| 10 | 0x530b6c | 0x530bdc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x530aec\n0x530afb"]
    BB1["Block 1\n0x530afc\n0x530b03"]
    BB2["Block 2\n0x530b04\n0x530b13"]
    BB3["Block 3\n0x530b14\n0x530b1b"]
    BB4["Block 4\n0x530b1c\n0x530b23"]
    BB5["Block 5\n0x530b24\n0x530b33"]
    BB6["Block 6\n0x530b34\n0x530b6b"]
    BB7["Block 7\n0x530b6c\n0x530bdf"]
    BB8["Block 8\n0x530be0\n0x530be7"]
    BB9["Block 9\n0x530be8\n0x530bef"]
    BB10["Block 10\n0x530bf0\n0x530bf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530aec | 0x530afb | 4 |
| 1 | 0x530afc | 0x530b03 | 2 |
| 2 | 0x530b04 | 0x530b13 | 4 |
| 3 | 0x530b14 | 0x530b1b | 2 |
| 4 | 0x530b1c | 0x530b23 | 2 |
| 5 | 0x530b24 | 0x530b33 | 4 |
| 6 | 0x530b34 | 0x530b6b | 14 |
| 7 | 0x530b6c | 0x530bdf | 29 |
| 8 | 0x530be0 | 0x530be7 | 2 |
| 9 | 0x530be8 | 0x530bef | 2 |
| 10 | 0x530bf0 | 0x530bf7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iScore | typedef int32 sdword |
| parameter | r_vecCamera | CVector * |
| parameter | r_bbEnd | CBoundBox * |
| parameter | r_bbStart | CBoundBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100002ee, 8) |
| global_write | addr: (unique, 0x10000306, 8) |
| global_write | addr: (unique, 0x1000030e, 8) |
| global_write | addr: (unique, 0x1000031e, 8) |
| global_write | addr: (unique, 0x10000336, 8) |
| global_write | addr: (unique, 0x1000033e, 8) |
| global_write | addr: (unique, 0x10000346, 8) |
| global_write | addr: (unique, 0x100002cd, 8) |
| global_write | addr: (unique, 0x100002d5, 8) |
| global_write | addr: (unique, 0x10000376, 8) |
| global_write | addr: (unique, 0x1000037e, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddOne["AddOne"]
    AddOne_caller["AddOne"]
    AddOne_caller --> AddOne
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddOne` | `CStuntJumpManager` | `0x324980` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943570` | — | — | DATA | No | Yes |
| `0x32498c` | CStuntJumpManager::AddOne | CStuntJumpManager | COMPUTED_CALL | Yes | Yes |
| `0x873328` | — | — | INDIRECTION | No | Yes |
| `0x8bb3b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CStuntJumpManager::AddOne | CStuntJumpManager | DATA | Yes | Yes |

## Class Context: `CStuntJumpManager`

```mermaid
classDiagram
    class CStuntJumpManager {
        undefined ?
        ShutdownForRestart()
        Save()
        AddOne()
        Load()
        Update()
    }
    note "No inheritance relations found"
```

