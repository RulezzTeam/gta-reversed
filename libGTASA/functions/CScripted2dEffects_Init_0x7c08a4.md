# Function: `Init`

> **Qualified Name:** `CScripted2dEffects::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c08a4` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CScripted2dEffects` |
| **Class** | `CScripted2dEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x7c08a4` .. `0x7c099f` |

## Function Metadata

**Comment:**

2dEffect.cpp:31
DWARF DIE: 11f1253
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c08a4
 * Qualified namespace: CScripted2dEffects
 * Class / struct (namespace): CScripted2dEffects
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: bool * | bool
 * TYPE: long | long
 * TYPE: CEffectUserList * | CEffectUserList
 */

/* 2dEffect.cpp:31
   DWARF DIE: 11f1253
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CScripted2dEffects::Init(void)

{
  long lVar1;
  CEffectUserList *pCVar2;
  bool *pbVar3;
  
  ms_activated[0x28] = false;
  ms_activated[0x29] = false;
  ms_activated[0x2a] = false;
  ms_activated[0x2b] = false;
  ms_activated[0x2c] = false;
  ms_activated[0x2d] = false;
  ms_activated[0x2e] = false;
  ms_activated[0x2f] = false;
                    /* Unresolved local var: int i@[???] */
  ms_activated[0x20] = false;
  ms_activated[0x21] = false;
  ms_activated[0x22] = false;
  ms_activated[0x23] = false;
  ms_activated[0x24] = false;
  ms_activated[0x25] = false;
  ms_activated[0x26] = false;
  ms_activated[0x27] = false;
  ms_activated[0x38] = false;
  ms_activated[0x39] = false;
  ms_activated[0x3a] = false;
  ms_activated[0x3b] = false;
  ms_activated[0x3c] = false;
  ms_activated[0x3d] = false;
  ms_activated[0x3e] = false;
  ms_activated[0x3f] = false;
  ms_activated[0x30] = false;
  ms_activated[0x31] = false;
  ms_activated[0x32] = false;
  ms_activated[0x33] = false;
  ms_activated[0x34] = false;
  ms_activated[0x35] = false;
  ms_activated[0x36] = false;
  ms_activated[0x37] = false;
  ms_activated[8] = false;
  ms_activated[9] = false;
  ms_activated[10] = false;
  ms_activated[0xb] = false;
  ms_activated[0xc] = false;
  ms_activated[0xd] = false;
  ms_activated[0xe] = false;
  ms_activated[0xf] = false;
  ms_activated[0] = false;
  ms_activated[1] = false;
  ms_activated[2] = false;
  ms_activated[3] = false;
  ms_activated[4] = false;
  ms_activated[5] = false;
  ms_activated[6] = false;
  ms_activated[7] = false;
  ms_activated[0x18] = false;
  ms_activated[0x19] = false;
  ms_activated[0x1a] = false;
  ms_activated[0x1b] = false;
  ms_activated[0x1c] = false;
  ms_activated[0x1d] = false;
  ms_activated[0x1e] = false;
  ms_activated[0x1f] = false;
  ms_activated[0x10] = false;
  ms_activated[0x11] = false;
  ms_activated[0x12] = false;
  ms_activated[0x13] = false;
  ms_activated[0x14] = false;
  ms_activated[0x15] = false;
  ms_activated[0x16] = false;
  ms_activated[0x17] = false;
  memset(ms_effectSequenceTaskIDs,0xff,0x100);
  pCVar2 = ms_userLists;
  lVar1 = 0;
  ms_useAgainFlags[0x30] = false;
  ms_useAgainFlags[0x31] = false;
  ms_useAgainFlags[0x32] = false;
  ms_useAgainFlags[0x33] = false;
  ms_useAgainFlags[0x34] = false;
  ms_useAgainFlags[0x35] = false;
  ms_useAgainFlags[0x36] = false;
  ms_useAgainFlags[0x37] = false;
  ms_useAgainFlags[0x38] = false;
  ms_useAgainFlags[0x39] = false;
  ms_useAgainFlags[0x3a] = false;
  ms_useAgainFlags[0x3b] = false;
  ms_useAgainFlags[0x3c] = false;
  ms_useAgainFlags[0x3d] = false;
  ms_useAgainFlags[0x3e] = false;
  ms_useAgainFlags[0x3f] = false;
  ms_useAgainFlags[0x20] = false;
  ms_useAgainFlags[0x21] = false;
  ms_useAgainFlags[0x22] = false;
  ms_useAgainFlags[0x23] = false;
  ms_useAgainFlags[0x24] = false;
  ms_useAgainFlags[0x25] = false;
  ms_useAgainFlags[0x26] = false;
  ms_useAgainFlags[0x27] = false;
  ms_useAgainFlags[0x28] = false;
  ms_useAgainFlags[0x29] = false;
  ms_useAgainFlags[0x2a] = false;
  ms_useAgainFlags[0x2b] = false;
  ms_useAgainFlags[0x2c] = false;
  ms_useAgainFlags[0x2d] = false;
  ms_useAgainFlags[0x2e] = false;
  ms_useAgainFlags[0x2f] = false;
  ms_useAgainFlags[0x10] = false;
  ms_useAgainFlags[0x11] = false;
  ms_useAgainFlags[0x12] = false;
  ms_useAgainFlags[0x13] = false;
  ms_useAgainFlags[0x14] = false;
  ms_useAgainFlags[0x15] = false;
  ms_useAgainFlags[0x16] = false;
  ms_useAgainFlags[0x17] = false;
  ms_useAgainFlags[0x18] = false;
  ms_useAgainFlags[0x19] = false;
  ms_useAgainFlags[0x1a] = false;
  ms_useAgainFlags[0x1b] = false;
  ms_useAgainFlags[0x1c] = false;
  ms_useAgainFlags[0x1d] = false;
  ms_useAgainFlags[0x1e] = false;
  ms_useAgainFlags[0x1f] = false;
  ms_useAgainFlags[0] = false;
  ms_useAgainFlags[1] = false;
  ms_useAgainFlags[2] = false;
  ms_useAgainFlags[3] = false;
  ms_useAgainFlags[4] = false;
  ms_useAgainFlags[5] = false;
  ms_useAgainFlags[6] = false;
  ms_useAgainFlags[7] = false;
  ms_useAgainFlags[8] = false;
  ms_useAgainFlags[9] = false;
  ms_useAgainFlags[10] = false;
  ms_useAgainFlags[0xb] = false;
  ms_useAgainFlags[0xc] = false;
  ms_useAgainFlags[0xd] = false;
  ms_useAgainFlags[0xe] = false;
  ms_useAgainFlags[0xf] = false;
  pbVar3 = &ms_effectPairs[0].m_pairs[1].m_bUsePartnerImmediately;
  do {
    ScriptReferenceIndex[lVar1] = 1;
    ms_radii[lVar1] = -1.0;
    lVar1 = lVar1 + 1;
                    /* Begin: inline void Flush(CEffectUserList * this) */
    pCVar2->m_userTypesByPedType[0] = -1;
    pCVar2->m_userTypesByPedType[1] = -1;
    pCVar2->m_userTypesByPedType[2] = -1;
    pCVar2->m_userTypesByPedType[3] = -1;
    pCVar2->m_userTypes[0] = -1;
    pCVar2->m_userTypes[1] = -1;
    pCVar2->m_userTypes[2] = -1;
    pCVar2->m_userTypes[3] = -1;
    pCVar2->m_bUseList = false;
                    /* Begin: inline void Flush(CScriptedEffectPairs * this)
                       Begin: inline void Flush(CScriptedEffectPair * this) */
    *(undefined4 *)(pbVar3 + -0x28) = 0xffffffff;
    *(undefined8 *)(pbVar3 + -0x34) = 0xffffffffffffffff;
    *(undefined8 *)(pbVar3 + -0x3c) = 0xffffffffffffffff;
    *(undefined8 *)(pbVar3 + -0x44) = 0xffffffffffffffff;
    pbVar3[-0x24] = false;
    *(int *)(pbVar3 + -4) = -1;
    *(undefined8 *)(pbVar3 + -0x18) = 0xffffffffffffffff;
    *(undefined8 *)(pbVar3 + -0x10) = 0xffffffffffffffff;
    ((CScriptedEffectPair *)(pbVar3 + -0x20))->m_iEffect1 = -1;
    ((CScriptedEffectPair *)(pbVar3 + -0x20))->m_iWaitingTask1 = -1;
    *pbVar3 = false;
    *(undefined4 *)(pbVar3 + 0x20) = 0xffffffff;
    *(undefined8 *)(pbVar3 + 0x14) = 0xffffffffffffffff;
    *(undefined8 *)(pbVar3 + 0xc) = 0xffffffffffffffff;
    *(undefined8 *)(pbVar3 + 4) = 0xffffffffffffffff;
    pbVar3[0x24] = false;
    *(undefined4 *)(pbVar3 + 0x44) = 0xffffffff;
    *(undefined8 *)(pbVar3 + 0x30) = 0xffffffffffffffff;
    *(undefined8 *)(pbVar3 + 0x38) = 0xffffffffffffffff;
    *(undefined8 *)(pbVar3 + 0x28) = 0xffffffffffffffff;
    pbVar3[0x48] = false;
    *(undefined4 *)(pbVar3 + -0x48) = 0;
    pCVar2 = pCVar2 + 1;
    pbVar3 = pbVar3 + 0x94;
  } while (lVar1 != 0x40);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a32, 2)` | `(ram, 0xdc0a33, 1), (ram, 0xdc0a32, 1)` | Concatenate two values into a larger one |
| 1 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a31, 3)` | `(ram, 0xdc0a32, 2), (ram, 0xdc0a31, 1)` | Concatenate two values into a larger one |
| 2 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a30, 4)` | `(ram, 0xdc0a31, 3), (ram, 0xdc0a30, 1)` | Concatenate two values into a larger one |
| 3 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a2f, 5)` | `(ram, 0xdc0a30, 4), (ram, 0xdc0a2f, 1)` | Concatenate two values into a larger one |
| 4 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a2e, 6)` | `(ram, 0xdc0a2f, 5), (ram, 0xdc0a2e, 1)` | Concatenate two values into a larger one |
| 5 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a2d, 7)` | `(ram, 0xdc0a2e, 6), (ram, 0xdc0a2d, 1)` | Concatenate two values into a larger one |
| 6 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2d, 7), (ram, 0xdc0a2c, 1)` | Concatenate two values into a larger one |
| 7 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a2c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a2d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a2e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a2f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a30, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a31, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a32, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a33, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a2a, 2)` | `(ram, 0xdc0a2b, 1), (ram, 0xdc0a2a, 1)` | Concatenate two values into a larger one |
| 16 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a29, 3)` | `(ram, 0xdc0a2a, 2), (ram, 0xdc0a29, 1)` | Concatenate two values into a larger one |
| 17 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a28, 4)` | `(ram, 0xdc0a29, 3), (ram, 0xdc0a28, 1)` | Concatenate two values into a larger one |
| 18 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a27, 5)` | `(ram, 0xdc0a28, 4), (ram, 0xdc0a27, 1)` | Concatenate two values into a larger one |
| 19 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a26, 6)` | `(ram, 0xdc0a27, 5), (ram, 0xdc0a26, 1)` | Concatenate two values into a larger one |
| 20 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a25, 7)` | `(ram, 0xdc0a26, 6), (ram, 0xdc0a25, 1)` | Concatenate two values into a larger one |
| 21 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a25, 7), (ram, 0xdc0a24, 1)` | Concatenate two values into a larger one |
| 22 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a24, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a25, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a26, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a27, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a28, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a29, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a2a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a2b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a42, 2)` | `(ram, 0xdc0a43, 1), (ram, 0xdc0a42, 1)` | Concatenate two values into a larger one |
| 31 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a41, 3)` | `(ram, 0xdc0a42, 2), (ram, 0xdc0a41, 1)` | Concatenate two values into a larger one |
| 32 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a40, 4)` | `(ram, 0xdc0a41, 3), (ram, 0xdc0a40, 1)` | Concatenate two values into a larger one |
| 33 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a3f, 5)` | `(ram, 0xdc0a40, 4), (ram, 0xdc0a3f, 1)` | Concatenate two values into a larger one |
| 34 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a3e, 6)` | `(ram, 0xdc0a3f, 5), (ram, 0xdc0a3e, 1)` | Concatenate two values into a larger one |
| 35 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a3d, 7)` | `(ram, 0xdc0a3e, 6), (ram, 0xdc0a3d, 1)` | Concatenate two values into a larger one |
| 36 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3d, 7), (ram, 0xdc0a3c, 1)` | Concatenate two values into a larger one |
| 37 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a3c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a3d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a3e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a3f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a40, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a41, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a42, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a43, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a3a, 2)` | `(ram, 0xdc0a3b, 1), (ram, 0xdc0a3a, 1)` | Concatenate two values into a larger one |
| 46 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a39, 3)` | `(ram, 0xdc0a3a, 2), (ram, 0xdc0a39, 1)` | Concatenate two values into a larger one |
| 47 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a38, 4)` | `(ram, 0xdc0a39, 3), (ram, 0xdc0a38, 1)` | Concatenate two values into a larger one |
| 48 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a37, 5)` | `(ram, 0xdc0a38, 4), (ram, 0xdc0a37, 1)` | Concatenate two values into a larger one |
| 49 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a36, 6)` | `(ram, 0xdc0a37, 5), (ram, 0xdc0a36, 1)` | Concatenate two values into a larger one |
| 50 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a35, 7)` | `(ram, 0xdc0a36, 6), (ram, 0xdc0a35, 1)` | Concatenate two values into a larger one |
| 51 | `0x7c08c0` | **PIECE** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a35, 7), (ram, 0xdc0a34, 1)` | Concatenate two values into a larger one |
| 52 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a34, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a35, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a36, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a37, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a38, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a39, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a3a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x7c08c0` | **COPY** | `(ram, 0xdc0a3b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a12, 2)` | `(ram, 0xdc0a13, 1), (ram, 0xdc0a12, 1)` | Concatenate two values into a larger one |
| 61 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a11, 3)` | `(ram, 0xdc0a12, 2), (ram, 0xdc0a11, 1)` | Concatenate two values into a larger one |
| 62 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a10, 4)` | `(ram, 0xdc0a11, 3), (ram, 0xdc0a10, 1)` | Concatenate two values into a larger one |
| 63 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a0f, 5)` | `(ram, 0xdc0a10, 4), (ram, 0xdc0a0f, 1)` | Concatenate two values into a larger one |
| 64 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a0e, 6)` | `(ram, 0xdc0a0f, 5), (ram, 0xdc0a0e, 1)` | Concatenate two values into a larger one |
| 65 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a0d, 7)` | `(ram, 0xdc0a0e, 6), (ram, 0xdc0a0d, 1)` | Concatenate two values into a larger one |
| 66 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0d, 7), (ram, 0xdc0a0c, 1)` | Concatenate two values into a larger one |
| 67 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a0c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a0d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a0e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a0f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a10, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a11, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a12, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a13, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a0a, 2)` | `(ram, 0xdc0a0b, 1), (ram, 0xdc0a0a, 1)` | Concatenate two values into a larger one |
| 76 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a09, 3)` | `(ram, 0xdc0a0a, 2), (ram, 0xdc0a09, 1)` | Concatenate two values into a larger one |
| 77 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a08, 4)` | `(ram, 0xdc0a09, 3), (ram, 0xdc0a08, 1)` | Concatenate two values into a larger one |
| 78 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a07, 5)` | `(ram, 0xdc0a08, 4), (ram, 0xdc0a07, 1)` | Concatenate two values into a larger one |
| 79 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a06, 6)` | `(ram, 0xdc0a07, 5), (ram, 0xdc0a06, 1)` | Concatenate two values into a larger one |
| 80 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a05, 7)` | `(ram, 0xdc0a06, 6), (ram, 0xdc0a05, 1)` | Concatenate two values into a larger one |
| 81 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a05, 7), (ram, 0xdc0a04, 1)` | Concatenate two values into a larger one |
| 82 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a04, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a05, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a06, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 85 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a07, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a08, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 87 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a09, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 88 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a0a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a0b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a22, 2)` | `(ram, 0xdc0a23, 1), (ram, 0xdc0a22, 1)` | Concatenate two values into a larger one |
| 91 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a21, 3)` | `(ram, 0xdc0a22, 2), (ram, 0xdc0a21, 1)` | Concatenate two values into a larger one |
| 92 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a20, 4)` | `(ram, 0xdc0a21, 3), (ram, 0xdc0a20, 1)` | Concatenate two values into a larger one |
| 93 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a1f, 5)` | `(ram, 0xdc0a20, 4), (ram, 0xdc0a1f, 1)` | Concatenate two values into a larger one |
| 94 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a1e, 6)` | `(ram, 0xdc0a1f, 5), (ram, 0xdc0a1e, 1)` | Concatenate two values into a larger one |
| 95 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a1d, 7)` | `(ram, 0xdc0a1e, 6), (ram, 0xdc0a1d, 1)` | Concatenate two values into a larger one |
| 96 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1d, 7), (ram, 0xdc0a1c, 1)` | Concatenate two values into a larger one |
| 97 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a1c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 98 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a1d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a1e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a1f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a20, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 102 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a21, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a22, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a23, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 105 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a1a, 2)` | `(ram, 0xdc0a1b, 1), (ram, 0xdc0a1a, 1)` | Concatenate two values into a larger one |
| 106 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a19, 3)` | `(ram, 0xdc0a1a, 2), (ram, 0xdc0a19, 1)` | Concatenate two values into a larger one |
| 107 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a18, 4)` | `(ram, 0xdc0a19, 3), (ram, 0xdc0a18, 1)` | Concatenate two values into a larger one |
| 108 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a17, 5)` | `(ram, 0xdc0a18, 4), (ram, 0xdc0a17, 1)` | Concatenate two values into a larger one |
| 109 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a16, 6)` | `(ram, 0xdc0a17, 5), (ram, 0xdc0a16, 1)` | Concatenate two values into a larger one |
| 110 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a15, 7)` | `(ram, 0xdc0a16, 6), (ram, 0xdc0a15, 1)` | Concatenate two values into a larger one |
| 111 | `0x7c08c4` | **PIECE** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a15, 7), (ram, 0xdc0a14, 1)` | Concatenate two values into a larger one |
| 112 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a14, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a15, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a16, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a17, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 116 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a18, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 117 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a19, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a1a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 119 | `0x7c08c4` | **COPY** | `(ram, 0xdc0a1b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x7c08d0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000039, 8), (const, 0xff, 4), (const...` | Direct function call |
| 121 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7c08d0` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7c08d0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xdc0ac4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7c08f0` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdc0bc4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7c08fc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x7c090c` | **PIECE** | `(ram, 0xdc49fe, 2)` | `(ram, 0xdc49ff, 1), (ram, 0xdc49fe, 1)` | Concatenate two values into a larger one |
| 141 | `0x7c090c` | **PIECE** | `(ram, 0xdc49fd, 3)` | `(ram, 0xdc49fe, 2), (ram, 0xdc49fd, 1)` | Concatenate two values into a larger one |
| 142 | `0x7c090c` | **PIECE** | `(ram, 0xdc49fc, 4)` | `(ram, 0xdc49fd, 3), (ram, 0xdc49fc, 1)` | Concatenate two values into a larger one |
| 143 | `0x7c090c` | **PIECE** | `(ram, 0xdc49fb, 5)` | `(ram, 0xdc49fc, 4), (ram, 0xdc49fb, 1)` | Concatenate two values into a larger one |
| 144 | `0x7c090c` | **PIECE** | `(ram, 0xdc49fa, 6)` | `(ram, 0xdc49fb, 5), (ram, 0xdc49fa, 1)` | Concatenate two values into a larger one |
| 145 | `0x7c090c` | **PIECE** | `(ram, 0xdc49f9, 7)` | `(ram, 0xdc49fa, 6), (ram, 0xdc49f9, 1)` | Concatenate two values into a larger one |
| 146 | `0x7c090c` | **PIECE** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f9, 7), (ram, 0xdc49f8, 1)` | Concatenate two values into a larger one |
| 147 | `0x7c090c` | **COPY** | `(ram, 0xdc49f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 148 | `0x7c090c` | **COPY** | `(ram, 0xdc49f9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x7c090c` | **COPY** | `(ram, 0xdc49fa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 150 | `0x7c090c` | **COPY** | `(ram, 0xdc49fb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x7c090c` | **COPY** | `(ram, 0xdc49fc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 152 | `0x7c090c` | **COPY** | `(ram, 0xdc49fd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 153 | `0x7c090c` | **COPY** | `(ram, 0xdc49fe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 154 | `0x7c090c` | **COPY** | `(ram, 0xdc49ff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 155 | `0x7c090c` | **PIECE** | `(ram, 0xdc4a06, 2)` | `(ram, 0xdc4a07, 1), (ram, 0xdc4a06, 1)` | Concatenate two values into a larger one |
| 156 | `0x7c090c` | **PIECE** | `(ram, 0xdc4a05, 3)` | `(ram, 0xdc4a06, 2), (ram, 0xdc4a05, 1)` | Concatenate two values into a larger one |
| 157 | `0x7c090c` | **PIECE** | `(ram, 0xdc4a04, 4)` | `(ram, 0xdc4a05, 3), (ram, 0xdc4a04, 1)` | Concatenate two values into a larger one |
| 158 | `0x7c090c` | **PIECE** | `(ram, 0xdc4a03, 5)` | `(ram, 0xdc4a04, 4), (ram, 0xdc4a03, 1)` | Concatenate two values into a larger one |
| 159 | `0x7c090c` | **PIECE** | `(ram, 0xdc4a02, 6)` | `(ram, 0xdc4a03, 5), (ram, 0xdc4a02, 1)` | Concatenate two values into a larger one |
| 160 | `0x7c090c` | **PIECE** | `(ram, 0xdc4a01, 7)` | `(ram, 0xdc4a02, 6), (ram, 0xdc4a01, 1)` | Concatenate two values into a larger one |
| 161 | `0x7c090c` | **PIECE** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a01, 7), (ram, 0xdc4a00, 1)` | Concatenate two values into a larger one |
| 162 | `0x7c090c` | **COPY** | `(ram, 0xdc4a00, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 163 | `0x7c090c` | **COPY** | `(ram, 0xdc4a01, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 164 | `0x7c090c` | **COPY** | `(ram, 0xdc4a02, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 165 | `0x7c090c` | **COPY** | `(ram, 0xdc4a03, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 166 | `0x7c090c` | **COPY** | `(ram, 0xdc4a04, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 167 | `0x7c090c` | **COPY** | `(ram, 0xdc4a05, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 168 | `0x7c090c` | **COPY** | `(ram, 0xdc4a06, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 169 | `0x7c090c` | **COPY** | `(ram, 0xdc4a07, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 170 | `0x7c0910` | **PIECE** | `(ram, 0xdc49ee, 2)` | `(ram, 0xdc49ef, 1), (ram, 0xdc49ee, 1)` | Concatenate two values into a larger one |
| 171 | `0x7c0910` | **PIECE** | `(ram, 0xdc49ed, 3)` | `(ram, 0xdc49ee, 2), (ram, 0xdc49ed, 1)` | Concatenate two values into a larger one |
| 172 | `0x7c0910` | **PIECE** | `(ram, 0xdc49ec, 4)` | `(ram, 0xdc49ed, 3), (ram, 0xdc49ec, 1)` | Concatenate two values into a larger one |
| 173 | `0x7c0910` | **PIECE** | `(ram, 0xdc49eb, 5)` | `(ram, 0xdc49ec, 4), (ram, 0xdc49eb, 1)` | Concatenate two values into a larger one |
| 174 | `0x7c0910` | **PIECE** | `(ram, 0xdc49ea, 6)` | `(ram, 0xdc49eb, 5), (ram, 0xdc49ea, 1)` | Concatenate two values into a larger one |
| 175 | `0x7c0910` | **PIECE** | `(ram, 0xdc49e9, 7)` | `(ram, 0xdc49ea, 6), (ram, 0xdc49e9, 1)` | Concatenate two values into a larger one |
| 176 | `0x7c0910` | **PIECE** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e9, 7), (ram, 0xdc49e8, 1)` | Concatenate two values into a larger one |
| 177 | `0x7c0910` | **COPY** | `(ram, 0xdc49e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 178 | `0x7c0910` | **COPY** | `(ram, 0xdc49e9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 179 | `0x7c0910` | **COPY** | `(ram, 0xdc49ea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 180 | `0x7c0910` | **COPY** | `(ram, 0xdc49eb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x7c0910` | **COPY** | `(ram, 0xdc49ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 182 | `0x7c0910` | **COPY** | `(ram, 0xdc49ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 183 | `0x7c0910` | **COPY** | `(ram, 0xdc49ee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 184 | `0x7c0910` | **COPY** | `(ram, 0xdc49ef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 185 | `0x7c0910` | **PIECE** | `(ram, 0xdc49f6, 2)` | `(ram, 0xdc49f7, 1), (ram, 0xdc49f6, 1)` | Concatenate two values into a larger one |
| 186 | `0x7c0910` | **PIECE** | `(ram, 0xdc49f5, 3)` | `(ram, 0xdc49f6, 2), (ram, 0xdc49f5, 1)` | Concatenate two values into a larger one |
| 187 | `0x7c0910` | **PIECE** | `(ram, 0xdc49f4, 4)` | `(ram, 0xdc49f5, 3), (ram, 0xdc49f4, 1)` | Concatenate two values into a larger one |
| 188 | `0x7c0910` | **PIECE** | `(ram, 0xdc49f3, 5)` | `(ram, 0xdc49f4, 4), (ram, 0xdc49f3, 1)` | Concatenate two values into a larger one |
| 189 | `0x7c0910` | **PIECE** | `(ram, 0xdc49f2, 6)` | `(ram, 0xdc49f3, 5), (ram, 0xdc49f2, 1)` | Concatenate two values into a larger one |
| 190 | `0x7c0910` | **PIECE** | `(ram, 0xdc49f1, 7)` | `(ram, 0xdc49f2, 6), (ram, 0xdc49f1, 1)` | Concatenate two values into a larger one |
| 191 | `0x7c0910` | **PIECE** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f1, 7), (ram, 0xdc49f0, 1)` | Concatenate two values into a larger one |
| 192 | `0x7c0910` | **COPY** | `(ram, 0xdc49f0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 193 | `0x7c0910` | **COPY** | `(ram, 0xdc49f1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 194 | `0x7c0910` | **COPY** | `(ram, 0xdc49f2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 195 | `0x7c0910` | **COPY** | `(ram, 0xdc49f3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 196 | `0x7c0910` | **COPY** | `(ram, 0xdc49f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 197 | `0x7c0910` | **COPY** | `(ram, 0xdc49f5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 198 | `0x7c0910` | **COPY** | `(ram, 0xdc49f6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 199 | `0x7c0910` | **COPY** | `(ram, 0xdc49f7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x7c0914` | **PIECE** | `(ram, 0xdc49de, 2)` | `(ram, 0xdc49df, 1), (ram, 0xdc49de, 1)` | Concatenate two values into a larger one |
| 201 | `0x7c0914` | **PIECE** | `(ram, 0xdc49dd, 3)` | `(ram, 0xdc49de, 2), (ram, 0xdc49dd, 1)` | Concatenate two values into a larger one |
| 202 | `0x7c0914` | **PIECE** | `(ram, 0xdc49dc, 4)` | `(ram, 0xdc49dd, 3), (ram, 0xdc49dc, 1)` | Concatenate two values into a larger one |
| 203 | `0x7c0914` | **PIECE** | `(ram, 0xdc49db, 5)` | `(ram, 0xdc49dc, 4), (ram, 0xdc49db, 1)` | Concatenate two values into a larger one |
| 204 | `0x7c0914` | **PIECE** | `(ram, 0xdc49da, 6)` | `(ram, 0xdc49db, 5), (ram, 0xdc49da, 1)` | Concatenate two values into a larger one |
| 205 | `0x7c0914` | **PIECE** | `(ram, 0xdc49d9, 7)` | `(ram, 0xdc49da, 6), (ram, 0xdc49d9, 1)` | Concatenate two values into a larger one |
| 206 | `0x7c0914` | **PIECE** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d9, 7), (ram, 0xdc49d8, 1)` | Concatenate two values into a larger one |
| 207 | `0x7c0914` | **COPY** | `(ram, 0xdc49d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 208 | `0x7c0914` | **COPY** | `(ram, 0xdc49d9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 209 | `0x7c0914` | **COPY** | `(ram, 0xdc49da, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 210 | `0x7c0914` | **COPY** | `(ram, 0xdc49db, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 211 | `0x7c0914` | **COPY** | `(ram, 0xdc49dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 212 | `0x7c0914` | **COPY** | `(ram, 0xdc49dd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 213 | `0x7c0914` | **COPY** | `(ram, 0xdc49de, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 214 | `0x7c0914` | **COPY** | `(ram, 0xdc49df, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 215 | `0x7c0914` | **PIECE** | `(ram, 0xdc49e6, 2)` | `(ram, 0xdc49e7, 1), (ram, 0xdc49e6, 1)` | Concatenate two values into a larger one |
| 216 | `0x7c0914` | **PIECE** | `(ram, 0xdc49e5, 3)` | `(ram, 0xdc49e6, 2), (ram, 0xdc49e5, 1)` | Concatenate two values into a larger one |
| 217 | `0x7c0914` | **PIECE** | `(ram, 0xdc49e4, 4)` | `(ram, 0xdc49e5, 3), (ram, 0xdc49e4, 1)` | Concatenate two values into a larger one |
| 218 | `0x7c0914` | **PIECE** | `(ram, 0xdc49e3, 5)` | `(ram, 0xdc49e4, 4), (ram, 0xdc49e3, 1)` | Concatenate two values into a larger one |
| 219 | `0x7c0914` | **PIECE** | `(ram, 0xdc49e2, 6)` | `(ram, 0xdc49e3, 5), (ram, 0xdc49e2, 1)` | Concatenate two values into a larger one |
| 220 | `0x7c0914` | **PIECE** | `(ram, 0xdc49e1, 7)` | `(ram, 0xdc49e2, 6), (ram, 0xdc49e1, 1)` | Concatenate two values into a larger one |
| 221 | `0x7c0914` | **PIECE** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e1, 7), (ram, 0xdc49e0, 1)` | Concatenate two values into a larger one |
| 222 | `0x7c0914` | **COPY** | `(ram, 0xdc49e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 223 | `0x7c0914` | **COPY** | `(ram, 0xdc49e1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 224 | `0x7c0914` | **COPY** | `(ram, 0xdc49e2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 225 | `0x7c0914` | **COPY** | `(ram, 0xdc49e3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 226 | `0x7c0914` | **COPY** | `(ram, 0xdc49e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 227 | `0x7c0914` | **COPY** | `(ram, 0xdc49e5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 228 | `0x7c0914` | **COPY** | `(ram, 0xdc49e6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 229 | `0x7c0914` | **COPY** | `(ram, 0xdc49e7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 230 | `0x7c0918` | **PIECE** | `(ram, 0xdc49ce, 2)` | `(ram, 0xdc49cf, 1), (ram, 0xdc49ce, 1)` | Concatenate two values into a larger one |
| 231 | `0x7c0918` | **PIECE** | `(ram, 0xdc49cd, 3)` | `(ram, 0xdc49ce, 2), (ram, 0xdc49cd, 1)` | Concatenate two values into a larger one |
| 232 | `0x7c0918` | **PIECE** | `(ram, 0xdc49cc, 4)` | `(ram, 0xdc49cd, 3), (ram, 0xdc49cc, 1)` | Concatenate two values into a larger one |
| 233 | `0x7c0918` | **PIECE** | `(ram, 0xdc49cb, 5)` | `(ram, 0xdc49cc, 4), (ram, 0xdc49cb, 1)` | Concatenate two values into a larger one |
| 234 | `0x7c0918` | **PIECE** | `(ram, 0xdc49ca, 6)` | `(ram, 0xdc49cb, 5), (ram, 0xdc49ca, 1)` | Concatenate two values into a larger one |
| 235 | `0x7c0918` | **PIECE** | `(ram, 0xdc49c9, 7)` | `(ram, 0xdc49ca, 6), (ram, 0xdc49c9, 1)` | Concatenate two values into a larger one |
| 236 | `0x7c0918` | **PIECE** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c9, 7), (ram, 0xdc49c8, 1)` | Concatenate two values into a larger one |
| 237 | `0x7c0918` | **COPY** | `(ram, 0xdc49c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 238 | `0x7c0918` | **COPY** | `(ram, 0xdc49c9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 239 | `0x7c0918` | **COPY** | `(ram, 0xdc49ca, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 240 | `0x7c0918` | **COPY** | `(ram, 0xdc49cb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 241 | `0x7c0918` | **COPY** | `(ram, 0xdc49cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 242 | `0x7c0918` | **COPY** | `(ram, 0xdc49cd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 243 | `0x7c0918` | **COPY** | `(ram, 0xdc49ce, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 244 | `0x7c0918` | **COPY** | `(ram, 0xdc49cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 245 | `0x7c0918` | **PIECE** | `(ram, 0xdc49d6, 2)` | `(ram, 0xdc49d7, 1), (ram, 0xdc49d6, 1)` | Concatenate two values into a larger one |
| 246 | `0x7c0918` | **PIECE** | `(ram, 0xdc49d5, 3)` | `(ram, 0xdc49d6, 2), (ram, 0xdc49d5, 1)` | Concatenate two values into a larger one |
| 247 | `0x7c0918` | **PIECE** | `(ram, 0xdc49d4, 4)` | `(ram, 0xdc49d5, 3), (ram, 0xdc49d4, 1)` | Concatenate two values into a larger one |
| 248 | `0x7c0918` | **PIECE** | `(ram, 0xdc49d3, 5)` | `(ram, 0xdc49d4, 4), (ram, 0xdc49d3, 1)` | Concatenate two values into a larger one |
| 249 | `0x7c0918` | **PIECE** | `(ram, 0xdc49d2, 6)` | `(ram, 0xdc49d3, 5), (ram, 0xdc49d2, 1)` | Concatenate two values into a larger one |
| 250 | `0x7c0918` | **PIECE** | `(ram, 0xdc49d1, 7)` | `(ram, 0xdc49d2, 6), (ram, 0xdc49d1, 1)` | Concatenate two values into a larger one |
| 251 | `0x7c0918` | **PIECE** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d1, 7), (ram, 0xdc49d0, 1)` | Concatenate two values into a larger one |
| 252 | `0x7c0918` | **COPY** | `(ram, 0xdc49d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 253 | `0x7c0918` | **COPY** | `(ram, 0xdc49d1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 254 | `0x7c0918` | **COPY** | `(ram, 0xdc49d2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 255 | `0x7c0918` | **COPY** | `(ram, 0xdc49d3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 256 | `0x7c0918` | **COPY** | `(ram, 0xdc49d4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 257 | `0x7c0918` | **COPY** | `(ram, 0xdc49d5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 258 | `0x7c0918` | **COPY** | `(ram, 0xdc49d6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 259 | `0x7c0918` | **COPY** | `(ram, 0xdc49d7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 260 | `0x7c091c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xdc24c8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7c091c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000041, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7c091c` | **PTRADD** | `(unique, 0x10000091, 8)` | `(unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x7c091c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000091, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7c0924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 2)` | Store value to memory address |
| 265 | `0x7c0924` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7c0924` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7c0924` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (ram, 0xdc0a04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (ram, 0xdc0a0c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (ram, 0xdc0a14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (ram, 0xdc0a1c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (ram, 0xdc0a24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (ram, 0xdc0a2c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (ram, 0xdc0a34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (ram, 0xdc0a3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (ram, 0xdc49c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (ram, 0xdc49d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (ram, 0xdc49d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (ram, 0xdc49e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (ram, 0xdc49e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (ram, 0xdc49f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (ram, 0xdc49f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7c0924` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7c0924` | **MULTIEQUAL** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (ram, 0xdc4a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7c0924` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xdc0a44, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7c0924` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x7c0928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 303 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7c0928` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7c0928` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xdc4a08, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7c0928` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x7c092c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 322 | `0x7c0930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 323 | `0x7c0930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 324 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7c0930` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7c0930` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7c0930` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x7c0930` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7c0930` | **PTRADD** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x7c0930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 361 | `0x7c0930` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7c0930` | **PTRADD** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x7c0930` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7c0930` | **PTRADD** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x7c0930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 366 | `0x7c0934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 367 | `0x7c0934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 368 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7c0934` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7c0934` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7c0934` | **PTRADD** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x7c0934` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x7c0934` | **PTRADD** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x7c0934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 405 | `0x7c0934` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7c0934` | **PTRADD** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x7c0934` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7c0934` | **PTRADD** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x7c0934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 410 | `0x7c0938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 411 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7c0938` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7c0938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7c093c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x7c093c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 430 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7c093c` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7c093c` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 447 | `0x7c0940` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x7c0940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 449 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7c0940` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7c0940` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 466 | `0x7c0944` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x7c0944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 468 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7c0944` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7c0944` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 485 | `0x7c0948` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffbc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x7c0948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 487 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7c0948` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7c0948` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 504 | `0x7c094c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x7c094c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 506 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7c094c` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7c0950` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x7c0950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 524 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7c0950` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7c0950` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 541 | `0x7c0954` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x7c0954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 543 | `0x7c0954` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x7c0954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 545 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7c0954` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7c0954` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 578 | `0x7c0954` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 579 | `0x7c0958` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x7c0958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 581 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7c0958` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7c0958` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7c0958` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7c0958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 600 | `0x7c0958` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 601 | `0x7c095c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (const, 0x0, 1)` | Store value to memory address |
| 602 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7c095c` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7c0960` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x7c0960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 620 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7c0960` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7c0960` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 637 | `0x7c0964` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x7c0964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 639 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7c0964` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7c0964` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 656 | `0x7c0968` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x7c0968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 658 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7c0968` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7c0968` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 675 | `0x7c096c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x7c096c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 677 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7c096c` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7c096c` | **CAST** | `(unique, 0x100001d9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 694 | `0x7c0970` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x7c0970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 696 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7c0970` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7c0974` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x44, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x7c0974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 714 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7c0974` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7c0974` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 731 | `0x7c0978` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x7c0978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 733 | `0x7c0978` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4078, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x7c0978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 735 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7c0978` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7c0978` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 768 | `0x7c0978` | **CAST** | `(unique, 0x100001f1, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 769 | `0x7c097c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 770 | `0x7c097c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 771 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7c097c` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7c097c` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 788 | `0x7c0980` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 789 | `0x7c0980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 790 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7c0980` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7c0984` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffb8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 807 | `0x7c0984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 4)` | Store value to memory address |
| 808 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7c0984` | **INDIRECT** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7c0984` | **CAST** | `(unique, 0x10000201, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 825 | `0x7c0988` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x7c098c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 827 | `0x7c0990` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x94, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 828 | `0x7c0994` | **CBRANCH** | `` | `(ram, 0x7c0924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 829 | `0x7c099c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 830 | `0x7c099c` | **COPY** | `(ram, 0xdc0a04, 8)` | `(ram, 0xdc0a04, 8)` | Direct copy/assignment of a value |
| 831 | `0x7c099c` | **COPY** | `(ram, 0xdc0a0c, 8)` | `(ram, 0xdc0a0c, 8)` | Direct copy/assignment of a value |
| 832 | `0x7c099c` | **COPY** | `(ram, 0xdc0a14, 8)` | `(ram, 0xdc0a14, 8)` | Direct copy/assignment of a value |
| 833 | `0x7c099c` | **COPY** | `(ram, 0xdc0a1c, 8)` | `(ram, 0xdc0a1c, 8)` | Direct copy/assignment of a value |
| 834 | `0x7c099c` | **COPY** | `(ram, 0xdc0a24, 8)` | `(ram, 0xdc0a24, 8)` | Direct copy/assignment of a value |
| 835 | `0x7c099c` | **COPY** | `(ram, 0xdc0a2c, 8)` | `(ram, 0xdc0a2c, 8)` | Direct copy/assignment of a value |
| 836 | `0x7c099c` | **COPY** | `(ram, 0xdc0a34, 8)` | `(ram, 0xdc0a34, 8)` | Direct copy/assignment of a value |
| 837 | `0x7c099c` | **COPY** | `(ram, 0xdc0a3c, 8)` | `(ram, 0xdc0a3c, 8)` | Direct copy/assignment of a value |
| 838 | `0x7c099c` | **COPY** | `(ram, 0xdc49c8, 8)` | `(ram, 0xdc49c8, 8)` | Direct copy/assignment of a value |
| 839 | `0x7c099c` | **COPY** | `(ram, 0xdc49d0, 8)` | `(ram, 0xdc49d0, 8)` | Direct copy/assignment of a value |
| 840 | `0x7c099c` | **COPY** | `(ram, 0xdc49d8, 8)` | `(ram, 0xdc49d8, 8)` | Direct copy/assignment of a value |
| 841 | `0x7c099c` | **COPY** | `(ram, 0xdc49e0, 8)` | `(ram, 0xdc49e0, 8)` | Direct copy/assignment of a value |
| 842 | `0x7c099c` | **COPY** | `(ram, 0xdc49e8, 8)` | `(ram, 0xdc49e8, 8)` | Direct copy/assignment of a value |
| 843 | `0x7c099c` | **COPY** | `(ram, 0xdc49f0, 8)` | `(ram, 0xdc49f0, 8)` | Direct copy/assignment of a value |
| 844 | `0x7c099c` | **COPY** | `(ram, 0xdc49f8, 8)` | `(ram, 0xdc49f8, 8)` | Direct copy/assignment of a value |
| 845 | `0x7c099c` | **COPY** | `(ram, 0xdc4a00, 8)` | `(ram, 0xdc4a00, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar3 | (unique, 0x23700, 8) | ? | — | 306 | 829 | 523 |
| pbVar3 | (unique, 0x23700, 8) | ? | — | 211 | 306 | 95 |
| pbVar3 | (register, 0x4078, 8) | ? | — | 127 | 306 | 179 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 106 | 292 | 186 |
| lVar1 | (register, 0x4040, 8) | ? | — | 106 | 823 | 717 |
| lVar1 | (register, 0x4040, 8) | ? | — | 47 | 292 | 245 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 294 | 837 | 543 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 294 | 1097 | 803 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 42 | 294 | 252 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar3 | (register, 0x4078, 8) | 0x7c0924 | PTRADD@0x7c093c, PTRADD@0x7c0940, PTRADD@0x7c0944, PTRADD@0x7c0948, PTRADD@0x7c094c, PT... |
| lVar1 | (register, 0x4040, 8) | 0x7c0924 | PTRADD@0x7c0924, PTRADD@0x7c0928, INT_ADD@0x7c092c |
| pCVar2 | (register, 0x4048, 8) | 0x7c0924 | PTRSUB@0x7c0930, PTRSUB@0x7c0930, PTRSUB@0x7c0930, PTRSUB@0x7c0930, PTRSUB@0x7c0934, PT... |

### SSA Def-Use Graph

Nodes: 9 | Edges: 51

## Decompiler AST

Nodes: 1696 | Edges: 1695

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c08a4 | — |
| block_1 | BlockNode | B1 | 0x7c0924 | — |
| block_2 | BlockNode | B2 | 0x7c0998 | — |
| stmt_0 | StmtNode | assignment | 0x7c08c0 | 0 |
| expr_1 | ExprNode | (ram, 0xdc0a32, 2) (ram, 0xdc0a33, 1), (ram, 0xdc0a32, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c08c0 | 1 |
| expr_3 | ExprNode | (ram, 0xdc0a31, 3) (ram, 0xdc0a32, 2), (ram, 0xdc0a31, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c08c0 | 2 |
| expr_5 | ExprNode | (ram, 0xdc0a30, 4) (ram, 0xdc0a31, 3), (ram, 0xdc0a30, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c08c0 | 3 |
| expr_7 | ExprNode | (ram, 0xdc0a2f, 5) (ram, 0xdc0a30, 4), (ram, 0xdc0a2f, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c08c0 | 4 |
| expr_9 | ExprNode | (ram, 0xdc0a2e, 6) (ram, 0xdc0a2f, 5), (ram, 0xdc0a2e, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c08c0 | 5 |
| expr_11 | ExprNode | (ram, 0xdc0a2d, 7) (ram, 0xdc0a2e, 6), (ram, 0xdc0a2d, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c08c0 | 6 |
| expr_13 | ExprNode | (ram, 0xdc0a2c, 8) (ram, 0xdc0a2d, 7), (ram, 0xdc0a2c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c08c0 | 7 |
| expr_15 | ExprNode | (ram, 0xdc0a2c, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c08c0 | 8 |
| expr_17 | ExprNode | (ram, 0xdc0a2d, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c08c0 | 9 |
| expr_19 | ExprNode | (ram, 0xdc0a2e, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c08c0 | 10 |
| expr_21 | ExprNode | (ram, 0xdc0a2f, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c08c0 | 11 |
| expr_23 | ExprNode | (ram, 0xdc0a30, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c08c0 | 12 |
| expr_25 | ExprNode | (ram, 0xdc0a31, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c08c0 | 13 |
| expr_27 | ExprNode | (ram, 0xdc0a32, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c08c0 | 14 |
| expr_29 | ExprNode | (ram, 0xdc0a33, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c08c0 | 15 |
| expr_31 | ExprNode | (ram, 0xdc0a2a, 2) (ram, 0xdc0a2b, 1), (ram, 0xdc0a2a, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c08c0 | 16 |
| expr_33 | ExprNode | (ram, 0xdc0a29, 3) (ram, 0xdc0a2a, 2), (ram, 0xdc0a29, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c08c0 | 17 |
| expr_35 | ExprNode | (ram, 0xdc0a28, 4) (ram, 0xdc0a29, 3), (ram, 0xdc0a28, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c08c0 | 18 |
| expr_37 | ExprNode | (ram, 0xdc0a27, 5) (ram, 0xdc0a28, 4), (ram, 0xdc0a27, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c08c0 | 19 |
| expr_39 | ExprNode | (ram, 0xdc0a26, 6) (ram, 0xdc0a27, 5), (ram, 0xdc0a26, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c08c0 | 20 |
| expr_41 | ExprNode | (ram, 0xdc0a25, 7) (ram, 0xdc0a26, 6), (ram, 0xdc0a25, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c08c0 | 21 |
| expr_43 | ExprNode | (ram, 0xdc0a24, 8) (ram, 0xdc0a25, 7), (ram, 0xdc0a24, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c08c0 | 22 |
| expr_45 | ExprNode | (ram, 0xdc0a24, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c08c0 | 23 |
| expr_47 | ExprNode | (ram, 0xdc0a25, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c08c0 | 24 |
| expr_49 | ExprNode | (ram, 0xdc0a26, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c08c0 | 25 |
| expr_51 | ExprNode | (ram, 0xdc0a27, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c08c0 | 26 |
| expr_53 | ExprNode | (ram, 0xdc0a28, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c08c0 | 27 |
| expr_55 | ExprNode | (ram, 0xdc0a29, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c08c0 | 28 |
| expr_57 | ExprNode | (ram, 0xdc0a2a, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c08c0 | 29 |
| expr_59 | ExprNode | (ram, 0xdc0a2b, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c08c0 | 30 |
| expr_61 | ExprNode | (ram, 0xdc0a42, 2) (ram, 0xdc0a43, 1), (ram, 0xdc0a42, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c08c0 | 31 |
| expr_63 | ExprNode | (ram, 0xdc0a41, 3) (ram, 0xdc0a42, 2), (ram, 0xdc0a41, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c08c0 | 32 |
| expr_65 | ExprNode | (ram, 0xdc0a40, 4) (ram, 0xdc0a41, 3), (ram, 0xdc0a40, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c08c0 | 33 |
| expr_67 | ExprNode | (ram, 0xdc0a3f, 5) (ram, 0xdc0a40, 4), (ram, 0xdc0a3f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c08c0 | 34 |
| expr_69 | ExprNode | (ram, 0xdc0a3e, 6) (ram, 0xdc0a3f, 5), (ram, 0xdc0a3e, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c08c0 | 35 |
| expr_71 | ExprNode | (ram, 0xdc0a3d, 7) (ram, 0xdc0a3e, 6), (ram, 0xdc0a3d, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c08c0 | 36 |
| expr_73 | ExprNode | (ram, 0xdc0a3c, 8) (ram, 0xdc0a3d, 7), (ram, 0xdc0a3c, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c08c0 | 37 |
| expr_75 | ExprNode | (ram, 0xdc0a3c, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c08c0 | 38 |
| expr_77 | ExprNode | (ram, 0xdc0a3d, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c08c0 | 39 |
| expr_79 | ExprNode | (ram, 0xdc0a3e, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c08c0 | 40 |
| expr_81 | ExprNode | (ram, 0xdc0a3f, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c08c0 | 41 |
| expr_83 | ExprNode | (ram, 0xdc0a40, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c08c0 | 42 |
| expr_85 | ExprNode | (ram, 0xdc0a41, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c08c0 | 43 |
| expr_87 | ExprNode | (ram, 0xdc0a42, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c08c0 | 44 |
| expr_89 | ExprNode | (ram, 0xdc0a43, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c08c0 | 45 |
| expr_91 | ExprNode | (ram, 0xdc0a3a, 2) (ram, 0xdc0a3b, 1), (ram, 0xdc0a3a, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c08c0 | 46 |
| expr_93 | ExprNode | (ram, 0xdc0a39, 3) (ram, 0xdc0a3a, 2), (ram, 0xdc0a39, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c08c0 | 47 |
| expr_95 | ExprNode | (ram, 0xdc0a38, 4) (ram, 0xdc0a39, 3), (ram, 0xdc0a38, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c08c0 | 48 |
| expr_97 | ExprNode | (ram, 0xdc0a37, 5) (ram, 0xdc0a38, 4), (ram, 0xdc0a37, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c08c0 | 49 |
| expr_99 | ExprNode | (ram, 0xdc0a36, 6) (ram, 0xdc0a37, 5), (ram, 0xdc0a36, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c08c0 | 50 |
| expr_101 | ExprNode | (ram, 0xdc0a35, 7) (ram, 0xdc0a36, 6), (ram, 0xdc0a35, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c08c0 | 51 |
| expr_103 | ExprNode | (ram, 0xdc0a34, 8) (ram, 0xdc0a35, 7), (ram, 0xdc0a34, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c08c0 | 52 |
| expr_105 | ExprNode | (ram, 0xdc0a34, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c08c0 | 53 |
| expr_107 | ExprNode | (ram, 0xdc0a35, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c08c0 | 54 |
| expr_109 | ExprNode | (ram, 0xdc0a36, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c08c0 | 55 |
| expr_111 | ExprNode | (ram, 0xdc0a37, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c08c0 | 56 |
| expr_113 | ExprNode | (ram, 0xdc0a38, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c08c0 | 57 |
| expr_115 | ExprNode | (ram, 0xdc0a39, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c08c0 | 58 |
| expr_117 | ExprNode | (ram, 0xdc0a3a, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c08c0 | 59 |
| expr_119 | ExprNode | (ram, 0xdc0a3b, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c08c4 | 60 |
| expr_121 | ExprNode | (ram, 0xdc0a12, 2) (ram, 0xdc0a13, 1), (ram, 0xdc0a12, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c08c4 | 61 |
| expr_123 | ExprNode | (ram, 0xdc0a11, 3) (ram, 0xdc0a12, 2), (ram, 0xdc0a11, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c08c4 | 62 |
| expr_125 | ExprNode | (ram, 0xdc0a10, 4) (ram, 0xdc0a11, 3), (ram, 0xdc0a10, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c08c4 | 63 |
| expr_127 | ExprNode | (ram, 0xdc0a0f, 5) (ram, 0xdc0a10, 4), (ram, 0xdc0a0f, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c08c4 | 64 |
| expr_129 | ExprNode | (ram, 0xdc0a0e, 6) (ram, 0xdc0a0f, 5), (ram, 0xdc0a0e, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c08c4 | 65 |
| expr_131 | ExprNode | (ram, 0xdc0a0d, 7) (ram, 0xdc0a0e, 6), (ram, 0xdc0a0d, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c08c4 | 66 |
| expr_133 | ExprNode | (ram, 0xdc0a0c, 8) (ram, 0xdc0a0d, 7), (ram, 0xdc0a0c, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c08c4 | 67 |
| expr_135 | ExprNode | (ram, 0xdc0a0c, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c08c4 | 68 |
| expr_137 | ExprNode | (ram, 0xdc0a0d, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c08c4 | 69 |
| expr_139 | ExprNode | (ram, 0xdc0a0e, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c08c4 | 70 |
| expr_141 | ExprNode | (ram, 0xdc0a0f, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c08c4 | 71 |
| expr_143 | ExprNode | (ram, 0xdc0a10, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c08c4 | 72 |
| expr_145 | ExprNode | (ram, 0xdc0a11, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c08c4 | 73 |
| expr_147 | ExprNode | (ram, 0xdc0a12, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c08c4 | 74 |
| expr_149 | ExprNode | (ram, 0xdc0a13, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c08c4 | 75 |
| expr_151 | ExprNode | (ram, 0xdc0a0a, 2) (ram, 0xdc0a0b, 1), (ram, 0xdc0a0a, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c08c4 | 76 |
| expr_153 | ExprNode | (ram, 0xdc0a09, 3) (ram, 0xdc0a0a, 2), (ram, 0xdc0a09, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c08c4 | 77 |
| expr_155 | ExprNode | (ram, 0xdc0a08, 4) (ram, 0xdc0a09, 3), (ram, 0xdc0a08, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c08c4 | 78 |
| expr_157 | ExprNode | (ram, 0xdc0a07, 5) (ram, 0xdc0a08, 4), (ram, 0xdc0a07, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c08c4 | 79 |
| expr_159 | ExprNode | (ram, 0xdc0a06, 6) (ram, 0xdc0a07, 5), (ram, 0xdc0a06, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c08c4 | 80 |
| expr_161 | ExprNode | (ram, 0xdc0a05, 7) (ram, 0xdc0a06, 6), (ram, 0xdc0a05, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c08c4 | 81 |
| expr_163 | ExprNode | (ram, 0xdc0a04, 8) (ram, 0xdc0a05, 7), (ram, 0xdc0a04, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c08c4 | 82 |
| expr_165 | ExprNode | (ram, 0xdc0a04, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c08c4 | 83 |
| expr_167 | ExprNode | (ram, 0xdc0a05, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c08c4 | 84 |
| expr_169 | ExprNode | (ram, 0xdc0a06, 1) (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c08c4 | 85 |
| expr_171 | ExprNode | (ram, 0xdc0a07, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c08c4 | 86 |
| expr_173 | ExprNode | (ram, 0xdc0a08, 1) (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c08c4 | 87 |
| expr_175 | ExprNode | (ram, 0xdc0a09, 1) (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c08c4 | 88 |
| expr_177 | ExprNode | (ram, 0xdc0a0a, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c08c4 | 89 |
| expr_179 | ExprNode | (ram, 0xdc0a0b, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c08c4 | 90 |
| expr_181 | ExprNode | (ram, 0xdc0a22, 2) (ram, 0xdc0a23, 1), (ram, 0xdc0a22, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c08c4 | 91 |
| expr_183 | ExprNode | (ram, 0xdc0a21, 3) (ram, 0xdc0a22, 2), (ram, 0xdc0a21, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c08c4 | 92 |
| expr_185 | ExprNode | (ram, 0xdc0a20, 4) (ram, 0xdc0a21, 3), (ram, 0xdc0a20, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c08c4 | 93 |
| expr_187 | ExprNode | (ram, 0xdc0a1f, 5) (ram, 0xdc0a20, 4), (ram, 0xdc0a1f, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c08c4 | 94 |
| expr_189 | ExprNode | (ram, 0xdc0a1e, 6) (ram, 0xdc0a1f, 5), (ram, 0xdc0a1e, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c08c4 | 95 |
| expr_191 | ExprNode | (ram, 0xdc0a1d, 7) (ram, 0xdc0a1e, 6), (ram, 0xdc0a1d, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c08c4 | 96 |
| expr_193 | ExprNode | (ram, 0xdc0a1c, 8) (ram, 0xdc0a1d, 7), (ram, 0xdc0a1c, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c08c4 | 97 |
| expr_195 | ExprNode | (ram, 0xdc0a1c, 1) (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c08c4 | 98 |
| expr_197 | ExprNode | (ram, 0xdc0a1d, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c08c4 | 99 |
| expr_199 | ExprNode | (ram, 0xdc0a1e, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c08c4 | 100 |
| expr_201 | ExprNode | (ram, 0xdc0a1f, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c08c4 | 101 |
| expr_203 | ExprNode | (ram, 0xdc0a20, 1) (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c08c4 | 102 |
| expr_205 | ExprNode | (ram, 0xdc0a21, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c08c4 | 103 |
| expr_207 | ExprNode | (ram, 0xdc0a22, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c08c4 | 104 |
| expr_209 | ExprNode | (ram, 0xdc0a23, 1) (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c08c4 | 105 |
| expr_211 | ExprNode | (ram, 0xdc0a1a, 2) (ram, 0xdc0a1b, 1), (ram, 0xdc0a1a, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c08c4 | 106 |
| expr_213 | ExprNode | (ram, 0xdc0a19, 3) (ram, 0xdc0a1a, 2), (ram, 0xdc0a19, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c08c4 | 107 |
| expr_215 | ExprNode | (ram, 0xdc0a18, 4) (ram, 0xdc0a19, 3), (ram, 0xdc0a18, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c08c4 | 108 |
| expr_217 | ExprNode | (ram, 0xdc0a17, 5) (ram, 0xdc0a18, 4), (ram, 0xdc0a17, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c08c4 | 109 |
| expr_219 | ExprNode | (ram, 0xdc0a16, 6) (ram, 0xdc0a17, 5), (ram, 0xdc0a16, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c08c4 | 110 |
| expr_221 | ExprNode | (ram, 0xdc0a15, 7) (ram, 0xdc0a16, 6), (ram, 0xdc0a15, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c08c4 | 111 |
| expr_223 | ExprNode | (ram, 0xdc0a14, 8) (ram, 0xdc0a15, 7), (ram, 0xdc0a14, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c08c4 | 112 |
| expr_225 | ExprNode | (ram, 0xdc0a14, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c08c4 | 113 |
| expr_227 | ExprNode | (ram, 0xdc0a15, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c08c4 | 114 |
| expr_229 | ExprNode | (ram, 0xdc0a16, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c08c4 | 115 |
| expr_231 | ExprNode | (ram, 0xdc0a17, 1) (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c08c4 | 116 |
| expr_233 | ExprNode | (ram, 0xdc0a18, 1) (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c08c4 | 117 |
| expr_235 | ExprNode | (ram, 0xdc0a19, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c08c4 | 118 |
| expr_237 | ExprNode | (ram, 0xdc0a1a, 1) (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c08c4 | 119 |
| expr_239 | ExprNode | (ram, 0xdc0a1b, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | call | 0x7c08d0 | 120 |
| expr_241 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000039, 8), (const, 0xff, 4), (const, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x7c08d0 | 121 |
| expr_243 | ExprNode | (ram, 0xdc0a04, 8) (ram, 0xdc0a04, 8), (const, 0x1f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c08d0 | 122 |
| expr_245 | ExprNode | (ram, 0xdc0a0c, 8) (ram, 0xdc0a0c, 8), (const, 0x1f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c08d0 | 123 |
| expr_247 | ExprNode | (ram, 0xdc0a14, 8) (ram, 0xdc0a14, 8), (const, 0x1f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c08d0 | 124 |
| expr_249 | ExprNode | (ram, 0xdc0a1c, 8) (ram, 0xdc0a1c, 8), (const, 0x1f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c08d0 | 125 |
| expr_251 | ExprNode | (ram, 0xdc0a24, 8) (ram, 0xdc0a24, 8), (const, 0x1f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c08d0 | 126 |
| expr_253 | ExprNode | (ram, 0xdc0a2c, 8) (ram, 0xdc0a2c, 8), (const, 0x1f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c08d0 | 127 |
| expr_255 | ExprNode | (ram, 0xdc0a34, 8) (ram, 0xdc0a34, 8), (const, 0x1f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c08d0 | 128 |
| expr_257 | ExprNode | (ram, 0xdc0a3c, 8) (ram, 0xdc0a3c, 8), (const, 0x1f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c08d0 | 129 |
| expr_259 | ExprNode | (ram, 0xdc49c8, 8) (ram, 0xdc49c8, 8), (const, 0x1f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c08d0 | 130 |
| expr_261 | ExprNode | (ram, 0xdc49d0, 8) (ram, 0xdc49d0, 8), (const, 0x1f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c08d0 | 131 |
| expr_263 | ExprNode | (ram, 0xdc49d8, 8) (ram, 0xdc49d8, 8), (const, 0x1f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c08d0 | 132 |
| expr_265 | ExprNode | (ram, 0xdc49e0, 8) (ram, 0xdc49e0, 8), (const, 0x1f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c08d0 | 133 |
| expr_267 | ExprNode | (ram, 0xdc49e8, 8) (ram, 0xdc49e8, 8), (const, 0x1f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c08d0 | 134 |
| expr_269 | ExprNode | (ram, 0xdc49f0, 8) (ram, 0xdc49f0, 8), (const, 0x1f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c08d0 | 135 |
| expr_271 | ExprNode | (ram, 0xdc49f8, 8) (ram, 0xdc49f8, 8), (const, 0x1f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c08d0 | 136 |
| expr_273 | ExprNode | (ram, 0xdc4a00, 8) (ram, 0xdc4a00, 8), (const, 0x1f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c08d0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xdc0ac4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c08f0 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdc0bc4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c08fc | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c090c | 140 |
| expr_281 | ExprNode | (ram, 0xdc49fe, 2) (ram, 0xdc49ff, 1), (ram, 0xdc49fe, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c090c | 141 |
| expr_283 | ExprNode | (ram, 0xdc49fd, 3) (ram, 0xdc49fe, 2), (ram, 0xdc49fd, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c090c | 142 |
| expr_285 | ExprNode | (ram, 0xdc49fc, 4) (ram, 0xdc49fd, 3), (ram, 0xdc49fc, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c090c | 143 |
| expr_287 | ExprNode | (ram, 0xdc49fb, 5) (ram, 0xdc49fc, 4), (ram, 0xdc49fb, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c090c | 144 |
| expr_289 | ExprNode | (ram, 0xdc49fa, 6) (ram, 0xdc49fb, 5), (ram, 0xdc49fa, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c090c | 145 |
| expr_291 | ExprNode | (ram, 0xdc49f9, 7) (ram, 0xdc49fa, 6), (ram, 0xdc49f9, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c090c | 146 |
| expr_293 | ExprNode | (ram, 0xdc49f8, 8) (ram, 0xdc49f9, 7), (ram, 0xdc49f8, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c090c | 147 |
| expr_295 | ExprNode | (ram, 0xdc49f8, 1) (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c090c | 148 |
| expr_297 | ExprNode | (ram, 0xdc49f9, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c090c | 149 |
| expr_299 | ExprNode | (ram, 0xdc49fa, 1) (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c090c | 150 |
| expr_301 | ExprNode | (ram, 0xdc49fb, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c090c | 151 |
| expr_303 | ExprNode | (ram, 0xdc49fc, 1) (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c090c | 152 |
| expr_305 | ExprNode | (ram, 0xdc49fd, 1) (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c090c | 153 |
| expr_307 | ExprNode | (ram, 0xdc49fe, 1) (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c090c | 154 |
| expr_309 | ExprNode | (ram, 0xdc49ff, 1) (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c090c | 155 |
| expr_311 | ExprNode | (ram, 0xdc4a06, 2) (ram, 0xdc4a07, 1), (ram, 0xdc4a06, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c090c | 156 |
| expr_313 | ExprNode | (ram, 0xdc4a05, 3) (ram, 0xdc4a06, 2), (ram, 0xdc4a05, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c090c | 157 |
| expr_315 | ExprNode | (ram, 0xdc4a04, 4) (ram, 0xdc4a05, 3), (ram, 0xdc4a04, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c090c | 158 |
| expr_317 | ExprNode | (ram, 0xdc4a03, 5) (ram, 0xdc4a04, 4), (ram, 0xdc4a03, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c090c | 159 |
| expr_319 | ExprNode | (ram, 0xdc4a02, 6) (ram, 0xdc4a03, 5), (ram, 0xdc4a02, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c090c | 160 |
| expr_321 | ExprNode | (ram, 0xdc4a01, 7) (ram, 0xdc4a02, 6), (ram, 0xdc4a01, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c090c | 161 |
| expr_323 | ExprNode | (ram, 0xdc4a00, 8) (ram, 0xdc4a01, 7), (ram, 0xdc4a00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c090c | 162 |
| expr_325 | ExprNode | (ram, 0xdc4a00, 1) (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c090c | 163 |
| expr_327 | ExprNode | (ram, 0xdc4a01, 1) (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c090c | 164 |
| expr_329 | ExprNode | (ram, 0xdc4a02, 1) (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c090c | 165 |
| expr_331 | ExprNode | (ram, 0xdc4a03, 1) (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c090c | 166 |
| expr_333 | ExprNode | (ram, 0xdc4a04, 1) (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c090c | 167 |
| expr_335 | ExprNode | (ram, 0xdc4a05, 1) (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c090c | 168 |
| expr_337 | ExprNode | (ram, 0xdc4a06, 1) (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c090c | 169 |
| expr_339 | ExprNode | (ram, 0xdc4a07, 1) (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c0910 | 170 |
| expr_341 | ExprNode | (ram, 0xdc49ee, 2) (ram, 0xdc49ef, 1), (ram, 0xdc49ee, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c0910 | 171 |
| expr_343 | ExprNode | (ram, 0xdc49ed, 3) (ram, 0xdc49ee, 2), (ram, 0xdc49ed, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c0910 | 172 |
| expr_345 | ExprNode | (ram, 0xdc49ec, 4) (ram, 0xdc49ed, 3), (ram, 0xdc49ec, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c0910 | 173 |
| expr_347 | ExprNode | (ram, 0xdc49eb, 5) (ram, 0xdc49ec, 4), (ram, 0xdc49eb, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c0910 | 174 |
| expr_349 | ExprNode | (ram, 0xdc49ea, 6) (ram, 0xdc49eb, 5), (ram, 0xdc49ea, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c0910 | 175 |
| expr_351 | ExprNode | (ram, 0xdc49e9, 7) (ram, 0xdc49ea, 6), (ram, 0xdc49e9, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c0910 | 176 |
| expr_353 | ExprNode | (ram, 0xdc49e8, 8) (ram, 0xdc49e9, 7), (ram, 0xdc49e8, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c0910 | 177 |
| expr_355 | ExprNode | (ram, 0xdc49e8, 1) (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c0910 | 178 |
| expr_357 | ExprNode | (ram, 0xdc49e9, 1) (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c0910 | 179 |
| expr_359 | ExprNode | (ram, 0xdc49ea, 1) (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c0910 | 180 |
| expr_361 | ExprNode | (ram, 0xdc49eb, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c0910 | 181 |
| expr_363 | ExprNode | (ram, 0xdc49ec, 1) (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c0910 | 182 |
| expr_365 | ExprNode | (ram, 0xdc49ed, 1) (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c0910 | 183 |
| expr_367 | ExprNode | (ram, 0xdc49ee, 1) (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c0910 | 184 |
| expr_369 | ExprNode | (ram, 0xdc49ef, 1) (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c0910 | 185 |
| expr_371 | ExprNode | (ram, 0xdc49f6, 2) (ram, 0xdc49f7, 1), (ram, 0xdc49f6, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c0910 | 186 |
| expr_373 | ExprNode | (ram, 0xdc49f5, 3) (ram, 0xdc49f6, 2), (ram, 0xdc49f5, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c0910 | 187 |
| expr_375 | ExprNode | (ram, 0xdc49f4, 4) (ram, 0xdc49f5, 3), (ram, 0xdc49f4, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c0910 | 188 |
| expr_377 | ExprNode | (ram, 0xdc49f3, 5) (ram, 0xdc49f4, 4), (ram, 0xdc49f3, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c0910 | 189 |
| expr_379 | ExprNode | (ram, 0xdc49f2, 6) (ram, 0xdc49f3, 5), (ram, 0xdc49f2, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c0910 | 190 |
| expr_381 | ExprNode | (ram, 0xdc49f1, 7) (ram, 0xdc49f2, 6), (ram, 0xdc49f1, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c0910 | 191 |
| expr_383 | ExprNode | (ram, 0xdc49f0, 8) (ram, 0xdc49f1, 7), (ram, 0xdc49f0, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c0910 | 192 |
| expr_385 | ExprNode | (ram, 0xdc49f0, 1) (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c0910 | 193 |
| expr_387 | ExprNode | (ram, 0xdc49f1, 1) (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c0910 | 194 |
| expr_389 | ExprNode | (ram, 0xdc49f2, 1) (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c0910 | 195 |
| expr_391 | ExprNode | (ram, 0xdc49f3, 1) (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c0910 | 196 |
| expr_393 | ExprNode | (ram, 0xdc49f4, 1) (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c0910 | 197 |
| expr_395 | ExprNode | (ram, 0xdc49f5, 1) (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c0910 | 198 |
| expr_397 | ExprNode | (ram, 0xdc49f6, 1) (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c0910 | 199 |
| expr_399 | ExprNode | (ram, 0xdc49f7, 1) (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c0914 | 200 |
| expr_401 | ExprNode | (ram, 0xdc49de, 2) (ram, 0xdc49df, 1), (ram, 0xdc49de, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c0914 | 201 |
| expr_403 | ExprNode | (ram, 0xdc49dd, 3) (ram, 0xdc49de, 2), (ram, 0xdc49dd, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c0914 | 202 |
| expr_405 | ExprNode | (ram, 0xdc49dc, 4) (ram, 0xdc49dd, 3), (ram, 0xdc49dc, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c0914 | 203 |
| expr_407 | ExprNode | (ram, 0xdc49db, 5) (ram, 0xdc49dc, 4), (ram, 0xdc49db, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c0914 | 204 |
| expr_409 | ExprNode | (ram, 0xdc49da, 6) (ram, 0xdc49db, 5), (ram, 0xdc49da, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c0914 | 205 |
| expr_411 | ExprNode | (ram, 0xdc49d9, 7) (ram, 0xdc49da, 6), (ram, 0xdc49d9, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c0914 | 206 |
| expr_413 | ExprNode | (ram, 0xdc49d8, 8) (ram, 0xdc49d9, 7), (ram, 0xdc49d8, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c0914 | 207 |
| expr_415 | ExprNode | (ram, 0xdc49d8, 1) (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c0914 | 208 |
| expr_417 | ExprNode | (ram, 0xdc49d9, 1) (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c0914 | 209 |
| expr_419 | ExprNode | (ram, 0xdc49da, 1) (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c0914 | 210 |
| expr_421 | ExprNode | (ram, 0xdc49db, 1) (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c0914 | 211 |
| expr_423 | ExprNode | (ram, 0xdc49dc, 1) (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c0914 | 212 |
| expr_425 | ExprNode | (ram, 0xdc49dd, 1) (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c0914 | 213 |
| expr_427 | ExprNode | (ram, 0xdc49de, 1) (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c0914 | 214 |
| expr_429 | ExprNode | (ram, 0xdc49df, 1) (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c0914 | 215 |
| expr_431 | ExprNode | (ram, 0xdc49e6, 2) (ram, 0xdc49e7, 1), (ram, 0xdc49e6, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c0914 | 216 |
| expr_433 | ExprNode | (ram, 0xdc49e5, 3) (ram, 0xdc49e6, 2), (ram, 0xdc49e5, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c0914 | 217 |
| expr_435 | ExprNode | (ram, 0xdc49e4, 4) (ram, 0xdc49e5, 3), (ram, 0xdc49e4, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c0914 | 218 |
| expr_437 | ExprNode | (ram, 0xdc49e3, 5) (ram, 0xdc49e4, 4), (ram, 0xdc49e3, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c0914 | 219 |
| expr_439 | ExprNode | (ram, 0xdc49e2, 6) (ram, 0xdc49e3, 5), (ram, 0xdc49e2, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c0914 | 220 |
| expr_441 | ExprNode | (ram, 0xdc49e1, 7) (ram, 0xdc49e2, 6), (ram, 0xdc49e1, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c0914 | 221 |
| expr_443 | ExprNode | (ram, 0xdc49e0, 8) (ram, 0xdc49e1, 7), (ram, 0xdc49e0, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c0914 | 222 |
| expr_445 | ExprNode | (ram, 0xdc49e0, 1) (const, 0x0, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c0914 | 223 |
| expr_447 | ExprNode | (ram, 0xdc49e1, 1) (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c0914 | 224 |
| expr_449 | ExprNode | (ram, 0xdc49e2, 1) (const, 0x0, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c0914 | 225 |
| expr_451 | ExprNode | (ram, 0xdc49e3, 1) (const, 0x0, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c0914 | 226 |
| expr_453 | ExprNode | (ram, 0xdc49e4, 1) (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c0914 | 227 |
| expr_455 | ExprNode | (ram, 0xdc49e5, 1) (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c0914 | 228 |
| expr_457 | ExprNode | (ram, 0xdc49e6, 1) (const, 0x0, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c0914 | 229 |
| expr_459 | ExprNode | (ram, 0xdc49e7, 1) (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c0918 | 230 |
| expr_461 | ExprNode | (ram, 0xdc49ce, 2) (ram, 0xdc49cf, 1), (ram, 0xdc49ce, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c0918 | 231 |
| expr_463 | ExprNode | (ram, 0xdc49cd, 3) (ram, 0xdc49ce, 2), (ram, 0xdc49cd, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c0918 | 232 |
| expr_465 | ExprNode | (ram, 0xdc49cc, 4) (ram, 0xdc49cd, 3), (ram, 0xdc49cc, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x7c0918 | 233 |
| expr_467 | ExprNode | (ram, 0xdc49cb, 5) (ram, 0xdc49cc, 4), (ram, 0xdc49cb, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x7c0918 | 234 |
| expr_469 | ExprNode | (ram, 0xdc49ca, 6) (ram, 0xdc49cb, 5), (ram, 0xdc49ca, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x7c0918 | 235 |
| expr_471 | ExprNode | (ram, 0xdc49c9, 7) (ram, 0xdc49ca, 6), (ram, 0xdc49c9, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x7c0918 | 236 |
| expr_473 | ExprNode | (ram, 0xdc49c8, 8) (ram, 0xdc49c9, 7), (ram, 0xdc49c8, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x7c0918 | 237 |
| expr_475 | ExprNode | (ram, 0xdc49c8, 1) (const, 0x0, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x7c0918 | 238 |
| expr_477 | ExprNode | (ram, 0xdc49c9, 1) (const, 0x0, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x7c0918 | 239 |
| expr_479 | ExprNode | (ram, 0xdc49ca, 1) (const, 0x0, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x7c0918 | 240 |
| expr_481 | ExprNode | (ram, 0xdc49cb, 1) (const, 0x0, 1) | — | — |
| stmt_482 | StmtNode | assignment | 0x7c0918 | 241 |
| expr_483 | ExprNode | (ram, 0xdc49cc, 1) (const, 0x0, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x7c0918 | 242 |
| expr_485 | ExprNode | (ram, 0xdc49cd, 1) (const, 0x0, 1) | — | — |
| stmt_486 | StmtNode | assignment | 0x7c0918 | 243 |
| expr_487 | ExprNode | (ram, 0xdc49ce, 1) (const, 0x0, 1) | — | — |
| stmt_488 | StmtNode | assignment | 0x7c0918 | 244 |
| expr_489 | ExprNode | (ram, 0xdc49cf, 1) (const, 0x0, 1) | — | — |
| stmt_490 | StmtNode | assignment | 0x7c0918 | 245 |
| expr_491 | ExprNode | (ram, 0xdc49d6, 2) (ram, 0xdc49d7, 1), (ram, 0xdc49d6, 1) | — | — |
| stmt_492 | StmtNode | assignment | 0x7c0918 | 246 |
| expr_493 | ExprNode | (ram, 0xdc49d5, 3) (ram, 0xdc49d6, 2), (ram, 0xdc49d5, 1) | — | — |
| stmt_494 | StmtNode | assignment | 0x7c0918 | 247 |
| expr_495 | ExprNode | (ram, 0xdc49d4, 4) (ram, 0xdc49d5, 3), (ram, 0xdc49d4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c08c0 | (ram, 0xdc0a32, 2) = piece((ram, 0xdc0a33, 1), (ram, 0xdc0a32, 1)) | (ram, 0xdc0a32, 2) | (ram, 0xdc0a33, 1), (ram, 0xdc0a32, 1) | inferred |
| 1 | 0x7c08c0 | (ram, 0xdc0a31, 3) = piece((ram, 0xdc0a32, 2), (ram, 0xdc0a31, 1)) | (ram, 0xdc0a31, 3) | (ram, 0xdc0a32, 2), (ram, 0xdc0a31, 1) | inferred |
| 2 | 0x7c08c0 | (ram, 0xdc0a30, 4) = piece((ram, 0xdc0a31, 3), (ram, 0xdc0a30, 1)) | (ram, 0xdc0a30, 4) | (ram, 0xdc0a31, 3), (ram, 0xdc0a30, 1) | inferred |
| 3 | 0x7c08c0 | (ram, 0xdc0a2f, 5) = piece((ram, 0xdc0a30, 4), (ram, 0xdc0a2f, 1)) | (ram, 0xdc0a2f, 5) | (ram, 0xdc0a30, 4), (ram, 0xdc0a2f, 1) | inferred |
| 4 | 0x7c08c0 | (ram, 0xdc0a2e, 6) = piece((ram, 0xdc0a2f, 5), (ram, 0xdc0a2e, 1)) | (ram, 0xdc0a2e, 6) | (ram, 0xdc0a2f, 5), (ram, 0xdc0a2e, 1) | inferred |
| 5 | 0x7c08c0 | (ram, 0xdc0a2d, 7) = piece((ram, 0xdc0a2e, 6), (ram, 0xdc0a2d, 1)) | (ram, 0xdc0a2d, 7) | (ram, 0xdc0a2e, 6), (ram, 0xdc0a2d, 1) | inferred |
| 6 | 0x7c08c0 | (ram, 0xdc0a2c, 8) = piece((ram, 0xdc0a2d, 7), (ram, 0xdc0a2c, 1)) | (ram, 0xdc0a2c, 8) | (ram, 0xdc0a2d, 7), (ram, 0xdc0a2c, 1) | inferred |
| 7 | 0x7c08c0 | (ram, 0xdc0a2c, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a2c, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x7c08c0 | (ram, 0xdc0a2d, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a2d, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x7c08c0 | (ram, 0xdc0a2e, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a2e, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x7c08c0 | (ram, 0xdc0a2f, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a2f, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x7c08c0 | (ram, 0xdc0a30, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a30, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x7c08c0 | (ram, 0xdc0a31, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a31, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x7c08c0 | (ram, 0xdc0a32, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a32, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x7c08c0 | (ram, 0xdc0a33, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a33, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x7c08c0 | (ram, 0xdc0a2a, 2) = piece((ram, 0xdc0a2b, 1), (ram, 0xdc0a2a, 1)) | (ram, 0xdc0a2a, 2) | (ram, 0xdc0a2b, 1), (ram, 0xdc0a2a, 1) | inferred |
| 16 | 0x7c08c0 | (ram, 0xdc0a29, 3) = piece((ram, 0xdc0a2a, 2), (ram, 0xdc0a29, 1)) | (ram, 0xdc0a29, 3) | (ram, 0xdc0a2a, 2), (ram, 0xdc0a29, 1) | inferred |
| 17 | 0x7c08c0 | (ram, 0xdc0a28, 4) = piece((ram, 0xdc0a29, 3), (ram, 0xdc0a28, 1)) | (ram, 0xdc0a28, 4) | (ram, 0xdc0a29, 3), (ram, 0xdc0a28, 1) | inferred |
| 18 | 0x7c08c0 | (ram, 0xdc0a27, 5) = piece((ram, 0xdc0a28, 4), (ram, 0xdc0a27, 1)) | (ram, 0xdc0a27, 5) | (ram, 0xdc0a28, 4), (ram, 0xdc0a27, 1) | inferred |
| 19 | 0x7c08c0 | (ram, 0xdc0a26, 6) = piece((ram, 0xdc0a27, 5), (ram, 0xdc0a26, 1)) | (ram, 0xdc0a26, 6) | (ram, 0xdc0a27, 5), (ram, 0xdc0a26, 1) | inferred |
| 20 | 0x7c08c0 | (ram, 0xdc0a25, 7) = piece((ram, 0xdc0a26, 6), (ram, 0xdc0a25, 1)) | (ram, 0xdc0a25, 7) | (ram, 0xdc0a26, 6), (ram, 0xdc0a25, 1) | inferred |
| 21 | 0x7c08c0 | (ram, 0xdc0a24, 8) = piece((ram, 0xdc0a25, 7), (ram, 0xdc0a24, 1)) | (ram, 0xdc0a24, 8) | (ram, 0xdc0a25, 7), (ram, 0xdc0a24, 1) | inferred |
| 22 | 0x7c08c0 | (ram, 0xdc0a24, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a24, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x7c08c0 | (ram, 0xdc0a25, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a25, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x7c08c0 | (ram, 0xdc0a26, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a26, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x7c08c0 | (ram, 0xdc0a27, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a27, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x7c08c0 | (ram, 0xdc0a28, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a28, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x7c08c0 | (ram, 0xdc0a29, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a29, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x7c08c0 | (ram, 0xdc0a2a, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a2a, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x7c08c0 | (ram, 0xdc0a2b, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a2b, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x7c08c0 | (ram, 0xdc0a42, 2) = piece((ram, 0xdc0a43, 1), (ram, 0xdc0a42, 1)) | (ram, 0xdc0a42, 2) | (ram, 0xdc0a43, 1), (ram, 0xdc0a42, 1) | inferred |
| 31 | 0x7c08c0 | (ram, 0xdc0a41, 3) = piece((ram, 0xdc0a42, 2), (ram, 0xdc0a41, 1)) | (ram, 0xdc0a41, 3) | (ram, 0xdc0a42, 2), (ram, 0xdc0a41, 1) | inferred |
| 32 | 0x7c08c0 | (ram, 0xdc0a40, 4) = piece((ram, 0xdc0a41, 3), (ram, 0xdc0a40, 1)) | (ram, 0xdc0a40, 4) | (ram, 0xdc0a41, 3), (ram, 0xdc0a40, 1) | inferred |
| 33 | 0x7c08c0 | (ram, 0xdc0a3f, 5) = piece((ram, 0xdc0a40, 4), (ram, 0xdc0a3f, 1)) | (ram, 0xdc0a3f, 5) | (ram, 0xdc0a40, 4), (ram, 0xdc0a3f, 1) | inferred |
| 34 | 0x7c08c0 | (ram, 0xdc0a3e, 6) = piece((ram, 0xdc0a3f, 5), (ram, 0xdc0a3e, 1)) | (ram, 0xdc0a3e, 6) | (ram, 0xdc0a3f, 5), (ram, 0xdc0a3e, 1) | inferred |
| 35 | 0x7c08c0 | (ram, 0xdc0a3d, 7) = piece((ram, 0xdc0a3e, 6), (ram, 0xdc0a3d, 1)) | (ram, 0xdc0a3d, 7) | (ram, 0xdc0a3e, 6), (ram, 0xdc0a3d, 1) | inferred |
| 36 | 0x7c08c0 | (ram, 0xdc0a3c, 8) = piece((ram, 0xdc0a3d, 7), (ram, 0xdc0a3c, 1)) | (ram, 0xdc0a3c, 8) | (ram, 0xdc0a3d, 7), (ram, 0xdc0a3c, 1) | inferred |
| 37 | 0x7c08c0 | (ram, 0xdc0a3c, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a3c, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x7c08c0 | (ram, 0xdc0a3d, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a3d, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x7c08c0 | (ram, 0xdc0a3e, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a3e, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x7c08c0 | (ram, 0xdc0a3f, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a3f, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x7c08c0 | (ram, 0xdc0a40, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a40, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x7c08c0 | (ram, 0xdc0a41, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a41, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x7c08c0 | (ram, 0xdc0a42, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a42, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x7c08c0 | (ram, 0xdc0a43, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a43, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x7c08c0 | (ram, 0xdc0a3a, 2) = piece((ram, 0xdc0a3b, 1), (ram, 0xdc0a3a, 1)) | (ram, 0xdc0a3a, 2) | (ram, 0xdc0a3b, 1), (ram, 0xdc0a3a, 1) | inferred |
| 46 | 0x7c08c0 | (ram, 0xdc0a39, 3) = piece((ram, 0xdc0a3a, 2), (ram, 0xdc0a39, 1)) | (ram, 0xdc0a39, 3) | (ram, 0xdc0a3a, 2), (ram, 0xdc0a39, 1) | inferred |
| 47 | 0x7c08c0 | (ram, 0xdc0a38, 4) = piece((ram, 0xdc0a39, 3), (ram, 0xdc0a38, 1)) | (ram, 0xdc0a38, 4) | (ram, 0xdc0a39, 3), (ram, 0xdc0a38, 1) | inferred |
| 48 | 0x7c08c0 | (ram, 0xdc0a37, 5) = piece((ram, 0xdc0a38, 4), (ram, 0xdc0a37, 1)) | (ram, 0xdc0a37, 5) | (ram, 0xdc0a38, 4), (ram, 0xdc0a37, 1) | inferred |
| 49 | 0x7c08c0 | (ram, 0xdc0a36, 6) = piece((ram, 0xdc0a37, 5), (ram, 0xdc0a36, 1)) | (ram, 0xdc0a36, 6) | (ram, 0xdc0a37, 5), (ram, 0xdc0a36, 1) | inferred |
| 50 | 0x7c08c0 | (ram, 0xdc0a35, 7) = piece((ram, 0xdc0a36, 6), (ram, 0xdc0a35, 1)) | (ram, 0xdc0a35, 7) | (ram, 0xdc0a36, 6), (ram, 0xdc0a35, 1) | inferred |
| 51 | 0x7c08c0 | (ram, 0xdc0a34, 8) = piece((ram, 0xdc0a35, 7), (ram, 0xdc0a34, 1)) | (ram, 0xdc0a34, 8) | (ram, 0xdc0a35, 7), (ram, 0xdc0a34, 1) | inferred |
| 52 | 0x7c08c0 | (ram, 0xdc0a34, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a34, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x7c08c0 | (ram, 0xdc0a35, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a35, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x7c08c0 | (ram, 0xdc0a36, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a36, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x7c08c0 | (ram, 0xdc0a37, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a37, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x7c08c0 | (ram, 0xdc0a38, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a38, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x7c08c0 | (ram, 0xdc0a39, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a39, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x7c08c0 | (ram, 0xdc0a3a, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a3a, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x7c08c0 | (ram, 0xdc0a3b, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a3b, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x7c08c4 | (ram, 0xdc0a12, 2) = piece((ram, 0xdc0a13, 1), (ram, 0xdc0a12, 1)) | (ram, 0xdc0a12, 2) | (ram, 0xdc0a13, 1), (ram, 0xdc0a12, 1) | inferred |
| 61 | 0x7c08c4 | (ram, 0xdc0a11, 3) = piece((ram, 0xdc0a12, 2), (ram, 0xdc0a11, 1)) | (ram, 0xdc0a11, 3) | (ram, 0xdc0a12, 2), (ram, 0xdc0a11, 1) | inferred |
| 62 | 0x7c08c4 | (ram, 0xdc0a10, 4) = piece((ram, 0xdc0a11, 3), (ram, 0xdc0a10, 1)) | (ram, 0xdc0a10, 4) | (ram, 0xdc0a11, 3), (ram, 0xdc0a10, 1) | inferred |
| 63 | 0x7c08c4 | (ram, 0xdc0a0f, 5) = piece((ram, 0xdc0a10, 4), (ram, 0xdc0a0f, 1)) | (ram, 0xdc0a0f, 5) | (ram, 0xdc0a10, 4), (ram, 0xdc0a0f, 1) | inferred |
| 64 | 0x7c08c4 | (ram, 0xdc0a0e, 6) = piece((ram, 0xdc0a0f, 5), (ram, 0xdc0a0e, 1)) | (ram, 0xdc0a0e, 6) | (ram, 0xdc0a0f, 5), (ram, 0xdc0a0e, 1) | inferred |
| 65 | 0x7c08c4 | (ram, 0xdc0a0d, 7) = piece((ram, 0xdc0a0e, 6), (ram, 0xdc0a0d, 1)) | (ram, 0xdc0a0d, 7) | (ram, 0xdc0a0e, 6), (ram, 0xdc0a0d, 1) | inferred |
| 66 | 0x7c08c4 | (ram, 0xdc0a0c, 8) = piece((ram, 0xdc0a0d, 7), (ram, 0xdc0a0c, 1)) | (ram, 0xdc0a0c, 8) | (ram, 0xdc0a0d, 7), (ram, 0xdc0a0c, 1) | inferred |
| 67 | 0x7c08c4 | (ram, 0xdc0a0c, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a0c, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x7c08c4 | (ram, 0xdc0a0d, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a0d, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x7c08c4 | (ram, 0xdc0a0e, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a0e, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x7c08c4 | (ram, 0xdc0a0f, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a0f, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x7c08c4 | (ram, 0xdc0a10, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a10, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x7c08c4 | (ram, 0xdc0a11, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a11, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x7c08c4 | (ram, 0xdc0a12, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a12, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x7c08c4 | (ram, 0xdc0a13, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a13, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x7c08c4 | (ram, 0xdc0a0a, 2) = piece((ram, 0xdc0a0b, 1), (ram, 0xdc0a0a, 1)) | (ram, 0xdc0a0a, 2) | (ram, 0xdc0a0b, 1), (ram, 0xdc0a0a, 1) | inferred |
| 76 | 0x7c08c4 | (ram, 0xdc0a09, 3) = piece((ram, 0xdc0a0a, 2), (ram, 0xdc0a09, 1)) | (ram, 0xdc0a09, 3) | (ram, 0xdc0a0a, 2), (ram, 0xdc0a09, 1) | inferred |
| 77 | 0x7c08c4 | (ram, 0xdc0a08, 4) = piece((ram, 0xdc0a09, 3), (ram, 0xdc0a08, 1)) | (ram, 0xdc0a08, 4) | (ram, 0xdc0a09, 3), (ram, 0xdc0a08, 1) | inferred |
| 78 | 0x7c08c4 | (ram, 0xdc0a07, 5) = piece((ram, 0xdc0a08, 4), (ram, 0xdc0a07, 1)) | (ram, 0xdc0a07, 5) | (ram, 0xdc0a08, 4), (ram, 0xdc0a07, 1) | inferred |
| 79 | 0x7c08c4 | (ram, 0xdc0a06, 6) = piece((ram, 0xdc0a07, 5), (ram, 0xdc0a06, 1)) | (ram, 0xdc0a06, 6) | (ram, 0xdc0a07, 5), (ram, 0xdc0a06, 1) | inferred |
| 80 | 0x7c08c4 | (ram, 0xdc0a05, 7) = piece((ram, 0xdc0a06, 6), (ram, 0xdc0a05, 1)) | (ram, 0xdc0a05, 7) | (ram, 0xdc0a06, 6), (ram, 0xdc0a05, 1) | inferred |
| 81 | 0x7c08c4 | (ram, 0xdc0a04, 8) = piece((ram, 0xdc0a05, 7), (ram, 0xdc0a04, 1)) | (ram, 0xdc0a04, 8) | (ram, 0xdc0a05, 7), (ram, 0xdc0a04, 1) | inferred |
| 82 | 0x7c08c4 | (ram, 0xdc0a04, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a04, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x7c08c4 | (ram, 0xdc0a05, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a05, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x7c08c4 | (ram, 0xdc0a06, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a06, 1) | (const, 0x0, 1) | inferred |
| 85 | 0x7c08c4 | (ram, 0xdc0a07, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a07, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x7c08c4 | (ram, 0xdc0a08, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a08, 1) | (const, 0x0, 1) | inferred |
| 87 | 0x7c08c4 | (ram, 0xdc0a09, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a09, 1) | (const, 0x0, 1) | inferred |
| 88 | 0x7c08c4 | (ram, 0xdc0a0a, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a0a, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x7c08c4 | (ram, 0xdc0a0b, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a0b, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x7c08c4 | (ram, 0xdc0a22, 2) = piece((ram, 0xdc0a23, 1), (ram, 0xdc0a22, 1)) | (ram, 0xdc0a22, 2) | (ram, 0xdc0a23, 1), (ram, 0xdc0a22, 1) | inferred |
| 91 | 0x7c08c4 | (ram, 0xdc0a21, 3) = piece((ram, 0xdc0a22, 2), (ram, 0xdc0a21, 1)) | (ram, 0xdc0a21, 3) | (ram, 0xdc0a22, 2), (ram, 0xdc0a21, 1) | inferred |
| 92 | 0x7c08c4 | (ram, 0xdc0a20, 4) = piece((ram, 0xdc0a21, 3), (ram, 0xdc0a20, 1)) | (ram, 0xdc0a20, 4) | (ram, 0xdc0a21, 3), (ram, 0xdc0a20, 1) | inferred |
| 93 | 0x7c08c4 | (ram, 0xdc0a1f, 5) = piece((ram, 0xdc0a20, 4), (ram, 0xdc0a1f, 1)) | (ram, 0xdc0a1f, 5) | (ram, 0xdc0a20, 4), (ram, 0xdc0a1f, 1) | inferred |
| 94 | 0x7c08c4 | (ram, 0xdc0a1e, 6) = piece((ram, 0xdc0a1f, 5), (ram, 0xdc0a1e, 1)) | (ram, 0xdc0a1e, 6) | (ram, 0xdc0a1f, 5), (ram, 0xdc0a1e, 1) | inferred |
| 95 | 0x7c08c4 | (ram, 0xdc0a1d, 7) = piece((ram, 0xdc0a1e, 6), (ram, 0xdc0a1d, 1)) | (ram, 0xdc0a1d, 7) | (ram, 0xdc0a1e, 6), (ram, 0xdc0a1d, 1) | inferred |
| 96 | 0x7c08c4 | (ram, 0xdc0a1c, 8) = piece((ram, 0xdc0a1d, 7), (ram, 0xdc0a1c, 1)) | (ram, 0xdc0a1c, 8) | (ram, 0xdc0a1d, 7), (ram, 0xdc0a1c, 1) | inferred |
| 97 | 0x7c08c4 | (ram, 0xdc0a1c, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a1c, 1) | (const, 0x0, 1) | inferred |
| 98 | 0x7c08c4 | (ram, 0xdc0a1d, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a1d, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x7c08c4 | (ram, 0xdc0a1e, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a1e, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x7c08c4 | (ram, 0xdc0a1f, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a1f, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x7c08c4 | (ram, 0xdc0a20, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a20, 1) | (const, 0x0, 1) | inferred |
| 102 | 0x7c08c4 | (ram, 0xdc0a21, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a21, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x7c08c4 | (ram, 0xdc0a22, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a22, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x7c08c4 | (ram, 0xdc0a23, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a23, 1) | (const, 0x0, 1) | inferred |
| 105 | 0x7c08c4 | (ram, 0xdc0a1a, 2) = piece((ram, 0xdc0a1b, 1), (ram, 0xdc0a1a, 1)) | (ram, 0xdc0a1a, 2) | (ram, 0xdc0a1b, 1), (ram, 0xdc0a1a, 1) | inferred |
| 106 | 0x7c08c4 | (ram, 0xdc0a19, 3) = piece((ram, 0xdc0a1a, 2), (ram, 0xdc0a19, 1)) | (ram, 0xdc0a19, 3) | (ram, 0xdc0a1a, 2), (ram, 0xdc0a19, 1) | inferred |
| 107 | 0x7c08c4 | (ram, 0xdc0a18, 4) = piece((ram, 0xdc0a19, 3), (ram, 0xdc0a18, 1)) | (ram, 0xdc0a18, 4) | (ram, 0xdc0a19, 3), (ram, 0xdc0a18, 1) | inferred |
| 108 | 0x7c08c4 | (ram, 0xdc0a17, 5) = piece((ram, 0xdc0a18, 4), (ram, 0xdc0a17, 1)) | (ram, 0xdc0a17, 5) | (ram, 0xdc0a18, 4), (ram, 0xdc0a17, 1) | inferred |
| 109 | 0x7c08c4 | (ram, 0xdc0a16, 6) = piece((ram, 0xdc0a17, 5), (ram, 0xdc0a16, 1)) | (ram, 0xdc0a16, 6) | (ram, 0xdc0a17, 5), (ram, 0xdc0a16, 1) | inferred |
| 110 | 0x7c08c4 | (ram, 0xdc0a15, 7) = piece((ram, 0xdc0a16, 6), (ram, 0xdc0a15, 1)) | (ram, 0xdc0a15, 7) | (ram, 0xdc0a16, 6), (ram, 0xdc0a15, 1) | inferred |
| 111 | 0x7c08c4 | (ram, 0xdc0a14, 8) = piece((ram, 0xdc0a15, 7), (ram, 0xdc0a14, 1)) | (ram, 0xdc0a14, 8) | (ram, 0xdc0a15, 7), (ram, 0xdc0a14, 1) | inferred |
| 112 | 0x7c08c4 | (ram, 0xdc0a14, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a14, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x7c08c4 | (ram, 0xdc0a15, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a15, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x7c08c4 | (ram, 0xdc0a16, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a16, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x7c08c4 | (ram, 0xdc0a17, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a17, 1) | (const, 0x0, 1) | inferred |
| 116 | 0x7c08c4 | (ram, 0xdc0a18, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a18, 1) | (const, 0x0, 1) | inferred |
| 117 | 0x7c08c4 | (ram, 0xdc0a19, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a19, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x7c08c4 | (ram, 0xdc0a1a, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a1a, 1) | (const, 0x0, 1) | inferred |
| 119 | 0x7c08c4 | (ram, 0xdc0a1b, 1) = copy((const, 0x0, 1)) | (ram, 0xdc0a1b, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x7c08d0 | (ram, 0x31fff0, 8)((unique, 0x10000039, 8), (const, 0xff, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000039, 8), (const, 0xff, 4), (con... | inferred |
| 121 | 0x7c08d0 | (ram, 0xdc0a04, 8) = indirect((ram, 0xdc0a04, 8), (const, 0x1f, 4)) | (ram, 0xdc0a04, 8) | (ram, 0xdc0a04, 8), (const, 0x1f, 4) | inferred |
| 122 | 0x7c08d0 | (ram, 0xdc0a0c, 8) = indirect((ram, 0xdc0a0c, 8), (const, 0x1f, 4)) | (ram, 0xdc0a0c, 8) | (ram, 0xdc0a0c, 8), (const, 0x1f, 4) | inferred |
| 123 | 0x7c08d0 | (ram, 0xdc0a14, 8) = indirect((ram, 0xdc0a14, 8), (const, 0x1f, 4)) | (ram, 0xdc0a14, 8) | (ram, 0xdc0a14, 8), (const, 0x1f, 4) | inferred |
| 124 | 0x7c08d0 | (ram, 0xdc0a1c, 8) = indirect((ram, 0xdc0a1c, 8), (const, 0x1f, 4)) | (ram, 0xdc0a1c, 8) | (ram, 0xdc0a1c, 8), (const, 0x1f, 4) | inferred |
| 125 | 0x7c08d0 | (ram, 0xdc0a24, 8) = indirect((ram, 0xdc0a24, 8), (const, 0x1f, 4)) | (ram, 0xdc0a24, 8) | (ram, 0xdc0a24, 8), (const, 0x1f, 4) | inferred |
| 126 | 0x7c08d0 | (ram, 0xdc0a2c, 8) = indirect((ram, 0xdc0a2c, 8), (const, 0x1f, 4)) | (ram, 0xdc0a2c, 8) | (ram, 0xdc0a2c, 8), (const, 0x1f, 4) | inferred |
| 127 | 0x7c08d0 | (ram, 0xdc0a34, 8) = indirect((ram, 0xdc0a34, 8), (const, 0x1f, 4)) | (ram, 0xdc0a34, 8) | (ram, 0xdc0a34, 8), (const, 0x1f, 4) | inferred |
| 128 | 0x7c08d0 | (ram, 0xdc0a3c, 8) = indirect((ram, 0xdc0a3c, 8), (const, 0x1f, 4)) | (ram, 0xdc0a3c, 8) | (ram, 0xdc0a3c, 8), (const, 0x1f, 4) | inferred |
| 129 | 0x7c08d0 | (ram, 0xdc49c8, 8) = indirect((ram, 0xdc49c8, 8), (const, 0x1f, 4)) | (ram, 0xdc49c8, 8) | (ram, 0xdc49c8, 8), (const, 0x1f, 4) | inferred |
| 130 | 0x7c08d0 | (ram, 0xdc49d0, 8) = indirect((ram, 0xdc49d0, 8), (const, 0x1f, 4)) | (ram, 0xdc49d0, 8) | (ram, 0xdc49d0, 8), (const, 0x1f, 4) | inferred |
| 131 | 0x7c08d0 | (ram, 0xdc49d8, 8) = indirect((ram, 0xdc49d8, 8), (const, 0x1f, 4)) | (ram, 0xdc49d8, 8) | (ram, 0xdc49d8, 8), (const, 0x1f, 4) | inferred |
| 132 | 0x7c08d0 | (ram, 0xdc49e0, 8) = indirect((ram, 0xdc49e0, 8), (const, 0x1f, 4)) | (ram, 0xdc49e0, 8) | (ram, 0xdc49e0, 8), (const, 0x1f, 4) | inferred |
| 133 | 0x7c08d0 | (ram, 0xdc49e8, 8) = indirect((ram, 0xdc49e8, 8), (const, 0x1f, 4)) | (ram, 0xdc49e8, 8) | (ram, 0xdc49e8, 8), (const, 0x1f, 4) | inferred |
| 134 | 0x7c08d0 | (ram, 0xdc49f0, 8) = indirect((ram, 0xdc49f0, 8), (const, 0x1f, 4)) | (ram, 0xdc49f0, 8) | (ram, 0xdc49f0, 8), (const, 0x1f, 4) | inferred |
| 135 | 0x7c08d0 | (ram, 0xdc49f8, 8) = indirect((ram, 0xdc49f8, 8), (const, 0x1f, 4)) | (ram, 0xdc49f8, 8) | (ram, 0xdc49f8, 8), (const, 0x1f, 4) | inferred |
| 136 | 0x7c08d0 | (ram, 0xdc4a00, 8) = indirect((ram, 0xdc4a00, 8), (const, 0x1f, 4)) | (ram, 0xdc4a00, 8) | (ram, 0xdc4a00, 8), (const, 0x1f, 4) | inferred |
| 137 | 0x7c08d0 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0ac4, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xdc0ac4, 8) | inferred |
| 138 | 0x7c08f0 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0bc4, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdc0bc4, 8) | inferred |
| 139 | 0x7c08fc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x7c090c | (ram, 0xdc49fe, 2) = piece((ram, 0xdc49ff, 1), (ram, 0xdc49fe, 1)) | (ram, 0xdc49fe, 2) | (ram, 0xdc49ff, 1), (ram, 0xdc49fe, 1) | inferred |
| 141 | 0x7c090c | (ram, 0xdc49fd, 3) = piece((ram, 0xdc49fe, 2), (ram, 0xdc49fd, 1)) | (ram, 0xdc49fd, 3) | (ram, 0xdc49fe, 2), (ram, 0xdc49fd, 1) | inferred |
| 142 | 0x7c090c | (ram, 0xdc49fc, 4) = piece((ram, 0xdc49fd, 3), (ram, 0xdc49fc, 1)) | (ram, 0xdc49fc, 4) | (ram, 0xdc49fd, 3), (ram, 0xdc49fc, 1) | inferred |
| 143 | 0x7c090c | (ram, 0xdc49fb, 5) = piece((ram, 0xdc49fc, 4), (ram, 0xdc49fb, 1)) | (ram, 0xdc49fb, 5) | (ram, 0xdc49fc, 4), (ram, 0xdc49fb, 1) | inferred |
| 144 | 0x7c090c | (ram, 0xdc49fa, 6) = piece((ram, 0xdc49fb, 5), (ram, 0xdc49fa, 1)) | (ram, 0xdc49fa, 6) | (ram, 0xdc49fb, 5), (ram, 0xdc49fa, 1) | inferred |
| 145 | 0x7c090c | (ram, 0xdc49f9, 7) = piece((ram, 0xdc49fa, 6), (ram, 0xdc49f9, 1)) | (ram, 0xdc49f9, 7) | (ram, 0xdc49fa, 6), (ram, 0xdc49f9, 1) | inferred |
| 146 | 0x7c090c | (ram, 0xdc49f8, 8) = piece((ram, 0xdc49f9, 7), (ram, 0xdc49f8, 1)) | (ram, 0xdc49f8, 8) | (ram, 0xdc49f9, 7), (ram, 0xdc49f8, 1) | inferred |
| 147 | 0x7c090c | (ram, 0xdc49f8, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49f8, 1) | (const, 0x0, 1) | inferred |
| 148 | 0x7c090c | (ram, 0xdc49f9, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49f9, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x7c090c | (ram, 0xdc49fa, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49fa, 1) | (const, 0x0, 1) | inferred |
| 150 | 0x7c090c | (ram, 0xdc49fb, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49fb, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x7c090c | (ram, 0xdc49fc, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49fc, 1) | (const, 0x0, 1) | inferred |
| 152 | 0x7c090c | (ram, 0xdc49fd, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49fd, 1) | (const, 0x0, 1) | inferred |
| 153 | 0x7c090c | (ram, 0xdc49fe, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49fe, 1) | (const, 0x0, 1) | inferred |
| 154 | 0x7c090c | (ram, 0xdc49ff, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49ff, 1) | (const, 0x0, 1) | inferred |
| 155 | 0x7c090c | (ram, 0xdc4a06, 2) = piece((ram, 0xdc4a07, 1), (ram, 0xdc4a06, 1)) | (ram, 0xdc4a06, 2) | (ram, 0xdc4a07, 1), (ram, 0xdc4a06, 1) | inferred |
| 156 | 0x7c090c | (ram, 0xdc4a05, 3) = piece((ram, 0xdc4a06, 2), (ram, 0xdc4a05, 1)) | (ram, 0xdc4a05, 3) | (ram, 0xdc4a06, 2), (ram, 0xdc4a05, 1) | inferred |
| 157 | 0x7c090c | (ram, 0xdc4a04, 4) = piece((ram, 0xdc4a05, 3), (ram, 0xdc4a04, 1)) | (ram, 0xdc4a04, 4) | (ram, 0xdc4a05, 3), (ram, 0xdc4a04, 1) | inferred |
| 158 | 0x7c090c | (ram, 0xdc4a03, 5) = piece((ram, 0xdc4a04, 4), (ram, 0xdc4a03, 1)) | (ram, 0xdc4a03, 5) | (ram, 0xdc4a04, 4), (ram, 0xdc4a03, 1) | inferred |
| 159 | 0x7c090c | (ram, 0xdc4a02, 6) = piece((ram, 0xdc4a03, 5), (ram, 0xdc4a02, 1)) | (ram, 0xdc4a02, 6) | (ram, 0xdc4a03, 5), (ram, 0xdc4a02, 1) | inferred |
| 160 | 0x7c090c | (ram, 0xdc4a01, 7) = piece((ram, 0xdc4a02, 6), (ram, 0xdc4a01, 1)) | (ram, 0xdc4a01, 7) | (ram, 0xdc4a02, 6), (ram, 0xdc4a01, 1) | inferred |
| 161 | 0x7c090c | (ram, 0xdc4a00, 8) = piece((ram, 0xdc4a01, 7), (ram, 0xdc4a00, 1)) | (ram, 0xdc4a00, 8) | (ram, 0xdc4a01, 7), (ram, 0xdc4a00, 1) | inferred |
| 162 | 0x7c090c | (ram, 0xdc4a00, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4a00, 1) | (const, 0x0, 1) | inferred |
| 163 | 0x7c090c | (ram, 0xdc4a01, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4a01, 1) | (const, 0x0, 1) | inferred |
| 164 | 0x7c090c | (ram, 0xdc4a02, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4a02, 1) | (const, 0x0, 1) | inferred |
| 165 | 0x7c090c | (ram, 0xdc4a03, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4a03, 1) | (const, 0x0, 1) | inferred |
| 166 | 0x7c090c | (ram, 0xdc4a04, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4a04, 1) | (const, 0x0, 1) | inferred |
| 167 | 0x7c090c | (ram, 0xdc4a05, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4a05, 1) | (const, 0x0, 1) | inferred |
| 168 | 0x7c090c | (ram, 0xdc4a06, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4a06, 1) | (const, 0x0, 1) | inferred |
| 169 | 0x7c090c | (ram, 0xdc4a07, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4a07, 1) | (const, 0x0, 1) | inferred |
| 170 | 0x7c0910 | (ram, 0xdc49ee, 2) = piece((ram, 0xdc49ef, 1), (ram, 0xdc49ee, 1)) | (ram, 0xdc49ee, 2) | (ram, 0xdc49ef, 1), (ram, 0xdc49ee, 1) | inferred |
| 171 | 0x7c0910 | (ram, 0xdc49ed, 3) = piece((ram, 0xdc49ee, 2), (ram, 0xdc49ed, 1)) | (ram, 0xdc49ed, 3) | (ram, 0xdc49ee, 2), (ram, 0xdc49ed, 1) | inferred |
| 172 | 0x7c0910 | (ram, 0xdc49ec, 4) = piece((ram, 0xdc49ed, 3), (ram, 0xdc49ec, 1)) | (ram, 0xdc49ec, 4) | (ram, 0xdc49ed, 3), (ram, 0xdc49ec, 1) | inferred |
| 173 | 0x7c0910 | (ram, 0xdc49eb, 5) = piece((ram, 0xdc49ec, 4), (ram, 0xdc49eb, 1)) | (ram, 0xdc49eb, 5) | (ram, 0xdc49ec, 4), (ram, 0xdc49eb, 1) | inferred |
| 174 | 0x7c0910 | (ram, 0xdc49ea, 6) = piece((ram, 0xdc49eb, 5), (ram, 0xdc49ea, 1)) | (ram, 0xdc49ea, 6) | (ram, 0xdc49eb, 5), (ram, 0xdc49ea, 1) | inferred |
| 175 | 0x7c0910 | (ram, 0xdc49e9, 7) = piece((ram, 0xdc49ea, 6), (ram, 0xdc49e9, 1)) | (ram, 0xdc49e9, 7) | (ram, 0xdc49ea, 6), (ram, 0xdc49e9, 1) | inferred |
| 176 | 0x7c0910 | (ram, 0xdc49e8, 8) = piece((ram, 0xdc49e9, 7), (ram, 0xdc49e8, 1)) | (ram, 0xdc49e8, 8) | (ram, 0xdc49e9, 7), (ram, 0xdc49e8, 1) | inferred |
| 177 | 0x7c0910 | (ram, 0xdc49e8, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49e8, 1) | (const, 0x0, 1) | inferred |
| 178 | 0x7c0910 | (ram, 0xdc49e9, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49e9, 1) | (const, 0x0, 1) | inferred |
| 179 | 0x7c0910 | (ram, 0xdc49ea, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49ea, 1) | (const, 0x0, 1) | inferred |
| 180 | 0x7c0910 | (ram, 0xdc49eb, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49eb, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x7c0910 | (ram, 0xdc49ec, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49ec, 1) | (const, 0x0, 1) | inferred |
| 182 | 0x7c0910 | (ram, 0xdc49ed, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49ed, 1) | (const, 0x0, 1) | inferred |
| 183 | 0x7c0910 | (ram, 0xdc49ee, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49ee, 1) | (const, 0x0, 1) | inferred |
| 184 | 0x7c0910 | (ram, 0xdc49ef, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49ef, 1) | (const, 0x0, 1) | inferred |
| 185 | 0x7c0910 | (ram, 0xdc49f6, 2) = piece((ram, 0xdc49f7, 1), (ram, 0xdc49f6, 1)) | (ram, 0xdc49f6, 2) | (ram, 0xdc49f7, 1), (ram, 0xdc49f6, 1) | inferred |
| 186 | 0x7c0910 | (ram, 0xdc49f5, 3) = piece((ram, 0xdc49f6, 2), (ram, 0xdc49f5, 1)) | (ram, 0xdc49f5, 3) | (ram, 0xdc49f6, 2), (ram, 0xdc49f5, 1) | inferred |
| 187 | 0x7c0910 | (ram, 0xdc49f4, 4) = piece((ram, 0xdc49f5, 3), (ram, 0xdc49f4, 1)) | (ram, 0xdc49f4, 4) | (ram, 0xdc49f5, 3), (ram, 0xdc49f4, 1) | inferred |
| 188 | 0x7c0910 | (ram, 0xdc49f3, 5) = piece((ram, 0xdc49f4, 4), (ram, 0xdc49f3, 1)) | (ram, 0xdc49f3, 5) | (ram, 0xdc49f4, 4), (ram, 0xdc49f3, 1) | inferred |
| 189 | 0x7c0910 | (ram, 0xdc49f2, 6) = piece((ram, 0xdc49f3, 5), (ram, 0xdc49f2, 1)) | (ram, 0xdc49f2, 6) | (ram, 0xdc49f3, 5), (ram, 0xdc49f2, 1) | inferred |
| 190 | 0x7c0910 | (ram, 0xdc49f1, 7) = piece((ram, 0xdc49f2, 6), (ram, 0xdc49f1, 1)) | (ram, 0xdc49f1, 7) | (ram, 0xdc49f2, 6), (ram, 0xdc49f1, 1) | inferred |
| 191 | 0x7c0910 | (ram, 0xdc49f0, 8) = piece((ram, 0xdc49f1, 7), (ram, 0xdc49f0, 1)) | (ram, 0xdc49f0, 8) | (ram, 0xdc49f1, 7), (ram, 0xdc49f0, 1) | inferred |
| 192 | 0x7c0910 | (ram, 0xdc49f0, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49f0, 1) | (const, 0x0, 1) | inferred |
| 193 | 0x7c0910 | (ram, 0xdc49f1, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49f1, 1) | (const, 0x0, 1) | inferred |
| 194 | 0x7c0910 | (ram, 0xdc49f2, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49f2, 1) | (const, 0x0, 1) | inferred |
| 195 | 0x7c0910 | (ram, 0xdc49f3, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49f3, 1) | (const, 0x0, 1) | inferred |
| 196 | 0x7c0910 | (ram, 0xdc49f4, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49f4, 1) | (const, 0x0, 1) | inferred |
| 197 | 0x7c0910 | (ram, 0xdc49f5, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49f5, 1) | (const, 0x0, 1) | inferred |
| 198 | 0x7c0910 | (ram, 0xdc49f6, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49f6, 1) | (const, 0x0, 1) | inferred |
| 199 | 0x7c0910 | (ram, 0xdc49f7, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49f7, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x7c0914 | (ram, 0xdc49de, 2) = piece((ram, 0xdc49df, 1), (ram, 0xdc49de, 1)) | (ram, 0xdc49de, 2) | (ram, 0xdc49df, 1), (ram, 0xdc49de, 1) | inferred |
| 201 | 0x7c0914 | (ram, 0xdc49dd, 3) = piece((ram, 0xdc49de, 2), (ram, 0xdc49dd, 1)) | (ram, 0xdc49dd, 3) | (ram, 0xdc49de, 2), (ram, 0xdc49dd, 1) | inferred |
| 202 | 0x7c0914 | (ram, 0xdc49dc, 4) = piece((ram, 0xdc49dd, 3), (ram, 0xdc49dc, 1)) | (ram, 0xdc49dc, 4) | (ram, 0xdc49dd, 3), (ram, 0xdc49dc, 1) | inferred |
| 203 | 0x7c0914 | (ram, 0xdc49db, 5) = piece((ram, 0xdc49dc, 4), (ram, 0xdc49db, 1)) | (ram, 0xdc49db, 5) | (ram, 0xdc49dc, 4), (ram, 0xdc49db, 1) | inferred |
| 204 | 0x7c0914 | (ram, 0xdc49da, 6) = piece((ram, 0xdc49db, 5), (ram, 0xdc49da, 1)) | (ram, 0xdc49da, 6) | (ram, 0xdc49db, 5), (ram, 0xdc49da, 1) | inferred |
| 205 | 0x7c0914 | (ram, 0xdc49d9, 7) = piece((ram, 0xdc49da, 6), (ram, 0xdc49d9, 1)) | (ram, 0xdc49d9, 7) | (ram, 0xdc49da, 6), (ram, 0xdc49d9, 1) | inferred |
| 206 | 0x7c0914 | (ram, 0xdc49d8, 8) = piece((ram, 0xdc49d9, 7), (ram, 0xdc49d8, 1)) | (ram, 0xdc49d8, 8) | (ram, 0xdc49d9, 7), (ram, 0xdc49d8, 1) | inferred |
| 207 | 0x7c0914 | (ram, 0xdc49d8, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49d8, 1) | (const, 0x0, 1) | inferred |
| 208 | 0x7c0914 | (ram, 0xdc49d9, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49d9, 1) | (const, 0x0, 1) | inferred |
| 209 | 0x7c0914 | (ram, 0xdc49da, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49da, 1) | (const, 0x0, 1) | inferred |
| 210 | 0x7c0914 | (ram, 0xdc49db, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49db, 1) | (const, 0x0, 1) | inferred |
| 211 | 0x7c0914 | (ram, 0xdc49dc, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49dc, 1) | (const, 0x0, 1) | inferred |
| 212 | 0x7c0914 | (ram, 0xdc49dd, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49dd, 1) | (const, 0x0, 1) | inferred |
| 213 | 0x7c0914 | (ram, 0xdc49de, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49de, 1) | (const, 0x0, 1) | inferred |
| 214 | 0x7c0914 | (ram, 0xdc49df, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49df, 1) | (const, 0x0, 1) | inferred |
| 215 | 0x7c0914 | (ram, 0xdc49e6, 2) = piece((ram, 0xdc49e7, 1), (ram, 0xdc49e6, 1)) | (ram, 0xdc49e6, 2) | (ram, 0xdc49e7, 1), (ram, 0xdc49e6, 1) | inferred |
| 216 | 0x7c0914 | (ram, 0xdc49e5, 3) = piece((ram, 0xdc49e6, 2), (ram, 0xdc49e5, 1)) | (ram, 0xdc49e5, 3) | (ram, 0xdc49e6, 2), (ram, 0xdc49e5, 1) | inferred |
| 217 | 0x7c0914 | (ram, 0xdc49e4, 4) = piece((ram, 0xdc49e5, 3), (ram, 0xdc49e4, 1)) | (ram, 0xdc49e4, 4) | (ram, 0xdc49e5, 3), (ram, 0xdc49e4, 1) | inferred |
| 218 | 0x7c0914 | (ram, 0xdc49e3, 5) = piece((ram, 0xdc49e4, 4), (ram, 0xdc49e3, 1)) | (ram, 0xdc49e3, 5) | (ram, 0xdc49e4, 4), (ram, 0xdc49e3, 1) | inferred |
| 219 | 0x7c0914 | (ram, 0xdc49e2, 6) = piece((ram, 0xdc49e3, 5), (ram, 0xdc49e2, 1)) | (ram, 0xdc49e2, 6) | (ram, 0xdc49e3, 5), (ram, 0xdc49e2, 1) | inferred |
| 220 | 0x7c0914 | (ram, 0xdc49e1, 7) = piece((ram, 0xdc49e2, 6), (ram, 0xdc49e1, 1)) | (ram, 0xdc49e1, 7) | (ram, 0xdc49e2, 6), (ram, 0xdc49e1, 1) | inferred |
| 221 | 0x7c0914 | (ram, 0xdc49e0, 8) = piece((ram, 0xdc49e1, 7), (ram, 0xdc49e0, 1)) | (ram, 0xdc49e0, 8) | (ram, 0xdc49e1, 7), (ram, 0xdc49e0, 1) | inferred |
| 222 | 0x7c0914 | (ram, 0xdc49e0, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49e0, 1) | (const, 0x0, 1) | inferred |
| 223 | 0x7c0914 | (ram, 0xdc49e1, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49e1, 1) | (const, 0x0, 1) | inferred |
| 224 | 0x7c0914 | (ram, 0xdc49e2, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49e2, 1) | (const, 0x0, 1) | inferred |
| 225 | 0x7c0914 | (ram, 0xdc49e3, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49e3, 1) | (const, 0x0, 1) | inferred |
| 226 | 0x7c0914 | (ram, 0xdc49e4, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49e4, 1) | (const, 0x0, 1) | inferred |
| 227 | 0x7c0914 | (ram, 0xdc49e5, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49e5, 1) | (const, 0x0, 1) | inferred |
| 228 | 0x7c0914 | (ram, 0xdc49e6, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49e6, 1) | (const, 0x0, 1) | inferred |
| 229 | 0x7c0914 | (ram, 0xdc49e7, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49e7, 1) | (const, 0x0, 1) | inferred |
| 230 | 0x7c0918 | (ram, 0xdc49ce, 2) = piece((ram, 0xdc49cf, 1), (ram, 0xdc49ce, 1)) | (ram, 0xdc49ce, 2) | (ram, 0xdc49cf, 1), (ram, 0xdc49ce, 1) | inferred |
| 231 | 0x7c0918 | (ram, 0xdc49cd, 3) = piece((ram, 0xdc49ce, 2), (ram, 0xdc49cd, 1)) | (ram, 0xdc49cd, 3) | (ram, 0xdc49ce, 2), (ram, 0xdc49cd, 1) | inferred |
| 232 | 0x7c0918 | (ram, 0xdc49cc, 4) = piece((ram, 0xdc49cd, 3), (ram, 0xdc49cc, 1)) | (ram, 0xdc49cc, 4) | (ram, 0xdc49cd, 3), (ram, 0xdc49cc, 1) | inferred |
| 233 | 0x7c0918 | (ram, 0xdc49cb, 5) = piece((ram, 0xdc49cc, 4), (ram, 0xdc49cb, 1)) | (ram, 0xdc49cb, 5) | (ram, 0xdc49cc, 4), (ram, 0xdc49cb, 1) | inferred |
| 234 | 0x7c0918 | (ram, 0xdc49ca, 6) = piece((ram, 0xdc49cb, 5), (ram, 0xdc49ca, 1)) | (ram, 0xdc49ca, 6) | (ram, 0xdc49cb, 5), (ram, 0xdc49ca, 1) | inferred |
| 235 | 0x7c0918 | (ram, 0xdc49c9, 7) = piece((ram, 0xdc49ca, 6), (ram, 0xdc49c9, 1)) | (ram, 0xdc49c9, 7) | (ram, 0xdc49ca, 6), (ram, 0xdc49c9, 1) | inferred |
| 236 | 0x7c0918 | (ram, 0xdc49c8, 8) = piece((ram, 0xdc49c9, 7), (ram, 0xdc49c8, 1)) | (ram, 0xdc49c8, 8) | (ram, 0xdc49c9, 7), (ram, 0xdc49c8, 1) | inferred |
| 237 | 0x7c0918 | (ram, 0xdc49c8, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49c8, 1) | (const, 0x0, 1) | inferred |
| 238 | 0x7c0918 | (ram, 0xdc49c9, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49c9, 1) | (const, 0x0, 1) | inferred |
| 239 | 0x7c0918 | (ram, 0xdc49ca, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49ca, 1) | (const, 0x0, 1) | inferred |
| 240 | 0x7c0918 | (ram, 0xdc49cb, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49cb, 1) | (const, 0x0, 1) | inferred |
| 241 | 0x7c0918 | (ram, 0xdc49cc, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49cc, 1) | (const, 0x0, 1) | inferred |
| 242 | 0x7c0918 | (ram, 0xdc49cd, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49cd, 1) | (const, 0x0, 1) | inferred |
| 243 | 0x7c0918 | (ram, 0xdc49ce, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49ce, 1) | (const, 0x0, 1) | inferred |
| 244 | 0x7c0918 | (ram, 0xdc49cf, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49cf, 1) | (const, 0x0, 1) | inferred |
| 245 | 0x7c0918 | (ram, 0xdc49d6, 2) = piece((ram, 0xdc49d7, 1), (ram, 0xdc49d6, 1)) | (ram, 0xdc49d6, 2) | (ram, 0xdc49d7, 1), (ram, 0xdc49d6, 1) | inferred |
| 246 | 0x7c0918 | (ram, 0xdc49d5, 3) = piece((ram, 0xdc49d6, 2), (ram, 0xdc49d5, 1)) | (ram, 0xdc49d5, 3) | (ram, 0xdc49d6, 2), (ram, 0xdc49d5, 1) | inferred |
| 247 | 0x7c0918 | (ram, 0xdc49d4, 4) = piece((ram, 0xdc49d5, 3), (ram, 0xdc49d4, 1)) | (ram, 0xdc49d4, 4) | (ram, 0xdc49d5, 3), (ram, 0xdc49d4, 1) | inferred |
| 248 | 0x7c0918 | (ram, 0xdc49d3, 5) = piece((ram, 0xdc49d4, 4), (ram, 0xdc49d3, 1)) | (ram, 0xdc49d3, 5) | (ram, 0xdc49d4, 4), (ram, 0xdc49d3, 1) | inferred |
| 249 | 0x7c0918 | (ram, 0xdc49d2, 6) = piece((ram, 0xdc49d3, 5), (ram, 0xdc49d2, 1)) | (ram, 0xdc49d2, 6) | (ram, 0xdc49d3, 5), (ram, 0xdc49d2, 1) | inferred |
| 250 | 0x7c0918 | (ram, 0xdc49d1, 7) = piece((ram, 0xdc49d2, 6), (ram, 0xdc49d1, 1)) | (ram, 0xdc49d1, 7) | (ram, 0xdc49d2, 6), (ram, 0xdc49d1, 1) | inferred |
| 251 | 0x7c0918 | (ram, 0xdc49d0, 8) = piece((ram, 0xdc49d1, 7), (ram, 0xdc49d0, 1)) | (ram, 0xdc49d0, 8) | (ram, 0xdc49d1, 7), (ram, 0xdc49d0, 1) | inferred |
| 252 | 0x7c0918 | (ram, 0xdc49d0, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49d0, 1) | (const, 0x0, 1) | inferred |
| 253 | 0x7c0918 | (ram, 0xdc49d1, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49d1, 1) | (const, 0x0, 1) | inferred |
| 254 | 0x7c0918 | (ram, 0xdc49d2, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49d2, 1) | (const, 0x0, 1) | inferred |
| 255 | 0x7c0918 | (ram, 0xdc49d3, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49d3, 1) | (const, 0x0, 1) | inferred |
| 256 | 0x7c0918 | (ram, 0xdc49d4, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49d4, 1) | (const, 0x0, 1) | inferred |
| 257 | 0x7c0918 | (ram, 0xdc49d5, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49d5, 1) | (const, 0x0, 1) | inferred |
| 258 | 0x7c0918 | (ram, 0xdc49d6, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49d6, 1) | (const, 0x0, 1) | inferred |
| 259 | 0x7c0918 | (ram, 0xdc49d7, 1) = copy((const, 0x0, 1)) | (ram, 0xdc49d7, 1) | (const, 0x0, 1) | inferred |
| 260 | 0x7c091c | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xdc24c8, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xdc24c8, 8) | inferred |
| 261 | 0x7c091c | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x4, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000041, 8), (const, 0x4, 8) | inferred |
| 262 | 0x7c091c | (unique, 0x10000091, 8) = ptradd((unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 263 | 0x7c091c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000091, 8), (const, 0x20, 8) | inferred |
| 264 | 0x7c0924 | *((unique, 0xe300, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 2) | exact |
| 265 | 0x7c0924 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 266 | 0x7c0924 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 267 | 0x7c0924 | (register, 0x4078, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 268 | 0x7c0924 | (ram, 0xdc0a04, 8) = indirect((ram, 0xdc0a04, 8), (const, 0x60, 4)) | (ram, 0xdc0a04, 8) | (ram, 0xdc0a04, 8), (const, 0x60, 4) | inferred |
| 269 | 0x7c0924 | (ram, 0xdc0a04, 8) = phi((ram, 0xdc0a04, 8), (ram, 0xdc0a04, 8)) | (ram, 0xdc0a04, 8) | (ram, 0xdc0a04, 8), (ram, 0xdc0a04, 8) | inferred |
| 270 | 0x7c0924 | (ram, 0xdc0a0c, 8) = indirect((ram, 0xdc0a0c, 8), (const, 0x60, 4)) | (ram, 0xdc0a0c, 8) | (ram, 0xdc0a0c, 8), (const, 0x60, 4) | inferred |
| 271 | 0x7c0924 | (ram, 0xdc0a0c, 8) = phi((ram, 0xdc0a0c, 8), (ram, 0xdc0a0c, 8)) | (ram, 0xdc0a0c, 8) | (ram, 0xdc0a0c, 8), (ram, 0xdc0a0c, 8) | inferred |
| 272 | 0x7c0924 | (ram, 0xdc0a14, 8) = indirect((ram, 0xdc0a14, 8), (const, 0x60, 4)) | (ram, 0xdc0a14, 8) | (ram, 0xdc0a14, 8), (const, 0x60, 4) | inferred |
| 273 | 0x7c0924 | (ram, 0xdc0a14, 8) = phi((ram, 0xdc0a14, 8), (ram, 0xdc0a14, 8)) | (ram, 0xdc0a14, 8) | (ram, 0xdc0a14, 8), (ram, 0xdc0a14, 8) | inferred |
| 274 | 0x7c0924 | (ram, 0xdc0a1c, 8) = indirect((ram, 0xdc0a1c, 8), (const, 0x60, 4)) | (ram, 0xdc0a1c, 8) | (ram, 0xdc0a1c, 8), (const, 0x60, 4) | inferred |
| 275 | 0x7c0924 | (ram, 0xdc0a1c, 8) = phi((ram, 0xdc0a1c, 8), (ram, 0xdc0a1c, 8)) | (ram, 0xdc0a1c, 8) | (ram, 0xdc0a1c, 8), (ram, 0xdc0a1c, 8) | inferred |
| 276 | 0x7c0924 | (ram, 0xdc0a24, 8) = indirect((ram, 0xdc0a24, 8), (const, 0x60, 4)) | (ram, 0xdc0a24, 8) | (ram, 0xdc0a24, 8), (const, 0x60, 4) | inferred |
| 277 | 0x7c0924 | (ram, 0xdc0a24, 8) = phi((ram, 0xdc0a24, 8), (ram, 0xdc0a24, 8)) | (ram, 0xdc0a24, 8) | (ram, 0xdc0a24, 8), (ram, 0xdc0a24, 8) | inferred |
| 278 | 0x7c0924 | (ram, 0xdc0a2c, 8) = indirect((ram, 0xdc0a2c, 8), (const, 0x60, 4)) | (ram, 0xdc0a2c, 8) | (ram, 0xdc0a2c, 8), (const, 0x60, 4) | inferred |
| 279 | 0x7c0924 | (ram, 0xdc0a2c, 8) = phi((ram, 0xdc0a2c, 8), (ram, 0xdc0a2c, 8)) | (ram, 0xdc0a2c, 8) | (ram, 0xdc0a2c, 8), (ram, 0xdc0a2c, 8) | inferred |
| 280 | 0x7c0924 | (ram, 0xdc0a34, 8) = indirect((ram, 0xdc0a34, 8), (const, 0x60, 4)) | (ram, 0xdc0a34, 8) | (ram, 0xdc0a34, 8), (const, 0x60, 4) | inferred |
| 281 | 0x7c0924 | (ram, 0xdc0a34, 8) = phi((ram, 0xdc0a34, 8), (ram, 0xdc0a34, 8)) | (ram, 0xdc0a34, 8) | (ram, 0xdc0a34, 8), (ram, 0xdc0a34, 8) | inferred |
| 282 | 0x7c0924 | (ram, 0xdc0a3c, 8) = indirect((ram, 0xdc0a3c, 8), (const, 0x60, 4)) | (ram, 0xdc0a3c, 8) | (ram, 0xdc0a3c, 8), (const, 0x60, 4) | inferred |
| 283 | 0x7c0924 | (ram, 0xdc0a3c, 8) = phi((ram, 0xdc0a3c, 8), (ram, 0xdc0a3c, 8)) | (ram, 0xdc0a3c, 8) | (ram, 0xdc0a3c, 8), (ram, 0xdc0a3c, 8) | inferred |
| 284 | 0x7c0924 | (ram, 0xdc49c8, 8) = indirect((ram, 0xdc49c8, 8), (const, 0x60, 4)) | (ram, 0xdc49c8, 8) | (ram, 0xdc49c8, 8), (const, 0x60, 4) | inferred |
| 285 | 0x7c0924 | (ram, 0xdc49c8, 8) = phi((ram, 0xdc49c8, 8), (ram, 0xdc49c8, 8)) | (ram, 0xdc49c8, 8) | (ram, 0xdc49c8, 8), (ram, 0xdc49c8, 8) | inferred |
| 286 | 0x7c0924 | (ram, 0xdc49d0, 8) = indirect((ram, 0xdc49d0, 8), (const, 0x60, 4)) | (ram, 0xdc49d0, 8) | (ram, 0xdc49d0, 8), (const, 0x60, 4) | inferred |
| 287 | 0x7c0924 | (ram, 0xdc49d0, 8) = phi((ram, 0xdc49d0, 8), (ram, 0xdc49d0, 8)) | (ram, 0xdc49d0, 8) | (ram, 0xdc49d0, 8), (ram, 0xdc49d0, 8) | inferred |
| 288 | 0x7c0924 | (ram, 0xdc49d8, 8) = indirect((ram, 0xdc49d8, 8), (const, 0x60, 4)) | (ram, 0xdc49d8, 8) | (ram, 0xdc49d8, 8), (const, 0x60, 4) | inferred |
| 289 | 0x7c0924 | (ram, 0xdc49d8, 8) = phi((ram, 0xdc49d8, 8), (ram, 0xdc49d8, 8)) | (ram, 0xdc49d8, 8) | (ram, 0xdc49d8, 8), (ram, 0xdc49d8, 8) | inferred |
| 290 | 0x7c0924 | (ram, 0xdc49e0, 8) = indirect((ram, 0xdc49e0, 8), (const, 0x60, 4)) | (ram, 0xdc49e0, 8) | (ram, 0xdc49e0, 8), (const, 0x60, 4) | inferred |
| 291 | 0x7c0924 | (ram, 0xdc49e0, 8) = phi((ram, 0xdc49e0, 8), (ram, 0xdc49e0, 8)) | (ram, 0xdc49e0, 8) | (ram, 0xdc49e0, 8), (ram, 0xdc49e0, 8) | inferred |
| 292 | 0x7c0924 | (ram, 0xdc49e8, 8) = indirect((ram, 0xdc49e8, 8), (const, 0x60, 4)) | (ram, 0xdc49e8, 8) | (ram, 0xdc49e8, 8), (const, 0x60, 4) | inferred |
| 293 | 0x7c0924 | (ram, 0xdc49e8, 8) = phi((ram, 0xdc49e8, 8), (ram, 0xdc49e8, 8)) | (ram, 0xdc49e8, 8) | (ram, 0xdc49e8, 8), (ram, 0xdc49e8, 8) | inferred |
| 294 | 0x7c0924 | (ram, 0xdc49f0, 8) = indirect((ram, 0xdc49f0, 8), (const, 0x60, 4)) | (ram, 0xdc49f0, 8) | (ram, 0xdc49f0, 8), (const, 0x60, 4) | inferred |
| 295 | 0x7c0924 | (ram, 0xdc49f0, 8) = phi((ram, 0xdc49f0, 8), (ram, 0xdc49f0, 8)) | (ram, 0xdc49f0, 8) | (ram, 0xdc49f0, 8), (ram, 0xdc49f0, 8) | inferred |
| 296 | 0x7c0924 | (ram, 0xdc49f8, 8) = indirect((ram, 0xdc49f8, 8), (const, 0x60, 4)) | (ram, 0xdc49f8, 8) | (ram, 0xdc49f8, 8), (const, 0x60, 4) | inferred |
| 297 | 0x7c0924 | (ram, 0xdc49f8, 8) = phi((ram, 0xdc49f8, 8), (ram, 0xdc49f8, 8)) | (ram, 0xdc49f8, 8) | (ram, 0xdc49f8, 8), (ram, 0xdc49f8, 8) | inferred |
| 298 | 0x7c0924 | (ram, 0xdc4a00, 8) = indirect((ram, 0xdc4a00, 8), (const, 0x60, 4)) | (ram, 0xdc4a00, 8) | (ram, 0xdc4a00, 8), (const, 0x60, 4) | inferred |
| 299 | 0x7c0924 | (ram, 0xdc4a00, 8) = phi((ram, 0xdc4a00, 8), (ram, 0xdc4a00, 8)) | (ram, 0xdc4a00, 8) | (ram, 0xdc4a00, 8), (ram, 0xdc4a00, 8) | inferred |
| 300 | 0x7c0924 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0a44, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xdc0a44, 8) | inferred |
| 301 | 0x7c0924 | (unique, 0xe300, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 302 | 0x7c0928 | *((unique, 0xe300, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xbf800000, 4) | exact |
| 303 | 0x7c0928 | (ram, 0xdc0a04, 8) = indirect((ram, 0xdc0a04, 8), (const, 0x66, 4)) | (ram, 0xdc0a04, 8) | (ram, 0xdc0a04, 8), (const, 0x66, 4) | inferred |
| 304 | 0x7c0928 | (ram, 0xdc0a0c, 8) = indirect((ram, 0xdc0a0c, 8), (const, 0x66, 4)) | (ram, 0xdc0a0c, 8) | (ram, 0xdc0a0c, 8), (const, 0x66, 4) | inferred |
| 305 | 0x7c0928 | (ram, 0xdc0a14, 8) = indirect((ram, 0xdc0a14, 8), (const, 0x66, 4)) | (ram, 0xdc0a14, 8) | (ram, 0xdc0a14, 8), (const, 0x66, 4) | inferred |
| 306 | 0x7c0928 | (ram, 0xdc0a1c, 8) = indirect((ram, 0xdc0a1c, 8), (const, 0x66, 4)) | (ram, 0xdc0a1c, 8) | (ram, 0xdc0a1c, 8), (const, 0x66, 4) | inferred |
| 307 | 0x7c0928 | (ram, 0xdc0a24, 8) = indirect((ram, 0xdc0a24, 8), (const, 0x66, 4)) | (ram, 0xdc0a24, 8) | (ram, 0xdc0a24, 8), (const, 0x66, 4) | inferred |
| 308 | 0x7c0928 | (ram, 0xdc0a2c, 8) = indirect((ram, 0xdc0a2c, 8), (const, 0x66, 4)) | (ram, 0xdc0a2c, 8) | (ram, 0xdc0a2c, 8), (const, 0x66, 4) | inferred |
| 309 | 0x7c0928 | (ram, 0xdc0a34, 8) = indirect((ram, 0xdc0a34, 8), (const, 0x66, 4)) | (ram, 0xdc0a34, 8) | (ram, 0xdc0a34, 8), (const, 0x66, 4) | inferred |
| 310 | 0x7c0928 | (ram, 0xdc0a3c, 8) = indirect((ram, 0xdc0a3c, 8), (const, 0x66, 4)) | (ram, 0xdc0a3c, 8) | (ram, 0xdc0a3c, 8), (const, 0x66, 4) | inferred |
| 311 | 0x7c0928 | (ram, 0xdc49c8, 8) = indirect((ram, 0xdc49c8, 8), (const, 0x66, 4)) | (ram, 0xdc49c8, 8) | (ram, 0xdc49c8, 8), (const, 0x66, 4) | inferred |
| 312 | 0x7c0928 | (ram, 0xdc49d0, 8) = indirect((ram, 0xdc49d0, 8), (const, 0x66, 4)) | (ram, 0xdc49d0, 8) | (ram, 0xdc49d0, 8), (const, 0x66, 4) | inferred |
| 313 | 0x7c0928 | (ram, 0xdc49d8, 8) = indirect((ram, 0xdc49d8, 8), (const, 0x66, 4)) | (ram, 0xdc49d8, 8) | (ram, 0xdc49d8, 8), (const, 0x66, 4) | inferred |
| 314 | 0x7c0928 | (ram, 0xdc49e0, 8) = indirect((ram, 0xdc49e0, 8), (const, 0x66, 4)) | (ram, 0xdc49e0, 8) | (ram, 0xdc49e0, 8), (const, 0x66, 4) | inferred |
| 315 | 0x7c0928 | (ram, 0xdc49e8, 8) = indirect((ram, 0xdc49e8, 8), (const, 0x66, 4)) | (ram, 0xdc49e8, 8) | (ram, 0xdc49e8, 8), (const, 0x66, 4) | inferred |
| 316 | 0x7c0928 | (ram, 0xdc49f0, 8) = indirect((ram, 0xdc49f0, 8), (const, 0x66, 4)) | (ram, 0xdc49f0, 8) | (ram, 0xdc49f0, 8), (const, 0x66, 4) | inferred |
| 317 | 0x7c0928 | (ram, 0xdc49f8, 8) = indirect((ram, 0xdc49f8, 8), (const, 0x66, 4)) | (ram, 0xdc49f8, 8) | (ram, 0xdc49f8, 8), (const, 0x66, 4) | inferred |
| 318 | 0x7c0928 | (ram, 0xdc4a00, 8) = indirect((ram, 0xdc4a00, 8), (const, 0x66, 4)) | (ram, 0xdc4a00, 8) | (ram, 0xdc4a00, 8), (const, 0x66, 4) | inferred |
| 319 | 0x7c0928 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4a08, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xdc4a08, 8) | inferred |
| 320 | 0x7c0928 | (unique, 0xe300, 8) = ptradd((unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 321 | 0x7c092c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 322 | 0x7c0930 | *((unique, 0x100000f9, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0xffffffff, 4) | exact |
| 323 | 0x7c0930 | *((unique, 0x10000119, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0xffffffff, 4) | exact |
| 324 | 0x7c0930 | (ram, 0xdc0a04, 8) = indirect((ram, 0xdc0a04, 8), (const, 0x71, 4)) | (ram, 0xdc0a04, 8) | (ram, 0xdc0a04, 8), (const, 0x71, 4) | inferred |
| 325 | 0x7c0930 | (ram, 0xdc0a04, 8) = indirect((ram, 0xdc0a04, 8), (const, 0x73, 4)) | (ram, 0xdc0a04, 8) | (ram, 0xdc0a04, 8), (const, 0x73, 4) | inferred |
| 326 | 0x7c0930 | (ram, 0xdc0a0c, 8) = indirect((ram, 0xdc0a0c, 8), (const, 0x71, 4)) | (ram, 0xdc0a0c, 8) | (ram, 0xdc0a0c, 8), (const, 0x71, 4) | inferred |
| 327 | 0x7c0930 | (ram, 0xdc0a0c, 8) = indirect((ram, 0xdc0a0c, 8), (const, 0x73, 4)) | (ram, 0xdc0a0c, 8) | (ram, 0xdc0a0c, 8), (const, 0x73, 4) | inferred |
| 328 | 0x7c0930 | (ram, 0xdc0a14, 8) = indirect((ram, 0xdc0a14, 8), (const, 0x71, 4)) | (ram, 0xdc0a14, 8) | (ram, 0xdc0a14, 8), (const, 0x71, 4) | inferred |
| 329 | 0x7c0930 | (ram, 0xdc0a14, 8) = indirect((ram, 0xdc0a14, 8), (const, 0x73, 4)) | (ram, 0xdc0a14, 8) | (ram, 0xdc0a14, 8), (const, 0x73, 4) | inferred |
| 330 | 0x7c0930 | (ram, 0xdc0a1c, 8) = indirect((ram, 0xdc0a1c, 8), (const, 0x71, 4)) | (ram, 0xdc0a1c, 8) | (ram, 0xdc0a1c, 8), (const, 0x71, 4) | inferred |
| 331 | 0x7c0930 | (ram, 0xdc0a1c, 8) = indirect((ram, 0xdc0a1c, 8), (const, 0x73, 4)) | (ram, 0xdc0a1c, 8) | (ram, 0xdc0a1c, 8), (const, 0x73, 4) | inferred |
| 332 | 0x7c0930 | (ram, 0xdc0a24, 8) = indirect((ram, 0xdc0a24, 8), (const, 0x71, 4)) | (ram, 0xdc0a24, 8) | (ram, 0xdc0a24, 8), (const, 0x71, 4) | inferred |
| 333 | 0x7c0930 | (ram, 0xdc0a24, 8) = indirect((ram, 0xdc0a24, 8), (const, 0x73, 4)) | (ram, 0xdc0a24, 8) | (ram, 0xdc0a24, 8), (const, 0x73, 4) | inferred |
| 334 | 0x7c0930 | (ram, 0xdc0a2c, 8) = indirect((ram, 0xdc0a2c, 8), (const, 0x71, 4)) | (ram, 0xdc0a2c, 8) | (ram, 0xdc0a2c, 8), (const, 0x71, 4) | inferred |
| 335 | 0x7c0930 | (ram, 0xdc0a2c, 8) = indirect((ram, 0xdc0a2c, 8), (const, 0x73, 4)) | (ram, 0xdc0a2c, 8) | (ram, 0xdc0a2c, 8), (const, 0x73, 4) | inferred |
| 336 | 0x7c0930 | (ram, 0xdc0a34, 8) = indirect((ram, 0xdc0a34, 8), (const, 0x71, 4)) | (ram, 0xdc0a34, 8) | (ram, 0xdc0a34, 8), (const, 0x71, 4) | inferred |
| 337 | 0x7c0930 | (ram, 0xdc0a34, 8) = indirect((ram, 0xdc0a34, 8), (const, 0x73, 4)) | (ram, 0xdc0a34, 8) | (ram, 0xdc0a34, 8), (const, 0x73, 4) | inferred |
| 338 | 0x7c0930 | (ram, 0xdc0a3c, 8) = indirect((ram, 0xdc0a3c, 8), (const, 0x71, 4)) | (ram, 0xdc0a3c, 8) | (ram, 0xdc0a3c, 8), (const, 0x71, 4) | inferred |
| 339 | 0x7c0930 | (ram, 0xdc0a3c, 8) = indirect((ram, 0xdc0a3c, 8), (const, 0x73, 4)) | (ram, 0xdc0a3c, 8) | (ram, 0xdc0a3c, 8), (const, 0x73, 4) | inferred |
| 340 | 0x7c0930 | (ram, 0xdc49c8, 8) = indirect((ram, 0xdc49c8, 8), (const, 0x71, 4)) | (ram, 0xdc49c8, 8) | (ram, 0xdc49c8, 8), (const, 0x71, 4) | inferred |
| 341 | 0x7c0930 | (ram, 0xdc49c8, 8) = indirect((ram, 0xdc49c8, 8), (const, 0x73, 4)) | (ram, 0xdc49c8, 8) | (ram, 0xdc49c8, 8), (const, 0x73, 4) | inferred |
| 342 | 0x7c0930 | (ram, 0xdc49d0, 8) = indirect((ram, 0xdc49d0, 8), (const, 0x71, 4)) | (ram, 0xdc49d0, 8) | (ram, 0xdc49d0, 8), (const, 0x71, 4) | inferred |
| 343 | 0x7c0930 | (ram, 0xdc49d0, 8) = indirect((ram, 0xdc49d0, 8), (const, 0x73, 4)) | (ram, 0xdc49d0, 8) | (ram, 0xdc49d0, 8), (const, 0x73, 4) | inferred |
| 344 | 0x7c0930 | (ram, 0xdc49d8, 8) = indirect((ram, 0xdc49d8, 8), (const, 0x71, 4)) | (ram, 0xdc49d8, 8) | (ram, 0xdc49d8, 8), (const, 0x71, 4) | inferred |
| 345 | 0x7c0930 | (ram, 0xdc49d8, 8) = indirect((ram, 0xdc49d8, 8), (const, 0x73, 4)) | (ram, 0xdc49d8, 8) | (ram, 0xdc49d8, 8), (const, 0x73, 4) | inferred |
| 346 | 0x7c0930 | (ram, 0xdc49e0, 8) = indirect((ram, 0xdc49e0, 8), (const, 0x71, 4)) | (ram, 0xdc49e0, 8) | (ram, 0xdc49e0, 8), (const, 0x71, 4) | inferred |
| 347 | 0x7c0930 | (ram, 0xdc49e0, 8) = indirect((ram, 0xdc49e0, 8), (const, 0x73, 4)) | (ram, 0xdc49e0, 8) | (ram, 0xdc49e0, 8), (const, 0x73, 4) | inferred |
| 348 | 0x7c0930 | (ram, 0xdc49e8, 8) = indirect((ram, 0xdc49e8, 8), (const, 0x71, 4)) | (ram, 0xdc49e8, 8) | (ram, 0xdc49e8, 8), (const, 0x71, 4) | inferred |
| 349 | 0x7c0930 | (ram, 0xdc49e8, 8) = indirect((ram, 0xdc49e8, 8), (const, 0x73, 4)) | (ram, 0xdc49e8, 8) | (ram, 0xdc49e8, 8), (const, 0x73, 4) | inferred |
| 350 | 0x7c0930 | (ram, 0xdc49f0, 8) = indirect((ram, 0xdc49f0, 8), (const, 0x71, 4)) | (ram, 0xdc49f0, 8) | (ram, 0xdc49f0, 8), (const, 0x71, 4) | inferred |
| 351 | 0x7c0930 | (ram, 0xdc49f0, 8) = indirect((ram, 0xdc49f0, 8), (const, 0x73, 4)) | (ram, 0xdc49f0, 8) | (ram, 0xdc49f0, 8), (const, 0x73, 4) | inferred |
| 352 | 0x7c0930 | (ram, 0xdc49f8, 8) = indirect((ram, 0xdc49f8, 8), (const, 0x71, 4)) | (ram, 0xdc49f8, 8) | (ram, 0xdc49f8, 8), (const, 0x71, 4) | inferred |
| 353 | 0x7c0930 | (ram, 0xdc49f8, 8) = indirect((ram, 0xdc49f8, 8), (const, 0x73, 4)) | (ram, 0xdc49f8, 8) | (ram, 0xdc49f8, 8), (const, 0x73, 4) | inferred |
| 354 | 0x7c0930 | (ram, 0xdc4a00, 8) = indirect((ram, 0xdc4a00, 8), (const, 0x71, 4)) | (ram, 0xdc4a00, 8) | (ram, 0xdc4a00, 8), (const, 0x71, 4) | inferred |
| 355 | 0x7c0930 | (ram, 0xdc4a00, 8) = indirect((ram, 0xdc4a00, 8), (const, 0x73, 4)) | (ram, 0xdc4a00, 8) | (ram, 0xdc4a00, 8), (const, 0x73, 4) | inferred |
| 356 | 0x7c0930 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100000f1, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 357 | 0x7c0930 | (unique, 0x100000f9, 8) = ptradd((unique, 0x100000f1, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 358 | 0x7c0930 | (unique, 0x10000101, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000101, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 359 | 0x7c0930 | (unique, 0x10000109, 8) = ptradd((unique, 0x10000101, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 360 | 0x7c0930 | *((unique, 0x10000109, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0xffffffff, 4) | exact |
| 361 | 0x7c0930 | (unique, 0x10000111, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000111, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 362 | 0x7c0930 | (unique, 0x10000119, 8) = ptradd((unique, 0x10000111, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 363 | 0x7c0930 | (unique, 0x10000121, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000121, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 364 | 0x7c0930 | (unique, 0x10000129, 8) = ptradd((unique, 0x10000121, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 365 | 0x7c0930 | *((unique, 0x10000129, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0xffffffff, 4) | exact |
| 366 | 0x7c0934 | *((unique, 0x10000139, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0xffffffff, 4) | exact |
| 367 | 0x7c0934 | *((unique, 0x10000159, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0xffffffff, 4) | exact |
| 368 | 0x7c0934 | (ram, 0xdc0a04, 8) = indirect((ram, 0xdc0a04, 8), (const, 0x77, 4)) | (ram, 0xdc0a04, 8) | (ram, 0xdc0a04, 8), (const, 0x77, 4) | inferred |
| 369 | 0x7c0934 | (ram, 0xdc0a04, 8) = indirect((ram, 0xdc0a04, 8), (const, 0x79, 4)) | (ram, 0xdc0a04, 8) | (ram, 0xdc0a04, 8), (const, 0x79, 4) | inferred |
| 370 | 0x7c0934 | (ram, 0xdc0a0c, 8) = indirect((ram, 0xdc0a0c, 8), (const, 0x77, 4)) | (ram, 0xdc0a0c, 8) | (ram, 0xdc0a0c, 8), (const, 0x77, 4) | inferred |
| 371 | 0x7c0934 | (ram, 0xdc0a0c, 8) = indirect((ram, 0xdc0a0c, 8), (const, 0x79, 4)) | (ram, 0xdc0a0c, 8) | (ram, 0xdc0a0c, 8), (const, 0x79, 4) | inferred |
| 372 | 0x7c0934 | (ram, 0xdc0a14, 8) = indirect((ram, 0xdc0a14, 8), (const, 0x77, 4)) | (ram, 0xdc0a14, 8) | (ram, 0xdc0a14, 8), (const, 0x77, 4) | inferred |
| 373 | 0x7c0934 | (ram, 0xdc0a14, 8) = indirect((ram, 0xdc0a14, 8), (const, 0x79, 4)) | (ram, 0xdc0a14, 8) | (ram, 0xdc0a14, 8), (const, 0x79, 4) | inferred |
| 374 | 0x7c0934 | (ram, 0xdc0a1c, 8) = indirect((ram, 0xdc0a1c, 8), (const, 0x77, 4)) | (ram, 0xdc0a1c, 8) | (ram, 0xdc0a1c, 8), (const, 0x77, 4) | inferred |
| 375 | 0x7c0934 | (ram, 0xdc0a1c, 8) = indirect((ram, 0xdc0a1c, 8), (const, 0x79, 4)) | (ram, 0xdc0a1c, 8) | (ram, 0xdc0a1c, 8), (const, 0x79, 4) | inferred |
| 376 | 0x7c0934 | (ram, 0xdc0a24, 8) = indirect((ram, 0xdc0a24, 8), (const, 0x77, 4)) | (ram, 0xdc0a24, 8) | (ram, 0xdc0a24, 8), (const, 0x77, 4) | inferred |
| 377 | 0x7c0934 | (ram, 0xdc0a24, 8) = indirect((ram, 0xdc0a24, 8), (const, 0x79, 4)) | (ram, 0xdc0a24, 8) | (ram, 0xdc0a24, 8), (const, 0x79, 4) | inferred |
| 378 | 0x7c0934 | (ram, 0xdc0a2c, 8) = indirect((ram, 0xdc0a2c, 8), (const, 0x77, 4)) | (ram, 0xdc0a2c, 8) | (ram, 0xdc0a2c, 8), (const, 0x77, 4) | inferred |
| 379 | 0x7c0934 | (ram, 0xdc0a2c, 8) = indirect((ram, 0xdc0a2c, 8), (const, 0x79, 4)) | (ram, 0xdc0a2c, 8) | (ram, 0xdc0a2c, 8), (const, 0x79, 4) | inferred |
| 380 | 0x7c0934 | (ram, 0xdc0a34, 8) = indirect((ram, 0xdc0a34, 8), (const, 0x77, 4)) | (ram, 0xdc0a34, 8) | (ram, 0xdc0a34, 8), (const, 0x77, 4) | inferred |
| 381 | 0x7c0934 | (ram, 0xdc0a34, 8) = indirect((ram, 0xdc0a34, 8), (const, 0x79, 4)) | (ram, 0xdc0a34, 8) | (ram, 0xdc0a34, 8), (const, 0x79, 4) | inferred |
| 382 | 0x7c0934 | (ram, 0xdc0a3c, 8) = indirect((ram, 0xdc0a3c, 8), (const, 0x77, 4)) | (ram, 0xdc0a3c, 8) | (ram, 0xdc0a3c, 8), (const, 0x77, 4) | inferred |
| 383 | 0x7c0934 | (ram, 0xdc0a3c, 8) = indirect((ram, 0xdc0a3c, 8), (const, 0x79, 4)) | (ram, 0xdc0a3c, 8) | (ram, 0xdc0a3c, 8), (const, 0x79, 4) | inferred |
| 384 | 0x7c0934 | (ram, 0xdc49c8, 8) = indirect((ram, 0xdc49c8, 8), (const, 0x77, 4)) | (ram, 0xdc49c8, 8) | (ram, 0xdc49c8, 8), (const, 0x77, 4) | inferred |
| 385 | 0x7c0934 | (ram, 0xdc49c8, 8) = indirect((ram, 0xdc49c8, 8), (const, 0x79, 4)) | (ram, 0xdc49c8, 8) | (ram, 0xdc49c8, 8), (const, 0x79, 4) | inferred |
| 386 | 0x7c0934 | (ram, 0xdc49d0, 8) = indirect((ram, 0xdc49d0, 8), (const, 0x77, 4)) | (ram, 0xdc49d0, 8) | (ram, 0xdc49d0, 8), (const, 0x77, 4) | inferred |
| 387 | 0x7c0934 | (ram, 0xdc49d0, 8) = indirect((ram, 0xdc49d0, 8), (const, 0x79, 4)) | (ram, 0xdc49d0, 8) | (ram, 0xdc49d0, 8), (const, 0x79, 4) | inferred |
| 388 | 0x7c0934 | (ram, 0xdc49d8, 8) = indirect((ram, 0xdc49d8, 8), (const, 0x77, 4)) | (ram, 0xdc49d8, 8) | (ram, 0xdc49d8, 8), (const, 0x77, 4) | inferred |
| 389 | 0x7c0934 | (ram, 0xdc49d8, 8) = indirect((ram, 0xdc49d8, 8), (const, 0x79, 4)) | (ram, 0xdc49d8, 8) | (ram, 0xdc49d8, 8), (const, 0x79, 4) | inferred |
| 390 | 0x7c0934 | (ram, 0xdc49e0, 8) = indirect((ram, 0xdc49e0, 8), (const, 0x77, 4)) | (ram, 0xdc49e0, 8) | (ram, 0xdc49e0, 8), (const, 0x77, 4) | inferred |
| 391 | 0x7c0934 | (ram, 0xdc49e0, 8) = indirect((ram, 0xdc49e0, 8), (const, 0x79, 4)) | (ram, 0xdc49e0, 8) | (ram, 0xdc49e0, 8), (const, 0x79, 4) | inferred |
| 392 | 0x7c0934 | (ram, 0xdc49e8, 8) = indirect((ram, 0xdc49e8, 8), (const, 0x77, 4)) | (ram, 0xdc49e8, 8) | (ram, 0xdc49e8, 8), (const, 0x77, 4) | inferred |
| 393 | 0x7c0934 | (ram, 0xdc49e8, 8) = indirect((ram, 0xdc49e8, 8), (const, 0x79, 4)) | (ram, 0xdc49e8, 8) | (ram, 0xdc49e8, 8), (const, 0x79, 4) | inferred |
| 394 | 0x7c0934 | (ram, 0xdc49f0, 8) = indirect((ram, 0xdc49f0, 8), (const, 0x77, 4)) | (ram, 0xdc49f0, 8) | (ram, 0xdc49f0, 8), (const, 0x77, 4) | inferred |
| 395 | 0x7c0934 | (ram, 0xdc49f0, 8) = indirect((ram, 0xdc49f0, 8), (const, 0x79, 4)) | (ram, 0xdc49f0, 8) | (ram, 0xdc49f0, 8), (const, 0x79, 4) | inferred |
| 396 | 0x7c0934 | (ram, 0xdc49f8, 8) = indirect((ram, 0xdc49f8, 8), (const, 0x77, 4)) | (ram, 0xdc49f8, 8) | (ram, 0xdc49f8, 8), (const, 0x77, 4) | inferred |
| 397 | 0x7c0934 | (ram, 0xdc49f8, 8) = indirect((ram, 0xdc49f8, 8), (const, 0x79, 4)) | (ram, 0xdc49f8, 8) | (ram, 0xdc49f8, 8), (const, 0x79, 4) | inferred |
| 398 | 0x7c0934 | (ram, 0xdc4a00, 8) = indirect((ram, 0xdc4a00, 8), (const, 0x77, 4)) | (ram, 0xdc4a00, 8) | (ram, 0xdc4a00, 8), (const, 0x77, 4) | inferred |
| 399 | 0x7c0934 | (ram, 0xdc4a00, 8) = indirect((ram, 0xdc4a00, 8), (const, 0x79, 4)) | (ram, 0xdc4a00, 8) | (ram, 0xdc4a00, 8), (const, 0x79, 4) | inferred |
| 400 | 0x7c0934 | (unique, 0x10000131, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 401 | 0x7c0934 | (unique, 0x10000139, 8) = ptradd((unique, 0x10000131, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 402 | 0x7c0934 | (unique, 0x10000141, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 403 | 0x7c0934 | (unique, 0x10000149, 8) = ptradd((unique, 0x10000141, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 404 | 0x7c0934 | *((unique, 0x10000149, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0xffffffff, 4) | exact |
| 405 | 0x7c0934 | (unique, 0x10000151, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 406 | 0x7c0934 | (unique, 0x10000159, 8) = ptradd((unique, 0x10000151, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 407 | 0x7c0934 | (unique, 0x10000161, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 408 | 0x7c0934 | (unique, 0x10000169, 8) = ptradd((unique, 0x10000161, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 409 | 0x7c0934 | *((unique, 0x10000169, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0xffffffff, 4) | exact |
| 410 | 0x7c0938 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 411 | 0x7c0938 | (ram, 0xdc0a04, 8) = indirect((ram, 0xdc0a04, 8), (const, 0x7d, 4)) | (ram, 0xdc0a04, 8) | (ram, 0xdc0a04, 8), (const, 0x7d, 4) | inferred |
| 412 | 0x7c0938 | (ram, 0xdc0a0c, 8) = indirect((ram, 0xdc0a0c, 8), (const, 0x7d, 4)) | (ram, 0xdc0a0c, 8) | (ram, 0xdc0a0c, 8), (const, 0x7d, 4) | inferred |
| 413 | 0x7c0938 | (ram, 0xdc0a14, 8) = indirect((ram, 0xdc0a14, 8), (const, 0x7d, 4)) | (ram, 0xdc0a14, 8) | (ram, 0xdc0a14, 8), (const, 0x7d, 4) | inferred |
| 414 | 0x7c0938 | (ram, 0xdc0a1c, 8) = indirect((ram, 0xdc0a1c, 8), (const, 0x7d, 4)) | (ram, 0xdc0a1c, 8) | (ram, 0xdc0a1c, 8), (const, 0x7d, 4) | inferred |
| 415 | 0x7c0938 | (ram, 0xdc0a24, 8) = indirect((ram, 0xdc0a24, 8), (const, 0x7d, 4)) | (ram, 0xdc0a24, 8) | (ram, 0xdc0a24, 8), (const, 0x7d, 4) | inferred |
| 416 | 0x7c0938 | (ram, 0xdc0a2c, 8) = indirect((ram, 0xdc0a2c, 8), (const, 0x7d, 4)) | (ram, 0xdc0a2c, 8) | (ram, 0xdc0a2c, 8), (const, 0x7d, 4) | inferred |
| 417 | 0x7c0938 | (ram, 0xdc0a34, 8) = indirect((ram, 0xdc0a34, 8), (const, 0x7d, 4)) | (ram, 0xdc0a34, 8) | (ram, 0xdc0a34, 8), (const, 0x7d, 4) | inferred |
| 418 | 0x7c0938 | (ram, 0xdc0a3c, 8) = indirect((ram, 0xdc0a3c, 8), (const, 0x7d, 4)) | (ram, 0xdc0a3c, 8) | (ram, 0xdc0a3c, 8), (const, 0x7d, 4) | inferred |
| 419 | 0x7c0938 | (ram, 0xdc49c8, 8) = indirect((ram, 0xdc49c8, 8), (const, 0x7d, 4)) | (ram, 0xdc49c8, 8) | (ram, 0xdc49c8, 8), (const, 0x7d, 4) | inferred |
| 420 | 0x7c0938 | (ram, 0xdc49d0, 8) = indirect((ram, 0xdc49d0, 8), (const, 0x7d, 4)) | (ram, 0xdc49d0, 8) | (ram, 0xdc49d0, 8), (const, 0x7d, 4) | inferred |
| 421 | 0x7c0938 | (ram, 0xdc49d8, 8) = indirect((ram, 0xdc49d8, 8), (const, 0x7d, 4)) | (ram, 0xdc49d8, 8) | (ram, 0xdc49d8, 8), (const, 0x7d, 4) | inferred |
| 422 | 0x7c0938 | (ram, 0xdc49e0, 8) = indirect((ram, 0xdc49e0, 8), (const, 0x7d, 4)) | (ram, 0xdc49e0, 8) | (ram, 0xdc49e0, 8), (const, 0x7d, 4) | inferred |
| 423 | 0x7c0938 | (ram, 0xdc49e8, 8) = indirect((ram, 0xdc49e8, 8), (const, 0x7d, 4)) | (ram, 0xdc49e8, 8) | (ram, 0xdc49e8, 8), (const, 0x7d, 4) | inferred |
| 424 | 0x7c0938 | (ram, 0xdc49f0, 8) = indirect((ram, 0xdc49f0, 8), (const, 0x7d, 4)) | (ram, 0xdc49f0, 8) | (ram, 0xdc49f0, 8), (const, 0x7d, 4) | inferred |
| 425 | 0x7c0938 | (ram, 0xdc49f8, 8) = indirect((ram, 0xdc49f8, 8), (const, 0x7d, 4)) | (ram, 0xdc49f8, 8) | (ram, 0xdc49f8, 8), (const, 0x7d, 4) | inferred |
| 426 | 0x7c0938 | (ram, 0xdc4a00, 8) = indirect((ram, 0xdc4a00, 8), (const, 0x7d, 4)) | (ram, 0xdc4a00, 8) | (ram, 0xdc4a00, 8), (const, 0x7d, 4) | inferred |
| 427 | 0x7c0938 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 428 | 0x7c093c | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8) | inferred |
| 429 | 0x7c093c | *((unique, 0x10000181, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (const, 0xffffffff, 4) | exact |
| 430 | 0x7c093c | (ram, 0xdc0a04, 8) = indirect((ram, 0xdc0a04, 8), (const, 0x80, 4)) | (ram, 0xdc0a04, 8) | (ram, 0xdc0a04, 8), (const, 0x80, 4) | inferred |
| 431 | 0x7c093c | (ram, 0xdc0a0c, 8) = indirect((ram, 0xdc0a0c, 8), (const, 0x80, 4)) | (ram, 0xdc0a0c, 8) | (ram, 0xdc0a0c, 8), (const, 0x80, 4) | inferred |
| 432 | 0x7c093c | (ram, 0xdc0a14, 8) = indirect((ram, 0xdc0a14, 8), (const, 0x80, 4)) | (ram, 0xdc0a14, 8) | (ram, 0xdc0a14, 8), (const, 0x80, 4) | inferred |
| 433 | 0x7c093c | (ram, 0xdc0a1c, 8) = indirect((ram, 0xdc0a1c, 8), (const, 0x80, 4)) | (ram, 0xdc0a1c, 8) | (ram, 0xdc0a1c, 8), (const, 0x80, 4) | inferred |
| 434 | 0x7c093c | (ram, 0xdc0a24, 8) = indirect((ram, 0xdc0a24, 8), (const, 0x80, 4)) | (ram, 0xdc0a24, 8) | (ram, 0xdc0a24, 8), (const, 0x80, 4) | inferred |
| 435 | 0x7c093c | (ram, 0xdc0a2c, 8) = indirect((ram, 0xdc0a2c, 8), (const, 0x80, 4)) | (ram, 0xdc0a2c, 8) | (ram, 0xdc0a2c, 8), (const, 0x80, 4) | inferred |
| 436 | 0x7c093c | (ram, 0xdc0a34, 8) = indirect((ram, 0xdc0a34, 8), (const, 0x80, 4)) | (ram, 0xdc0a34, 8) | (ram, 0xdc0a34, 8), (const, 0x80, 4) | inferred |
| 437 | 0x7c093c | (ram, 0xdc0a3c, 8) = indirect((ram, 0xdc0a3c, 8), (const, 0x80, 4)) | (ram, 0xdc0a3c, 8) | (ram, 0xdc0a3c, 8), (const, 0x80, 4) | inferred |
| 438 | 0x7c093c | (ram, 0xdc49c8, 8) = indirect((ram, 0xdc49c8, 8), (const, 0x80, 4)) | (ram, 0xdc49c8, 8) | (ram, 0xdc49c8, 8), (const, 0x80, 4) | inferred |
| 439 | 0x7c093c | (ram, 0xdc49d0, 8) = indirect((ram, 0xdc49d0, 8), (const, 0x80, 4)) | (ram, 0xdc49d0, 8) | (ram, 0xdc49d0, 8), (const, 0x80, 4) | inferred |
| 440 | 0x7c093c | (ram, 0xdc49d8, 8) = indirect((ram, 0xdc49d8, 8), (const, 0x80, 4)) | (ram, 0xdc49d8, 8) | (ram, 0xdc49d8, 8), (const, 0x80, 4) | inferred |
| 441 | 0x7c093c | (ram, 0xdc49e0, 8) = indirect((ram, 0xdc49e0, 8), (const, 0x80, 4)) | (ram, 0xdc49e0, 8) | (ram, 0xdc49e0, 8), (const, 0x80, 4) | inferred |
| 442 | 0x7c093c | (ram, 0xdc49e8, 8) = indirect((ram, 0xdc49e8, 8), (const, 0x80, 4)) | (ram, 0xdc49e8, 8) | (ram, 0xdc49e8, 8), (const, 0x80, 4) | inferred |
| 443 | 0x7c093c | (ram, 0xdc49f0, 8) = indirect((ram, 0xdc49f0, 8), (const, 0x80, 4)) | (ram, 0xdc49f0, 8) | (ram, 0xdc49f0, 8), (const, 0x80, 4) | inferred |
| 444 | 0x7c093c | (ram, 0xdc49f8, 8) = indirect((ram, 0xdc49f8, 8), (const, 0x80, 4)) | (ram, 0xdc49f8, 8) | (ram, 0xdc49f8, 8), (const, 0x80, 4) | inferred |
| 445 | 0x7c093c | (ram, 0xdc4a00, 8) = indirect((ram, 0xdc4a00, 8), (const, 0x80, 4)) | (ram, 0xdc4a00, 8) | (ram, 0xdc4a00, 8), (const, 0x80, 4) | inferred |
| 446 | 0x7c093c | (unique, 0x10000181, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000181, 8) | (unique, 0xcb00, 8) | inferred |
| 447 | 0x7c0940 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8) | inferred |
| 448 | 0x7c0940 | *((unique, 0x10000189, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0xfffffffffffff... | exact |
| 449 | 0x7c0940 | (ram, 0xdc0a04, 8) = indirect((ram, 0xdc0a04, 8), (const, 0x83, 4)) | (ram, 0xdc0a04, 8) | (ram, 0xdc0a04, 8), (const, 0x83, 4) | inferred |
| 450 | 0x7c0940 | (ram, 0xdc0a0c, 8) = indirect((ram, 0xdc0a0c, 8), (const, 0x83, 4)) | (ram, 0xdc0a0c, 8) | (ram, 0xdc0a0c, 8), (const, 0x83, 4) | inferred |
| 451 | 0x7c0940 | (ram, 0xdc0a14, 8) = indirect((ram, 0xdc0a14, 8), (const, 0x83, 4)) | (ram, 0xdc0a14, 8) | (ram, 0xdc0a14, 8), (const, 0x83, 4) | inferred |
| 452 | 0x7c0940 | (ram, 0xdc0a1c, 8) = indirect((ram, 0xdc0a1c, 8), (const, 0x83, 4)) | (ram, 0xdc0a1c, 8) | (ram, 0xdc0a1c, 8), (const, 0x83, 4) | inferred |
| 453 | 0x7c0940 | (ram, 0xdc0a24, 8) = indirect((ram, 0xdc0a24, 8), (const, 0x83, 4)) | (ram, 0xdc0a24, 8) | (ram, 0xdc0a24, 8), (const, 0x83, 4) | inferred |
| 454 | 0x7c0940 | (ram, 0xdc0a2c, 8) = indirect((ram, 0xdc0a2c, 8), (const, 0x83, 4)) | (ram, 0xdc0a2c, 8) | (ram, 0xdc0a2c, 8), (const, 0x83, 4) | inferred |
| 455 | 0x7c0940 | (ram, 0xdc0a34, 8) = indirect((ram, 0xdc0a34, 8), (const, 0x83, 4)) | (ram, 0xdc0a34, 8) | (ram, 0xdc0a34, 8), (const, 0x83, 4) | inferred |
| 456 | 0x7c0940 | (ram, 0xdc0a3c, 8) = indirect((ram, 0xdc0a3c, 8), (const, 0x83, 4)) | (ram, 0xdc0a3c, 8) | (ram, 0xdc0a3c, 8), (const, 0x83, 4) | inferred |
| 457 | 0x7c0940 | (ram, 0xdc49c8, 8) = indirect((ram, 0xdc49c8, 8), (const, 0x83, 4)) | (ram, 0xdc49c8, 8) | (ram, 0xdc49c8, 8), (const, 0x83, 4) | inferred |
| 458 | 0x7c0940 | (ram, 0xdc49d0, 8) = indirect((ram, 0xdc49d0, 8), (const, 0x83, 4)) | (ram, 0xdc49d0, 8) | (ram, 0xdc49d0, 8), (const, 0x83, 4) | inferred |
| 459 | 0x7c0940 | (ram, 0xdc49d8, 8) = indirect((ram, 0xdc49d8, 8), (const, 0x83, 4)) | (ram, 0xdc49d8, 8) | (ram, 0xdc49d8, 8), (const, 0x83, 4) | inferred |
| 460 | 0x7c0940 | (ram, 0xdc49e0, 8) = indirect((ram, 0xdc49e0, 8), (const, 0x83, 4)) | (ram, 0xdc49e0, 8) | (ram, 0xdc49e0, 8), (const, 0x83, 4) | inferred |
| 461 | 0x7c0940 | (ram, 0xdc49e8, 8) = indirect((ram, 0xdc49e8, 8), (const, 0x83, 4)) | (ram, 0xdc49e8, 8) | (ram, 0xdc49e8, 8), (const, 0x83, 4) | inferred |
| 462 | 0x7c0940 | (ram, 0xdc49f0, 8) = indirect((ram, 0xdc49f0, 8), (const, 0x83, 4)) | (ram, 0xdc49f0, 8) | (ram, 0xdc49f0, 8), (const, 0x83, 4) | inferred |
| 463 | 0x7c0940 | (ram, 0xdc49f8, 8) = indirect((ram, 0xdc49f8, 8), (const, 0x83, 4)) | (ram, 0xdc49f8, 8) | (ram, 0xdc49f8, 8), (const, 0x83, 4) | inferred |
| 464 | 0x7c0940 | (ram, 0xdc4a00, 8) = indirect((ram, 0xdc4a00, 8), (const, 0x83, 4)) | (ram, 0xdc4a00, 8) | (ram, 0xdc4a00, 8), (const, 0x83, 4) | inferred |
| 465 | 0x7c0940 | (unique, 0x10000189, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000189, 8) | (unique, 0xcb00, 8) | inferred |
| 466 | 0x7c0944 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8) | inferred |
| 467 | 0x7c0944 | *((unique, 0x10000191, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (const, 0xfffffffffffff... | exact |
| 468 | 0x7c0944 | (ram, 0xdc0a04, 8) = indirect((ram, 0xdc0a04, 8), (const, 0x86, 4)) | (ram, 0xdc0a04, 8) | (ram, 0xdc0a04, 8), (const, 0x86, 4) | inferred |
| 469 | 0x7c0944 | (ram, 0xdc0a0c, 8) = indirect((ram, 0xdc0a0c, 8), (const, 0x86, 4)) | (ram, 0xdc0a0c, 8) | (ram, 0xdc0a0c, 8), (const, 0x86, 4) | inferred |
| 470 | 0x7c0944 | (ram, 0xdc0a14, 8) = indirect((ram, 0xdc0a14, 8), (const, 0x86, 4)) | (ram, 0xdc0a14, 8) | (ram, 0xdc0a14, 8), (const, 0x86, 4) | inferred |
| 471 | 0x7c0944 | (ram, 0xdc0a1c, 8) = indirect((ram, 0xdc0a1c, 8), (const, 0x86, 4)) | (ram, 0xdc0a1c, 8) | (ram, 0xdc0a1c, 8), (const, 0x86, 4) | inferred |
| 472 | 0x7c0944 | (ram, 0xdc0a24, 8) = indirect((ram, 0xdc0a24, 8), (const, 0x86, 4)) | (ram, 0xdc0a24, 8) | (ram, 0xdc0a24, 8), (const, 0x86, 4) | inferred |
| 473 | 0x7c0944 | (ram, 0xdc0a2c, 8) = indirect((ram, 0xdc0a2c, 8), (const, 0x86, 4)) | (ram, 0xdc0a2c, 8) | (ram, 0xdc0a2c, 8), (const, 0x86, 4) | inferred |
| 474 | 0x7c0944 | (ram, 0xdc0a34, 8) = indirect((ram, 0xdc0a34, 8), (const, 0x86, 4)) | (ram, 0xdc0a34, 8) | (ram, 0xdc0a34, 8), (const, 0x86, 4) | inferred |
| 475 | 0x7c0944 | (ram, 0xdc0a3c, 8) = indirect((ram, 0xdc0a3c, 8), (const, 0x86, 4)) | (ram, 0xdc0a3c, 8) | (ram, 0xdc0a3c, 8), (const, 0x86, 4) | inferred |
| 476 | 0x7c0944 | (ram, 0xdc49c8, 8) = indirect((ram, 0xdc49c8, 8), (const, 0x86, 4)) | (ram, 0xdc49c8, 8) | (ram, 0xdc49c8, 8), (const, 0x86, 4) | inferred |
| 477 | 0x7c0944 | (ram, 0xdc49d0, 8) = indirect((ram, 0xdc49d0, 8), (const, 0x86, 4)) | (ram, 0xdc49d0, 8) | (ram, 0xdc49d0, 8), (const, 0x86, 4) | inferred |
| 478 | 0x7c0944 | (ram, 0xdc49d8, 8) = indirect((ram, 0xdc49d8, 8), (const, 0x86, 4)) | (ram, 0xdc49d8, 8) | (ram, 0xdc49d8, 8), (const, 0x86, 4) | inferred |
| 479 | 0x7c0944 | (ram, 0xdc49e0, 8) = indirect((ram, 0xdc49e0, 8), (const, 0x86, 4)) | (ram, 0xdc49e0, 8) | (ram, 0xdc49e0, 8), (const, 0x86, 4) | inferred |
| 480 | 0x7c0944 | (ram, 0xdc49e8, 8) = indirect((ram, 0xdc49e8, 8), (const, 0x86, 4)) | (ram, 0xdc49e8, 8) | (ram, 0xdc49e8, 8), (const, 0x86, 4) | inferred |
| 481 | 0x7c0944 | (ram, 0xdc49f0, 8) = indirect((ram, 0xdc49f0, 8), (const, 0x86, 4)) | (ram, 0xdc49f0, 8) | (ram, 0xdc49f0, 8), (const, 0x86, 4) | inferred |
| 482 | 0x7c0944 | (ram, 0xdc49f8, 8) = indirect((ram, 0xdc49f8, 8), (const, 0x86, 4)) | (ram, 0xdc49f8, 8) | (ram, 0xdc49f8, 8), (const, 0x86, 4) | inferred |
| 483 | 0x7c0944 | (ram, 0xdc4a00, 8) = indirect((ram, 0xdc4a00, 8), (const, 0x86, 4)) | (ram, 0xdc4a00, 8) | (ram, 0xdc4a00, 8), (const, 0x86, 4) | inferred |
| 484 | 0x7c0944 | (unique, 0x10000191, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000191, 8) | (unique, 0xcb00, 8) | inferred |
| 485 | 0x7c0948 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffbc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffbc, 8), (const, 0x1, 8) | inferred |
| 486 | 0x7c0948 | *((unique, 0x10000199, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0xfffffffffffff... | exact |
| 487 | 0x7c0948 | (ram, 0xdc0a04, 8) = indirect((ram, 0xdc0a04, 8), (const, 0x89, 4)) | (ram, 0xdc0a04, 8) | (ram, 0xdc0a04, 8), (const, 0x89, 4) | inferred |
| 488 | 0x7c0948 | (ram, 0xdc0a0c, 8) = indirect((ram, 0xdc0a0c, 8), (const, 0x89, 4)) | (ram, 0xdc0a0c, 8) | (ram, 0xdc0a0c, 8), (const, 0x89, 4) | inferred |
| 489 | 0x7c0948 | (ram, 0xdc0a14, 8) = indirect((ram, 0xdc0a14, 8), (const, 0x89, 4)) | (ram, 0xdc0a14, 8) | (ram, 0xdc0a14, 8), (const, 0x89, 4) | inferred |
| 490 | 0x7c0948 | (ram, 0xdc0a1c, 8) = indirect((ram, 0xdc0a1c, 8), (const, 0x89, 4)) | (ram, 0xdc0a1c, 8) | (ram, 0xdc0a1c, 8), (const, 0x89, 4) | inferred |
| 491 | 0x7c0948 | (ram, 0xdc0a24, 8) = indirect((ram, 0xdc0a24, 8), (const, 0x89, 4)) | (ram, 0xdc0a24, 8) | (ram, 0xdc0a24, 8), (const, 0x89, 4) | inferred |
| 492 | 0x7c0948 | (ram, 0xdc0a2c, 8) = indirect((ram, 0xdc0a2c, 8), (const, 0x89, 4)) | (ram, 0xdc0a2c, 8) | (ram, 0xdc0a2c, 8), (const, 0x89, 4) | inferred |
| 493 | 0x7c0948 | (ram, 0xdc0a34, 8) = indirect((ram, 0xdc0a34, 8), (const, 0x89, 4)) | (ram, 0xdc0a34, 8) | (ram, 0xdc0a34, 8), (const, 0x89, 4) | inferred |
| 494 | 0x7c0948 | (ram, 0xdc0a3c, 8) = indirect((ram, 0xdc0a3c, 8), (const, 0x89, 4)) | (ram, 0xdc0a3c, 8) | (ram, 0xdc0a3c, 8), (const, 0x89, 4) | inferred |
| 495 | 0x7c0948 | (ram, 0xdc49c8, 8) = indirect((ram, 0xdc49c8, 8), (const, 0x89, 4)) | (ram, 0xdc49c8, 8) | (ram, 0xdc49c8, 8), (const, 0x89, 4) | inferred |
| 496 | 0x7c0948 | (ram, 0xdc49d0, 8) = indirect((ram, 0xdc49d0, 8), (const, 0x89, 4)) | (ram, 0xdc49d0, 8) | (ram, 0xdc49d0, 8), (const, 0x89, 4) | inferred |
| 497 | 0x7c0948 | (ram, 0xdc49d8, 8) = indirect((ram, 0xdc49d8, 8), (const, 0x89, 4)) | (ram, 0xdc49d8, 8) | (ram, 0xdc49d8, 8), (const, 0x89, 4) | inferred |
| 498 | 0x7c0948 | (ram, 0xdc49e0, 8) = indirect((ram, 0xdc49e0, 8), (const, 0x89, 4)) | (ram, 0xdc49e0, 8) | (ram, 0xdc49e0, 8), (const, 0x89, 4) | inferred |
| 499 | 0x7c0948 | (ram, 0xdc49e8, 8) = indirect((ram, 0xdc49e8, 8), (const, 0x89, 4)) | (ram, 0xdc49e8, 8) | (ram, 0xdc49e8, 8), (const, 0x89, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7c08a4\n0x7c0920"]
    BB1["Block 1\n0x7c0924\n0x7c0994"]
    BB2["Block 2\n0x7c0998\n0x7c099c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c08a4 | 0x7c0920 | 0 | 1 |
| 1 | 0x7c0924 | 0x7c0994 | 2 | 2 |
| 2 | 0x7c0998 | 0x7c099c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7c08a4\n0x7c0923"]
    BB1["Block 1\n0x7c0924\n0x7c0997"]
    BB2["Block 2\n0x7c0998\n0x7c099f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c08a4 | 0x7c0923 | 32 |
| 1 | 0x7c0924 | 0x7c0997 | 29 |
| 2 | 0x7c0998 | 0x7c099f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001a1, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0x100001b1, 8) |
| global_write | addr: (unique, 0x10000171, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (register, 0x4078, 8) |
| global_write | addr: (unique, 0x100001c1, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0x100001d1, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    memset_callee["memset"]
    Init -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CScripted2dEffects` | `0x32fa00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7c08d0` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948db0` | — | — | DATA | No | Yes |
| `0x32fa0c` | CScripted2dEffects::Init | CScripted2dEffects | COMPUTED_CALL | Yes | Yes |
| `0x885f48` | — | — | INDIRECTION | No | Yes |
| `0x908a10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CScripted2dEffects::Init | CScripted2dEffects | WRITE | Yes | Yes |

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

