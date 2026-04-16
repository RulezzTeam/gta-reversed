# Function: `~CTaskComplexPlayHandSignalAnim`

> **Qualified Name:** `CTaskComplexPlayHandSignalAnim::~CTaskComplexPlayHandSignalAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d889c` |
| **Signature** | `void ~CTaskComplexPlayHandSignalAnim(CTaskComplexPlayHandSignalAnim * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPlayHandSignalAnim` |
| **Class** | `CTaskComplexPlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x6d889c` .. `0x6d89cf` |

## Function Metadata

**Comment:**

TaskAnims.cpp:728
DWARF DIE: e8b95f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexPlayHandSignalAnim(CTaskComplexPlayHandSignalAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d889c
 * Qualified namespace: CTaskComplexPlayHandSignalAnim
 * Class / struct (namespace): CTaskComplexPlayHandSignalAnim
 * Signature: void ~CTaskComplexPlayHandSignalAnim(CTaskComplexPlayHandSignalAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexPlayHandSignalAnim * | CTaskComplexPlayHandSignalAnim
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: short | short
 * TYPE: byte | byte
 */

/* TaskAnims.cpp:728
   DWARF DIE: e8b95f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexPlayHandSignalAnim(CTaskComplexPlayHandSignalAnim *
   this) */

void __thiscall
CTaskComplexPlayHandSignalAnim::~CTaskComplexPlayHandSignalAnim
          (CTaskComplexPlayHandSignalAnim *this)

{
  byte bVar1;
  short sVar2;
  CBaseModelInfo *pCVar3;
  
  bVar1 = this->field_0x20;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPlayHandSignalAnim_00933790;
  if ((bVar1 & 1) == 0) {
    bVar1 = this->field_0x20;
    if ((bVar1 >> 1 & 1) != 0) goto LAB_006d8984;
LAB_006d88cc:
    bVar1 = this->field_0x20;
  }
  else {
    pCVar3 = CModelInfo::ms_modelInfoPtrs[0x18c];
    if ((bVar1 >> 3 & 1) == 0) {
      pCVar3 = CModelInfo::ms_modelInfoPtrs[0x18a];
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    }
    CBaseModelInfo::RemoveRef(pCVar3);
    bVar1 = this->field_0x20;
    if ((bVar1 >> 1 & 1) == 0) goto LAB_006d88cc;
LAB_006d8984:
    pCVar3 = CModelInfo::ms_modelInfoPtrs[0x18d];
    if ((bVar1 >> 3 & 1) == 0) {
      pCVar3 = CModelInfo::ms_modelInfoPtrs[0x18b];
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    }
    CBaseModelInfo::RemoveRef(pCVar3);
    bVar1 = this->field_0x20;
  }
  if ((bVar1 >> 2 & 1) != 0) {
    CAnimManager::RemoveAnimBlockRef(ms_animBlock);
    goto LAB_006d89c0;
  }
  if ((bVar1 >> 3 & 1) == 0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    if (CModelInfo::ms_modelInfoPtrs[0x18a]->m_numRefs != 0) {
                    /* Begin: inline int32 GetNumRefs(CBaseModelInfo * this) */
      sVar2 = CModelInfo::ms_modelInfoPtrs[0x18b]->m_numRefs;
joined_r0x006d892c:
      if (sVar2 != 0) goto LAB_006d89c0;
    }
  }
  else {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    if (CModelInfo::ms_modelInfoPtrs[0x18c]->m_numRefs != 0) {
      sVar2 = CModelInfo::ms_modelInfoPtrs[0x18d]->m_numRefs;
      goto joined_r0x006d892c;
    }
  }
                    /* Begin: lexical_block_8
                       Unresolved local var: CAnimBlock * pBlock@[???]
                       Begin: inline CAnimBlock * GetAnimationBlock(int32 index) */
  if ((ms_animBlock != -1) && (CAnimManager::ms_aAnimBlocks[ms_animBlock].m_numRefs == 0)) {
                    /* Begin: inline void RemoveAnimations(int32 index) */
    CStreaming::RemoveModel(ms_animBlock + 0x63e7);
  }
LAB_006d89c0:
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d88b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6d88b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d88bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x10000109, 8)` | Store value to memory address |
| 3 | `0x6d88bc` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6d88bc` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6d88bc` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6d88bc` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6d88bc` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6d88bc` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x933790, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d88bc` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d88bc` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d88bc` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d88bc` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 13 | `0x6d88c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000037, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x6d88c0` | **CBRANCH** | `` | `(ram, 0x6d88fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6d88c0` | **INT_AND** | `(unique, 0x10000037, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x6d88c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x6d88c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d88c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000039, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x6d88c8` | **CBRANCH** | `` | `(ram, 0x6d8984, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6d88c8` | **INT_RIGHT** | `(unique, 0x10000038, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x6d88c8` | **INT_AND** | `(unique, 0x10000039, 1)` | `(unique, 0x10000038, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x6d88cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x6d88cc` | **MULTIEQUAL** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (ram, 0x98cd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6d88cc` | **MULTIEQUAL** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (ram, 0xc67330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6d88cc` | **MULTIEQUAL** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (ram, 0xc67338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6d88cc` | **MULTIEQUAL** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (ram, 0xc67340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6d88cc` | **MULTIEQUAL** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (ram, 0xc67348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6d88cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d88d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000043, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x6d88d4` | **CBRANCH** | `` | `(ram, 0x6d8910, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6d88d4` | **INT_RIGHT** | `(unique, 0x10000042, 1)` | `(unique, 0x1000004c, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x6d88d4` | **INT_AND** | `(unique, 0x10000043, 1)` | `(unique, 0x10000042, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x6d88e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x6d88e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xc67330, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d88e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 36 | `0x6d88e8` | **CBRANCH** | `` | `(ram, 0x6d8930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6d88f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x6d88f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xc67338, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d88fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000036, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x6d88fc` | **CBRANCH** | `` | `(ram, 0x6d896c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6d88fc` | **INT_RIGHT** | `(unique, 0x10000035, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x6d88fc` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x10000035, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x6d88fc` | **COPY** | `(unique, 0x100000f9, 8)` | `(ram, 0xc67340, 8)` | Direct copy/assignment of a value |
| 44 | `0x6d890c` | **BRANCH** | `` | `(ram, 0x6d8978, 1)` | Unconditional jump to target address |
| 45 | `0x6d890c` | **COPY** | `(unique, 0x10000101, 8)` | `(ram, 0xc67330, 8)` | Direct copy/assignment of a value |
| 46 | `0x6d891c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x6d891c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xc67340, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d8920` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 49 | `0x6d8920` | **CBRANCH** | `` | `(ram, 0x6d8930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6d8928` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x6d8928` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xc67348, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d892c` | **INT_NOTEQUAL** | `(unique, 0x100000d2, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 53 | `0x6d892c` | **CBRANCH** | `` | `(ram, 0x6d89c0, 1), (unique, 0x100000d2, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6d892c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6d893c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x98cd54, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 56 | `0x6d8940` | **CBRANCH** | `` | `(ram, 0x6d89c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6d894c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x98cd54, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x6d8954` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 59 | `0x6d8954` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6d8954` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000005a, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6d8954` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c2, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d8958` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 63 | `0x6d8958` | **CBRANCH** | `` | `(ram, 0x6d89c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6d8960` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x98cd54, 4), (const, 0x63e7, 4)` | Integer addition |
| 65 | `0x6d8964` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 66 | `0x6d8964` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6d8964` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6d8964` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6d8964` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6d8964` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6d8968` | **BRANCH** | `` | `(ram, 0x6d89c0, 1)` | Unconditional jump to target address |
| 72 | `0x6d8978` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x6d8978` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000101, 8), (unique, 0x100000f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6d8978` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6d8978` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6d8978` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6d8978` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6d8978` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6d897c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x6d897c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6d8980` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x6d8980` | **CBRANCH** | `` | `(ram, 0x6d88cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6d8980` | **INT_RIGHT** | `(unique, 0x1000003c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x6d8980` | **INT_AND** | `(unique, 0x1000003d, 1)` | `(unique, 0x1000003c, 1), (const, 0x1, 1)` | Bitwise AND |
| 85 | `0x6d8984` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000041, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x6d8984` | **CBRANCH** | `` | `(ram, 0x6d8998, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6d8984` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6d8984` | **INT_RIGHT** | `(unique, 0x10000040, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x6d8984` | **INT_AND** | `(unique, 0x10000041, 1)` | `(unique, 0x10000040, 1), (const, 0x1, 1)` | Bitwise AND |
| 90 | `0x6d8984` | **MULTIEQUAL** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (ram, 0x98cd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6d8984` | **MULTIEQUAL** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (ram, 0xc67330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6d8984` | **MULTIEQUAL** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (ram, 0xc67338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6d8984` | **MULTIEQUAL** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (ram, 0xc67340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6d8984` | **MULTIEQUAL** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (ram, 0xc67348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6d8984` | **COPY** | `(unique, 0x100000e9, 8)` | `(ram, 0xc67348, 8)` | Direct copy/assignment of a value |
| 96 | `0x6d8994` | **BRANCH** | `` | `(ram, 0x6d89a4, 1)` | Unconditional jump to target address |
| 97 | `0x6d8994` | **COPY** | `(unique, 0x100000f1, 8)` | `(ram, 0xc67338, 8)` | Direct copy/assignment of a value |
| 98 | `0x6d89a4` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x4000, 8)` | Direct function call |
| 99 | `0x6d89a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000f1, 8), (unique, 0x100000e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6d89a4` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6d89a4` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6d89a4` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6d89a4` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6d89a4` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6d89a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x6d89a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6d89ac` | **INT_NOTEQUAL** | `(unique, 0x1000004d, 1)` | `(unique, 0x1000004e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 108 | `0x6d89ac` | **CBRANCH** | `` | `(ram, 0x6d88d4, 1), (unique, 0x1000004d, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6d89ac` | **INT_RIGHT** | `(unique, 0x1000004f, 1)` | `(unique, 0x1000004c, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x6d89ac` | **INT_AND** | `(unique, 0x1000004e, 1)` | `(unique, 0x1000004f, 1), (const, 0x1, 1)` | Bitwise AND |
| 111 | `0x6d89ac` | **MULTIEQUAL** | `(unique, 0x1000004c, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6d89ac` | **MULTIEQUAL** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (ram, 0x98cd54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6d89ac` | **MULTIEQUAL** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (ram, 0xc67330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6d89ac` | **MULTIEQUAL** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (ram, 0xc67338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6d89ac` | **MULTIEQUAL** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (ram, 0xc67340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6d89ac` | **MULTIEQUAL** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (ram, 0xc67348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6d89bc` | **CALL** | `` | `(ram, 0x319de0, 8), (ram, 0x98cd54, 4)` | Direct function call |
| 118 | `0x6d89bc` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6d89bc` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6d89bc` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6d89bc` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6d89bc` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6d89c0` | **MULTIEQUAL** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6d89c0` | **MULTIEQUAL** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6d89c0` | **MULTIEQUAL** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6d89c0` | **MULTIEQUAL** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6d89c0` | **MULTIEQUAL** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6d89cc` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000111, 8)` | Direct function call |
| 129 | `0x6d89cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x6d89cc` | **INDIRECT** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6d89cc` | **COPY** | `(ram, 0x98cd54, 4)` | `(ram, 0x98cd54, 4)` | Direct copy/assignment of a value |
| 132 | `0x6d89cc` | **INDIRECT** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6d89cc` | **COPY** | `(ram, 0xc67330, 8)` | `(ram, 0xc67330, 8)` | Direct copy/assignment of a value |
| 134 | `0x6d89cc` | **INDIRECT** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6d89cc` | **COPY** | `(ram, 0xc67338, 8)` | `(ram, 0xc67338, 8)` | Direct copy/assignment of a value |
| 136 | `0x6d89cc` | **INDIRECT** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6d89cc` | **COPY** | `(ram, 0xc67340, 8)` | `(ram, 0xc67340, 8)` | Direct copy/assignment of a value |
| 138 | `0x6d89cc` | **INDIRECT** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6d89cc` | **COPY** | `(ram, 0xc67348, 8)` | `(ram, 0xc67348, 8)` | Direct copy/assignment of a value |
| 140 | `0x6d89cc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 557 | 585 | 28 |
| pCVar3 | (unique, 0x100000e9, 8) | ? | — | 367 | 580 | 213 |
| pCVar3 | (unique, 0x100000f1, 8) | ? | — | 367 | 581 | 214 |
| pCVar3 | (unique, 0x100000f9, 8) | ? | — | 368 | 582 | 214 |
| pCVar3 | (unique, 0x10000101, 8) | ? | — | 368 | 583 | 215 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 196 | 368 | 172 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 170 | 367 | 197 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 148 | 573 | 425 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 146 | 573 | 427 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 71 | 573 | 502 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 19 | 440 | 421 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 447 | 451 | 4 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 38 | 447 | 409 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 198 | 447 | 249 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 172 | 493 | 321 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 46 | 493 | 447 |
| bVar1 | (unique, 0x1000004c, 1) | ? | — | 448 | 493 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPlayHandSignalAnim * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x6d8978 | CALL@0x6d8978 |
| pCVar3 | (register, 0x4000, 8) | 0x6d89a4 | CALL@0x6d89a4 |
| sVar2 | (unique, 0x4a500, 2) | 0x6d892c | INT_NOTEQUAL@0x6d892c |
| bVar1 | (unique, 0x4a100, 1) | 0x6d8984 | INT_RIGHT@0x6d8984 |
| bVar1 | (unique, 0x1000004c, 1) | 0x6d89ac | INT_RIGHT@0x6d89ac, INT_RIGHT@0x6d88d4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 43

## Decompiler AST

Nodes: 304 | Edges: 303

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d889c | — |
| block_1 | BlockNode | B1 | 0x6d88fc | — |
| block_2 | BlockNode | B2 | 0x6d8900 | — |
| block_3 | BlockNode | B3 | 0x6d8978 | — |
| block_4 | BlockNode | B4 | 0x6d88c4 | — |
| block_5 | BlockNode | B5 | 0x6d88cc | — |
| block_6 | BlockNode | B6 | 0x6d8984 | — |
| block_7 | BlockNode | B7 | 0x6d8988 | — |
| block_8 | BlockNode | B8 | 0x6d89a4 | — |
| block_9 | BlockNode | B9 | 0x6d89ac | — |
| block_10 | BlockNode | B10 | 0x6d89b0 | — |
| block_11 | BlockNode | B11 | 0x6d88d4 | — |
| block_12 | BlockNode | B12 | 0x6d8910 | — |
| block_13 | BlockNode | B13 | 0x6d8924 | — |
| block_14 | BlockNode | B14 | 0x6d88d8 | — |
| block_15 | BlockNode | B15 | 0x6d88ec | — |
| block_16 | BlockNode | B16 | 0x6d892c | — |
| block_17 | BlockNode | B17 | 0x6d8930 | — |
| block_18 | BlockNode | B18 | 0x6d8944 | — |
| block_19 | BlockNode | B19 | 0x6d895c | — |
| block_20 | BlockNode | B20 | 0x6d89c0 | — |
| stmt_0 | StmtNode | load | 0x6d88b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d88b0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6d88bc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x10000109, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d88bc | 3 |
| expr_7 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d88bc | 4 |
| expr_9 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d88bc | 5 |
| expr_11 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d88bc | 6 |
| expr_13 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d88bc | 7 |
| expr_15 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d88bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x933790, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d88bc | 9 |
| expr_19 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d88bc | 10 |
| expr_21 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d88bc | 11 |
| expr_23 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d88bc | 12 |
| expr_25 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000052, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d88c0 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000037, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x6d88c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x6d88fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d88c0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000037, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6d88c4 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d88c4 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d88c8 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000039, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6d88c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x6d8984, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d88c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000038, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d88c8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000039, 1) (unique, 0x10000038, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6d88cc | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d88cc | 23 |
| expr_47 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d88cc | 24 |
| expr_49 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (ram, 0xc67330, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d88cc | 25 |
| expr_51 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (ram, 0xc67338, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d88cc | 26 |
| expr_53 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (ram, 0xc67340, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d88cc | 27 |
| expr_55 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (ram, 0xc67348, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d88cc | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d88d4 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000043, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6d88d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x6d8910, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d88d4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000042, 1) (unique, 0x1000004c, 1), (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d88d4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000043, 1) (unique, 0x10000042, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6d88e4 | 33 |
| expr_67 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d88e4 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (ram, 0xc67330, 8), (const, 0x22, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d88e8 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x6d88e8 | 36 |
| expr_73 | ExprNode | None (ram, 0x6d8930, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6d88f0 | 37 |
| expr_75 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d88f0 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (ram, 0xc67338, 8), (const, 0x22, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d88fc | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000036, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x6d88fc | 40 |
| expr_81 | ExprNode | None (ram, 0x6d896c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d88fc | 41 |
| expr_83 | ExprNode | (unique, 0x10000035, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d88fc | 42 |
| expr_85 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000035, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d88fc | 43 |
| expr_87 | ExprNode | (unique, 0x100000f9, 8) (ram, 0xc67340, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6d890c | 44 |
| expr_89 | ExprNode | None (ram, 0x6d8978, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d890c | 45 |
| expr_91 | ExprNode | (unique, 0x10000101, 8) (ram, 0xc67330, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6d891c | 46 |
| expr_93 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d891c | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (ram, 0xc67340, 8), (const, 0x22, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d8920 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x6d8920 | 49 |
| expr_99 | ExprNode | None (ram, 0x6d8930, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6d8928 | 50 |
| expr_101 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d8928 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (ram, 0xc67348, 8), (const, 0x22, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d892c | 52 |
| expr_105 | ExprNode | (unique, 0x100000d2, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x6d892c | 53 |
| expr_107 | ExprNode | None (ram, 0x6d89c0, 1), (unique, 0x100000d2, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d892c | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d893c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (ram, 0x98cd54, 4), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6d8940 | 56 |
| expr_113 | ExprNode | None (ram, 0x6d89c0, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d894c | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (ram, 0x98cd54, 4) | — | — |
| stmt_116 | StmtNode | load | 0x6d8954 | 58 |
| expr_117 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d8954 | 59 |
| expr_119 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d8954 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000005a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x6d8954 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c2, 8), (const, 0x12, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d8958 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x6d8958 | 63 |
| expr_127 | ExprNode | None (ram, 0x6d89c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d8960 | 64 |
| expr_129 | ExprNode | (unique, 0x23d00, 4) (ram, 0x98cd54, 4), (const, 0x63e7, 4) | — | — |
| stmt_130 | StmtNode | call | 0x6d8964 | 65 |
| expr_131 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d8964 | 66 |
| expr_133 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0x83, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d8964 | 67 |
| expr_135 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0x83, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d8964 | 68 |
| expr_137 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0x83, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d8964 | 69 |
| expr_139 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0x83, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d8964 | 70 |
| expr_141 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0x83, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x6d8968 | 71 |
| expr_143 | ExprNode | None (ram, 0x6d89c0, 1) | — | — |
| stmt_144 | StmtNode | call | 0x6d8978 | 72 |
| expr_145 | ExprNode | None (ram, 0x31e630, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d8978 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x10000101, 8), (unique, 0x100000f9, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d8978 | 74 |
| expr_149 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0xc4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d8978 | 75 |
| expr_151 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0xc4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d8978 | 76 |
| expr_153 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0xc4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d8978 | 77 |
| expr_155 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0xc4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d8978 | 78 |
| expr_157 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0xc4, 4) | — | — |
| stmt_158 | StmtNode | load | 0x6d897c | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d897c | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d8980 | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003d, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x6d8980 | 82 |
| expr_165 | ExprNode | None (ram, 0x6d88cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d8980 | 83 |
| expr_167 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d8980 | 84 |
| expr_169 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x1000003c, 1), (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d8984 | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000041, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x6d8984 | 86 |
| expr_173 | ExprNode | None (ram, 0x6d8998, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d8984 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d8984 | 88 |
| expr_177 | ExprNode | (unique, 0x10000040, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d8984 | 89 |
| expr_179 | ExprNode | (unique, 0x10000041, 1) (unique, 0x10000040, 1), (const, 0x1, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d8984 | 90 |
| expr_181 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d8984 | 91 |
| expr_183 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (ram, 0xc67330, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d8984 | 92 |
| expr_185 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (ram, 0xc67338, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d8984 | 93 |
| expr_187 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (ram, 0xc67340, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d8984 | 94 |
| expr_189 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (ram, 0xc67348, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d8984 | 95 |
| expr_191 | ExprNode | (unique, 0x100000e9, 8) (ram, 0xc67348, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x6d8994 | 96 |
| expr_193 | ExprNode | None (ram, 0x6d89a4, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d8994 | 97 |
| expr_195 | ExprNode | (unique, 0x100000f1, 8) (ram, 0xc67338, 8) | — | — |
| stmt_196 | StmtNode | call | 0x6d89a4 | 98 |
| expr_197 | ExprNode | None (ram, 0x31e630, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d89a4 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (unique, 0x100000f1, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d89a4 | 100 |
| expr_201 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0xaa, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d89a4 | 101 |
| expr_203 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0xaa, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d89a4 | 102 |
| expr_205 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0xaa, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d89a4 | 103 |
| expr_207 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0xaa, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d89a4 | 104 |
| expr_209 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0xaa, 4) | — | — |
| stmt_210 | StmtNode | load | 0x6d89a8 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d89a8 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d89ac | 107 |
| expr_215 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x1000004e, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x6d89ac | 108 |
| expr_217 | ExprNode | None (ram, 0x6d88d4, 1), (unique, 0x1000004d, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d89ac | 109 |
| expr_219 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x1000004c, 1), (const, 0x2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d89ac | 110 |
| expr_221 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x1000004f, 1), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d89ac | 111 |
| expr_223 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d89ac | 112 |
| expr_225 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d89ac | 113 |
| expr_227 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (ram, 0xc67330, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d89ac | 114 |
| expr_229 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (ram, 0xc67338, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d89ac | 115 |
| expr_231 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (ram, 0xc67340, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d89ac | 116 |
| expr_233 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (ram, 0xc67348, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6d89bc | 117 |
| expr_235 | ExprNode | None (ram, 0x319de0, 8), (ram, 0x98cd54, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d89bc | 118 |
| expr_237 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0x9d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d89bc | 119 |
| expr_239 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0x9d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d89bc | 120 |
| expr_241 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0x9d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d89bc | 121 |
| expr_243 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0x9d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d89bc | 122 |
| expr_245 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0x9d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d89c0 | 123 |
| expr_247 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4)... | — | — |
| stmt_248 | StmtNode | assignment | 0x6d89c0 | 124 |
| expr_249 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8)... | — | — |
| stmt_250 | StmtNode | assignment | 0x6d89c0 | 125 |
| expr_251 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8)... | — | — |
| stmt_252 | StmtNode | assignment | 0x6d89c0 | 126 |
| expr_253 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8)... | — | — |
| stmt_254 | StmtNode | assignment | 0x6d89c0 | 127 |
| expr_255 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8)... | — | — |
| stmt_256 | StmtNode | call | 0x6d89cc | 128 |
| expr_257 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000111, 8) | — | — |
| stmt_258 | StmtNode | return | 0x6d89cc | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d89cc | 130 |
| expr_261 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4), (const, 0x56, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d89cc | 131 |
| expr_263 | ExprNode | (ram, 0x98cd54, 4) (ram, 0x98cd54, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d89cc | 132 |
| expr_265 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8), (const, 0x56, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d89cc | 133 |
| expr_267 | ExprNode | (ram, 0xc67330, 8) (ram, 0xc67330, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d89cc | 134 |
| expr_269 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8), (const, 0x56, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d89cc | 135 |
| expr_271 | ExprNode | (ram, 0xc67338, 8) (ram, 0xc67338, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d89cc | 136 |
| expr_273 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8), (const, 0x56, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d89cc | 137 |
| expr_275 | ExprNode | (ram, 0xc67340, 8) (ram, 0xc67340, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d89cc | 138 |
| expr_277 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8), (const, 0x56, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d89cc | 139 |
| expr_279 | ExprNode | (ram, 0xc67348, 8) (ram, 0xc67348, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d89cc | 140 |
| expr_281 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d88b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6d88b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6d88bc | *((unique, 0x100000e1, 8)) = (unique, 0x10000109, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x10000109, 8) | exact |
| 3 | 0x6d88bc | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0x1f, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x6d88bc | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0x1f, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x6d88bc | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0x1f, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x6d88bc | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0x1f, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x6d88bc | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0x1f, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x6d88bc | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x933790, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x933790, 8) | inferred |
| 9 | 0x6d88bc | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6d88bc | (unique, 0x100000d7, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d88bc | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6d88bc | (unique, 0x10000109, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000052, 8) | inferred |
| 13 | 0x6d88c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000037, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000037, 1), (const, 0x0, 1) | inferred |
| 14 | 0x6d88c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d88fc, 1) |  | (ram, 0x6d88fc, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x6d88c0 | (unique, 0x10000037, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000037, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 16 | 0x6d88c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x6d88c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6d88c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000039, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000039, 1), (const, 0x0, 1) | inferred |
| 19 | 0x6d88c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d8984, 1) |  | (ram, 0x6d8984, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x6d88c8 | (unique, 0x10000038, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000038, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 21 | 0x6d88c8 | (unique, 0x10000039, 1) = int_and((unique, 0x10000038, 1), (const, 0x1, 1)) | (unique, 0x10000039, 1) | (unique, 0x10000038, 1), (const, 0x1, 1) | inferred |
| 22 | 0x6d88cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x6d88cc | (ram, 0x98cd54, 4) = phi((ram, 0x98cd54, 4), (ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | inferred |
| 24 | 0x6d88cc | (ram, 0xc67330, 8) = phi((ram, 0xc67330, 8), (ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (ram, 0xc67330, 8) | inferred |
| 25 | 0x6d88cc | (ram, 0xc67338, 8) = phi((ram, 0xc67338, 8), (ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (ram, 0xc67338, 8) | inferred |
| 26 | 0x6d88cc | (ram, 0xc67340, 8) = phi((ram, 0xc67340, 8), (ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (ram, 0xc67340, 8) | inferred |
| 27 | 0x6d88cc | (ram, 0xc67348, 8) = phi((ram, 0xc67348, 8), (ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (ram, 0xc67348, 8) | inferred |
| 28 | 0x6d88cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x6d88d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000043, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000043, 1), (const, 0x0, 1) | inferred |
| 30 | 0x6d88d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d8910, 1) |  | (ram, 0x6d8910, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x6d88d4 | (unique, 0x10000042, 1) = int_right((unique, 0x1000004c, 1), (const, 0x3, 4)) | (unique, 0x10000042, 1) | (unique, 0x1000004c, 1), (const, 0x3, 4) | inferred |
| 32 | 0x6d88d4 | (unique, 0x10000043, 1) = int_and((unique, 0x10000042, 1), (const, 0x1, 1)) | (unique, 0x10000043, 1) | (unique, 0x10000042, 1), (const, 0x1, 1) | inferred |
| 33 | 0x6d88e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x6d88e4 | (unique, 0xbe00, 8) = ptrsub((ram, 0xc67330, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (ram, 0xc67330, 8), (const, 0x22, 8) | inferred |
| 35 | 0x6d88e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 36 | 0x6d88e8 | if ((unique, 0x31500, 1)) goto (ram, 0x6d8930, 1) |  | (ram, 0x6d8930, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x6d88f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x6d88f0 | (unique, 0xbe00, 8) = ptrsub((ram, 0xc67338, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (ram, 0xc67338, 8), (const, 0x22, 8) | inferred |
| 39 | 0x6d88fc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000036, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000036, 1), (const, 0x0, 1) | inferred |
| 40 | 0x6d88fc | if ((unique, 0x30c00, 1)) goto (ram, 0x6d896c, 1) |  | (ram, 0x6d896c, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x6d88fc | (unique, 0x10000035, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000035, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 42 | 0x6d88fc | (unique, 0x10000036, 1) = int_and((unique, 0x10000035, 1), (const, 0x1, 1)) | (unique, 0x10000036, 1) | (unique, 0x10000035, 1), (const, 0x1, 1) | inferred |
| 43 | 0x6d88fc | (unique, 0x100000f9, 8) = copy((ram, 0xc67340, 8)) | (unique, 0x100000f9, 8) | (ram, 0xc67340, 8) | inferred |
| 44 | 0x6d890c | branch((ram, 0x6d8978, 1)) |  | (ram, 0x6d8978, 1) | inferred |
| 45 | 0x6d890c | (unique, 0x10000101, 8) = copy((ram, 0xc67330, 8)) | (unique, 0x10000101, 8) | (ram, 0xc67330, 8) | inferred |
| 46 | 0x6d891c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 47 | 0x6d891c | (unique, 0xbe00, 8) = ptrsub((ram, 0xc67340, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (ram, 0xc67340, 8), (const, 0x22, 8) | inferred |
| 48 | 0x6d8920 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 49 | 0x6d8920 | if ((unique, 0x31500, 1)) goto (ram, 0x6d8930, 1) |  | (ram, 0x6d8930, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x6d8928 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x6d8928 | (unique, 0xbe00, 8) = ptrsub((ram, 0xc67348, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (ram, 0xc67348, 8), (const, 0x22, 8) | inferred |
| 52 | 0x6d892c | (unique, 0x100000d2, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x100000d2, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 53 | 0x6d892c | if ((unique, 0x100000d2, 1)) goto (ram, 0x6d89c0, 1) |  | (ram, 0x6d89c0, 1), (unique, 0x100000d2, 1) | inferred |
| 54 | 0x6d892c | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 55 | 0x6d893c | (register, 0x108, 1) = int_notequal((ram, 0x98cd54, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x98cd54, 4), (const, 0xffffffff, 4) | inferred |
| 56 | 0x6d8940 | if ((register, 0x108, 1)) goto (ram, 0x6d89c0, 1) |  | (ram, 0x6d89c0, 1), (register, 0x108, 1) | inferred |
| 57 | 0x6d894c | (register, 0x4048, 8) = int_sext((ram, 0x98cd54, 4)) | (register, 0x4048, 8) | (ram, 0x98cd54, 4) | inferred |
| 58 | 0x6d8954 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 59 | 0x6d8954 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 60 | 0x6d8954 | (unique, 0x100000c2, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000005a, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 61 | 0x6d8954 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c2, 8), (const, 0x12, 8) | inferred |
| 62 | 0x6d8958 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 63 | 0x6d8958 | if ((unique, 0x31300, 1)) goto (ram, 0x6d89c0, 1) |  | (ram, 0x6d89c0, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x6d8960 | (unique, 0x23d00, 4) = (ram, 0x98cd54, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (ram, 0x98cd54, 4), (const, 0x63e7, 4) | exact |
| 65 | 0x6d8964 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 66 | 0x6d8964 | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0x83, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0x83, 4) | inferred |
| 67 | 0x6d8964 | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0x83, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0x83, 4) | inferred |
| 68 | 0x6d8964 | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0x83, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0x83, 4) | inferred |
| 69 | 0x6d8964 | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0x83, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0x83, 4) | inferred |
| 70 | 0x6d8964 | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0x83, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0x83, 4) | inferred |
| 71 | 0x6d8968 | branch((ram, 0x6d89c0, 1)) |  | (ram, 0x6d89c0, 1) | inferred |
| 72 | 0x6d8978 | (ram, 0x31e630, 8)((register, 0x4000, 8)) |  | (ram, 0x31e630, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x6d8978 | (register, 0x4000, 8) = phi((unique, 0x10000101, 8), (unique, 0x100000f9, 8)) | (register, 0x4000, 8) | (unique, 0x10000101, 8), (unique, 0x100000f9, 8) | inferred |
| 74 | 0x6d8978 | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0xc4, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0xc4, 4) | inferred |
| 75 | 0x6d8978 | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0xc4, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0xc4, 4) | inferred |
| 76 | 0x6d8978 | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0xc4, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0xc4, 4) | inferred |
| 77 | 0x6d8978 | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0xc4, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0xc4, 4) | inferred |
| 78 | 0x6d8978 | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0xc4, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0xc4, 4) | inferred |
| 79 | 0x6d897c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x6d897c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 81 | 0x6d8980 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000003d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003d, 1), (const, 0x0, 1) | inferred |
| 82 | 0x6d8980 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d88cc, 1) |  | (ram, 0x6d88cc, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x6d8980 | (unique, 0x1000003c, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000003c, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 84 | 0x6d8980 | (unique, 0x1000003d, 1) = int_and((unique, 0x1000003c, 1), (const, 0x1, 1)) | (unique, 0x1000003d, 1) | (unique, 0x1000003c, 1), (const, 0x1, 1) | inferred |
| 85 | 0x6d8984 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000041, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000041, 1), (const, 0x0, 1) | inferred |
| 86 | 0x6d8984 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d8998, 1) |  | (ram, 0x6d8998, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x6d8984 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 88 | 0x6d8984 | (unique, 0x10000040, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000040, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 89 | 0x6d8984 | (unique, 0x10000041, 1) = int_and((unique, 0x10000040, 1), (const, 0x1, 1)) | (unique, 0x10000041, 1) | (unique, 0x10000040, 1), (const, 0x1, 1) | inferred |
| 90 | 0x6d8984 | (ram, 0x98cd54, 4) = phi((ram, 0x98cd54, 4), (ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | inferred |
| 91 | 0x6d8984 | (ram, 0xc67330, 8) = phi((ram, 0xc67330, 8), (ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (ram, 0xc67330, 8) | inferred |
| 92 | 0x6d8984 | (ram, 0xc67338, 8) = phi((ram, 0xc67338, 8), (ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (ram, 0xc67338, 8) | inferred |
| 93 | 0x6d8984 | (ram, 0xc67340, 8) = phi((ram, 0xc67340, 8), (ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (ram, 0xc67340, 8) | inferred |
| 94 | 0x6d8984 | (ram, 0xc67348, 8) = phi((ram, 0xc67348, 8), (ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (ram, 0xc67348, 8) | inferred |
| 95 | 0x6d8984 | (unique, 0x100000e9, 8) = copy((ram, 0xc67348, 8)) | (unique, 0x100000e9, 8) | (ram, 0xc67348, 8) | inferred |
| 96 | 0x6d8994 | branch((ram, 0x6d89a4, 1)) |  | (ram, 0x6d89a4, 1) | inferred |
| 97 | 0x6d8994 | (unique, 0x100000f1, 8) = copy((ram, 0xc67338, 8)) | (unique, 0x100000f1, 8) | (ram, 0xc67338, 8) | inferred |
| 98 | 0x6d89a4 | (ram, 0x31e630, 8)((register, 0x4000, 8)) |  | (ram, 0x31e630, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x6d89a4 | (register, 0x4000, 8) = phi((unique, 0x100000f1, 8), (unique, 0x100000e9, 8)) | (register, 0x4000, 8) | (unique, 0x100000f1, 8), (unique, 0x100000e9, 8) | inferred |
| 100 | 0x6d89a4 | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0xaa, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0xaa, 4) | inferred |
| 101 | 0x6d89a4 | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0xaa, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0xaa, 4) | inferred |
| 102 | 0x6d89a4 | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0xaa, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0xaa, 4) | inferred |
| 103 | 0x6d89a4 | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0xaa, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0xaa, 4) | inferred |
| 104 | 0x6d89a4 | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0xaa, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0xaa, 4) | inferred |
| 105 | 0x6d89a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x6d89a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 107 | 0x6d89ac | (unique, 0x1000004d, 1) = int_notequal((unique, 0x1000004e, 1), (const, 0x0, 1)) | (unique, 0x1000004d, 1) | (unique, 0x1000004e, 1), (const, 0x0, 1) | inferred |
| 108 | 0x6d89ac | if ((unique, 0x1000004d, 1)) goto (ram, 0x6d88d4, 1) |  | (ram, 0x6d88d4, 1), (unique, 0x1000004d, 1) | inferred |
| 109 | 0x6d89ac | (unique, 0x1000004f, 1) = int_right((unique, 0x1000004c, 1), (const, 0x2, 4)) | (unique, 0x1000004f, 1) | (unique, 0x1000004c, 1), (const, 0x2, 4) | inferred |
| 110 | 0x6d89ac | (unique, 0x1000004e, 1) = int_and((unique, 0x1000004f, 1), (const, 0x1, 1)) | (unique, 0x1000004e, 1) | (unique, 0x1000004f, 1), (const, 0x1, 1) | inferred |
| 111 | 0x6d89ac | (unique, 0x1000004c, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000004c, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 112 | 0x6d89ac | (ram, 0x98cd54, 4) = phi((ram, 0x98cd54, 4), (ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (ram, 0x98cd54, 4) | inferred |
| 113 | 0x6d89ac | (ram, 0xc67330, 8) = phi((ram, 0xc67330, 8), (ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (ram, 0xc67330, 8) | inferred |
| 114 | 0x6d89ac | (ram, 0xc67338, 8) = phi((ram, 0xc67338, 8), (ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (ram, 0xc67338, 8) | inferred |
| 115 | 0x6d89ac | (ram, 0xc67340, 8) = phi((ram, 0xc67340, 8), (ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (ram, 0xc67340, 8) | inferred |
| 116 | 0x6d89ac | (ram, 0xc67348, 8) = phi((ram, 0xc67348, 8), (ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (ram, 0xc67348, 8) | inferred |
| 117 | 0x6d89bc | (ram, 0x319de0, 8)((ram, 0x98cd54, 4)) |  | (ram, 0x319de0, 8), (ram, 0x98cd54, 4) | inferred |
| 118 | 0x6d89bc | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0x9d, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0x9d, 4) | inferred |
| 119 | 0x6d89bc | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0x9d, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0x9d, 4) | inferred |
| 120 | 0x6d89bc | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0x9d, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0x9d, 4) | inferred |
| 121 | 0x6d89bc | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0x9d, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0x9d, 4) | inferred |
| 122 | 0x6d89bc | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0x9d, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0x9d, 4) | inferred |
| 123 | 0x6d89c0 | (ram, 0x98cd54, 4) = phi((ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0x98cd54, 4), (ram, 0... | inferred |
| 124 | 0x6d89c0 | (ram, 0xc67330, 8) = phi((ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0xc67330, 8), (ram, 0... | inferred |
| 125 | 0x6d89c0 | (ram, 0xc67338, 8) = phi((ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0xc67338, 8), (ram, 0... | inferred |
| 126 | 0x6d89c0 | (ram, 0xc67340, 8) = phi((ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0xc67340, 8), (ram, 0... | inferred |
| 127 | 0x6d89c0 | (ram, 0xc67348, 8) = phi((ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0xc67348, 8), (ram, 0... | inferred |
| 128 | 0x6d89cc | (ram, 0x31e360, 8)((unique, 0x10000111, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000111, 8) | inferred |
| 129 | 0x6d89cc | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x6d89cc | (ram, 0x98cd54, 4) = indirect((ram, 0x98cd54, 4), (const, 0x56, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4), (const, 0x56, 4) | inferred |
| 131 | 0x6d89cc | (ram, 0x98cd54, 4) = copy((ram, 0x98cd54, 4)) | (ram, 0x98cd54, 4) | (ram, 0x98cd54, 4) | inferred |
| 132 | 0x6d89cc | (ram, 0xc67330, 8) = indirect((ram, 0xc67330, 8), (const, 0x56, 4)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8), (const, 0x56, 4) | inferred |
| 133 | 0x6d89cc | (ram, 0xc67330, 8) = copy((ram, 0xc67330, 8)) | (ram, 0xc67330, 8) | (ram, 0xc67330, 8) | inferred |
| 134 | 0x6d89cc | (ram, 0xc67338, 8) = indirect((ram, 0xc67338, 8), (const, 0x56, 4)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8), (const, 0x56, 4) | inferred |
| 135 | 0x6d89cc | (ram, 0xc67338, 8) = copy((ram, 0xc67338, 8)) | (ram, 0xc67338, 8) | (ram, 0xc67338, 8) | inferred |
| 136 | 0x6d89cc | (ram, 0xc67340, 8) = indirect((ram, 0xc67340, 8), (const, 0x56, 4)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8), (const, 0x56, 4) | inferred |
| 137 | 0x6d89cc | (ram, 0xc67340, 8) = copy((ram, 0xc67340, 8)) | (ram, 0xc67340, 8) | (ram, 0xc67340, 8) | inferred |
| 138 | 0x6d89cc | (ram, 0xc67348, 8) = indirect((ram, 0xc67348, 8), (const, 0x56, 4)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8), (const, 0x56, 4) | inferred |
| 139 | 0x6d89cc | (ram, 0xc67348, 8) = copy((ram, 0xc67348, 8)) | (ram, 0xc67348, 8) | (ram, 0xc67348, 8) | inferred |
| 140 | 0x6d89cc | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6d889c\n0x6d88c0"]
    BB1["Block 1\n0x6d88fc\n0x6d88fc"]
    BB2["Block 2\n0x6d8900\n0x6d890c"]
    BB3["Block 3\n0x6d8978\n0x6d8980"]
    BB4["Block 4\n0x6d88c4\n0x6d88c8"]
    BB5["Block 5\n0x6d88cc\n0x6d88d0"]
    BB6["Block 6\n0x6d8984\n0x6d8984"]
    BB7["Block 7\n0x6d8988\n0x6d8994"]
    BB8["Block 8\n0x6d89a4\n0x6d89ac"]
    BB9["Block 9\n0x6d89ac\n0x6d89ac"]
    BB10["Block 10\n0x6d89b0\n0x6d89bc"]
    BB11["Block 11\n0x6d88d4\n0x6d88d4"]
    BB12["Block 12\n0x6d8910\n0x6d8920"]
    BB13["Block 13\n0x6d8924\n0x6d892c"]
    BB14["Block 14\n0x6d88d8\n0x6d88e8"]
    BB15["Block 15\n0x6d88ec\n0x6d88f4"]
    BB16["Block 16\n0x6d892c\n0x6d892c"]
    BB17["Block 17\n0x6d8930\n0x6d8940"]
    BB18["Block 18\n0x6d8944\n0x6d8958"]
    BB19["Block 19\n0x6d895c\n0x6d8968"]
    BB20["Block 20\n0x6d89c0\n0x6d89cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB20
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d889c | 0x6d88c0 | 0 | 2 |
| 1 | 0x6d88fc | 0x6d88fc | 1 | 2 |
| 2 | 0x6d8900 | 0x6d890c | 1 | 1 |
| 3 | 0x6d8978 | 0x6d8980 | 2 | 2 |
| 4 | 0x6d88c4 | 0x6d88c8 | 1 | 2 |
| 5 | 0x6d88cc | 0x6d88d0 | 2 | 1 |
| 6 | 0x6d8984 | 0x6d8984 | 2 | 2 |
| 7 | 0x6d8988 | 0x6d8994 | 1 | 1 |
| 8 | 0x6d89a4 | 0x6d89ac | 2 | 1 |
| 9 | 0x6d89ac | 0x6d89ac | 2 | 2 |
| 10 | 0x6d89b0 | 0x6d89bc | 1 | 1 |
| 11 | 0x6d88d4 | 0x6d88d4 | 1 | 2 |
| 12 | 0x6d8910 | 0x6d8920 | 1 | 2 |
| 13 | 0x6d8924 | 0x6d892c | 1 | 1 |
| 14 | 0x6d88d8 | 0x6d88e8 | 1 | 2 |
| 15 | 0x6d88ec | 0x6d88f4 | 1 | 1 |
| 16 | 0x6d892c | 0x6d892c | 2 | 2 |
| 17 | 0x6d8930 | 0x6d8940 | 3 | 2 |
| 18 | 0x6d8944 | 0x6d8958 | 1 | 2 |
| 19 | 0x6d895c | 0x6d8968 | 1 | 1 |
| 20 | 0x6d89c0 | 0x6d89cc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6d889c\n0x6d88c3"]
    BB1["Block 1\n0x6d88c4\n0x6d88cb"]
    BB2["Block 2\n0x6d88cc\n0x6d88d3"]
    BB3["Block 3\n0x6d88d4\n0x6d88d7"]
    BB4["Block 4\n0x6d88d8\n0x6d88eb"]
    BB5["Block 5\n0x6d88ec\n0x6d88f7"]
    BB6["Block 6\n0x6d88f8\n0x6d88fb"]
    BB7["Block 7\n0x6d88fc\n0x6d88ff"]
    BB8["Block 8\n0x6d8900\n0x6d890f"]
    BB9["Block 9\n0x6d8910\n0x6d8923"]
    BB10["Block 10\n0x6d8924\n0x6d892f"]
    BB11["Block 11\n0x6d8930\n0x6d8943"]
    BB12["Block 12\n0x6d8944\n0x6d895b"]
    BB13["Block 13\n0x6d895c\n0x6d896b"]
    BB14["Block 14\n0x6d896c\n0x6d8977"]
    BB15["Block 15\n0x6d8978\n0x6d8983"]
    BB16["Block 16\n0x6d8984\n0x6d8987"]
    BB17["Block 17\n0x6d8988\n0x6d8997"]
    BB18["Block 18\n0x6d8998\n0x6d89a3"]
    BB19["Block 19\n0x6d89a4\n0x6d89af"]
    BB20["Block 20\n0x6d89b0\n0x6d89bf"]
    BB21["Block 21\n0x6d89c0\n0x6d89cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB21
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB3
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d889c | 0x6d88c3 | 10 |
| 1 | 0x6d88c4 | 0x6d88cb | 2 |
| 2 | 0x6d88cc | 0x6d88d3 | 2 |
| 3 | 0x6d88d4 | 0x6d88d7 | 1 |
| 4 | 0x6d88d8 | 0x6d88eb | 5 |
| 5 | 0x6d88ec | 0x6d88f7 | 3 |
| 6 | 0x6d88f8 | 0x6d88fb | 1 |
| 7 | 0x6d88fc | 0x6d88ff | 1 |
| 8 | 0x6d8900 | 0x6d890f | 4 |
| 9 | 0x6d8910 | 0x6d8923 | 5 |
| 10 | 0x6d8924 | 0x6d892f | 3 |
| 11 | 0x6d8930 | 0x6d8943 | 5 |
| 12 | 0x6d8944 | 0x6d895b | 6 |
| 13 | 0x6d895c | 0x6d896b | 4 |
| 14 | 0x6d896c | 0x6d8977 | 3 |
| 15 | 0x6d8978 | 0x6d8983 | 3 |
| 16 | 0x6d8984 | 0x6d8987 | 1 |
| 17 | 0x6d8988 | 0x6d8997 | 4 |
| 18 | 0x6d8998 | 0x6d89a3 | 3 |
| 19 | 0x6d89a4 | 0x6d89af | 3 |
| 20 | 0x6d89b0 | 0x6d89bf | 4 |
| 21 | 0x6d89c0 | 0x6d89cf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 11 | 16 |
| 11 | 17 |
| 17 | 18 |
| 18 | 19 |
| 9 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPlayHandSignalAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000e1, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexPlayHandSignalAnim["~CTaskComplexPlayHandSignalAnim"]
    _CTaskComplexPlayHandSignalAnim_caller["~CTaskComplexPlayHandSignalAnim"]
    _CTaskComplexPlayHandSignalAnim_caller --> _CTaskComplexPlayHandSignalAnim
    RemoveModel_callee["RemoveModel"]
    _CTaskComplexPlayHandSignalAnim -->|"call"| RemoveModel_callee
    RemoveRef_callee["RemoveRef"]
    _CTaskComplexPlayHandSignalAnim -->|"call"| RemoveRef_callee
    RemoveRef_callee["RemoveRef"]
    _CTaskComplexPlayHandSignalAnim -->|"call"| RemoveRef_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskComplexPlayHandSignalAnim -->|"call"| RemoveAnimBlockRef_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexPlayHandSignalAnim -->|"call"| _CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexPlayHandSignalAnim` | `CTaskComplexPlayHandSignalAnim` | `0x6d89d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x6d8964` | No | Yes | RemoveModel |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x6d8978` | No | Yes | RemoveRef |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x6d89a4` | No | Yes | RemoveRef |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x6d89bc` | No | Yes | RemoveAnimBlockRef |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6d89cc` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb50` | — | — | INDIRECTION | No | Yes |
| `0x8ea5f8` | — | — | DATA | No | Yes |
| `0x6d89e0` | CTaskComplexPlayHandSignalAnim::~CTaskComplexPlayHandSignalAnim | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x933790` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPlayHandSignalAnim::~CTaskComplexPlayHandSignalAnim | CTaskComplexPlayHandSignalAnim | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskComplexPlayHandSignalAnim {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexPlayHandSignalAnim()
        CreateTask()
        CreateTask()
        CTaskComplexPlayHandSignalAnim()
        virtual ~CTaskComplexPlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933780`
