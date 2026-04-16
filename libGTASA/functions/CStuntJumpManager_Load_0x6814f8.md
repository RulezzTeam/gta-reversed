# Function: `Load`

> **Qualified Name:** `CStuntJumpManager::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6814f8` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CStuntJumpManager` |
| **Class** | `CStuntJumpManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x6814f8` .. `0x6815df` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4179
DWARF DIE: cf877b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6814f8
 * Qualified namespace: CStuntJumpManager
 * Class / struct (namespace): CStuntJumpManager
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: CStuntJumpPool * | CStuntJumpPool
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

/* savegame_overlay.cpp:4179
   DWARF DIE: cf877b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStuntJumpManager::Load(void)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CStuntJumpPool *pCVar4;
  StorageType *pData;
  int iVar5;
  int iVar6;
  int local_24;
  
                    /* Unresolved local var: int32 numJumps@[???] */
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  if (0 < local_24) {
    iVar6 = 0;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CStuntJump * pStuntJump@[???] */
      pCVar4 = mp_poolStuntJumps;
      bVar3 = false;
      iVar1 = mp_poolStuntJumps->m_nSize;
      iVar5 = mp_poolStuntJumps->m_nFreeIndex;
      do {
                    /* Begin: inline CStuntJump * New(CPool<CStuntJump,_CStuntJump> * this)
                       Unresolved local var: bool wrap@[???] */
        iVar5 = iVar5 + 1;
        pCVar4->m_nFreeIndex = iVar5;
        if (iVar5 == iVar1) {
          pCVar4->m_nFreeIndex = 0;
          if (bVar3) {
            pData = (StorageType *)0x0;
            goto LAB_006815a8;
          }
          iVar5 = 0;
          bVar3 = true;
        }
                    /* Begin: inline bool GetIsFree(CPool<CStuntJump,_CStuntJump> * this, int32
                       index) */
        bVar2 = pCVar4->m_aFlags[iVar5];
      } while (-1 < (char)bVar2);
                    /* Begin: inline void SetIsFree(CPool<CStuntJump,_CStuntJump> * this, int32
                       index, bool bIsFree) */
      pCVar4->m_aFlags[iVar5] = bVar2 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CStuntJump,_CStuntJump> * this, int32
                       index) */
      bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CStuntJump,_CStuntJump> * this, int32
                       index, int32 nReference) */
      pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
      pData = pCVar4->m_aStorage + pCVar4->m_nFreeIndex;
LAB_006815a8:
                    /* Begin: inline bool LoadDataFromWorkBuffer<CStuntJump>(CStuntJump * pData,
                       int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(pData,0x44);
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_24);
  }
  m_iNumJumps = local_24;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x681508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x681510` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 2 | `0x681510` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x681510` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x681510` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x68151c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffdc, 4)` | Signed integer less-than (<) |
| 6 | `0x68151c` | **CBRANCH** | `` | `(ram, 0x6815c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x681528` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x681530` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x681530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x681530` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x681530` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x681530` | **COPY** | `(unique, 0x1000008f, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 13 | `0x681534` | **COPY** | `(unique, 0x10000036, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x681538` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x681538` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 16 | `0x681538` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xb058a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x681538` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xb058a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x68153c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x68153c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x68153c` | **MULTIEQUAL** | `(unique, 0x10000033, 1)` | `(unique, 0x10000036, 1), (unique, 0x10000034, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x68153c` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x68153c` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x681540` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 24 | `0x681544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 25 | `0x681544` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x681544` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x681544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x681548` | **CBRANCH** | `` | `(ram, 0x68155c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x68154c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x68154c` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x68154c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x68154c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x681550` | **CBRANCH** | `` | `(ram, 0x6815a4, 1), (unique, 0x10000033, 1)` | Conditional branch based on boolean condition |
| 34 | `0x681554` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x681558` | **COPY** | `(unique, 0x10000035, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 36 | `0x68155c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x68155c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x68155c` | **MULTIEQUAL** | `(unique, 0x10000034, 1)` | `(unique, 0x10000033, 1), (unique, 0x10000035, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x68155c` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x68155c` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x68155c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x681560` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x681560` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x681564` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x681564` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x681568` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000097, 1)` | Signed integer less-than (<) |
| 47 | `0x681568` | **CBRANCH** | `` | `(ram, 0x68153c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x681568` | **CAST** | `(unique, 0x10000097, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 49 | `0x68156c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 50 | `0x681570` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x681570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 52 | `0x681570` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x681570` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x681574` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x681574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x681578` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x681578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x681578` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x681578` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x68157c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x68157c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x681580` | **INT_ADD** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 63 | `0x681588` | **INT_AND** | `(unique, 0x10000027, 1)` | `(unique, 0x1000002a, 1), (const, 0x7f, 1)` | Bitwise AND |
| 64 | `0x681588` | **INT_AND** | `(unique, 0x10000026, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 65 | `0x681588` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000026, 1), (unique, 0x10000027, 1)` | Bitwise OR |
| 66 | `0x68158c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x68158c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 68 | `0x68158c` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x68158c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x681590` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 71 | `0x681590` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x681594` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x681594` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x681594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x68159c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6815a0` | **BRANCH** | `` | `(ram, 0x6815a8, 1)` | Unconditional jump to target address |
| 77 | `0x6815a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x6815a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6815a8` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6815a8` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6815ac` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x44, 4)` | Direct function call |
| 82 | `0x6815ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6815ac` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6815ac` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6815b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x6815bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffffdc, 4)` | Signed integer less-than (<) |
| 87 | `0x6815bc` | **CBRANCH** | `` | `(ram, 0x681530, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6815c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6815c0` | **MULTIEQUAL** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (ram, 0xb058a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6815d4` | **COPY** | `(ram, 0xb058c4, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 91 | `0x6815dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 92 | `0x6815dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 93 | `0x6815dc` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 94 | `0x6815dc` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 169 | 494 | 325 |
| iVar6 | (register, 0x4098, 4) | ? | — | 169 | 494 | 325 |
| iVar6 | (register, 0x4098, 4) | ? | — | 493 | 494 | 1 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 68 | 505 | 437 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 61 | 504 | 443 |
| iVar5 | (register, 0x4050, 4) | ? | — | 68 | 504 | 436 |
| iVar5 | (register, 0x4050, 4) | ? | — | 504 | 597 | 93 |
| iVar5 | (register, 0x4050, 4) | ? | — | 505 | 506 | 1 |
| pData | (register, 0x4000, 8) | ? | — | 162 | 397 | 235 |
| pData | (register, 0x4000, 8) | ? | — | 397 | 595 | 198 |
| pData | (register, 0x4000, 8) | ? | — | 207 | 397 | 190 |
| pCVar4 | (unique, 0x1000008f, 8) | ? | — | 588 | 600 | 12 |
| local_24 | (register, 0x4040, 4) | ? | — | 201 | 490 | 289 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 535 | 535 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 45 | 538 | 493 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 536 | 538 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 182 | 538 | 356 |
| bVar3 | (unique, 0x10000033, 1) | ? | — | 92 | 558 | 466 |
| bVar3 | (unique, 0x10000034, 1) | ? | — | 557 | 558 | 1 |
| bVar3 | (unique, 0x10000035, 1) | ? | — | 558 | 559 | 1 |
| bVar3 | (unique, 0x10000036, 1) | ? | — | 557 | 560 | 3 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 127 | 143 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 103 | 601 | 498 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 58 | 76 | 18 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (register, 0x4098, 4) | 0x681530 | INT_ADD@0x6815b4 |
| iVar5 | (register, 0x4050, 4) | 0x68153c | INT_ADD@0x68153c |
| iVar5 | (register, 0x4050, 4) | 0x68155c | MULTIEQUAL@0x68153c, INT_SEXT@0x681560, INT_SEXT@0x681560 |
| pData | (register, 0x4000, 8) | 0x6815a8 | CALL@0x6815ac |
| local_24 | (register, 0x4040, 4) | 0x6815c0 | COPY@0x6815d4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x681530 | INDIRECT@0x6815ac |
| bVar3 | (unique, 0x10000033, 1) | 0x68153c | CBRANCH@0x681550, MULTIEQUAL@0x68155c |
| bVar3 | (unique, 0x10000034, 1) | 0x68155c | MULTIEQUAL@0x68153c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 65

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6814f8 | — |
| block_1 | BlockNode | B1 | 0x681520 | — |
| block_2 | BlockNode | B2 | 0x681530 | — |
| block_3 | BlockNode | B3 | 0x68153c | — |
| block_4 | BlockNode | B4 | 0x68154c | — |
| block_5 | BlockNode | B5 | 0x6815a4 | — |
| block_6 | BlockNode | B6 | 0x681554 | — |
| block_7 | BlockNode | B7 | 0x68155c | — |
| block_8 | BlockNode | B8 | 0x68156c | — |
| block_9 | BlockNode | B9 | 0x6815a8 | — |
| block_10 | BlockNode | B10 | 0x6815c0 | — |
| stmt_0 | StmtNode | assignment | 0x681508 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x681510 | 1 |
| expr_3 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x681510 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x681510 | 3 |
| expr_7 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x681510 | 4 |
| expr_9 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x68151c | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x68151c | 6 |
| expr_13 | ExprNode | None (ram, 0x6815c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x681528 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x681530 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x681530 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x681530 | 10 |
| expr_21 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x681530 | 11 |
| expr_23 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x681530 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008f, 8) (ram, 0xb058a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x681534 | 13 |
| expr_27 | ExprNode | (unique, 0x10000036, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | load | 0x681538 | 14 |
| expr_29 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x681538 | 15 |
| expr_31 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x681538 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (ram, 0xb058a8, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x681538 | 17 |
| expr_35 | ExprNode | (unique, 0x47f00, 8) (ram, 0xb058a8, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x68153c | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x68153c | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x68153c | 20 |
| expr_41 | ExprNode | (unique, 0x10000033, 1) (unique, 0x10000036, 1), (unique, 0x10000034, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x68153c | 21 |
| expr_43 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x68153c | 22 |
| expr_45 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x681540 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_48 | StmtNode | store | 0x681544 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x681544 | 25 |
| expr_51 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x52, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x681544 | 26 |
| expr_53 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x52, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x681544 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008f, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x681548 | 28 |
| expr_57 | ExprNode | None (ram, 0x68155c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | store | 0x68154c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x68154c | 30 |
| expr_61 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x68154c | 31 |
| expr_63 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x68154c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008f, 8), (const, 0x14, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x681550 | 33 |
| expr_67 | ExprNode | None (ram, 0x6815a4, 1), (unique, 0x10000033, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x681554 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x681558 | 35 |
| expr_71 | ExprNode | (unique, 0x10000035, 1) (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | load | 0x68155c | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x68155c | 37 |
| expr_75 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x68155c | 38 |
| expr_77 | ExprNode | (unique, 0x10000034, 1) (unique, 0x10000033, 1), (unique, 0x10000035, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x68155c | 39 |
| expr_79 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x68155c | 40 |
| expr_81 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x68155c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x681560 | 42 |
| expr_85 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x681560 | 43 |
| expr_87 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x681564 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_90 | StmtNode | load | 0x681564 | 45 |
| expr_91 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x681568 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000097, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x681568 | 47 |
| expr_95 | ExprNode | None (ram, 0x68153c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x681568 | 48 |
| expr_97 | ExprNode | (unique, 0x10000097, 1) (unique, 0x4b700, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x68156c | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x681570 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_102 | StmtNode | store | 0x681570 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x681570 | 52 |
| expr_105 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x75, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x681570 | 53 |
| expr_107 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x75, 4) | — | — |
| stmt_108 | StmtNode | load | 0x681574 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x681574 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x681578 | 56 |
| expr_113 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x681578 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008f, 8), (const, 0x14, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x681578 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x681578 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x68157c | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | load | 0x68157c | 61 |
| expr_123 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x681580 | 62 |
| expr_125 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x681588 | 63 |
| expr_127 | ExprNode | (unique, 0x10000027, 1) (unique, 0x1000002a, 1), (const, 0x7f, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x681588 | 64 |
| expr_129 | ExprNode | (unique, 0x10000026, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x681588 | 65 |
| expr_131 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000026, 1), (unique, 0x10000027, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x68158c | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | store | 0x68158c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x68158c | 68 |
| expr_137 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x97, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x68158c | 69 |
| expr_139 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0x97, 4) | — | — |
| stmt_140 | StmtNode | load | 0x681590 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x681590 | 71 |
| expr_143 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x681594 | 72 |
| expr_145 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x681594 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x681594 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008f, 8), (const, 0x14, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x68159c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | branch | 0x6815a0 | 76 |
| expr_153 | ExprNode | None (ram, 0x6815a8, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6815a4 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6815a8 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6815a8 | 79 |
| expr_159 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6815a8 | 80 |
| expr_161 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | — | — |
| stmt_162 | StmtNode | call | 0x6815ac | 81 |
| expr_163 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x44, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6815ac | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6815ac | 83 |
| expr_167 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0xa2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6815ac | 84 |
| expr_169 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4), (const, 0xa2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6815b4 | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6815bc | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6815bc | 87 |
| expr_175 | ExprNode | None (ram, 0x681530, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6815c0 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x6815c0 | 89 |
| expr_179 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6815d4 | 90 |
| expr_181 | ExprNode | (ram, 0xb058c4, 4) (register, 0x4040, 4) | — | — |
| stmt_182 | StmtNode | return | 0x6815dc | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6815dc | 92 |
| expr_185 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6815dc | 93 |
| expr_187 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6815dc | 94 |
| expr_189 | ExprNode | (ram, 0xb058c4, 4) (ram, 0xb058c4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x681508 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x681510 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 2 | 0x681510 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x681510 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x1f, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x681510 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x1f, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x1f, 4) | inferred |
| 5 | 0x68151c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffffdc, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 6 | 0x68151c | if ((unique, 0x2400, 1)) goto (ram, 0x6815c0, 1) |  | (ram, 0x6815c0, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x681528 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x681530 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 9 | 0x681530 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 10 | 0x681530 | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 11 | 0x681530 | (ram, 0xb058c4, 4) = phi((ram, 0xb058c4, 4), (ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | inferred |
| 12 | 0x681530 | (unique, 0x1000008f, 8) = copy((ram, 0xb058a8, 8)) | (unique, 0x1000008f, 8) | (ram, 0xb058a8, 8) | inferred |
| 13 | 0x681534 | (unique, 0x10000036, 1) = copy((const, 0x0, 1)) | (unique, 0x10000036, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x681538 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x681538 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 16 | 0x681538 | (unique, 0xef00, 8) = ptrsub((ram, 0xb058a8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xb058a8, 8), (const, 0x10, 8) | inferred |
| 17 | 0x681538 | (unique, 0x47f00, 8) = ptrsub((ram, 0xb058a8, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xb058a8, 8), (const, 0x14, 8) | inferred |
| 18 | 0x68153c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 19 | 0x68153c | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 20 | 0x68153c | (unique, 0x10000033, 1) = phi((unique, 0x10000036, 1), (unique, 0x10000034, 1)) | (unique, 0x10000033, 1) | (unique, 0x10000036, 1), (unique, 0x10000034, 1) | inferred |
| 21 | 0x68153c | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 22 | 0x68153c | (ram, 0xb058c4, 4) = phi((ram, 0xb058c4, 4), (ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | inferred |
| 23 | 0x681540 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 24 | 0x681544 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 25 | 0x681544 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x52, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x52, 4) | inferred |
| 26 | 0x681544 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x52, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x52, 4) | inferred |
| 27 | 0x681544 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008f, 8), (const, 0x14, 8) | inferred |
| 28 | 0x681548 | if ((register, 0x108, 1)) goto (ram, 0x68155c, 1) |  | (ram, 0x68155c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x68154c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 30 | 0x68154c | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x57, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x57, 4) | inferred |
| 31 | 0x68154c | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x57, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x57, 4) | inferred |
| 32 | 0x68154c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008f, 8), (const, 0x14, 8) | inferred |
| 33 | 0x681550 | if ((unique, 0x10000033, 1)) goto (ram, 0x6815a4, 1) |  | (ram, 0x6815a4, 1), (unique, 0x10000033, 1) | inferred |
| 34 | 0x681554 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x681558 | (unique, 0x10000035, 1) = copy((const, 0x1, 1)) | (unique, 0x10000035, 1) | (const, 0x1, 1) | inferred |
| 36 | 0x68155c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x68155c | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 38 | 0x68155c | (unique, 0x10000034, 1) = phi((unique, 0x10000033, 1), (unique, 0x10000035, 1)) | (unique, 0x10000034, 1) | (unique, 0x10000033, 1), (unique, 0x10000035, 1) | inferred |
| 39 | 0x68155c | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 40 | 0x68155c | (ram, 0xb058c4, 4) = phi((ram, 0xb058c4, 4), (ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | inferred |
| 41 | 0x68155c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (const, 0x8, 8) | inferred |
| 42 | 0x681560 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 43 | 0x681560 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 44 | 0x681564 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 45 | 0x681564 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x681568 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000097, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000097, 1) | inferred |
| 47 | 0x681568 | if ((unique, 0x30c00, 1)) goto (ram, 0x68153c, 1) |  | (ram, 0x68153c, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x681568 | (unique, 0x10000097, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000097, 1) | (unique, 0x4b700, 1) | inferred |
| 49 | 0x68156c | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 50 | 0x681570 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 51 | 0x681570 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 52 | 0x681570 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x75, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x75, 4) | inferred |
| 53 | 0x681570 | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x75, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x75, 4) | inferred |
| 54 | 0x681574 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x681574 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (const, 0x8, 8) | inferred |
| 56 | 0x681578 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x681578 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008f, 8), (const, 0x14, 8) | inferred |
| 58 | 0x681578 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 59 | 0x681578 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 60 | 0x68157c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 61 | 0x68157c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x681580 | (unique, 0x1000002a, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x1000002a, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 63 | 0x681588 | (unique, 0x10000027, 1) = int_and((unique, 0x1000002a, 1), (const, 0x7f, 1)) | (unique, 0x10000027, 1) | (unique, 0x1000002a, 1), (const, 0x7f, 1) | inferred |
| 64 | 0x681588 | (unique, 0x10000026, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000026, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 65 | 0x681588 | (unique, 0x74900, 1) = int_or((unique, 0x10000026, 1), (unique, 0x10000027, 1)) | (unique, 0x74900, 1) | (unique, 0x10000026, 1), (unique, 0x10000027, 1) | inferred |
| 66 | 0x68158c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 67 | 0x68158c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 68 | 0x68158c | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x97, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x97, 4) | inferred |
| 69 | 0x68158c | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0x97, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0x97, 4) | inferred |
| 70 | 0x681590 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 71 | 0x681590 | (unique, 0x10000077, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 72 | 0x681594 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x681594 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 74 | 0x681594 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008f, 8), (const, 0x14, 8) | inferred |
| 75 | 0x68159c | (register, 0x4000, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x44, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 76 | 0x6815a0 | branch((ram, 0x6815a8, 1)) |  | (ram, 0x6815a8, 1) | inferred |
| 77 | 0x6815a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x6815a8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x6815a8 | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 80 | 0x6815a8 | (ram, 0xb058c4, 4) = phi((ram, 0xb058c4, 4), (ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (ram, 0xb058c4, 4) | inferred |
| 81 | 0x6815ac | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x44, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x44, 4) | inferred |
| 82 | 0x6815ac | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa2, 4) | inferred |
| 83 | 0x6815ac | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0xa2, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0xa2, 4) | inferred |
| 84 | 0x6815ac | (ram, 0xb058c4, 4) = indirect((ram, 0xb058c4, 4), (const, 0xa2, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4), (const, 0xa2, 4) | inferred |
| 85 | 0x6815b4 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 86 | 0x6815bc | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (stack, 0xffffffffffffffdc, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 87 | 0x6815bc | if ((unique, 0x2400, 1)) goto (ram, 0x681530, 1) |  | (ram, 0x681530, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x6815c0 | (register, 0x4040, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 89 | 0x6815c0 | (ram, 0xb058a8, 8) = phi((ram, 0xb058a8, 8), (ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (ram, 0xb058a8, 8) | inferred |
| 90 | 0x6815d4 | (ram, 0xb058c4, 4) = copy((register, 0x4040, 4)) | (ram, 0xb058c4, 4) | (register, 0x4040, 4) | inferred |
| 91 | 0x6815dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 92 | 0x6815dc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 93 | 0x6815dc | (ram, 0xb058a8, 8) = copy((ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8) | inferred |
| 94 | 0x6815dc | (ram, 0xb058c4, 4) = copy((ram, 0xb058c4, 4)) | (ram, 0xb058c4, 4) | (ram, 0xb058c4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6814f8\n0x68151c"]
    BB1["Block 1\n0x681520\n0x68152c"]
    BB2["Block 2\n0x681530\n0x681538"]
    BB3["Block 3\n0x68153c\n0x681548"]
    BB4["Block 4\n0x68154c\n0x681550"]
    BB5["Block 5\n0x6815a4\n0x6815a4"]
    BB6["Block 6\n0x681554\n0x681558"]
    BB7["Block 7\n0x68155c\n0x681568"]
    BB8["Block 8\n0x68156c\n0x6815a0"]
    BB9["Block 9\n0x6815a8\n0x6815bc"]
    BB10["Block 10\n0x6815c0\n0x6815dc"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6814f8 | 0x68151c | 0 | 2 |
| 1 | 0x681520 | 0x68152c | 1 | 1 |
| 2 | 0x681530 | 0x681538 | 2 | 1 |
| 3 | 0x68153c | 0x681548 | 2 | 2 |
| 4 | 0x68154c | 0x681550 | 1 | 2 |
| 5 | 0x6815a4 | 0x6815a4 | 1 | 1 |
| 6 | 0x681554 | 0x681558 | 1 | 1 |
| 7 | 0x68155c | 0x681568 | 2 | 2 |
| 8 | 0x68156c | 0x6815a0 | 1 | 1 |
| 9 | 0x6815a8 | 0x6815bc | 2 | 2 |
| 10 | 0x6815c0 | 0x6815dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6814f8\n0x68151f"]
    BB1["Block 1\n0x681520\n0x68152f"]
    BB2["Block 2\n0x681530\n0x68153b"]
    BB3["Block 3\n0x68153c\n0x68154b"]
    BB4["Block 4\n0x68154c\n0x681553"]
    BB5["Block 5\n0x681554\n0x68155b"]
    BB6["Block 6\n0x68155c\n0x68156b"]
    BB7["Block 7\n0x68156c\n0x6815a3"]
    BB8["Block 8\n0x6815a4\n0x6815a7"]
    BB9["Block 9\n0x6815a8\n0x6815bf"]
    BB10["Block 10\n0x6815c0\n0x6815df"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6814f8 | 0x68151f | 10 |
| 1 | 0x681520 | 0x68152f | 4 |
| 2 | 0x681530 | 0x68153b | 3 |
| 3 | 0x68153c | 0x68154b | 4 |
| 4 | 0x68154c | 0x681553 | 2 |
| 5 | 0x681554 | 0x68155b | 2 |
| 6 | 0x68155c | 0x68156b | 4 |
| 7 | 0x68156c | 0x6815a3 | 14 |
| 8 | 0x6815a4 | 0x6815a7 | 1 |
| 9 | 0x6815a8 | 0x6815bf | 6 |
| 10 | 0x6815c0 | 0x6815df | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 3 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CStuntJumpManager` | `0x326380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681510` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6815ac` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944270` | — | — | DATA | No | Yes |
| `0x32638c` | CStuntJumpManager::Load | CStuntJumpManager | COMPUTED_CALL | Yes | Yes |
| `0x87c280` | — | — | INDIRECTION | No | Yes |
| `0x8dfdb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStuntJumpManager::Load | CStuntJumpManager | WRITE | Yes | Yes |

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

