# Function: `SetCutsceneAnim`

> **Qualified Name:** `CCutsceneMgr::SetCutsceneAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64fb68` |
| **Signature** | `void SetCutsceneAnim(char * pName, CObject * pObject)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x64fb68` .. `0x64fc33` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1814
DWARF DIE: beb521
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64fb68
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void SetCutsceneAnim(char * pName, CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimation @ 0x31db30 | CAnimBlendAssocGroup
 * CALLEE: ImGonnaUseStreamingMemory @ 0x320d50 | CStreaming
 * CALLEE: CopyAnimation @ 0x3201e0 | CAnimBlendAssocGroup
 * CALLEE: IHaveUsedStreamingMemory @ 0x32ad90 | CStreaming
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * TYPE: CObject * | CObject
 * TYPE: ListLink * | ListLink
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: RwObject * | RwObject
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* CutsceneMgr_overlay.cpp:1814
   DWARF DIE: beb521
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::SetCutsceneAnim(char *pName,CObject *pObject)

{
  CAnimBlendStaticAssociation *pCVar1;
  CAnimBlendAssociation *this;
  ListLink *pLVar2;
  ListLink *pLVar3;
  RwObject *pRVar4;
  
                    /* Unresolved local var: CAnimBlendStaticAssociation * pAssoc@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: RpClump * pClump@[???] */
  pRVar4 = (pObject->super_CPhysical).super_CEntity.m_pRwObject;
  pCVar1 = CAnimBlendAssocGroup::GetAnimation(&ms_cutsceneAssociations,pName);
  if (pCVar1 != (CAnimBlendStaticAssociation *)0x0) {
    if (pCVar1->m_pAnimBlendHierarchy->m_bIsCompressed != false) {
                    /* Begin: inline void SetRunCompressed(CAnimBlendHierarchy * this, bool
                       compressed) */
      pCVar1->m_pAnimBlendHierarchy->m_bRunCompressed = true;
    }
    CStreaming::ImGonnaUseStreamingMemory();
    this = CAnimBlendAssocGroup::CopyAnimation(&ms_cutsceneAssociations,pName);
    CStreaming::IHaveUsedStreamingMemory();
    CAnimBlendAssociation::SetCurrentTime(this,0.0);
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
    this->m_bitsFlag = this->m_bitsFlag & 0xffbe | 0x40;
    pLVar2 = *(ListLink **)(&pRVar4->type + ClumpOffset);
                    /* Begin: inline void AddListLink(ListLink * pLink, ListLink * pNewLink) */
    pLVar3 = (ListLink *)0x0;
    if (pLVar2->pNext != (ListLink *)0x0) {
      pLVar2->pNext->pPrev = &this->m_list;
      pLVar3 = pLVar2->pNext;
    }
    (this->m_list).pNext = pLVar3;
    (this->m_list).pPrev = pLVar2;
    pLVar2->pNext = &this->m_list;
    if (this->m_pAnimBlendHierarchy->m_bRunCompressed != false) {
      *(byte *)&(pLVar2[2].pNext)->pNext = *(byte *)&(pLVar2[2].pNext)->pNext | 0x40;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64fb7c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x64fb7c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x64fb7c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x64fb7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x64fb88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31db30, 8), (unique, 0x10000039, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x64fb88` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x64fb88` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xd43688, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x64fb8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x64fb8c` | **CBRANCH** | `` | `(ram, 0x64fc28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x64fb90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x64fb90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x64fb94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x64fb94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x64fb98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x64fb98` | **CBRANCH** | `` | `(ram, 0x64fba4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x64fba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x64fba0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x64fba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x64fba4` | **CALL** | `` | `(ram, 0x320d50, 8)` | Direct function call |
| 19 | `0x64fba4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x64fba4` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x64fbb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3201e0, 8), (unique, 0x10000041, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x64fbb4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x64fbb4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xd43688, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x64fbbc` | **CALL** | `` | `(ram, 0x32ad90, 8)` | Direct function call |
| 25 | `0x64fbbc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x64fbc8` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 27 | `0x64fbc8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x64fbcc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x64fbcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x64fbd4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xffbe, 2)` | Bitwise AND |
| 31 | `0x64fbd8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24900, 2), (const, 0x40, 2)` | Bitwise OR |
| 32 | `0x64fbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 33 | `0x64fbdc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x64fbdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x64fbe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x64fbec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x64fbf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 38 | `0x64fbf0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x64fbf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x64fbf0` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 41 | `0x64fbf4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 42 | `0x64fbf4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x64fbf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x64fbf8` | **CBRANCH** | `` | `(ram, 0x64fc04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x64fbf8` | **COPY** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x64fbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 47 | `0x64fbfc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x64fbfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x64fc00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 50 | `0x64fc00` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x64fc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x4050, 8)` | Store value to memory address |
| 52 | `0x64fc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 53 | `0x64fc04` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000031, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x64fc04` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x64fc04` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x64fc04` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x64fc04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x64fc04` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x64fc04` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x64fc04` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x64fc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 62 | `0x64fc08` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x64fc08` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x64fc0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x64fc0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x64fc10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x64fc10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x64fc14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x64fc14` | **CBRANCH** | `` | `(ram, 0x64fc28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x64fc18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 71 | `0x64fc18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x64fc18` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x64fc1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 74 | `0x64fc1c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x64fc1c` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 76 | `0x64fc20` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise OR |
| 77 | `0x64fc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 78 | `0x64fc24` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x64fc24` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x64fc24` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 81 | `0x64fc28` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x64fc30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x64fc30` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObject | (register, 0x4008, 8) | ? | — | 351 | 351 | 0 |
| pLVar3 | (unique, 0x10000031, 8) | ? | — | 247 | 332 | 85 |
| pLVar3 | (register, 0x4050, 8) | ? | — | 101 | 247 | 146 |
| pLVar3 | (register, 0x4050, 8) | ? | — | 97 | 247 | 150 |
| pLVar2 | (register, 0x4040, 8) | ? | — | 89 | 370 | 281 |
| this | (register, 0x4000, 8) | ? | — | 48 | 368 | 320 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 27 | 353 | 326 |
| pRVar4 | (register, 0x40a0, 8) | ? | — | 22 | 359 | 337 |
| pName | (register, 0x4000, 8) | ? | — | 27 | 48 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |
| pName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar3 | (register, 0x4050, 8) | 0x64fc04 | STORE@0x64fc04 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 28

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64fb68 | — |
| block_1 | BlockNode | B1 | 0x64fb90 | — |
| block_2 | BlockNode | B2 | 0x64fb9c | — |
| block_3 | BlockNode | B3 | 0x64fba4 | — |
| block_4 | BlockNode | B4 | 0x64fbfc | — |
| block_5 | BlockNode | B5 | 0x64fc04 | — |
| block_6 | BlockNode | B6 | 0x64fc18 | — |
| block_7 | BlockNode | B7 | 0x64fc28 | — |
| stmt_0 | StmtNode | load | 0x64fb7c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64fb7c | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x64fb7c | 2 |
| expr_5 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64fb7c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | call | 0x64fb88 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31db30, 8), (unique, 0x10000039, 8), (register,... | — | — |
| stmt_10 | StmtNode | assignment | 0x64fb88 | 5 |
| expr_11 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x64fb88 | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xd43688, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x64fb8c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x64fb8c | 8 |
| expr_17 | ExprNode | None (ram, 0x64fc28, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x64fb90 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x64fb90 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x64fb94 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x64fb94 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x12, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x64fb98 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x64fb98 | 14 |
| expr_29 | ExprNode | None (ram, 0x64fba4, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | store | 0x64fba0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x64fba0 | 16 |
| expr_33 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x28, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x64fba0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x13, 8) | — | — |
| stmt_36 | StmtNode | call | 0x64fba4 | 18 |
| expr_37 | ExprNode | None (ram, 0x320d50, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x64fba4 | 19 |
| expr_39 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x2a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x64fba4 | 20 |
| expr_41 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_42 | StmtNode | call | 0x64fbb4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x3201e0, 8), (unique, 0x10000041, 8), (register,... | — | — |
| stmt_44 | StmtNode | assignment | 0x64fbb4 | 22 |
| expr_45 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x30, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x64fbb4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xd43688, 8) | — | — |
| stmt_48 | StmtNode | call | 0x64fbbc | 24 |
| expr_49 | ExprNode | None (ram, 0x32ad90, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x64fbbc | 25 |
| expr_51 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x33, 4) | — | — |
| stmt_52 | StmtNode | call | 0x64fbc8 | 26 |
| expr_53 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x64fbc8 | 27 |
| expr_55 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3c, 4) | — | — |
| stmt_56 | StmtNode | load | 0x64fbcc | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x64fbcc | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x64fbd4 | 30 |
| expr_61 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xffbe, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x64fbd8 | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24900, 2), (const, 0x40, 2) | — | — |
| stmt_64 | StmtNode | store | 0x64fbdc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x64fbdc | 33 |
| expr_67 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x47, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x64fbdc | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x64fbe8 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x64fbec | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_74 | StmtNode | load | 0x64fbf0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x64fbf0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000089, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x64fbf0 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x64fbf0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000129, 8) (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | load | 0x64fbf4 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x64fbf4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x64fbf8 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x64fbf8 | 44 |
| expr_89 | ExprNode | None (ram, 0x64fc04, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x64fbf8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x64fbfc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x64fbfc | 47 |
| expr_95 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x5f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x64fbfc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x64fc00 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x64fc00 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x64fc04 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x4050, 8) | — | — |
| stmt_104 | StmtNode | store | 0x64fc04 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x64fc04 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (unique, 0x10000031, 8), (register, 0x4050, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x64fc04 | 54 |
| expr_109 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x65, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x64fc04 | 55 |
| expr_111 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x67, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x64fc04 | 56 |
| expr_113 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x64fc04 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x64fc04 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x64fc04 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x64fc04 | 60 |
| expr_121 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x64fc08 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x64fc08 | 62 |
| expr_125 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x69, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x64fc08 | 63 |
| expr_127 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x64fc0c | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x64fc0c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | load | 0x64fc10 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x64fc10 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x13, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x64fc14 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x64fc14 | 69 |
| expr_139 | ExprNode | None (ram, 0x64fc28, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | load | 0x64fc18 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x64fc18 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x64fc18 | 72 |
| expr_145 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x64fc1c | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x64fc1c | 74 |
| expr_149 | ExprNode | (unique, 0x10000111, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x64fc1c | 75 |
| expr_151 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000111, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x64fc20 | 76 |
| expr_153 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_154 | StmtNode | store | 0x64fc24 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (unique, 0x59b00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x64fc24 | 78 |
| expr_157 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x7a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x64fc24 | 79 |
| expr_159 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x64fc24 | 80 |
| expr_161 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000119, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x64fc28 | 81 |
| expr_163 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_164 | StmtNode | return | 0x64fc30 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x64fc30 | 83 |
| expr_167 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64fb7c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x64fb7c | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x64fb7c | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 3 | 0x64fb7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x20, 8) | inferred |
| 4 | 0x64fb88 | (register, 0x4000, 8) = (ram, 0x31db30, 8)((unique, 0x10000039, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31db30, 8), (unique, 0x10000039, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x64fb88 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1b, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1b, 4) | inferred |
| 6 | 0x64fb88 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xd43688, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xd43688, 8) | inferred |
| 7 | 0x64fb8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x64fb8c | if ((unique, 0x31600, 1)) goto (ram, 0x64fc28, 1) |  | (ram, 0x64fc28, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x64fb90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x64fb90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x64fb94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x64fb94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x12, 8) | inferred |
| 13 | 0x64fb98 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x64fb98 | if ((unique, 0x31500, 1)) goto (ram, 0x64fba4, 1) |  | (ram, 0x64fba4, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x64fba0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 16 | 0x64fba0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x28, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x28, 4) | inferred |
| 17 | 0x64fba0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x13, 8) | inferred |
| 18 | 0x64fba4 | (ram, 0x320d50, 8)() |  | (ram, 0x320d50, 8) | inferred |
| 19 | 0x64fba4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x2a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x2a, 4) | inferred |
| 20 | 0x64fba4 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 21 | 0x64fbb4 | (register, 0x4000, 8) = (ram, 0x3201e0, 8)((unique, 0x10000041, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3201e0, 8), (unique, 0x10000041, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x64fbb4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x30, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x30, 4) | inferred |
| 23 | 0x64fbb4 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xd43688, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xd43688, 8) | inferred |
| 24 | 0x64fbbc | (ram, 0x32ad90, 8)() |  | (ram, 0x32ad90, 8) | inferred |
| 25 | 0x64fbbc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x33, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x33, 4) | inferred |
| 26 | 0x64fbc8 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 27 | 0x64fbc8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3c, 4) | inferred |
| 28 | 0x64fbcc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x64fbcc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 30 | 0x64fbd4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xffbe, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xffbe, 2) | inferred |
| 31 | 0x64fbd8 | (unique, 0x59b00, 2) = int_or((unique, 0x24900, 2), (const, 0x40, 2)) | (unique, 0x59b00, 2) | (unique, 0x24900, 2), (const, 0x40, 2) | inferred |
| 32 | 0x64fbdc | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 33 | 0x64fbdc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x47, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x47, 4) | inferred |
| 34 | 0x64fbdc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 35 | 0x64fbe8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x64fbec | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 37 | 0x64fbf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 38 | 0x64fbf0 | (unique, 0x10000089, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x64fbf0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 40 | 0x64fbf0 | (unique, 0x10000129, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000129, 8) | (unique, 0xe300, 8) | inferred |
| 41 | 0x64fbf4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 42 | 0x64fbf4 | (unique, 0x10000099, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x64fbf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 44 | 0x64fbf8 | if ((unique, 0x31600, 1)) goto (ram, 0x64fc04, 1) |  | (ram, 0x64fc04, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x64fbf8 | (unique, 0x10000031, 8) = copy((const, 0x0, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x64fbfc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 47 | 0x64fbfc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x5f, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x5f, 4) | inferred |
| 48 | 0x64fbfc | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 49 | 0x64fc00 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 50 | 0x64fc00 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x64fc04 | *((unique, 0x100000b1, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x4050, 8) | exact |
| 52 | 0x64fc04 | *((unique, 0x74100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | exact |
| 53 | 0x64fc04 | (register, 0x4050, 8) = phi((unique, 0x10000031, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000031, 8), (register, 0x4050, 8) | inferred |
| 54 | 0x64fc04 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x65, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x65, 4) | inferred |
| 55 | 0x64fc04 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x67, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x67, 4) | inferred |
| 56 | 0x64fc04 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 57 | 0x64fc04 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x64fc04 | (unique, 0x100000b1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x64fc04 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 60 | 0x64fc04 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 61 | 0x64fc08 | *((unique, 0x100000c9, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x23700, 8) | exact |
| 62 | 0x64fc08 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x69, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x69, 4) | inferred |
| 63 | 0x64fc08 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x64fc0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x64fc0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 66 | 0x64fc10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x64fc10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x13, 8) | inferred |
| 68 | 0x64fc14 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 69 | 0x64fc14 | if ((unique, 0x31500, 1)) goto (ram, 0x64fc28, 1) |  | (ram, 0x64fc28, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x64fc18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 71 | 0x64fc18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 72 | 0x64fc18 | (unique, 0x100000e9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 73 | 0x64fc1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 74 | 0x64fc1c | (unique, 0x10000111, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x64fc1c | (unique, 0x10000131, 8) = cast((unique, 0x10000111, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000111, 8) | inferred |
| 76 | 0x64fc20 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x40, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 77 | 0x64fc24 | *((unique, 0x10000139, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (unique, 0x59b00, 1) | exact |
| 78 | 0x64fc24 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x7a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x7a, 4) | inferred |
| 79 | 0x64fc24 | (unique, 0x10000119, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x64fc24 | (unique, 0x10000139, 8) = cast((unique, 0x10000119, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000119, 8) | inferred |
| 81 | 0x64fc28 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 82 | 0x64fc30 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x64fc30 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x64fb68\n0x64fb8c"]
    BB1["Block 1\n0x64fb90\n0x64fb98"]
    BB2["Block 2\n0x64fb9c\n0x64fba0"]
    BB3["Block 3\n0x64fba4\n0x64fbf8"]
    BB4["Block 4\n0x64fbfc\n0x64fc00"]
    BB5["Block 5\n0x64fc04\n0x64fc14"]
    BB6["Block 6\n0x64fc18\n0x64fc24"]
    BB7["Block 7\n0x64fc28\n0x64fc30"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64fb68 | 0x64fb8c | 0 | 2 |
| 1 | 0x64fb90 | 0x64fb98 | 1 | 2 |
| 2 | 0x64fb9c | 0x64fba0 | 1 | 1 |
| 3 | 0x64fba4 | 0x64fbf8 | 2 | 2 |
| 4 | 0x64fbfc | 0x64fc00 | 1 | 1 |
| 5 | 0x64fc04 | 0x64fc14 | 2 | 2 |
| 6 | 0x64fc18 | 0x64fc24 | 1 | 1 |
| 7 | 0x64fc28 | 0x64fc30 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x64fb68\n0x64fb8f"]
    BB1["Block 1\n0x64fb90\n0x64fb9b"]
    BB2["Block 2\n0x64fb9c\n0x64fba3"]
    BB3["Block 3\n0x64fba4\n0x64fbfb"]
    BB4["Block 4\n0x64fbfc\n0x64fc03"]
    BB5["Block 5\n0x64fc04\n0x64fc17"]
    BB6["Block 6\n0x64fc18\n0x64fc27"]
    BB7["Block 7\n0x64fc28\n0x64fc33"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64fb68 | 0x64fb8f | 10 |
| 1 | 0x64fb90 | 0x64fb9b | 3 |
| 2 | 0x64fb9c | 0x64fba3 | 2 |
| 3 | 0x64fba4 | 0x64fbfb | 22 |
| 4 | 0x64fbfc | 0x64fc03 | 2 |
| 5 | 0x64fc04 | 0x64fc17 | 5 |
| 6 | 0x64fc18 | 0x64fc27 | 4 |
| 7 | 0x64fc28 | 0x64fc33 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31db30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x320d50, 8) |
| call_arg | callee: (ram, 0x3201e0, 8) |
| call_arg | callee: (ram, 0x32ad90, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCutsceneAnim["SetCutsceneAnim"]
    LoadCutsceneData_loading_caller["LoadCutsceneData_loading"]
    LoadCutsceneData_loading_caller --> SetCutsceneAnim
    GetAnimation_callee["GetAnimation"]
    SetCutsceneAnim -->|"call"| GetAnimation_callee
    ImGonnaUseStreamingMemory_callee["ImGonnaUseStreamingMemory"]
    SetCutsceneAnim -->|"call"| ImGonnaUseStreamingMemory_callee
    CopyAnimation_callee["CopyAnimation"]
    SetCutsceneAnim -->|"call"| CopyAnimation_callee
    IHaveUsedStreamingMemory_callee["IHaveUsedStreamingMemory"]
    SetCutsceneAnim -->|"call"| IHaveUsedStreamingMemory_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetCutsceneAnim -->|"call"| SetCurrentTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData_loading` | `CCutsceneMgr` | `0x64f780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x31db30` | `0x64fb88` | No | Yes | GetAnimation |
| `ImGonnaUseStreamingMemory` | `CStreaming` | `0x320d50` | `0x64fba4` | No | Yes | ImGonnaUseStreamingMemory |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x3201e0` | `0x64fbb4` | No | Yes | CopyAnimation |
| `IHaveUsedStreamingMemory` | `CStreaming` | `0x32ad90` | `0x64fbbc` | No | Yes | IHaveUsedStreamingMemory |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x64fbc8` | No | Yes | SetCurrentTime |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b250` | — | — | INDIRECTION | No | Yes |
| `0x8db6c8` | — | — | DATA | No | Yes |
| `0x64f85c` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCutsceneMgr::SetCutsceneAnim | CCutsceneMgr | WRITE | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

