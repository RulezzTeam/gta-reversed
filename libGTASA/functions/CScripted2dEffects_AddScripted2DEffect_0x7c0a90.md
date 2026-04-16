# Function: `AddScripted2DEffect`

> **Qualified Name:** `CScripted2dEffects::AddScripted2DEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0a90` |
| **Signature** | `int32 AddScripted2DEffect(float fRadius)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CScripted2dEffects` |
| **Class** | `CScripted2dEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x7c0a90` .. `0x7c0b63` |

## Function Metadata

**Comment:**

2dEffect.cpp:82
DWARF DIE: 11f13e8
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0a90
 * Qualified namespace: CScripted2dEffects
 * Class / struct (namespace): CScripted2dEffects
 * Signature: int32 AddScripted2DEffect(float fRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: CScriptedEffectPairs * | CScriptedEffectPairs
 * TYPE: CEffectUserList * | CEffectUserList
 */

/* WARNING: Unknown calling convention */
/* 2dEffect.cpp:82
   DWARF DIE: 11f13e8
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CScripted2dEffects::AddScripted2DEffect(float fRadius)

{
  bool bVar1;
  long lVar2;
  CScriptedEffectPairs *pCVar3;
  CEffectUserList *pCVar4;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 i2dEffectID@[???] */
  pCVar3 = ms_effectPairs;
  pCVar4 = ms_userLists;
  lVar2 = 0;
  do {
    if (ms_activated[lVar2] == false) {
      ms_activated[lVar2] = true;
                    /* Begin: inline void Flush(CEffectUserList * this) */
      pCVar4->m_bUseList = false;
      ms_effectSequenceTaskIDs[lVar2] = -1;
                    /* Begin: inline void Flush(CScriptedEffectPairs * this)
                       Begin: inline void Flush(CScriptedEffectPair * this) */
      pCVar3->m_pairs[0].m_bUsePartnerImmediately = false;
      pCVar3->m_pairs[1].m_bUsePartnerImmediately = false;
      pCVar3->m_pairs[2].m_bUsePartnerImmediately = false;
      pCVar3->m_pairs[3].m_bUsePartnerImmediately = false;
      pCVar3->m_iNoOfPairs = 0;
      pCVar4->m_userTypesByPedType[0] = -1;
      pCVar4->m_userTypesByPedType[1] = -1;
      pCVar4->m_userTypesByPedType[2] = -1;
      pCVar4->m_userTypesByPedType[3] = -1;
      pCVar4->m_userTypes[0] = -1;
      pCVar4->m_userTypes[1] = -1;
      pCVar4->m_userTypes[2] = -1;
      pCVar4->m_userTypes[3] = -1;
      pCVar3->m_pairs[0].m_iPartnerUseMode2 = -1;
      pCVar3->m_pairs[1].m_iPartnerUseMode2 = -1;
      pCVar3->m_pairs[2].m_iPartnerUseMode2 = -1;
      pCVar3->m_pairs[3].m_iPartnerUseMode2 = -1;
      pCVar3->m_pairs[0].m_iEffect2 = -1;
      pCVar3->m_pairs[0].m_iWaitingTask2 = -1;
      pCVar3->m_pairs[0].m_iPartnerTask1 = -1;
      pCVar3->m_pairs[0].m_iPartnerUseMode1 = -1;
      pCVar3->m_pairs[0].m_iEffect1 = -1;
      pCVar3->m_pairs[0].m_iWaitingTask1 = -1;
      pCVar3->m_pairs[1].m_iPartnerTask1 = -1;
      pCVar3->m_pairs[1].m_iPartnerUseMode1 = -1;
      pCVar3->m_pairs[1].m_iEffect2 = -1;
      pCVar3->m_pairs[1].m_iWaitingTask2 = -1;
      pCVar3->m_pairs[1].m_iEffect1 = -1;
      pCVar3->m_pairs[1].m_iWaitingTask1 = -1;
      pCVar3->m_pairs[2].m_iEffect2 = -1;
      pCVar3->m_pairs[2].m_iWaitingTask2 = -1;
      pCVar3->m_pairs[2].m_iPartnerTask1 = -1;
      pCVar3->m_pairs[2].m_iPartnerUseMode1 = -1;
      pCVar3->m_pairs[2].m_iEffect1 = -1;
      pCVar3->m_pairs[2].m_iWaitingTask1 = -1;
      pCVar3->m_pairs[3].m_iPartnerTask1 = -1;
      pCVar3->m_pairs[3].m_iPartnerUseMode1 = -1;
      pCVar3->m_pairs[3].m_iEffect2 = -1;
      pCVar3->m_pairs[3].m_iWaitingTask2 = -1;
      pCVar3->m_pairs[3].m_iEffect1 = -1;
      pCVar3->m_pairs[3].m_iWaitingTask1 = -1;
      ms_useAgainFlags[lVar2] = false;
      ms_radii[lVar2] = SUB164((float16)fRadius,0);
      return (int32)lVar2;
    }
    pCVar3 = pCVar3 + 1;
    pCVar4 = pCVar4 + 1;
    bVar1 = lVar2 < 0x3f;
    lVar2 = lVar2 + 1;
  } while (bVar1);
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0a90` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x7c0a9c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdc24c8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c0aa0` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdc0bc4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c0aa8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7c0aa8` | **COPY** | `(unique, 0x10000658, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x7c0aac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7c0aac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x7c0aac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000658, 8), (unique, 0x10000660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7c0aac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7c0aac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7c0aac` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xdc0a04, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7c0ab0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x7c0ab0` | **CBRANCH** | `` | `(ram, 0x7c0ad0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7c0ab8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x7c0abc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7c0ac0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7c0ac4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 8), (const, 0x3f, 8)` | Signed integer less-than (<) |
| 17 | `0x7c0ac4` | **CBRANCH** | `` | `(ram, 0x7c0aac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7c0ac4` | **COPY** | `(unique, 0x10000660, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x7c0acc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x7c0acc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 21 | `0x7c0ad4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7c0ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x7c0ad4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xdc0a04, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7c0ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x7c0ae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7c0aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 27 | `0x7c0aec` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xdc0ac4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7c0aec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7c0af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x7c0af4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7c0af4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000120, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7c0af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x7c0af8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7c0af8` | **PTRADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7c0af8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000298, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7c0afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x7c0afc` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7c0afc` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7c0afc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7c0b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x7c0b00` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7c0b00` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7c0b00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7c0b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x7c0b04` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7c0b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 47 | `0x7c0b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 48 | `0x7c0b08` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7c0b08` | **PTRADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7c0b08` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7c0b08` | **PTRADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x7c0b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 53 | `0x7c0b08` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7c0b08` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7c0b08` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7c0b08` | **PTRADD** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7c0b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 58 | `0x7c0b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 59 | `0x7c0b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 60 | `0x7c0b0c` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7c0b0c` | **PTRADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7c0b0c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7c0b0c` | **PTRADD** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7c0b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 65 | `0x7c0b0c` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7c0b0c` | **PTRADD** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7c0b0c` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7c0b0c` | **PTRADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7c0b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000410, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 70 | `0x7c0b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 71 | `0x7c0b18` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7c0b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7c0b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 74 | `0x7c0b1c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7c0b1c` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x100001a8, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7c0b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7c0b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 78 | `0x7c0b20` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7c0b20` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(unique, 0x100001b8, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7c0b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7c0b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 82 | `0x7c0b24` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7c0b24` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100001c8, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7c0b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000300, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7c0b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 86 | `0x7c0b30` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7c0b30` | **PTRADD** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7c0b30` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7c0b30` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7c0b30` | **PTRADD** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7c0b30` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000438, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7c0b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000440, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 93 | `0x7c0b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 94 | `0x7c0b34` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7c0b34` | **PTRADD** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7c0b34` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000450, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7c0b34` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7c0b34` | **PTRADD** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7c0b34` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000468, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7c0b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 101 | `0x7c0b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 102 | `0x7c0b38` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7c0b38` | **PTRADD** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7c0b38` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7c0b38` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7c0b38` | **PTRADD** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7c0b38` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7c0b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 109 | `0x7c0b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 110 | `0x7c0b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 111 | `0x7c0b3c` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7c0b3c` | **PTRADD** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7c0b3c` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7c0b3c` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7c0b3c` | **PTRADD** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004c0, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x7c0b3c` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7c0b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 118 | `0x7c0b3c` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7c0b3c` | **PTRADD** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004d8, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7c0b3c` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x100004e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7c0b3c` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7c0b3c` | **PTRADD** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7c0b3c` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100004f8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7c0b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000500, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 125 | `0x7c0b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 126 | `0x7c0b40` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7c0b40` | **PTRADD** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7c0b40` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7c0b40` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7c0b40` | **PTRADD** | `(unique, 0x10000528, 8)` | `(unique, 0x10000520, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7c0b40` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7c0b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 133 | `0x7c0b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000548, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 134 | `0x7c0b44` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7c0b44` | **PTRADD** | `(unique, 0x10000540, 8)` | `(unique, 0x10000538, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7c0b44` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000540, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7c0b44` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7c0b44` | **PTRADD** | `(unique, 0x10000558, 8)` | `(unique, 0x10000550, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7c0b44` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000558, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7c0b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 141 | `0x7c0b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000578, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 142 | `0x7c0b48` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7c0b48` | **PTRADD** | `(unique, 0x10000570, 8)` | `(unique, 0x10000568, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7c0b48` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x10000570, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7c0b48` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7c0b48` | **PTRADD** | `(unique, 0x10000588, 8)` | `(unique, 0x10000580, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7c0b48` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000588, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7c0b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000590, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 149 | `0x7c0b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 150 | `0x7c0b4c` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7c0b4c` | **PTRADD** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000598, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7c0b4c` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x100005a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7c0b4c` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7c0b4c` | **PTRADD** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005b0, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7c0b4c` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100005b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7c0b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 157 | `0x7c0b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 158 | `0x7c0b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000608, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 159 | `0x7c0b50` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7c0b50` | **PTRADD** | `(unique, 0x100005d0, 8)` | `(unique, 0x100005c8, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x7c0b50` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x100005d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7c0b50` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7c0b50` | **PTRADD** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005e0, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7c0b50` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100005e8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7c0b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 166 | `0x7c0b50` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7c0b50` | **PTRADD** | `(unique, 0x10000600, 8)` | `(unique, 0x100005f8, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x7c0b50` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x10000600, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7c0b50` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7c0b50` | **PTRADD** | `(unique, 0x10000618, 8)` | `(unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x7c0b50` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000618, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7c0b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000620, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 173 | `0x7c0b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 174 | `0x7c0b54` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7c0b54` | **PTRADD** | `(unique, 0x10000630, 8)` | `(unique, 0x10000628, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x7c0b54` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7c0b54` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7c0b54` | **PTRADD** | `(unique, 0x10000648, 8)` | `(unique, 0x10000640, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x7c0b54` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000648, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7c0b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 181 | `0x7c0b58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x7c0b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 183 | `0x7c0b58` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xdc49c8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7c0b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 185 | `0x7c0b5c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x7c0b5c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xdc4a08, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7c0b5c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000028, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x7c0b60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 189 | `0x7c0b60` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fRadius | (VARIABLE, 0x0, 4) | ? | — | 168 | 168 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 49 | 50 | 1 |
| lVar2 | (unique, 0x10000658, 8) | ? | — | 196 | 430 | 234 |
| lVar2 | (unique, 0x10000660, 8) | ? | — | 196 | 431 | 235 |
| lVar2 | (register, 0x4000, 8) | ? | — | 13 | 243 | 230 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 197 | 244 | 47 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 197 | 426 | 229 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 4 | 197 | 193 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 198 | 245 | 47 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 198 | 343 | 145 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 6 | 198 | 192 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fRadius | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4000, 8) | 0x7c0aac | PTRADD@0x7c0aac, PTRADD@0x7c0ad4, PTRADD@0x7c0aec, PTRADD@0x7c0b58, PTRADD@0x7c0b5c, SU... |
| pCVar3 | (register, 0x4040, 8) | 0x7c0aac | PTRSUB@0x7c0af4, PTRSUB@0x7c0af8, PTRSUB@0x7c0afc, PTRSUB@0x7c0b00, PTRSUB@0x7c0b04, PT... |
| pCVar4 | (register, 0x4048, 8) | 0x7c0aac | PTRSUB@0x7c0ae8, PTRSUB@0x7c0b08, PTRSUB@0x7c0b08, PTRSUB@0x7c0b08, PTRSUB@0x7c0b08, PT... |

### SSA Def-Use Graph

Nodes: 11 | Edges: 70

## Decompiler AST

Nodes: 386 | Edges: 385

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0a90 | — |
| block_1 | BlockNode | B1 | 0x7c0aac | — |
| block_2 | BlockNode | B2 | 0x7c0ad0 | — |
| block_3 | BlockNode | B3 | 0x7c0ab4 | — |
| block_4 | BlockNode | B4 | 0x7c0ac8 | — |
| stmt_0 | StmtNode | assignment | 0x7c0a90 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c0a9c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdc24c8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c0aa0 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdc0bc4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c0aa8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0aa8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000658, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c0aac | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x7c0aac | 6 |
| expr_13 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c0aac | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x10000658, 8), (unique, 0x10000660, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c0aac | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c0aac | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c0aac | 10 |
| expr_21 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xdc0a04, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c0ab0 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x7c0ab0 | 12 |
| expr_25 | ExprNode | None (ram, 0x7c0ad0, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c0ab8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c0abc | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x94, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c0ac0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c0ac4 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 8), (const, 0x3f, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7c0ac4 | 17 |
| expr_35 | ExprNode | None (ram, 0x7c0aac, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c0ac4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000660, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | return | 0x7c0acc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c0acc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c0ad4 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | store | 0x7c0ad4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c0ad4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xdc0a04, 8) | — | — |
| stmt_48 | StmtNode | store | 0x7c0ae8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c0ae8 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7c0aec | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c0aec | 27 |
| expr_55 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xdc0ac4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c0aec | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | store | 0x7c0af4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c0af4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000120, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c0af4 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000120, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | store | 0x7c0af8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c0af8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c0af8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_70 | StmtNode | assignment | 0x7c0af8 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000298, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | store | 0x7c0afc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c0afc | 37 |
| expr_75 | ExprNode | (unique, 0x10000140, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c0afc | 38 |
| expr_77 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_78 | StmtNode | assignment | 0x7c0afc | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a8, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | store | 0x7c0b00 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c0b00 | 41 |
| expr_83 | ExprNode | (unique, 0x10000150, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c0b00 | 42 |
| expr_85 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_86 | StmtNode | assignment | 0x7c0b00 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b8, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | store | 0x7c0b04 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c0b04 | 45 |
| expr_91 | ExprNode | (unique, 0x10000160, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7c0b08 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | store | 0x7c0b08 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c0b08 | 48 |
| expr_97 | ExprNode | (unique, 0x10000398, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c0b08 | 49 |
| expr_99 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000398, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_100 | StmtNode | assignment | 0x7c0b08 | 50 |
| expr_101 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c0b08 | 51 |
| expr_103 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_104 | StmtNode | store | 0x7c0b08 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c0b08 | 53 |
| expr_107 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c0b08 | 54 |
| expr_109 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100003b8, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_110 | StmtNode | assignment | 0x7c0b08 | 55 |
| expr_111 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c0b08 | 56 |
| expr_113 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003c8, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_114 | StmtNode | store | 0x7c0b08 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | store | 0x7c0b0c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | store | 0x7c0b0c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c0b0c | 60 |
| expr_121 | ExprNode | (unique, 0x100003d8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c0b0c | 61 |
| expr_123 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100003d8, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_124 | StmtNode | assignment | 0x7c0b0c | 62 |
| expr_125 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c0b0c | 63 |
| expr_127 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_128 | StmtNode | store | 0x7c0b0c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c0b0c | 65 |
| expr_131 | ExprNode | (unique, 0x100003f8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c0b0c | 66 |
| expr_133 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100003f8, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_134 | StmtNode | assignment | 0x7c0b0c | 67 |
| expr_135 | ExprNode | (unique, 0x10000408, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c0b0c | 68 |
| expr_137 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000408, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_138 | StmtNode | store | 0x7c0b0c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000410, 8), (const, 0xffffffff, 4) | — | — |
| stmt_140 | StmtNode | store | 0x7c0b18 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c0b18 | 71 |
| expr_143 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c0b18 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8), (const, 0x1c, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7c0b1c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c0b1c | 74 |
| expr_149 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c0b1c | 75 |
| expr_151 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100001a8, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_152 | StmtNode | assignment | 0x7c0b1c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e0, 8), (const, 0x1c, 8) | — | — |
| stmt_154 | StmtNode | store | 0x7c0b20 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c0b20 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c0b20 | 79 |
| expr_159 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100001b8, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_160 | StmtNode | assignment | 0x7c0b20 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f0, 8), (const, 0x1c, 8) | — | — |
| stmt_162 | StmtNode | store | 0x7c0b24 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c0b24 | 82 |
| expr_165 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c0b24 | 83 |
| expr_167 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100001c8, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_168 | StmtNode | assignment | 0x7c0b24 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000300, 8), (const, 0x1c, 8) | — | — |
| stmt_170 | StmtNode | store | 0x7c0b30 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0xffffffff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c0b30 | 86 |
| expr_173 | ExprNode | (unique, 0x10000418, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c0b30 | 87 |
| expr_175 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000418, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_176 | StmtNode | assignment | 0x7c0b30 | 88 |
| expr_177 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000420, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c0b30 | 89 |
| expr_179 | ExprNode | (unique, 0x10000430, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c0b30 | 90 |
| expr_181 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_182 | StmtNode | assignment | 0x7c0b30 | 91 |
| expr_183 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000438, 8), (const, 0x14, 8) | — | — |
| stmt_184 | StmtNode | store | 0x7c0b30 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000440, 8), (const, 0xffffffff, 4) | — | — |
| stmt_186 | StmtNode | store | 0x7c0b34 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c0b34 | 94 |
| expr_189 | ExprNode | (unique, 0x10000448, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c0b34 | 95 |
| expr_191 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000448, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_192 | StmtNode | assignment | 0x7c0b34 | 96 |
| expr_193 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000450, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c0b34 | 97 |
| expr_195 | ExprNode | (unique, 0x10000460, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c0b34 | 98 |
| expr_197 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000460, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_198 | StmtNode | assignment | 0x7c0b34 | 99 |
| expr_199 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000468, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | store | 0x7c0b34 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0xffffffff, 4) | — | — |
| stmt_202 | StmtNode | store | 0x7c0b38 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0xffffffff, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c0b38 | 102 |
| expr_205 | ExprNode | (unique, 0x10000478, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c0b38 | 103 |
| expr_207 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000478, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_208 | StmtNode | assignment | 0x7c0b38 | 104 |
| expr_209 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000480, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c0b38 | 105 |
| expr_211 | ExprNode | (unique, 0x10000490, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c0b38 | 106 |
| expr_213 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_214 | StmtNode | assignment | 0x7c0b38 | 107 |
| expr_215 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000498, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | store | 0x7c0b38 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_218 | StmtNode | store | 0x7c0b3c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_220 | StmtNode | store | 0x7c0b3c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c0b3c | 111 |
| expr_223 | ExprNode | (unique, 0x100004a8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c0b3c | 112 |
| expr_225 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004a8, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_226 | StmtNode | assignment | 0x7c0b3c | 113 |
| expr_227 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100004b0, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c0b3c | 114 |
| expr_229 | ExprNode | (unique, 0x100004c0, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c0b3c | 115 |
| expr_231 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100004c0, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_232 | StmtNode | assignment | 0x7c0b3c | 116 |
| expr_233 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100004c8, 8), (const, 0xc, 8) | — | — |
| stmt_234 | StmtNode | store | 0x7c0b3c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c0b3c | 118 |
| expr_237 | ExprNode | (unique, 0x100004d8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c0b3c | 119 |
| expr_239 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100004d8, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_240 | StmtNode | assignment | 0x7c0b3c | 120 |
| expr_241 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100004e0, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c0b3c | 121 |
| expr_243 | ExprNode | (unique, 0x100004f0, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c0b3c | 122 |
| expr_245 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x100004f0, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_246 | StmtNode | assignment | 0x7c0b3c | 123 |
| expr_247 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100004f8, 8), (const, 0x14, 8) | — | — |
| stmt_248 | StmtNode | store | 0x7c0b3c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000500, 8), (const, 0xffffffff, 4) | — | — |
| stmt_250 | StmtNode | store | 0x7c0b40 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0xffffffff, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c0b40 | 126 |
| expr_253 | ExprNode | (unique, 0x10000508, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c0b40 | 127 |
| expr_255 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000508, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_256 | StmtNode | assignment | 0x7c0b40 | 128 |
| expr_257 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000510, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c0b40 | 129 |
| expr_259 | ExprNode | (unique, 0x10000520, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c0b40 | 130 |
| expr_261 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000520, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_262 | StmtNode | assignment | 0x7c0b40 | 131 |
| expr_263 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000528, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | store | 0x7c0b40 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0xffffffff, 4) | — | — |
| stmt_266 | StmtNode | store | 0x7c0b44 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000548, 8), (const, 0xffffffff, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c0b44 | 134 |
| expr_269 | ExprNode | (unique, 0x10000538, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c0b44 | 135 |
| expr_271 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000538, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_272 | StmtNode | assignment | 0x7c0b44 | 136 |
| expr_273 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000540, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c0b44 | 137 |
| expr_275 | ExprNode | (unique, 0x10000550, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c0b44 | 138 |
| expr_277 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000550, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_278 | StmtNode | assignment | 0x7c0b44 | 139 |
| expr_279 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000558, 8), (const, 0x14, 8) | — | — |
| stmt_280 | StmtNode | store | 0x7c0b44 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0xffffffff, 4) | — | — |
| stmt_282 | StmtNode | store | 0x7c0b48 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000578, 8), (const, 0xffffffff, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c0b48 | 142 |
| expr_285 | ExprNode | (unique, 0x10000568, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c0b48 | 143 |
| expr_287 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000568, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_288 | StmtNode | assignment | 0x7c0b48 | 144 |
| expr_289 | ExprNode | (unique, 0x10000578, 8) (unique, 0x10000570, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c0b48 | 145 |
| expr_291 | ExprNode | (unique, 0x10000580, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c0b48 | 146 |
| expr_293 | ExprNode | (unique, 0x10000588, 8) (unique, 0x10000580, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_294 | StmtNode | assignment | 0x7c0b48 | 147 |
| expr_295 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000588, 8), (const, 0xc, 8) | — | — |
| stmt_296 | StmtNode | store | 0x7c0b48 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000590, 8), (const, 0xffffffff, 4) | — | — |
| stmt_298 | StmtNode | store | 0x7c0b4c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c0b4c | 150 |
| expr_301 | ExprNode | (unique, 0x10000598, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c0b4c | 151 |
| expr_303 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x10000598, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_304 | StmtNode | assignment | 0x7c0b4c | 152 |
| expr_305 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x100005a0, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c0b4c | 153 |
| expr_307 | ExprNode | (unique, 0x100005b0, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c0b4c | 154 |
| expr_309 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x100005b0, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_310 | StmtNode | assignment | 0x7c0b4c | 155 |
| expr_311 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x100005b8, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | store | 0x7c0b4c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_314 | StmtNode | store | 0x7c0b50 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_316 | StmtNode | store | 0x7c0b50 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000608, 8), (const, 0xffffffff, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c0b50 | 159 |
| expr_319 | ExprNode | (unique, 0x100005c8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c0b50 | 160 |
| expr_321 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x100005c8, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_322 | StmtNode | assignment | 0x7c0b50 | 161 |
| expr_323 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x100005d0, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c0b50 | 162 |
| expr_325 | ExprNode | (unique, 0x100005e0, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c0b50 | 163 |
| expr_327 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x100005e0, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_328 | StmtNode | assignment | 0x7c0b50 | 164 |
| expr_329 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x100005e8, 8), (const, 0xc, 8) | — | — |
| stmt_330 | StmtNode | store | 0x7c0b50 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c0b50 | 166 |
| expr_333 | ExprNode | (unique, 0x100005f8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c0b50 | 167 |
| expr_335 | ExprNode | (unique, 0x10000600, 8) (unique, 0x100005f8, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_336 | StmtNode | assignment | 0x7c0b50 | 168 |
| expr_337 | ExprNode | (unique, 0x10000608, 8) (unique, 0x10000600, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c0b50 | 169 |
| expr_339 | ExprNode | (unique, 0x10000610, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c0b50 | 170 |
| expr_341 | ExprNode | (unique, 0x10000618, 8) (unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_342 | StmtNode | assignment | 0x7c0b50 | 171 |
| expr_343 | ExprNode | (unique, 0x10000620, 8) (unique, 0x10000618, 8), (const, 0x14, 8) | — | — |
| stmt_344 | StmtNode | store | 0x7c0b50 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000620, 8), (const, 0xffffffff, 4) | — | — |
| stmt_346 | StmtNode | store | 0x7c0b54 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0xffffffff, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c0b54 | 174 |
| expr_349 | ExprNode | (unique, 0x10000628, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c0b54 | 175 |
| expr_351 | ExprNode | (unique, 0x10000630, 8) (unique, 0x10000628, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_352 | StmtNode | assignment | 0x7c0b54 | 176 |
| expr_353 | ExprNode | (unique, 0x10000638, 8) (unique, 0x10000630, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c0b54 | 177 |
| expr_355 | ExprNode | (unique, 0x10000640, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c0b54 | 178 |
| expr_357 | ExprNode | (unique, 0x10000648, 8) (unique, 0x10000640, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_358 | StmtNode | assignment | 0x7c0b54 | 179 |
| expr_359 | ExprNode | (unique, 0x10000650, 8) (unique, 0x10000648, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | store | 0x7c0b54 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0xffffffff, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c0b58 | 181 |
| expr_363 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_364 | StmtNode | store | 0x7c0b58 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c0b58 | 183 |
| expr_367 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xdc49c8, 8) | — | — |
| stmt_368 | StmtNode | store | 0x7c0b5c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c0b5c | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c0b5c | 186 |
| expr_373 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xdc4a08, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c0b5c | 187 |
| expr_375 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000028, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_376 | StmtNode | return | 0x7c0b60 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c0b60 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0a90 | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x7c0a9c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdc24c8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdc24c8, 8) | inferred |
| 2 | 0x7c0aa0 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0bc4, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdc0bc4, 8) | inferred |
| 3 | 0x7c0aa8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7c0aa8 | (unique, 0x10000658, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000658, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x7c0aac | (unique, 0xe300, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 6 | 0x7c0aac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x7c0aac | (register, 0x4000, 8) = phi((unique, 0x10000658, 8), (unique, 0x10000660, 8)) | (register, 0x4000, 8) | (unique, 0x10000658, 8), (unique, 0x10000660, 8) | inferred |
| 8 | 0x7c0aac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x7c0aac | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x7c0aac | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0a04, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xdc0a04, 8) | inferred |
| 11 | 0x7c0ab0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 12 | 0x7c0ab0 | if ((unique, 0x31500, 1)) goto (ram, 0x7c0ad0, 1) |  | (ram, 0x7c0ad0, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x7c0ab8 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 14 | 0x7c0abc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x94, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x94, 8) | inferred |
| 15 | 0x7c0ac0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 16 | 0x7c0ac4 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 8), (const, 0x3f, 8)) | (unique, 0x2400, 1) | (register, 0x4000, 8), (const, 0x3f, 8) | inferred |
| 17 | 0x7c0ac4 | if ((unique, 0x2400, 1)) goto (ram, 0x7c0aac, 1) |  | (ram, 0x7c0aac, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x7c0ac4 | (unique, 0x10000660, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000660, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x7c0acc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x7c0acc | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 21 | 0x7c0ad4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 22 | 0x7c0ad4 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 23 | 0x7c0ad4 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0a04, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xdc0a04, 8) | inferred |
| 24 | 0x7c0ae8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 25 | 0x7c0ae8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 26 | 0x7c0aec | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 27 | 0x7c0aec | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0ac4, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xdc0ac4, 8) | inferred |
| 28 | 0x7c0aec | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7c0af4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 30 | 0x7c0af4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000120, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7c0af4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000120, 8), (const, 0x20, 8) | inferred |
| 32 | 0x7c0af8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 33 | 0x7c0af8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7c0af8 | (unique, 0x10000298, 8) = ptradd((unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 35 | 0x7c0af8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000298, 8), (const, 0x20, 8) | inferred |
| 36 | 0x7c0afc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 37 | 0x7c0afc | (unique, 0x10000140, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000140, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 38 | 0x7c0afc | (unique, 0x100002a8, 8) = ptradd((unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 39 | 0x7c0afc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a8, 8), (const, 0x20, 8) | inferred |
| 40 | 0x7c0b00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 41 | 0x7c0b00 | (unique, 0x10000150, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000150, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 42 | 0x7c0b00 | (unique, 0x100002b8, 8) = ptradd((unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 43 | 0x7c0b00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b8, 8), (const, 0x20, 8) | inferred |
| 44 | 0x7c0b04 | *((unique, 0x10000160, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | exact |
| 45 | 0x7c0b04 | (unique, 0x10000160, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7c0b08 | *((unique, 0x100003a0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a0, 8), (const, 0xffffffff, 4) | exact |
| 47 | 0x7c0b08 | *((unique, 0x100003c0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0xffffffff, 4) | exact |
| 48 | 0x7c0b08 | (unique, 0x10000398, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000398, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 49 | 0x7c0b08 | (unique, 0x100003a0, 8) = ptradd((unique, 0x10000398, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000398, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 50 | 0x7c0b08 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100003a8, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 51 | 0x7c0b08 | (unique, 0x100003b0, 8) = ptradd((unique, 0x100003a8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 52 | 0x7c0b08 | *((unique, 0x100003b0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0xffffffff, 4) | exact |
| 53 | 0x7c0b08 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100003b8, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 54 | 0x7c0b08 | (unique, 0x100003c0, 8) = ptradd((unique, 0x100003b8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100003b8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 55 | 0x7c0b08 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100003c8, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 56 | 0x7c0b08 | (unique, 0x100003d0, 8) = ptradd((unique, 0x100003c8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 57 | 0x7c0b08 | *((unique, 0x100003d0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d0, 8), (const, 0xffffffff, 4) | exact |
| 58 | 0x7c0b0c | *((unique, 0x100003e0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e0, 8), (const, 0xffffffff, 4) | exact |
| 59 | 0x7c0b0c | *((unique, 0x10000400, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0xffffffff, 4) | exact |
| 60 | 0x7c0b0c | (unique, 0x100003d8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7c0b0c | (unique, 0x100003e0, 8) = ptradd((unique, 0x100003d8, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 62 | 0x7c0b0c | (unique, 0x100003e8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7c0b0c | (unique, 0x100003f0, 8) = ptradd((unique, 0x100003e8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 64 | 0x7c0b0c | *((unique, 0x100003f0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0xffffffff, 4) | exact |
| 65 | 0x7c0b0c | (unique, 0x100003f8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7c0b0c | (unique, 0x10000400, 8) = ptradd((unique, 0x100003f8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 67 | 0x7c0b0c | (unique, 0x10000408, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7c0b0c | (unique, 0x10000410, 8) = ptradd((unique, 0x10000408, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 69 | 0x7c0b0c | *((unique, 0x10000410, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000410, 8), (const, 0xffffffff, 4) | exact |
| 70 | 0x7c0b18 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 71 | 0x7c0b18 | (unique, 0x10000198, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000198, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 72 | 0x7c0b18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8), (const, 0x1c, 8) | inferred |
| 73 | 0x7c0b1c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 74 | 0x7c0b1c | (unique, 0x100001a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001a8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 75 | 0x7c0b1c | (unique, 0x100002e0, 8) = ptradd((unique, 0x100001a8, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100001a8, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 76 | 0x7c0b1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e0, 8), (const, 0x1c, 8) | inferred |
| 77 | 0x7c0b20 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 78 | 0x7c0b20 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001b8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 79 | 0x7c0b20 | (unique, 0x100002f0, 8) = ptradd((unique, 0x100001b8, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100001b8, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 80 | 0x7c0b20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f0, 8), (const, 0x1c, 8) | inferred |
| 81 | 0x7c0b24 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 82 | 0x7c0b24 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001c8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 83 | 0x7c0b24 | (unique, 0x10000300, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x10000300, 8) | (unique, 0x100001c8, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 84 | 0x7c0b24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000300, 8), (const, 0x1c, 8) | inferred |
| 85 | 0x7c0b30 | *((unique, 0x10000428, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0xffffffff, 4) | exact |
| 86 | 0x7c0b30 | (unique, 0x10000418, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000418, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 87 | 0x7c0b30 | (unique, 0x10000420, 8) = ptradd((unique, 0x10000418, 8), (const, 0x0, 8), (const, 0x24, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (const, 0x0, 8), (const, 0x24, 8) | inferred |
| 88 | 0x7c0b30 | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x10, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x10, 8) | inferred |
| 89 | 0x7c0b30 | (unique, 0x10000430, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000430, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 90 | 0x7c0b30 | (unique, 0x10000438, 8) = ptradd((unique, 0x10000430, 8), (const, 0x0, 8), (const, 0x24, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x0, 8), (const, 0x24, 8) | inferred |
| 91 | 0x7c0b30 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x14, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000438, 8), (const, 0x14, 8) | inferred |
| 92 | 0x7c0b30 | *((unique, 0x10000440, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000440, 8), (const, 0xffffffff, 4) | exact |
| 93 | 0x7c0b34 | *((unique, 0x10000458, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0xffffffff, 4) | exact |
| 94 | 0x7c0b34 | (unique, 0x10000448, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000448, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 95 | 0x7c0b34 | (unique, 0x10000450, 8) = ptradd((unique, 0x10000448, 8), (const, 0x0, 8), (const, 0x24, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x0, 8), (const, 0x24, 8) | inferred |
| 96 | 0x7c0b34 | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x8, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000450, 8), (const, 0x8, 8) | inferred |
| 97 | 0x7c0b34 | (unique, 0x10000460, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000460, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 98 | 0x7c0b34 | (unique, 0x10000468, 8) = ptradd((unique, 0x10000460, 8), (const, 0x0, 8), (const, 0x24, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x0, 8), (const, 0x24, 8) | inferred |
| 99 | 0x7c0b34 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000468, 8), (const, 0xc, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000468, 8), (const, 0xc, 8) | inferred |
| 100 | 0x7c0b34 | *((unique, 0x10000470, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0xffffffff, 4) | exact |
| 101 | 0x7c0b38 | *((unique, 0x10000488, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0xffffffff, 4) | exact |
| 102 | 0x7c0b38 | (unique, 0x10000478, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000478, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 103 | 0x7c0b38 | (unique, 0x10000480, 8) = ptradd((unique, 0x10000478, 8), (const, 0x0, 8), (const, 0x24, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (const, 0x0, 8), (const, 0x24, 8) | inferred |
| 104 | 0x7c0b38 | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7c0b38 | (unique, 0x10000490, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000490, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 106 | 0x7c0b38 | (unique, 0x10000498, 8) = ptradd((unique, 0x10000490, 8), (const, 0x0, 8), (const, 0x24, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x0, 8), (const, 0x24, 8) | inferred |
| 107 | 0x7c0b38 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x4, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000498, 8), (const, 0x4, 8) | inferred |
| 108 | 0x7c0b38 | *((unique, 0x100004a0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0xffffffff, 4) | exact |
| 109 | 0x7c0b3c | *((unique, 0x100004b8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0xffffffff, 4) | exact |
| 110 | 0x7c0b3c | *((unique, 0x100004e8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e8, 8), (const, 0xffffffff, 4) | exact |
| 111 | 0x7c0b3c | (unique, 0x100004a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100004a8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 112 | 0x7c0b3c | (unique, 0x100004b0, 8) = ptradd((unique, 0x100004a8, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 113 | 0x7c0b3c | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x8, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x8, 8) | inferred |
| 114 | 0x7c0b3c | (unique, 0x100004c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100004c0, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 115 | 0x7c0b3c | (unique, 0x100004c8, 8) = ptradd((unique, 0x100004c0, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004c0, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 116 | 0x7c0b3c | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0xc, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100004c8, 8), (const, 0xc, 8) | inferred |
| 117 | 0x7c0b3c | *((unique, 0x100004d0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d0, 8), (const, 0xffffffff, 4) | exact |
| 118 | 0x7c0b3c | (unique, 0x100004d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100004d8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 119 | 0x7c0b3c | (unique, 0x100004e0, 8) = ptradd((unique, 0x100004d8, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100004d8, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 120 | 0x7c0b3c | (unique, 0x100004e8, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x10, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100004e0, 8), (const, 0x10, 8) | inferred |
| 121 | 0x7c0b3c | (unique, 0x100004f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100004f0, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 122 | 0x7c0b3c | (unique, 0x100004f8, 8) = ptradd((unique, 0x100004f0, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100004f0, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 123 | 0x7c0b3c | (unique, 0x10000500, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x14, 8)) | (unique, 0x10000500, 8) | (unique, 0x100004f8, 8), (const, 0x14, 8) | inferred |
| 124 | 0x7c0b3c | *((unique, 0x10000500, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000500, 8), (const, 0xffffffff, 4) | exact |
| 125 | 0x7c0b40 | *((unique, 0x10000518, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0xffffffff, 4) | exact |
| 126 | 0x7c0b40 | (unique, 0x10000508, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000508, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 127 | 0x7c0b40 | (unique, 0x10000510, 8) = ptradd((unique, 0x10000508, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000508, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 128 | 0x7c0b40 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000510, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7c0b40 | (unique, 0x10000520, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000520, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 130 | 0x7c0b40 | (unique, 0x10000528, 8) = ptradd((unique, 0x10000520, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000520, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 131 | 0x7c0b40 | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x4, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (const, 0x4, 8) | inferred |
| 132 | 0x7c0b40 | *((unique, 0x10000530, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0xffffffff, 4) | exact |
| 133 | 0x7c0b44 | *((unique, 0x10000548, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000548, 8), (const, 0xffffffff, 4) | exact |
| 134 | 0x7c0b44 | (unique, 0x10000538, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000538, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 135 | 0x7c0b44 | (unique, 0x10000540, 8) = ptradd((unique, 0x10000538, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000538, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 136 | 0x7c0b44 | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x10, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000540, 8), (const, 0x10, 8) | inferred |
| 137 | 0x7c0b44 | (unique, 0x10000550, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000550, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 138 | 0x7c0b44 | (unique, 0x10000558, 8) = ptradd((unique, 0x10000550, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000550, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 139 | 0x7c0b44 | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x14, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000558, 8), (const, 0x14, 8) | inferred |
| 140 | 0x7c0b44 | *((unique, 0x10000560, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0xffffffff, 4) | exact |
| 141 | 0x7c0b48 | *((unique, 0x10000578, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000578, 8), (const, 0xffffffff, 4) | exact |
| 142 | 0x7c0b48 | (unique, 0x10000568, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000568, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 143 | 0x7c0b48 | (unique, 0x10000570, 8) = ptradd((unique, 0x10000568, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000568, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 144 | 0x7c0b48 | (unique, 0x10000578, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x8, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000570, 8), (const, 0x8, 8) | inferred |
| 145 | 0x7c0b48 | (unique, 0x10000580, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000580, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 146 | 0x7c0b48 | (unique, 0x10000588, 8) = ptradd((unique, 0x10000580, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000580, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 147 | 0x7c0b48 | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000588, 8), (const, 0xc, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000588, 8), (const, 0xc, 8) | inferred |
| 148 | 0x7c0b48 | *((unique, 0x10000590, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000590, 8), (const, 0xffffffff, 4) | exact |
| 149 | 0x7c0b4c | *((unique, 0x100005a8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a8, 8), (const, 0xffffffff, 4) | exact |
| 150 | 0x7c0b4c | (unique, 0x10000598, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000598, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 151 | 0x7c0b4c | (unique, 0x100005a0, 8) = ptradd((unique, 0x10000598, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000598, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 152 | 0x7c0b4c | (unique, 0x100005a8, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100005a0, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7c0b4c | (unique, 0x100005b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100005b0, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 154 | 0x7c0b4c | (unique, 0x100005b8, 8) = ptradd((unique, 0x100005b0, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x100005b8, 8) | (unique, 0x100005b0, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 155 | 0x7c0b4c | (unique, 0x100005c0, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x4, 8)) | (unique, 0x100005c0, 8) | (unique, 0x100005b8, 8), (const, 0x4, 8) | inferred |
| 156 | 0x7c0b4c | *((unique, 0x100005c0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0xffffffff, 4) | exact |
| 157 | 0x7c0b50 | *((unique, 0x100005d8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d8, 8), (const, 0xffffffff, 4) | exact |
| 158 | 0x7c0b50 | *((unique, 0x10000608, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000608, 8), (const, 0xffffffff, 4) | exact |
| 159 | 0x7c0b50 | (unique, 0x100005c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100005c8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 160 | 0x7c0b50 | (unique, 0x100005d0, 8) = ptradd((unique, 0x100005c8, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100005c8, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 161 | 0x7c0b50 | (unique, 0x100005d8, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x8, 8)) | (unique, 0x100005d8, 8) | (unique, 0x100005d0, 8), (const, 0x8, 8) | inferred |
| 162 | 0x7c0b50 | (unique, 0x100005e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100005e0, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 163 | 0x7c0b50 | (unique, 0x100005e8, 8) = ptradd((unique, 0x100005e0, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100005e0, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 164 | 0x7c0b50 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0xc, 8)) | (unique, 0x100005f0, 8) | (unique, 0x100005e8, 8), (const, 0xc, 8) | inferred |
| 165 | 0x7c0b50 | *((unique, 0x100005f0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f0, 8), (const, 0xffffffff, 4) | exact |
| 166 | 0x7c0b50 | (unique, 0x100005f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100005f8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 167 | 0x7c0b50 | (unique, 0x10000600, 8) = ptradd((unique, 0x100005f8, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x10000600, 8) | (unique, 0x100005f8, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 168 | 0x7c0b50 | (unique, 0x10000608, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x10, 8)) | (unique, 0x10000608, 8) | (unique, 0x10000600, 8), (const, 0x10, 8) | inferred |
| 169 | 0x7c0b50 | (unique, 0x10000610, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000610, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 170 | 0x7c0b50 | (unique, 0x10000618, 8) = ptradd((unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 171 | 0x7c0b50 | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x14, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000618, 8), (const, 0x14, 8) | inferred |
| 172 | 0x7c0b50 | *((unique, 0x10000620, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000620, 8), (const, 0xffffffff, 4) | exact |
| 173 | 0x7c0b54 | *((unique, 0x10000638, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0xffffffff, 4) | exact |
| 174 | 0x7c0b54 | (unique, 0x10000628, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000628, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 175 | 0x7c0b54 | (unique, 0x10000630, 8) = ptradd((unique, 0x10000628, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000628, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 176 | 0x7c0b54 | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000630, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7c0b54 | (unique, 0x10000640, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000640, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 178 | 0x7c0b54 | (unique, 0x10000648, 8) = ptradd((unique, 0x10000640, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000640, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 179 | 0x7c0b54 | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x4, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000648, 8), (const, 0x4, 8) | inferred |
| 180 | 0x7c0b54 | *((unique, 0x10000650, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0xffffffff, 4) | exact |
| 181 | 0x7c0b58 | (unique, 0xe300, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 182 | 0x7c0b58 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 183 | 0x7c0b58 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xdc49c8, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xdc49c8, 8) | inferred |
| 184 | 0x7c0b5c | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 185 | 0x7c0b5c | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 186 | 0x7c0b5c | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4a08, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xdc4a08, 8) | inferred |
| 187 | 0x7c0b5c | (unique, 0x284300, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000028, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 188 | 0x7c0b60 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 189 | 0x7c0b60 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0a90\n0x7c0aa8"]
    BB1["Block 1\n0x7c0aac\n0x7c0ab0"]
    BB2["Block 2\n0x7c0ad0\n0x7c0b60"]
    BB3["Block 3\n0x7c0ab4\n0x7c0ac4"]
    BB4["Block 4\n0x7c0ac8\n0x7c0acc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0a90 | 0x7c0aa8 | 0 | 1 |
| 1 | 0x7c0aac | 0x7c0ab0 | 2 | 2 |
| 2 | 0x7c0ad0 | 0x7c0b60 | 1 | 0 |
| 3 | 0x7c0ab4 | 0x7c0ac4 | 1 | 2 |
| 4 | 0x7c0ac8 | 0x7c0acc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0a90\n0x7c0aab"]
    BB1["Block 1\n0x7c0aac\n0x7c0ab3"]
    BB2["Block 2\n0x7c0ab4\n0x7c0ac7"]
    BB3["Block 3\n0x7c0ac8\n0x7c0acf"]
    BB4["Block 4\n0x7c0ad0\n0x7c0b63"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0a90 | 0x7c0aab | 7 |
| 1 | 0x7c0aac | 0x7c0ab3 | 2 |
| 2 | 0x7c0ab4 | 0x7c0ac7 | 5 |
| 3 | 0x7c0ac8 | 0x7c0acf | 2 |
| 4 | 0x7c0ad0 | 0x7c0b63 | 37 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x100003a0, 8) |
| global_write | addr: (unique, 0x100003c0, 8) |
| global_write | addr: (unique, 0x100003b0, 8) |
| global_write | addr: (unique, 0x100003d0, 8) |
| global_write | addr: (unique, 0x100003e0, 8) |
| global_write | addr: (unique, 0x10000400, 8) |
| global_write | addr: (unique, 0x100003f0, 8) |
| global_write | addr: (unique, 0x10000410, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000428, 8) |
| global_write | addr: (unique, 0x10000440, 8) |
| global_write | addr: (unique, 0x10000458, 8) |
| global_write | addr: (unique, 0x10000470, 8) |
| global_write | addr: (unique, 0x10000488, 8) |
| global_write | addr: (unique, 0x100004a0, 8) |
| global_write | addr: (unique, 0x100004b8, 8) |
| global_write | addr: (unique, 0x100004e8, 8) |
| global_write | addr: (unique, 0x100004d0, 8) |

## Call Graph

```mermaid
flowchart LR
    AddScripted2DEffect["AddScripted2DEffect"]
    AddScripted2DEffect_caller["AddScripted2DEffect"]
    AddScripted2DEffect_caller --> AddScripted2DEffect
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddScripted2DEffect` | `CScripted2dEffects` | `0x31f5e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ba0` | — | — | DATA | No | Yes |
| `0x31f5ec` | CScripted2dEffects::AddScripted2DEffect | CScripted2dEffects | COMPUTED_CALL | Yes | Yes |
| `0x885f80` | — | — | INDIRECTION | No | Yes |
| `0x908ac0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CScripted2dEffects::AddScripted2DEffect | CScripted2dEffects | DATA | Yes | Yes |

## Class Context: `CScripted2dEffects`

```mermaid
classDiagram
    class CScripted2dEffects {
        undefined ?
        AddScripted2DEffect()
        GetEffectPairs()
        GetIndex()
        Init()
        Save()
    }
    note "No inheritance relations found"
```

