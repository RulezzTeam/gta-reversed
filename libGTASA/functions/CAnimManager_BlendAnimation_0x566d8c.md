# Function: `BlendAnimation`

> **Qualified Name:** `CAnimManager::BlendAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566d8c` |
| **Signature** | `CAnimBlendAssociation * BlendAnimation(RpClump * pClump, CAnimBlendHierarchy * pHier, int32 flags, float delta)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x566d8c` .. `0x566f3b` |

## Function Metadata

**Comment:**

AnimManager.cpp:437
DWARF DIE: 8459a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x566d8c
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlendAssociation * BlendAnimation(RpClump * pClump, CAnimBlendHierarchy * pHier, int32 flags, float delta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Start @ 0x31bb10 | CAnimBlendAssociation
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CAnimBlendAssociation @ 0x31c2d0 | CAnimBlendAssociation
 * CALLEE: ReferenceAnimBlock @ 0x32f990 | CAnimBlendAssociation
 * CALLEE: UncompressAnimation @ 0x566740 | CAnimManager
 * TYPE: undefined4 | undefined4
 * TYPE: ListLink * | ListLink
 * TYPE: float | float
 * TYPE: RpClump * | RpClump
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* AnimManager.cpp:437
   DWARF DIE: 8459a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CAnimBlendAssociation *
CAnimManager::BlendAnimation(RpClump *pClump,CAnimBlendHierarchy *pHier,int32 flags,float delta)

{
  ushort uVar1;
  bool bVar2;
  CAnimBlendAssociation *pCVar3;
  CAnimBlendAssociation *this;
  ListLink *pLVar4;
  CAnimBlendHierarchy *pCVar5;
  ListLink *pLVar6;
  float fVar7;
  undefined4 uVar8;
  
                    /* Unresolved local var: int32 numAnims@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: CAnimBlendAssociation * pNewAnim@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: bool isPartial@[???] */
  bVar2 = false;
  pLVar6 = *(ListLink **)(&(pClump->object).type + ClumpOffset);
  pLVar4 = pLVar6;
  pCVar3 = (CAnimBlendAssociation *)0x0;
  while (this = pCVar3, pLVar4 = pLVar4->pNext, pLVar4 != (ListLink *)0x0) {
    pCVar5 = (CAnimBlendHierarchy *)pLVar4[2].pNext;
    if (((pCVar5 == (CAnimBlendHierarchy *)0x0) ||
        (pCVar3 = (CAnimBlendAssociation *)&pLVar4[-1].pPrev, pCVar5 != pHier)) &&
       (uVar1 = *(ushort *)((long)&pLVar4[3].pPrev + 6), pCVar3 = this,
       ((uint)flags >> 4 & 1) == (uVar1 >> 4 & 1))) {
      if (*(float *)&pLVar4[2].pPrev <= 0.0) {
        *(undefined4 *)((long)&pLVar4[2].pPrev + 4) = 0xbf800000;
      }
      else {
        fVar7 = -(*(float *)&pLVar4[2].pPrev * delta);
                    /* Begin: inline float GetBlendDelta(CAnimBlendAssociation * this) */
                    /* Begin: inline int32 GetAnimBlock(CAnimBlendHierarchy * this) */
        if ((((flags & 0x10U) == 0) || (fVar7 < *(float *)((long)&pLVar4[2].pPrev + 4))) ||
           ((pCVar5->m_animBlock != 0 && (pCVar5->m_animBlock == pHier->m_animBlock)))) {
          uVar8 = NEON_fminnm(fVar7,0xbd4ccccd);
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
          *(undefined4 *)((long)&pLVar4[2].pPrev + 4) = uVar8;
        }
      }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      *(ushort *)((long)&pLVar4[3].pPrev + 6) = uVar1 | 4;
      bVar2 = true;
    }
  }
  if (this == (CAnimBlendAssociation *)0x0) {
    this = operator_new(0x60);
    CAnimBlendAssociation::CAnimBlendAssociation(this,pClump,pHier);
    this->m_bitsFlag = (uint16)flags;
    CAnimBlendAssociation::ReferenceAnimBlock(this);
    UncompressAnimation(pHier);
                    /* Begin: inline void AddListLink(ListLink * pLink, ListLink * pNewLink) */
    pLVar4 = (ListLink *)0x0;
    if (pLVar6->pNext != (ListLink *)0x0) {
      pLVar6->pNext->pPrev = &this->m_list;
      pLVar4 = pLVar6->pNext;
    }
    (this->m_list).pNext = pLVar4;
    (this->m_list).pPrev = pLVar6;
    pLVar6->pNext = &this->m_list;
    CAnimBlendAssociation::Start(this,0.0);
    if (!bVar2 && (flags & 0x10U) == 0) {
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
      this->m_fBlendAmount = 1.0;
      return this;
    }
    this->m_fBlendAmount = 0.0;
    this->m_fBlendDelta = delta;
  }
  else {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
    this->m_fBlendDelta = delta - delta * this->m_fBlendAmount;
    if (this->m_fCurrentTime == this->m_pAnimBlendHierarchy->m_fTotalTime) {
      CAnimBlendAssociation::Start(this,0.0);
    }
  }
  UncompressAnimation(this->m_pAnimBlendHierarchy);
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566dbc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x566dc4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x566dc8` | **COPY** | `(unique, 0x1000008f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x566dcc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 4 | `0x566dcc` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x566dcc` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x566dcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x566dcc` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 8 | `0x566dd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x10, 4)` | Bitwise AND |
| 9 | `0x566ddc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000254, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x566ddc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x566ddc` | **CAST** | `(unique, 0x10000254, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 12 | `0x566de8` | **BRANCH** | `` | `(ram, 0x566df0, 1)` | Unconditional jump to target address |
| 13 | `0x566de8` | **COPY** | `(unique, 0x1000021c, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 14 | `0x566de8` | **COPY** | `(unique, 0x10000224, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 15 | `0x566df0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 16 | `0x566df0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000021c, 8), (register, 0x4050, 8), (register, 0x4050, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x566df0` | **MULTIEQUAL** | `(unique, 0x10000244, 8)` | `(unique, 0x10000224, 8), (unique, 0x1000022c, 8), (unique, 0x1000022c...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x566df0` | **MULTIEQUAL** | `(unique, 0x1000008c, 1)` | `(unique, 0x1000008f, 1), (unique, 0x1000008c, 1), (unique, 0x1000008e...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x566df0` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x566df0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x566df0` | **COPY** | `(register, 0x4098, 8)` | `(unique, 0x10000244, 8)` | Direct copy/assignment of a value |
| 22 | `0x566df4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x566df4` | **CBRANCH** | `` | `(ram, 0x566e70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x566df8` | **LOAD** | `(unique, 0x10000258, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 25 | `0x566df8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x566df8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x566df8` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 28 | `0x566dfc` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x566dfc` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x100000c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x566e00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x566e00` | **CBRANCH** | `` | `(ram, 0x566e0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x566e04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 33 | `0x566e08` | **CBRANCH** | `` | `(ram, 0x566dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x566e08` | **COPY** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000260, 8)` | Direct copy/assignment of a value |
| 35 | `0x566e08` | **CAST** | `(unique, 0x10000260, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 36 | `0x566e0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x566e0c` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x566e0c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x566e0c` | **INT_ADD** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x6, 8)` | Integer addition |
| 40 | `0x566e0c` | **CAST** | `(unique, 0x10000268, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 41 | `0x566e0c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000270, 8)` | Type cast without changing bit representation |
| 42 | `0x566e10` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000076, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x566e10` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 44 | `0x566e10` | **INT_RIGHT** | `(unique, 0x10000076, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x566e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (unique, 0x81f00, 4)` | Integer equality comparison (==) |
| 46 | `0x566e18` | **CBRANCH** | `` | `(ram, 0x566df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x566e18` | **COPY** | `(unique, 0x1000022c, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 48 | `0x566e1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 49 | `0x566e1c` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x566e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x566e1c` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 52 | `0x566e24` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 53 | `0x566e24` | **CBRANCH** | `` | `(ram, 0x566e5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x566e28` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 55 | `0x566e28` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 56 | `0x566e2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x566e2c` | **CBRANCH** | `` | `(ram, 0x566e50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x566e30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x566e30` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x566e30` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x566e30` | **INT_ADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x566e30` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 63 | `0x566e30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000298, 8)` | Type cast without changing bit representation |
| 64 | `0x566e38` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 65 | `0x566e38` | **CBRANCH** | `` | `(ram, 0x566e50, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 66 | `0x566e3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x566e3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x566e40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x566e40` | **CBRANCH** | `` | `(ram, 0x566e60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x566e44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x566e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x566e48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 73 | `0x566e4c` | **CBRANCH** | `` | `(ram, 0x566e60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x566e50` | **CALLOTHER** | `(register, 0x5020, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0xbd4ccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x566e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 76 | `0x566e54` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x566e54` | **PTRADD** | `(unique, 0x10000120, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x566e54` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x566e54` | **INT_ADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x4, 8)` | Integer addition |
| 80 | `0x566e54` | **CAST** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 81 | `0x566e54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002a8, 8)` | Type cast without changing bit representation |
| 82 | `0x566e58` | **BRANCH** | `` | `(ram, 0x566e60, 1)` | Unconditional jump to target address |
| 83 | `0x566e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 84 | `0x566e5c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x566e5c` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x566e5c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x566e5c` | **INT_ADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x4, 8)` | Integer addition |
| 88 | `0x566e5c` | **CAST** | `(unique, 0x10000280, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 89 | `0x566e5c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000288, 8)` | Type cast without changing bit representation |
| 90 | `0x566e60` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 91 | `0x566e60` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x566e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 93 | `0x566e64` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x566e64` | **PTRADD** | `(unique, 0x10000150, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x566e64` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x566e64` | **INT_ADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x6, 8)` | Integer addition |
| 97 | `0x566e64` | **CAST** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 98 | `0x566e64` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b8, 8)` | Type cast without changing bit representation |
| 99 | `0x566e68` | **COPY** | `(unique, 0x1000008e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 100 | `0x566e6c` | **BRANCH** | `` | `(ram, 0x566df0, 1)` | Unconditional jump to target address |
| 101 | `0x566e70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 102 | `0x566e70` | **CBRANCH** | `` | `(ram, 0x566ea4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x566e74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x566e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x566e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x566e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x566e7c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x566e7c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 109 | `0x566e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 110 | `0x566e80` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x566e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x566e84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x566e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x566e88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x566e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x566e8c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 117 | `0x566e90` | **CBRANCH** | `` | `(ram, 0x566f08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 118 | `0x566e9c` | **CALL** | `` | `(ram, 0x31bb10, 8), (register, 0x4098, 8), (const, 0x0, 4)` | Direct function call |
| 119 | `0x566e9c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x566ea0` | **BRANCH** | `` | `(ram, 0x566f08, 1)` | Unconditional jump to target address |
| 121 | `0x566ea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x60, 8)` | Direct function call |
| 122 | `0x566ea8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x566eb8` | **CALL** | `` | `(ram, 0x31c2d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 124 | `0x566eb8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x566ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 126 | `0x566ec0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x566ec0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x566ec0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x566ec4` | **CALL** | `` | `(ram, 0x32f990, 8), (register, 0x4000, 8)` | Direct function call |
| 130 | `0x566ec4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x566ecc` | **CALL** | `` | `(ram, 0x566740, 8), (register, 0x4008, 8)` | Direct function call |
| 132 | `0x566ecc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x566ed0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 134 | `0x566ed0` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x566ed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x566ed8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x566ed8` | **CBRANCH** | `` | `(ram, 0x566ee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x566ed8` | **COPY** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 139 | `0x566edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 140 | `0x566edc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x566edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x566ee0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 143 | `0x566ee0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x566ee4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000090, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x566ee4` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x566eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (register, 0x4048, 8)` | Store value to memory address |
| 147 | `0x566eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 148 | `0x566eec` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x566eec` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x566eec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x566eec` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x566eec` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x566eec` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x566ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 155 | `0x566ef0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x566ef0` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x566ef4` | **CALL** | `` | `(ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 158 | `0x566ef4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x566efc` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x1000008d, 1), (unique, 0x1000007d, 1)` | Boolean AND |
| 160 | `0x566efc` | **CBRANCH** | `` | `(ram, 0x566f30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 161 | `0x566efc` | **INT_EQUAL** | `(unique, 0x1000007d, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 162 | `0x566efc` | **BOOL_NEGATE** | `(unique, 0x1000008d, 1)` | `(unique, 0x1000008c, 1)` | Boolean NOT (logical negation) |
| 163 | `0x566f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 164 | `0x566f00` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x566f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x566f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 167 | `0x566f04` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x566f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x566f08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x566f08` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x566f08` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x566f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x566f0c` | **CALL** | `` | `(ram, 0x566740, 8), (register, 0x4000, 8)` | Direct function call |
| 174 | `0x566f0c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x566f10` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 176 | `0x566f10` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 177 | `0x566f10` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 178 | `0x566f2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 179 | `0x566f2c` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 180 | `0x566f2c` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 181 | `0x566f2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 182 | `0x566f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 183 | `0x566f34` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x566f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (register, 0x5020, 4) | ? | — | 187 | 189 | 2 |
| pLVar6 | (register, 0x40b8, 8) | ? | — | 54 | 1160 | 1106 |
| fVar7 | (register, 0x5020, 4) | ? | — | 139 | 187 | 48 |
| pClump | (register, 0x4000, 8) | ? | — | 299 | 1103 | 804 |
| flags | (register, 0x4010, 4) | ? | — | 62 | 1167 | 1105 |
| pHier | (register, 0x4008, 8) | ? | — | 88 | 1119 | 1031 |
| delta | (register, 0x5000, 4) | ? | — | 138 | 349 | 211 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 95 | 964 | 869 |
| bVar2 | (unique, 0x1000008c, 1) | ? | — | 1073 | 1074 | 1 |
| bVar2 | (unique, 0x1000008e, 1) | ? | — | 1073 | 1075 | 2 |
| bVar2 | (unique, 0x1000008f, 1) | ? | — | 1073 | 1076 | 3 |
| pLVar4 | (unique, 0x10000090, 8) | ? | — | 652 | 1077 | 425 |
| pLVar4 | (unique, 0x1000021c, 8) | ? | — | 662 | 1160 | 498 |
| pLVar4 | (register, 0x4048, 8) | ? | — | 334 | 652 | 318 |
| pLVar4 | (register, 0x4048, 8) | ? | — | 323 | 652 | 329 |
| pLVar4 | (register, 0x4050, 8) | ? | — | 662 | 1105 | 443 |
| pLVar4 | (register, 0x4050, 8) | ? | — | 76 | 1126 | 1050 |
| pCVar5 | (register, 0x4068, 8) | ? | — | 82 | 1168 | 1086 |
| pCVar3 | (unique, 0x10000224, 8) | ? | — | 720 | 1161 | 441 |
| pCVar3 | (unique, 0x1000022c, 8) | ? | — | 720 | 1162 | 442 |
| pCVar3 | (unique, 0x1000023c, 8) | ? | — | 720 | 1164 | 444 |
| pCVar3 | (unique, 0x10000244, 8) | ? | — | 720 | 1165 | 445 |
| this | (register, 0x4000, 8) | ? | — | 294 | 1157 | 863 |
| this | (register, 0x4098, 8) | ? | — | 255 | 1145 | 890 |
| this | (register, 0x4098, 8) | ? | — | 201 | 1165 | 964 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| flags | typedef int32 sdword | 1 |
| pHier | CAnimBlendHierarchy * | 1 |
| delta | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| this | CAnimBlendAssociation * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x1000008c, 1) | 0x566df0 | MULTIEQUAL@0x566df0, MULTIEQUAL@0x566df0, BOOL_NEGATE@0x566efc |
| pLVar4 | (register, 0x4048, 8) | 0x566ee4 | STORE@0x566eec |
| pLVar4 | (register, 0x4050, 8) | 0x566df0 | PTRSUB@0x566df0 |
| pCVar3 | (unique, 0x10000244, 8) | 0x566df0 | COPY@0x566df0 |
| this | (register, 0x4098, 8) | 0x566f08 | PTRSUB@0x566f08, COPY@0x566f10 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 97

## Decompiler AST

Nodes: 393 | Edges: 392

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x566d8c | — |
| block_1 | BlockNode | B1 | 0x566df0 | — |
| block_2 | BlockNode | B2 | 0x566df8 | — |
| block_3 | BlockNode | B3 | 0x566e04 | — |
| block_4 | BlockNode | B4 | 0x566e0c | — |
| block_5 | BlockNode | B5 | 0x566e1c | — |
| block_6 | BlockNode | B6 | 0x566e5c | — |
| block_7 | BlockNode | B7 | 0x566e28 | — |
| block_8 | BlockNode | B8 | 0x566e30 | — |
| block_9 | BlockNode | B9 | 0x566e3c | — |
| block_10 | BlockNode | B10 | 0x566e44 | — |
| block_11 | BlockNode | B11 | 0x566e50 | — |
| block_12 | BlockNode | B12 | 0x566e60 | — |
| block_13 | BlockNode | B13 | 0x566e70 | — |
| block_14 | BlockNode | B14 | 0x566ea4 | — |
| block_15 | BlockNode | B15 | 0x566edc | — |
| block_16 | BlockNode | B16 | 0x566ee4 | — |
| block_17 | BlockNode | B17 | 0x566f10 | — |
| block_18 | BlockNode | B18 | 0x566f00 | — |
| block_19 | BlockNode | B19 | 0x566e74 | — |
| block_20 | BlockNode | B20 | 0x566e94 | — |
| block_21 | BlockNode | B21 | 0x566f08 | — |
| stmt_0 | StmtNode | assignment | 0x566dbc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x566dc4 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x566dc8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008f, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | load | 0x566dcc | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x566dcc | 4 |
| expr_9 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x566dcc | 5 |
| expr_11 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x566dcc | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x566dcc | 7 |
| expr_15 | ExprNode | (unique, 0x1000024c, 8) (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x566dd8 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x566ddc | 9 |
| expr_19 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000254, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x566ddc | 10 |
| expr_21 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x566ddc | 11 |
| expr_23 | ExprNode | (unique, 0x10000254, 4) (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x566de8 | 12 |
| expr_25 | ExprNode | None (ram, 0x566df0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x566de8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000021c, 8) (register, 0x40b8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x566de8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000224, 8) (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | load | 0x566df0 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x566df0 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (unique, 0x1000021c, 8), (register, 0x4050, 8), (regist... | — | — |
| stmt_34 | StmtNode | assignment | 0x566df0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000224, 8), (unique, 0x1000022c, 8), (un... | — | — |
| stmt_36 | StmtNode | assignment | 0x566df0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x1000008f, 1), (unique, 0x1000008c, 1), (un... | — | — |
| stmt_38 | StmtNode | assignment | 0x566df0 | 19 |
| expr_39 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)... | — | — |
| stmt_40 | StmtNode | assignment | 0x566df0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x566df0 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (unique, 0x10000244, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x566df4 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x566df4 | 23 |
| expr_47 | ExprNode | None (ram, 0x566e70, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x566df8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000258, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x566df8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x566df8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x566df8 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (unique, 0x10000258, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x566dfc | 28 |
| expr_57 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_58 | StmtNode | assignment | 0x566dfc | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (unique, 0x100000c0, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x566e00 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x566e00 | 31 |
| expr_63 | ExprNode | None (ram, 0x566e0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x566e04 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x566e08 | 33 |
| expr_67 | ExprNode | None (ram, 0x566dec, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x566e08 | 34 |
| expr_69 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000260, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x566e08 | 35 |
| expr_71 | ExprNode | (unique, 0x10000260, 8) (register, 0x4058, 8) | — | — |
| stmt_72 | StmtNode | load | 0x566e0c | 36 |
| expr_73 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x566e0c | 37 |
| expr_75 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x566e0c | 38 |
| expr_77 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x566e0c | 39 |
| expr_79 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x6, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x566e0c | 40 |
| expr_81 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x566e0c | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000270, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x566e10 | 42 |
| expr_85 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000076, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x566e10 | 43 |
| expr_87 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x566e10 | 44 |
| expr_89 | ExprNode | (unique, 0x10000076, 2) (unique, 0x4a500, 2), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x566e14 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x566e18 | 46 |
| expr_93 | ExprNode | None (ram, 0x566df0, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x566e18 | 47 |
| expr_95 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4098, 8) | — | — |
| stmt_96 | StmtNode | load | 0x566e1c | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x566e1c | 49 |
| expr_99 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x566e1c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x566e1c | 51 |
| expr_103 | ExprNode | (unique, 0x10000278, 8) (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x566e24 | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x566e24 | 53 |
| expr_107 | ExprNode | None (ram, 0x566e5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x566e28 | 54 |
| expr_109 | ExprNode | (unique, 0x19a400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x566e28 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (unique, 0x19a400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x566e2c | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x566e2c | 57 |
| expr_115 | ExprNode | None (ram, 0x566e50, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | load | 0x566e30 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x566e30 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x566e30 | 60 |
| expr_121 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x566e30 | 61 |
| expr_123 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x566e30 | 62 |
| expr_125 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000100, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x566e30 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000298, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x566e38 | 64 |
| expr_129 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x566e38 | 65 |
| expr_131 | ExprNode | None (ram, 0x566e50, 1), (unique, 0x2800, 1) | — | — |
| stmt_132 | StmtNode | load | 0x566e3c | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x566e3c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x14, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x566e40 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x566e40 | 69 |
| expr_139 | ExprNode | None (ram, 0x566e60, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | load | 0x566e44 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x566e44 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x566e48 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x566e4c | 73 |
| expr_147 | ExprNode | None (ram, 0x566e60, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | call | 0x566e50 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0xbd4c... | — | — |
| stmt_150 | StmtNode | store | 0x566e54 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x566e54 | 76 |
| expr_153 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xbd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x566e54 | 77 |
| expr_155 | ExprNode | (unique, 0x10000120, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x566e54 | 78 |
| expr_157 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x566e54 | 79 |
| expr_159 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x566e54 | 80 |
| expr_161 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000128, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x566e54 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a8, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x566e58 | 82 |
| expr_165 | ExprNode | None (ram, 0x566e60, 1) | — | — |
| stmt_166 | StmtNode | store | 0x566e5c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x566e5c | 84 |
| expr_169 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xc7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x566e5c | 85 |
| expr_171 | ExprNode | (unique, 0x10000138, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x566e5c | 86 |
| expr_173 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x566e5c | 87 |
| expr_175 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x566e5c | 88 |
| expr_177 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000140, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x566e5c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000288, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x566e60 | 90 |
| expr_181 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x566e60 | 91 |
| expr_183 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)... | — | — |
| stmt_184 | StmtNode | store | 0x566e64 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x566e64 | 93 |
| expr_187 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xc3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x566e64 | 94 |
| expr_189 | ExprNode | (unique, 0x10000150, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x566e64 | 95 |
| expr_191 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x566e64 | 96 |
| expr_193 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x6, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x566e64 | 97 |
| expr_195 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000158, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x566e64 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x566e68 | 99 |
| expr_199 | ExprNode | (unique, 0x1000008e, 1) (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x566e6c | 100 |
| expr_201 | ExprNode | None (ram, 0x566df0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x566e70 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x566e70 | 102 |
| expr_205 | ExprNode | None (ram, 0x566ea4, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | load | 0x566e74 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x566e74 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_210 | StmtNode | load | 0x566e78 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x566e78 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x566e7c | 107 |
| expr_215 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x566e7c | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_218 | StmtNode | store | 0x566e80 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x566e80 | 110 |
| expr_221 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xd6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x566e80 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x34, 8) | — | — |
| stmt_224 | StmtNode | load | 0x566e84 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x566e84 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x38, 8) | — | — |
| stmt_228 | StmtNode | load | 0x566e88 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x566e88 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x566e8c | 116 |
| expr_233 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x566e90 | 117 |
| expr_235 | ExprNode | None (ram, 0x566f08, 1), (register, 0x101, 1) | — | — |
| stmt_236 | StmtNode | call | 0x566e9c | 118 |
| expr_237 | ExprNode | None (ram, 0x31bb10, 8), (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x566e9c | 119 |
| expr_239 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xf9, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x566ea0 | 120 |
| expr_241 | ExprNode | None (ram, 0x566f08, 1) | — | — |
| stmt_242 | StmtNode | call | 0x566ea8 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x60, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x566ea8 | 122 |
| expr_245 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x126, 4) | — | — |
| stmt_246 | StmtNode | call | 0x566eb8 | 123 |
| expr_247 | ExprNode | None (ram, 0x31c2d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_248 | StmtNode | assignment | 0x566eb8 | 124 |
| expr_249 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x12b, 4) | — | — |
| stmt_250 | StmtNode | store | 0x566ec0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x566ec0 | 126 |
| expr_253 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x566ec0 | 127 |
| expr_255 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x12f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x566ec0 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_258 | StmtNode | call | 0x566ec4 | 129 |
| expr_259 | ExprNode | None (ram, 0x32f990, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x566ec4 | 130 |
| expr_261 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x131, 4) | — | — |
| stmt_262 | StmtNode | call | 0x566ecc | 131 |
| expr_263 | ExprNode | None (ram, 0x566740, 8), (register, 0x4008, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x566ecc | 132 |
| expr_265 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x134, 4) | — | — |
| stmt_266 | StmtNode | load | 0x566ed0 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x566ed0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000198, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x566ed4 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x566ed8 | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x566ed8 | 137 |
| expr_275 | ExprNode | None (ram, 0x566ee4, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x566ed8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | store | 0x566edc | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x566edc | 140 |
| expr_281 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x141, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x566edc | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | load | 0x566ee0 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x566ee0 | 143 |
| expr_287 | ExprNode | (unique, 0x100001a8, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x566ee4 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (unique, 0x10000090, 8), (register, 0x4048, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x566ee4 | 145 |
| expr_291 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_292 | StmtNode | store | 0x566eec | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (register, 0x4048, 8) | — | — |
| stmt_294 | StmtNode | store | 0x566eec | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x566eec | 148 |
| expr_297 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x14e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x566eec | 149 |
| expr_299 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x150, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x566eec | 150 |
| expr_301 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x566eec | 151 |
| expr_303 | ExprNode | (unique, 0x100001b8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x566eec | 152 |
| expr_305 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x566eec | 153 |
| expr_307 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001c0, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | store | 0x566ef0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x566ef0 | 155 |
| expr_311 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x152, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x566ef0 | 156 |
| expr_313 | ExprNode | (unique, 0x100001d0, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | call | 0x566ef4 | 157 |
| expr_315 | ExprNode | None (ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x566ef4 | 158 |
| expr_317 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x154, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x566efc | 159 |
| expr_319 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000008d, 1), (unique, 0x1000007d, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x566efc | 160 |
| expr_321 | ExprNode | None (ram, 0x566f30, 1), (unique, 0x31500, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x566efc | 161 |
| expr_323 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x566efc | 162 |
| expr_325 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x1000008c, 1) | — | — |
| stmt_326 | StmtNode | store | 0x566f00 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x566f00 | 164 |
| expr_329 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x15b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x566f00 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_332 | StmtNode | store | 0x566f04 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x566f04 | 167 |
| expr_335 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x15d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x566f04 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_338 | StmtNode | load | 0x566f08 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x566f08 | 170 |
| expr_341 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_342 | StmtNode | assignment | 0x566f08 | 171 |
| expr_343 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x566f08 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | call | 0x566f0c | 173 |
| expr_347 | ExprNode | None (ram, 0x566740, 8), (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x566f0c | 174 |
| expr_349 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xfe, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x566f10 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x566f10 | 176 |
| expr_353 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x566f10 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | return | 0x566f2c | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x566f2c | 179 |
| expr_359 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x566f2c | 180 |
| expr_361 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_362 | StmtNode | return | 0x566f2c | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | store | 0x566f34 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x566f34 | 183 |
| expr_367 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x162, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x566f34 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566dbc | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x566dc4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x566dc8 | (unique, 0x1000008f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000008f, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x566dcc | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 4 | 0x566dcc | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x566dcc | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 6 | 0x566dcc | (unique, 0xe300, 8) = ptradd((unique, 0x100001f8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x566dcc | (unique, 0x1000024c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000024c, 8) | (unique, 0xe300, 8) | inferred |
| 8 | 0x566dd8 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x10, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x10, 4) | inferred |
| 9 | 0x566ddc | (unique, 0x81900, 4) = int_right((unique, 0x10000254, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (unique, 0x10000254, 4), (const, 0x4, 4) | inferred |
| 10 | 0x566ddc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x566ddc | (unique, 0x10000254, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000254, 4) | (register, 0x4010, 4) | inferred |
| 12 | 0x566de8 | branch((ram, 0x566df0, 1)) |  | (ram, 0x566df0, 1) | inferred |
| 13 | 0x566de8 | (unique, 0x1000021c, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000021c, 8) | (register, 0x40b8, 8) | inferred |
| 14 | 0x566de8 | (unique, 0x10000224, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000224, 8) | (register, 0x4098, 8) | inferred |
| 15 | 0x566df0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 16 | 0x566df0 | (register, 0x4050, 8) = phi((unique, 0x1000021c, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x1000021c, 8), (register, 0x4050, 8), (register, 0x4050, ... | inferred |
| 17 | 0x566df0 | (unique, 0x10000244, 8) = phi((unique, 0x10000224, 8), (unique, 0x1000022c, 8), (unique, 0x1000022c, 8), (unique, 0x1000023c, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000224, 8), (unique, 0x1000022c, 8), (unique, 0x100002... | inferred |
| 18 | 0x566df0 | (unique, 0x1000008c, 1) = phi((unique, 0x1000008f, 1), (unique, 0x1000008c, 1), (unique, 0x1000008e, 1), (unique, 0x1000008c, 1)) | (unique, 0x1000008c, 1) | (unique, 0x1000008f, 1), (unique, 0x1000008c, 1), (unique, 0x100000... | inferred |
| 19 | 0x566df0 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0... | inferred |
| 20 | 0x566df0 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x566df0 | (register, 0x4098, 8) = copy((unique, 0x10000244, 8)) | (register, 0x4098, 8) | (unique, 0x10000244, 8) | inferred |
| 22 | 0x566df4 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 23 | 0x566df4 | if ((unique, 0x31600, 1)) goto (ram, 0x566e70, 1) |  | (ram, 0x566e70, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x566df8 | (unique, 0x10000258, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000258, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 25 | 0x566df8 | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x566df8 | (unique, 0x100000b8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 27 | 0x566df8 | (register, 0x4068, 8) = cast((unique, 0x10000258, 8)) | (register, 0x4068, 8) | (unique, 0x10000258, 8) | inferred |
| 28 | 0x566dfc | (unique, 0x100000c0, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x100000c0, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 29 | 0x566dfc | (register, 0x4058, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (unique, 0x100000c0, 8), (const, 0x8, 8) | inferred |
| 30 | 0x566e00 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 31 | 0x566e00 | if ((unique, 0x31600, 1)) goto (ram, 0x566e0c, 1) |  | (ram, 0x566e0c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x566e04 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x566e08 | if ((register, 0x108, 1)) goto (ram, 0x566dec, 1) |  | (ram, 0x566dec, 1), (register, 0x108, 1) | inferred |
| 34 | 0x566e08 | (unique, 0x1000023c, 8) = copy((unique, 0x10000260, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000260, 8) | inferred |
| 35 | 0x566e08 | (unique, 0x10000260, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000260, 8) | (register, 0x4058, 8) | inferred |
| 36 | 0x566e0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x566e0c | (unique, 0x100000d0, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000d0, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 38 | 0x566e0c | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x566e0c | (unique, 0x10000270, 8) = (unique, 0x10000268, 8) + (const, 0x6, 8) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x6, 8) | exact |
| 40 | 0x566e0c | (unique, 0x10000268, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x10000268, 8) | (unique, 0x100000d8, 8) | inferred |
| 41 | 0x566e0c | (unique, 0xbe00, 8) = cast((unique, 0x10000270, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000270, 8) | inferred |
| 42 | 0x566e10 | (unique, 0x81900, 4) = int_zext((unique, 0x10000076, 2)) | (unique, 0x81900, 4) | (unique, 0x10000076, 2) | inferred |
| 43 | 0x566e10 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 44 | 0x566e10 | (unique, 0x10000076, 2) = int_right((unique, 0x4a500, 2), (const, 0x4, 4)) | (unique, 0x10000076, 2) | (unique, 0x4a500, 2), (const, 0x4, 4) | inferred |
| 45 | 0x566e14 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (unique, 0x81f00, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (unique, 0x81f00, 4) | inferred |
| 46 | 0x566e18 | if ((register, 0x108, 1)) goto (ram, 0x566df0, 1) |  | (ram, 0x566df0, 1), (register, 0x108, 1) | inferred |
| 47 | 0x566e18 | (unique, 0x1000022c, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000022c, 8) | (register, 0x4098, 8) | inferred |
| 48 | 0x566e1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 49 | 0x566e1c | (unique, 0x100000e8, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000e8, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 50 | 0x566e1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 51 | 0x566e1c | (unique, 0x10000278, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000278, 8) | (unique, 0xc000, 8) | inferred |
| 52 | 0x566e24 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 53 | 0x566e24 | if ((unique, 0x2b00, 1)) goto (ram, 0x566e5c, 1) |  | (ram, 0x566e5c, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x566e28 | (unique, 0x19a400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x566e28 | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 56 | 0x566e2c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 57 | 0x566e2c | if ((unique, 0x31500, 1)) goto (ram, 0x566e50, 1) |  | (ram, 0x566e50, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x566e30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x566e30 | (unique, 0x100000f8, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000f8, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 60 | 0x566e30 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x8, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x8, 8) | inferred |
| 61 | 0x566e30 | (unique, 0x10000298, 8) = (unique, 0x10000290, 8) + (const, 0x4, 8) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x4, 8) | exact |
| 62 | 0x566e30 | (unique, 0x10000290, 8) = cast((unique, 0x10000100, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000100, 8) | inferred |
| 63 | 0x566e30 | (unique, 0xc000, 8) = cast((unique, 0x10000298, 8)) | (unique, 0xc000, 8) | (unique, 0x10000298, 8) | inferred |
| 64 | 0x566e38 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x566e38 | if ((unique, 0x2800, 1)) goto (ram, 0x566e50, 1) |  | (ram, 0x566e50, 1), (unique, 0x2800, 1) | inferred |
| 66 | 0x566e3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x566e3c | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x14, 8) | inferred |
| 68 | 0x566e40 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x566e40 | if ((unique, 0x31500, 1)) goto (ram, 0x566e60, 1) |  | (ram, 0x566e60, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x566e44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x566e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 72 | 0x566e48 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 73 | 0x566e4c | if ((register, 0x108, 1)) goto (ram, 0x566e60, 1) |  | (ram, 0x566e60, 1), (register, 0x108, 1) | inferred |
| 74 | 0x566e50 | (register, 0x5020, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5020, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0xbd4ccccd, 4) | inferred |
| 75 | 0x566e54 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 76 | 0x566e54 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xbd, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xbd, 4) | inferred |
| 77 | 0x566e54 | (unique, 0x10000120, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000120, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 78 | 0x566e54 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 79 | 0x566e54 | (unique, 0x100002a8, 8) = (unique, 0x100002a0, 8) + (const, 0x4, 8) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x4, 8) | exact |
| 80 | 0x566e54 | (unique, 0x100002a0, 8) = cast((unique, 0x10000128, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000128, 8) | inferred |
| 81 | 0x566e54 | (unique, 0xc000, 8) = cast((unique, 0x100002a8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a8, 8) | inferred |
| 82 | 0x566e58 | branch((ram, 0x566e60, 1)) |  | (ram, 0x566e60, 1) | inferred |
| 83 | 0x566e5c | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 84 | 0x566e5c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xc7, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xc7, 4) | inferred |
| 85 | 0x566e5c | (unique, 0x10000138, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000138, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 86 | 0x566e5c | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x8, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x8, 8) | inferred |
| 87 | 0x566e5c | (unique, 0x10000288, 8) = (unique, 0x10000280, 8) + (const, 0x4, 8) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x4, 8) | exact |
| 88 | 0x566e5c | (unique, 0x10000280, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000140, 8) | inferred |
| 89 | 0x566e5c | (unique, 0xc000, 8) = cast((unique, 0x10000288, 8)) | (unique, 0xc000, 8) | (unique, 0x10000288, 8) | inferred |
| 90 | 0x566e60 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 91 | 0x566e60 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0... | inferred |
| 92 | 0x566e64 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 93 | 0x566e64 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xc3, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xc3, 4) | inferred |
| 94 | 0x566e64 | (unique, 0x10000150, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000150, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 95 | 0x566e64 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x8, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x8, 8) | inferred |
| 96 | 0x566e64 | (unique, 0x100002b8, 8) = (unique, 0x100002b0, 8) + (const, 0x6, 8) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x6, 8) | exact |
| 97 | 0x566e64 | (unique, 0x100002b0, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000158, 8) | inferred |
| 98 | 0x566e64 | (unique, 0xbe00, 8) = cast((unique, 0x100002b8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b8, 8) | inferred |
| 99 | 0x566e68 | (unique, 0x1000008e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000008e, 1) | (const, 0x1, 1) | inferred |
| 100 | 0x566e6c | branch((ram, 0x566df0, 1)) |  | (ram, 0x566df0, 1) | inferred |
| 101 | 0x566e70 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 102 | 0x566e70 | if ((unique, 0x31600, 1)) goto (ram, 0x566ea4, 1) |  | (ram, 0x566ea4, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x566e74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x566e74 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 105 | 0x566e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x566e78 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 107 | 0x566e7c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x566e7c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 109 | 0x566e80 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 110 | 0x566e80 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xd6, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xd6, 4) | inferred |
| 111 | 0x566e80 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x34, 8) | inferred |
| 112 | 0x566e84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x566e84 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 114 | 0x566e88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x566e88 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 116 | 0x566e8c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x566e90 | if ((register, 0x101, 1)) goto (ram, 0x566f08, 1) |  | (ram, 0x566f08, 1), (register, 0x101, 1) | inferred |
| 118 | 0x566e9c | (ram, 0x31bb10, 8)((register, 0x4098, 8), (const, 0x0, 4)) |  | (ram, 0x31bb10, 8), (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 119 | 0x566e9c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xf9, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xf9, 4) | inferred |
| 120 | 0x566ea0 | branch((ram, 0x566f08, 1)) |  | (ram, 0x566f08, 1) | inferred |
| 121 | 0x566ea8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x60, 8) | inferred |
| 122 | 0x566ea8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x126, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x126, 4) | inferred |
| 123 | 0x566eb8 | (ram, 0x31c2d0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31c2d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 124 | 0x566eb8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x12b, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x12b, 4) | inferred |
| 125 | 0x566ec0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 126 | 0x566ec0 | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 127 | 0x566ec0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x12f, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x12f, 4) | inferred |
| 128 | 0x566ec0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 129 | 0x566ec4 | (ram, 0x32f990, 8)((register, 0x4000, 8)) |  | (ram, 0x32f990, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x566ec4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x131, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x131, 4) | inferred |
| 131 | 0x566ecc | (ram, 0x566740, 8)((register, 0x4008, 8)) |  | (ram, 0x566740, 8), (register, 0x4008, 8) | inferred |
| 132 | 0x566ecc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x134, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x134, 4) | inferred |
| 133 | 0x566ed0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 134 | 0x566ed0 | (unique, 0x10000198, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 135 | 0x566ed4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 136 | 0x566ed8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 137 | 0x566ed8 | if ((unique, 0x31600, 1)) goto (ram, 0x566ee4, 1) |  | (ram, 0x566ee4, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x566ed8 | (unique, 0x10000090, 8) = copy((const, 0x0, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8) | inferred |
| 139 | 0x566edc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 140 | 0x566edc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x141, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x141, 4) | inferred |
| 141 | 0x566edc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 142 | 0x566ee0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 143 | 0x566ee0 | (unique, 0x100001a8, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 144 | 0x566ee4 | (register, 0x4048, 8) = phi((unique, 0x10000090, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000090, 8), (register, 0x4048, 8) | inferred |
| 145 | 0x566ee4 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 146 | 0x566eec | *((unique, 0x100001b8, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (register, 0x4048, 8) | exact |
| 147 | 0x566eec | *((unique, 0x74100, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b8, 8) | exact |
| 148 | 0x566eec | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x14e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x14e, 4) | inferred |
| 149 | 0x566eec | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x150, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x150, 4) | inferred |
| 150 | 0x566eec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 151 | 0x566eec | (unique, 0x100001b8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 152 | 0x566eec | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 153 | 0x566eec | (unique, 0x74100, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100001c0, 8), (const, 0x8, 8) | inferred |
| 154 | 0x566ef0 | *((unique, 0x100001d0, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x23700, 8) | exact |
| 155 | 0x566ef0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x152, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x152, 4) | inferred |
| 156 | 0x566ef0 | (unique, 0x100001d0, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 157 | 0x566ef4 | (ram, 0x31bb10, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 158 | 0x566ef4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x154, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x154, 4) | inferred |
| 159 | 0x566efc | (unique, 0x31500, 1) = bool_and((unique, 0x1000008d, 1), (unique, 0x1000007d, 1)) | (unique, 0x31500, 1) | (unique, 0x1000008d, 1), (unique, 0x1000007d, 1) | inferred |
| 160 | 0x566efc | if ((unique, 0x31500, 1)) goto (ram, 0x566f30, 1) |  | (ram, 0x566f30, 1), (unique, 0x31500, 1) | inferred |
| 161 | 0x566efc | (unique, 0x1000007d, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x1000007d, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 162 | 0x566efc | (unique, 0x1000008d, 1) = bool_negate((unique, 0x1000008c, 1)) | (unique, 0x1000008d, 1) | (unique, 0x1000008c, 1) | inferred |
| 163 | 0x566f00 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 164 | 0x566f00 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x15b, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x15b, 4) | inferred |
| 165 | 0x566f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 166 | 0x566f04 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 167 | 0x566f04 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x15d, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x15d, 4) | inferred |
| 168 | 0x566f04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 169 | 0x566f08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x566f08 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x566f08 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 172 | 0x566f08 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 173 | 0x566f0c | (ram, 0x566740, 8)((register, 0x4000, 8)) |  | (ram, 0x566740, 8), (register, 0x4000, 8) | inferred |
| 174 | 0x566f0c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xfe, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xfe, 4) | inferred |
| 175 | 0x566f10 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 176 | 0x566f10 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 177 | 0x566f10 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 178 | 0x566f2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x566f2c | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 180 | 0x566f2c | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 181 | 0x566f2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x566f34 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 183 | 0x566f34 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x162, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x162, 4) | inferred |
| 184 | 0x566f34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x566d8c\n0x566de8"]
    BB1["Block 1\n0x566df0\n0x566df4"]
    BB2["Block 2\n0x566df8\n0x566e00"]
    BB3["Block 3\n0x566e04\n0x566e08"]
    BB4["Block 4\n0x566e0c\n0x566e18"]
    BB5["Block 5\n0x566e1c\n0x566e24"]
    BB6["Block 6\n0x566e5c\n0x566e5c"]
    BB7["Block 7\n0x566e28\n0x566e2c"]
    BB8["Block 8\n0x566e30\n0x566e38"]
    BB9["Block 9\n0x566e3c\n0x566e40"]
    BB10["Block 10\n0x566e44\n0x566e4c"]
    BB11["Block 11\n0x566e50\n0x566e58"]
    BB12["Block 12\n0x566e60\n0x566e6c"]
    BB13["Block 13\n0x566e70\n0x566e70"]
    BB14["Block 14\n0x566ea4\n0x566ed8"]
    BB15["Block 15\n0x566edc\n0x566ee0"]
    BB16["Block 16\n0x566ee4\n0x566efc"]
    BB17["Block 17\n0x566f10\n0x566f38"]
    BB18["Block 18\n0x566f00\n0x566f04"]
    BB19["Block 19\n0x566e74\n0x566e90"]
    BB20["Block 20\n0x566e94\n0x566ea0"]
    BB21["Block 21\n0x566f08\n0x566f2c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB1
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566d8c | 0x566de8 | 0 | 1 |
| 1 | 0x566df0 | 0x566df4 | 4 | 2 |
| 2 | 0x566df8 | 0x566e00 | 1 | 2 |
| 3 | 0x566e04 | 0x566e08 | 1 | 2 |
| 4 | 0x566e0c | 0x566e18 | 2 | 2 |
| 5 | 0x566e1c | 0x566e24 | 1 | 2 |
| 6 | 0x566e5c | 0x566e5c | 1 | 1 |
| 7 | 0x566e28 | 0x566e2c | 1 | 2 |
| 8 | 0x566e30 | 0x566e38 | 1 | 2 |
| 9 | 0x566e3c | 0x566e40 | 1 | 2 |
| 10 | 0x566e44 | 0x566e4c | 1 | 2 |
| 11 | 0x566e50 | 0x566e58 | 3 | 1 |
| 12 | 0x566e60 | 0x566e6c | 4 | 1 |
| 13 | 0x566e70 | 0x566e70 | 1 | 2 |
| 14 | 0x566ea4 | 0x566ed8 | 1 | 2 |
| 15 | 0x566edc | 0x566ee0 | 1 | 1 |
| 16 | 0x566ee4 | 0x566efc | 2 | 2 |
| 17 | 0x566f10 | 0x566f38 | 1 | 0 |
| 18 | 0x566f00 | 0x566f04 | 1 | 1 |
| 19 | 0x566e74 | 0x566e90 | 1 | 2 |
| 20 | 0x566e94 | 0x566ea0 | 1 | 1 |
| 21 | 0x566f08 | 0x566f2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x566d8c\n0x566deb"]
    BB1["Block 1\n0x566dec\n0x566def"]
    BB2["Block 2\n0x566df0\n0x566df7"]
    BB3["Block 3\n0x566df8\n0x566e03"]
    BB4["Block 4\n0x566e04\n0x566e0b"]
    BB5["Block 5\n0x566e0c\n0x566e1b"]
    BB6["Block 6\n0x566e1c\n0x566e27"]
    BB7["Block 7\n0x566e28\n0x566e2f"]
    BB8["Block 8\n0x566e30\n0x566e3b"]
    BB9["Block 9\n0x566e3c\n0x566e43"]
    BB10["Block 10\n0x566e44\n0x566e4f"]
    BB11["Block 11\n0x566e50\n0x566e5b"]
    BB12["Block 12\n0x566e5c\n0x566e5f"]
    BB13["Block 13\n0x566e60\n0x566e6f"]
    BB14["Block 14\n0x566e70\n0x566e73"]
    BB15["Block 15\n0x566e74\n0x566e93"]
    BB16["Block 16\n0x566e94\n0x566ea3"]
    BB17["Block 17\n0x566ea4\n0x566edb"]
    BB18["Block 18\n0x566edc\n0x566ee3"]
    BB19["Block 19\n0x566ee4\n0x566eff"]
    BB20["Block 20\n0x566f00\n0x566f07"]
    BB21["Block 21\n0x566f08\n0x566f0f"]
    BB22["Block 22\n0x566f10\n0x566f2f"]
    BB23["Block 23\n0x566f30\n0x566f3b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB2
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x566d8c | 0x566deb | 24 |
| 1 | 0x566dec | 0x566def | 1 |
| 2 | 0x566df0 | 0x566df7 | 2 |
| 3 | 0x566df8 | 0x566e03 | 3 |
| 4 | 0x566e04 | 0x566e0b | 2 |
| 5 | 0x566e0c | 0x566e1b | 4 |
| 6 | 0x566e1c | 0x566e27 | 3 |
| 7 | 0x566e28 | 0x566e2f | 2 |
| 8 | 0x566e30 | 0x566e3b | 3 |
| 9 | 0x566e3c | 0x566e43 | 2 |
| 10 | 0x566e44 | 0x566e4f | 3 |
| 11 | 0x566e50 | 0x566e5b | 3 |
| 12 | 0x566e5c | 0x566e5f | 1 |
| 13 | 0x566e60 | 0x566e6f | 4 |
| 14 | 0x566e70 | 0x566e73 | 1 |
| 15 | 0x566e74 | 0x566e93 | 8 |
| 16 | 0x566e94 | 0x566ea3 | 4 |
| 17 | 0x566ea4 | 0x566edb | 14 |
| 18 | 0x566edc | 0x566ee3 | 2 |
| 19 | 0x566ee4 | 0x566eff | 7 |
| 20 | 0x566f00 | 0x566f07 | 2 |
| 21 | 0x566f08 | 0x566f0f | 2 |
| 22 | 0x566f10 | 0x566f2f | 8 |
| 23 | 0x566f30 | 0x566f3b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 5 | 12 |
| 1 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 13 | 19 |
| 19 | 20 |
| 13 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | flags | typedef int32 sdword |
| parameter | pHier | CAnimBlendHierarchy * |
| parameter | delta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bb10, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31c2d0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32f990, 8) |
| call_arg | callee: (ram, 0x566740, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| call_arg | callee: (ram, 0x31bb10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x566740, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    BlendAnimation["BlendAnimation"]
    BlendAnimation_caller["BlendAnimation"]
    BlendAnimation_caller --> BlendAnimation
    None_callee[""]
    BlendAnimation -->|"call"| None_callee
    Start_callee["Start"]
    BlendAnimation -->|"call"| Start_callee
    operator_new_callee["operator.new"]
    BlendAnimation -->|"call"| operator_new_callee
    CAnimBlendAssociation_callee["CAnimBlendAssociation"]
    BlendAnimation -->|"call"| CAnimBlendAssociation_callee
    ReferenceAnimBlock_callee["ReferenceAnimBlock"]
    BlendAnimation -->|"call"| ReferenceAnimBlock_callee
    UncompressAnimation_callee["UncompressAnimation"]
    BlendAnimation -->|"call"| UncompressAnimation_callee
    Start_callee["Start"]
    BlendAnimation -->|"call"| Start_callee
    UncompressAnimation_callee["UncompressAnimation"]
    BlendAnimation -->|"call"| UncompressAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x325ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x566e50` | No | No |  |
| `Start` | `CAnimBlendAssociation` | `0x31bb10` | `0x566e9c` | No | Yes | Start |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x566ea8` | No | Yes | operator.new |
| `CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x31c2d0` | `0x566eb8` | No | Yes | CAnimBlendAssociation |
| `ReferenceAnimBlock` | `CAnimBlendAssociation` | `0x32f990` | `0x566ec4` | No | Yes | ReferenceAnimBlock |
| `UncompressAnimation` | `CAnimManager` | `0x566740` | `0x566ecc` | No | No |  |
| `Start` | `CAnimBlendAssociation` | `0x31bb10` | `0x566ef4` | No | Yes | Start |
| `UncompressAnimation` | `CAnimManager` | `0x566740` | `0x566f0c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944020` | — | — | DATA | No | Yes |
| `0x325eec` | CAnimManager::BlendAnimation | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875f28` | — | — | INDIRECTION | No | Yes |
| `0x8c5aa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAnimManager::BlendAnimation | CAnimManager | WRITE | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

