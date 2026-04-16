# Function: `CreateInstance`

> **Qualified Name:** `CClumpModelInfo::CreateInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55baf0` |
| **Signature** | `RwObject * CreateInstance(CClumpModelInfo * this)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x55baf0` .. `0x55bbe7` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:319
DWARF DIE: 7ffcd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwObject * CreateInstance(CClumpModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55baf0
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: RwObject * CreateInstance(CClumpModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: RpClumpClone @ 0x325210 | (global)
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: GetAnimHierarchyFromClump @ 0x3278a0 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpAnimBlendCreateAnimationForHierarchy @ 0x318ff0 | (global)
 * CALLEE: RtAnimInterpolatorSetCurrentAnim @ 0x323740 | (global)
 * CALLEE: RpAnimBlendClumpInit @ 0x32bd80 | (global)
 * CALLEE: GetAnimation @ 0x32c060 | CAnimManager
 * CALLEE: BlendAnimation @ 0x325ee0 | CAnimManager
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * TYPE: RpClump * | RpClump
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 * TYPE: RpHAnimAnimation * | RpHAnimAnimation
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 */

/* ClumpModelInfo.cpp:319
   DWARF DIE: 7ffcd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwObject * CreateInstance(CClumpModelInfo * this) */

RwObject * __thiscall CClumpModelInfo::CreateInstance(CClumpModelInfo *this)

{
  RpClump *pClump;
  RpAtomic *pRVar1;
  RpSkin *pRVar2;
  RpHAnimHierarchy *pHierarchy;
  RpHAnimAnimation *anim;
  CAnimBlendHierarchy *pHier;
  
                    /* Unresolved local var: RpClump * pClump@[???] */
  if ((this->super_CBaseModelInfo).m_pRwObject == (RwObject *)0x0) {
    pClump = (RpClump *)0x0;
  }
  else {
    CBaseModelInfo::AddRef(&this->super_CBaseModelInfo);
    pClump = RpClumpClone((RpClump *)(this->super_CBaseModelInfo).m_pRwObject);
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
    pRVar1 = GetFirstAtomic(pClump);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpSkin * pSkin@[???] */
    if (((pRVar1 != (RpAtomic *)0x0) &&
        (pRVar2 = RpSkinGeometryGetSkin(pRVar1->geometry), pRVar2 != (RpSkin *)0x0)) &&
       ((*(byte *)((long)&(this->super_CBaseModelInfo).m_flags + 1) >> 1 & 1) == 0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: RpHAnimAnimation * pAnim@[???]
                       Begin: inline RpHAnimHierarchy * GETANIMHIERARCHYFROMCLUMP(RpClump * pClump)
                        */
      pHierarchy = GetAnimHierarchyFromClump(pClump);
      RpClumpForAllAtomics(pClump,SetHierarchyForSkinAtomic,pHierarchy);
      anim = RpAnimBlendCreateAnimationForHierarchy(pHierarchy);
      RtAnimInterpolatorSetCurrentAnim(pHierarchy->currentAnim,anim);
      pHierarchy->flags = 0x3000;
    }
    if (((this->super_CBaseModelInfo).m_flags & 0x100) != 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Unresolved local var: CAnimBlendHierarchy * pHier@[???] */
      RpAnimBlendClumpInit(pClump);
                    /* Begin: inline CAnimBlock * GetAnimationBlock(int32 index) */
      pHier = CAnimManager::GetAnimation
                        ((this->super_CBaseModelInfo).m_hashKey,
                         (CAnimBlock *)
                         (CAnimManager::ms_aAnimBlocks[0].m_name +
                         ((long)(this->m_animFileIndex << 0x20) >> 0x1b)));
      if (pHier != (CAnimBlendHierarchy *)0x0) {
        CAnimManager::BlendAnimation(pClump,pHier,2,1.0);
      }
    }
    CBaseModelInfo::RemoveRef(&this->super_CBaseModelInfo);
  }
  return &pClump->object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55bb04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55bb04` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55bb04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55bb08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x55bb08` | **CBRANCH** | `` | `(ram, 0x55bbd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55bb10` | **CALL** | `` | `(ram, 0x3314b0, 8), (unique, 0x10000146, 8)` | Direct function call |
| 6 | `0x55bb10` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x55bb14` | **LOAD** | `(unique, 0x1000014e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x55bb14` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55bb14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55bb14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 11 | `0x55bb18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325210, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x55bb20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x55bb24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x55bb24` | **CBRANCH** | `` | `(ram, 0x55bb7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55bb28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x55bb28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x55bb2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x55bb30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x55bb30` | **CBRANCH** | `` | `(ram, 0x55bb7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x55bb34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x55bb34` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55bb34` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000b4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55bb34` | **INT_ADD** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000156, 8), (const, 0x1, 8)` | Integer addition |
| 24 | `0x55bb34` | **CAST** | `(unique, 0x10000156, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 25 | `0x55bb34` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 26 | `0x55bb38` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000075, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x55bb38` | **CBRANCH** | `` | `(ram, 0x55bb7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x55bb38` | **INT_RIGHT** | `(unique, 0x10000074, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x55bb38` | **INT_AND** | `(unique, 0x10000075, 1)` | `(unique, 0x10000074, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0x55bb40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3278a0, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x55bb58` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000007c, 8), (...` | Direct function call |
| 32 | `0x55bb58` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x55ba4c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55bb60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318ff0, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x55bb64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x55bb64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x55bb70` | **CALL** | `` | `(ram, 0x323740, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x55bb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x3000, 4)` | Store value to memory address |
| 38 | `0x55bb78` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x55bb7c` | **LOAD** | `(unique, 0x10000144, 2)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 40 | `0x55bb7c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x55bb7c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000d4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x55bb80` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000076, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 43 | `0x55bb80` | **CBRANCH** | `` | `(ram, 0x55bbc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x55bb80` | **INT_AND** | `(unique, 0x10000076, 1)` | `(unique, 0x10000144, 2), (const, 0x100, 2)` | Bitwise AND |
| 45 | `0x55bb88` | **CALL** | `` | `(ram, 0x32bd80, 8), (register, 0x4000, 8)` | Direct function call |
| 46 | `0x55bb8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x55bb8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x55bb94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x55bb94` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x55bb94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x55bb9c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 52 | `0x55bba0` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x10000166, 8), (const, 0x1b, 4)` | Signed (arithmetic) right bit shift |
| 53 | `0x55bba0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x55bba0` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x55bba0` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(unique, 0x100000fc, 8), (unique, 0x8c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x55bba0` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 57 | `0x55bba0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 58 | `0x55bba4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c060, 8), (unique, 0x48f00, 4), (unique, 0x24100, 8)` | Direct function call |
| 59 | `0x55bbac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x55bbac` | **CBRANCH** | `` | `(ram, 0x55bbc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x55bbc0` | **CALL** | `` | `(ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 62 | `0x55bbc8` | **CALL** | `` | `(ram, 0x31e630, 8), (unique, 0x10000176, 8)` | Direct function call |
| 63 | `0x55bbc8` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x55bbcc` | **BRANCH** | `` | `(ram, 0x55bbd4, 1)` | Unconditional jump to target address |
| 65 | `0x55bbd0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x55bbd4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 67 | `0x55bbd4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x55bbe4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000017e, 8)` | Return from current function |
| 69 | `0x55bbe4` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 33 | 362 | 329 |
| pClump | (register, 0x40a0, 8) | ? | — | 130 | 362 | 232 |
| pClump | (register, 0x40a0, 8) | ? | — | 148 | 362 | 214 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 36 | 535 | 499 |
| this | (register, 0x4000, 8) | ? | — | 531 | 560 | 29 |
| anim | (register, 0x4000, 8) | ? | — | 71 | 77 | 6 |
| pHier | (register, 0x4000, 8) | ? | — | 112 | 125 | 13 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 42 | 43 | 1 |
| pHierarchy | (register, 0x4000, 8) | ? | — | 55 | 539 | 484 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CClumpModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pClump | (register, 0x40a0, 8) | 0x55bbd4 | COPY@0x55bbd4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 34

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55baf0 | — |
| block_1 | BlockNode | B1 | 0x55bbd0 | — |
| block_2 | BlockNode | B2 | 0x55bb0c | — |
| block_3 | BlockNode | B3 | 0x55bb28 | — |
| block_4 | BlockNode | B4 | 0x55bb34 | — |
| block_5 | BlockNode | B5 | 0x55bb3c | — |
| block_6 | BlockNode | B6 | 0x55bb7c | — |
| block_7 | BlockNode | B7 | 0x55bb84 | — |
| block_8 | BlockNode | B8 | 0x55bbb0 | — |
| block_9 | BlockNode | B9 | 0x55bbc4 | — |
| block_10 | BlockNode | B10 | 0x55bbd4 | — |
| stmt_0 | StmtNode | load | 0x55bb04 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55bb04 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55bb04 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55bb08 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x55bb08 | 4 |
| expr_9 | ExprNode | None (ram, 0x55bbd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x55bb10 | 5 |
| expr_11 | ExprNode | None (ram, 0x3314b0, 8), (unique, 0x10000146, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55bb10 | 6 |
| expr_13 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x55bb14 | 7 |
| expr_15 | ExprNode | (unique, 0x1000014e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55bb14 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55bb14 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009c, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55bb14 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_22 | StmtNode | call | 0x55bb18 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x325210, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x55bb20 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55bb24 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x55bb24 | 14 |
| expr_29 | ExprNode | None (ram, 0x55bb7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x55bb28 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55bb28 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | call | 0x55bb2c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55bb30 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x55bb30 | 19 |
| expr_39 | ExprNode | None (ram, 0x55bb7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x55bb34 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55bb34 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55bb34 | 22 |
| expr_45 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000b4, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55bb34 | 23 |
| expr_47 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000156, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55bb34 | 24 |
| expr_49 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55bb34 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55bb38 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000075, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x55bb38 | 27 |
| expr_55 | ExprNode | None (ram, 0x55bb7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x55bb38 | 28 |
| expr_57 | ExprNode | (unique, 0x10000074, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x55bb38 | 29 |
| expr_59 | ExprNode | (unique, 0x10000075, 1) (unique, 0x10000074, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | call | 0x55bb40 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x3278a0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | call | 0x55bb58 | 31 |
| expr_63 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000007c, 8), (reg... | — | — |
| stmt_64 | StmtNode | assignment | 0x55bb58 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0x55ba4c, 8) | — | — |
| stmt_66 | StmtNode | call | 0x55bb60 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x318ff0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | load | 0x55bb64 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55bb64 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | call | 0x55bb70 | 36 |
| expr_73 | ExprNode | None (ram, 0x323740, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | store | 0x55bb78 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x3000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x55bb78 | 38 |
| expr_77 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x55bb7c | 39 |
| expr_79 | ExprNode | (unique, 0x10000144, 2) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55bb7c | 40 |
| expr_81 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55bb7c | 41 |
| expr_83 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000d4, 8), (const, 0x2c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55bb80 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000076, 1), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x55bb80 | 43 |
| expr_87 | ExprNode | None (ram, 0x55bbc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x55bb80 | 44 |
| expr_89 | ExprNode | (unique, 0x10000076, 1) (unique, 0x10000144, 2), (const, 0x100, 2) | — | — |
| stmt_90 | StmtNode | call | 0x55bb88 | 45 |
| expr_91 | ExprNode | None (ram, 0x32bd80, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | load | 0x55bb8c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x55bb8c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_96 | StmtNode | load | 0x55bb94 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55bb94 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55bb94 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55bb9c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55bba0 | 52 |
| expr_105 | ExprNode | (unique, 0x8c00, 8) (unique, 0x10000166, 8), (const, 0x1b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x55bba0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55bba0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55bba0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100000fc, 8), (unique, 0x8c00, 8), (const,... | — | — |
| stmt_112 | StmtNode | assignment | 0x55bba0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000166, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55bba0 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_116 | StmtNode | call | 0x55bba4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32c060, 8), (unique, 0x48f00, 4), (unique, 0x24... | — | — |
| stmt_118 | StmtNode | assignment | 0x55bbac | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x55bbac | 60 |
| expr_121 | ExprNode | None (ram, 0x55bbc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | call | 0x55bbc0 | 61 |
| expr_123 | ExprNode | None (ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_124 | StmtNode | call | 0x55bbc8 | 62 |
| expr_125 | ExprNode | None (ram, 0x31e630, 8), (unique, 0x10000176, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55bbc8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x55bbcc | 64 |
| expr_129 | ExprNode | None (ram, 0x55bbd4, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x55bbd0 | 65 |
| expr_131 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x55bbd4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55bbd4 | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_136 | StmtNode | return | 0x55bbe4 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (unique, 0x1000017e, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55bbe4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55bb04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55bb04 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55bb04 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x40, 8) | inferred |
| 3 | 0x55bb08 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55bb08 | if ((unique, 0x31600, 1)) goto (ram, 0x55bbd0, 1) |  | (ram, 0x55bbd0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x55bb10 | (ram, 0x3314b0, 8)((unique, 0x10000146, 8)) |  | (ram, 0x3314b0, 8), (unique, 0x10000146, 8) | inferred |
| 6 | 0x55bb10 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x55bb14 | (unique, 0x1000014e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x55bb14 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55bb14 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009c, 8), (const, 0x40, 8) | inferred |
| 10 | 0x55bb14 | (register, 0x4000, 8) = cast((unique, 0x1000014e, 8)) | (register, 0x4000, 8) | (unique, 0x1000014e, 8) | inferred |
| 11 | 0x55bb18 | (register, 0x4000, 8) = (ram, 0x325210, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x325210, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x55bb20 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x55bb24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x55bb24 | if ((unique, 0x31600, 1)) goto (ram, 0x55bb7c, 1) |  | (ram, 0x55bb7c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x55bb28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x55bb28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x55bb2c | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x55bb30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x55bb30 | if ((unique, 0x31600, 1)) goto (ram, 0x55bb7c, 1) |  | (ram, 0x55bb7c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x55bb34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x55bb34 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x55bb34 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x2c, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000b4, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x55bb34 | (unique, 0x1000015e, 8) = (unique, 0x10000156, 8) + (const, 0x1, 8) | (unique, 0x1000015e, 8) | (unique, 0x10000156, 8), (const, 0x1, 8) | exact |
| 24 | 0x55bb34 | (unique, 0x10000156, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000011c, 8) | inferred |
| 25 | 0x55bb34 | (unique, 0xbc00, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015e, 8) | inferred |
| 26 | 0x55bb38 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000075, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000075, 1), (const, 0x0, 1) | inferred |
| 27 | 0x55bb38 | if ((unique, 0x30c00, 1)) goto (ram, 0x55bb7c, 1) |  | (ram, 0x55bb7c, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x55bb38 | (unique, 0x10000074, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000074, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 29 | 0x55bb38 | (unique, 0x10000075, 1) = int_and((unique, 0x10000074, 1), (const, 0x1, 1)) | (unique, 0x10000075, 1) | (unique, 0x10000074, 1), (const, 0x1, 1) | inferred |
| 30 | 0x55bb40 | (register, 0x4000, 8) = (ram, 0x3278a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3278a0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x55bb58 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000007c, 8), (register, 0x4000, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000007c, 8),... | inferred |
| 32 | 0x55bb58 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x55ba4c, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x55ba4c, 8) | inferred |
| 33 | 0x55bb60 | (register, 0x4000, 8) = (ram, 0x318ff0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x318ff0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x55bb64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x55bb64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 36 | 0x55bb70 | (ram, 0x323740, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x323740, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x55bb78 | *((unique, 0x100000cc, 8)) = (const, 0x3000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x3000, 4) | exact |
| 38 | 0x55bb78 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x55bb7c | (unique, 0x10000144, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000144, 2) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 40 | 0x55bb7c | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x55bb7c | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x2c, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000d4, 8), (const, 0x2c, 8) | inferred |
| 42 | 0x55bb80 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000076, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000076, 1), (const, 0x0, 2) | inferred |
| 43 | 0x55bb80 | if ((unique, 0x30c00, 1)) goto (ram, 0x55bbc4, 1) |  | (ram, 0x55bbc4, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x55bb80 | (unique, 0x10000076, 1) = int_and((unique, 0x10000144, 2), (const, 0x100, 2)) | (unique, 0x10000076, 1) | (unique, 0x10000144, 2), (const, 0x100, 2) | inferred |
| 45 | 0x55bb88 | (ram, 0x32bd80, 8)((register, 0x4000, 8)) |  | (ram, 0x32bd80, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x55bb8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x55bb8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 48 | 0x55bb94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x55bb94 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x55bb94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 51 | 0x55bb9c | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 52 | 0x55bba0 | (unique, 0x8c00, 8) = int_sright((unique, 0x10000166, 8), (const, 0x1b, 4)) | (unique, 0x8c00, 8) | (unique, 0x10000166, 8), (const, 0x1b, 4) | inferred |
| 53 | 0x55bba0 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 54 | 0x55bba0 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 55 | 0x55bba0 | (unique, 0x1000016e, 8) = ptradd((unique, 0x100000fc, 8), (unique, 0x8c00, 8), (const, 0x1, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100000fc, 8), (unique, 0x8c00, 8), (const, 0x1, 8) | inferred |
| 56 | 0x55bba0 | (unique, 0x10000166, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000166, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x55bba0 | (unique, 0x24100, 8) = cast((unique, 0x1000016e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000016e, 8) | inferred |
| 58 | 0x55bba4 | (register, 0x4000, 8) = (ram, 0x32c060, 8)((unique, 0x48f00, 4), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x32c060, 8), (unique, 0x48f00, 4), (unique, 0x24100, 8) | inferred |
| 59 | 0x55bbac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x55bbac | if ((unique, 0x31600, 1)) goto (ram, 0x55bbc4, 1) |  | (ram, 0x55bbc4, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x55bbc0 | (ram, 0x325ee0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x3f800000, 4)) |  | (ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 62 | 0x55bbc8 | (ram, 0x31e630, 8)((unique, 0x10000176, 8)) |  | (ram, 0x31e630, 8), (unique, 0x10000176, 8) | inferred |
| 63 | 0x55bbc8 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x55bbcc | branch((ram, 0x55bbd4, 1)) |  | (ram, 0x55bbd4, 1) | inferred |
| 65 | 0x55bbd0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x55bbd4 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 67 | 0x55bbd4 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 68 | 0x55bbe4 | return (unique, 0x1000017e, 8) |  | (const, 0x0, 8), (unique, 0x1000017e, 8) | inferred |
| 69 | 0x55bbe4 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x55baf0\n0x55bb08"]
    BB1["Block 1\n0x55bbd0\n0x55bbd0"]
    BB2["Block 2\n0x55bb0c\n0x55bb24"]
    BB3["Block 3\n0x55bb28\n0x55bb30"]
    BB4["Block 4\n0x55bb34\n0x55bb38"]
    BB5["Block 5\n0x55bb3c\n0x55bb78"]
    BB6["Block 6\n0x55bb7c\n0x55bb80"]
    BB7["Block 7\n0x55bb84\n0x55bbac"]
    BB8["Block 8\n0x55bbb0\n0x55bbc0"]
    BB9["Block 9\n0x55bbc4\n0x55bbcc"]
    BB10["Block 10\n0x55bbd4\n0x55bbe4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55baf0 | 0x55bb08 | 0 | 2 |
| 1 | 0x55bbd0 | 0x55bbd0 | 1 | 1 |
| 2 | 0x55bb0c | 0x55bb24 | 1 | 2 |
| 3 | 0x55bb28 | 0x55bb30 | 1 | 2 |
| 4 | 0x55bb34 | 0x55bb38 | 1 | 2 |
| 5 | 0x55bb3c | 0x55bb78 | 1 | 1 |
| 6 | 0x55bb7c | 0x55bb80 | 4 | 2 |
| 7 | 0x55bb84 | 0x55bbac | 1 | 2 |
| 8 | 0x55bbb0 | 0x55bbc0 | 1 | 1 |
| 9 | 0x55bbc4 | 0x55bbcc | 3 | 1 |
| 10 | 0x55bbd4 | 0x55bbe4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x55baf0\n0x55bb0b"]
    BB1["Block 1\n0x55bb0c\n0x55bb27"]
    BB2["Block 2\n0x55bb28\n0x55bb33"]
    BB3["Block 3\n0x55bb34\n0x55bb3b"]
    BB4["Block 4\n0x55bb3c\n0x55bb7b"]
    BB5["Block 5\n0x55bb7c\n0x55bb83"]
    BB6["Block 6\n0x55bb84\n0x55bbaf"]
    BB7["Block 7\n0x55bbb0\n0x55bbc3"]
    BB8["Block 8\n0x55bbc4\n0x55bbcf"]
    BB9["Block 9\n0x55bbd0\n0x55bbd3"]
    BB10["Block 10\n0x55bbd4\n0x55bbe7"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55baf0 | 0x55bb0b | 7 |
| 1 | 0x55bb0c | 0x55bb27 | 7 |
| 2 | 0x55bb28 | 0x55bb33 | 3 |
| 3 | 0x55bb34 | 0x55bb3b | 2 |
| 4 | 0x55bb3c | 0x55bb7b | 16 |
| 5 | 0x55bb7c | 0x55bb83 | 2 |
| 6 | 0x55bb84 | 0x55bbaf | 11 |
| 7 | 0x55bbb0 | 0x55bbc3 | 5 |
| 8 | 0x55bbc4 | 0x55bbcf | 3 |
| 9 | 0x55bbd0 | 0x55bbd3 | 1 |
| 10 | 0x55bbd4 | 0x55bbe7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CClumpModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x325210, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x3278a0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x318ff0, 8) |
| call_arg | callee: (ram, 0x323740, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| call_arg | callee: (ram, 0x32bd80, 8) |
| call_arg | callee: (ram, 0x32c060, 8) |
| call_arg | callee: (ram, 0x325ee0, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000017e |

## Call Graph

```mermaid
flowchart LR
    CreateInstance["CreateInstance"]
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> CreateInstance
    AddRef_callee["AddRef"]
    CreateInstance -->|"call"| AddRef_callee
    RpClumpClone_callee["RpClumpClone"]
    CreateInstance -->|"call"| RpClumpClone_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    CreateInstance -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    CreateInstance -->|"call"| RpSkinGeometryGetSkin_callee
    GetAnimHierarchyFromClump_callee["GetAnimHierarchyFromClump"]
    CreateInstance -->|"call"| GetAnimHierarchyFromClump_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    CreateInstance -->|"call"| RpClumpForAllAtomics_callee
    RpAnimBlendCreateAnimationForHierarchy_callee["RpAnimBlendCreateAnimationForHierarchy"]
    CreateInstance -->|"call"| RpAnimBlendCreateAnimationForHierarchy_callee
    RtAnimInterpolatorSetCurrentAnim_callee["RtAnimInterpolatorSetCurrentAnim"]
    CreateInstance -->|"call"| RtAnimInterpolatorSetCurrentAnim_callee
    RpAnimBlendClumpInit_callee["RpAnimBlendClumpInit"]
    CreateInstance -->|"call"| RpAnimBlendClumpInit_callee
    GetAnimation_callee["GetAnimation"]
    CreateInstance -->|"call"| GetAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    CreateInstance -->|"call"| BlendAnimation_callee
    RemoveRef_callee["RemoveRef"]
    CreateInstance -->|"call"| RemoveRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateInstance` | `CClumpModelInfo` | `0x324110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x55bb10` | No | Yes | AddRef |
| `RpClumpClone` | `—` | `0x325210` | `0x55bb18` | No | Yes | RpClumpClone |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x55bb20` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x55bb2c` | No | Yes | RpSkinGeometryGetSkin |
| `GetAnimHierarchyFromClump` | `—` | `0x3278a0` | `0x55bb40` | No | Yes | GetAnimHierarchyFromClump |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55bb58` | No | Yes | RpClumpForAllAtomics |
| `RpAnimBlendCreateAnimationForHierarchy` | `—` | `0x318ff0` | `0x55bb60` | No | Yes | RpAnimBlendCreateAnimationForHierarchy |
| `RtAnimInterpolatorSetCurrentAnim` | `—` | `0x323740` | `0x55bb70` | No | Yes | RtAnimInterpolatorSetCurrentAnim |
| `RpAnimBlendClumpInit` | `—` | `0x32bd80` | `0x55bb88` | No | Yes | RpAnimBlendClumpInit |
| `GetAnimation` | `CAnimManager` | `0x32c060` | `0x55bba4` | No | Yes | GetAnimation |
| `BlendAnimation` | `CAnimManager` | `0x325ee0` | `0x55bbc0` | No | Yes | BlendAnimation |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x55bbc8` | No | Yes | RemoveRef |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943138` | — | — | DATA | No | Yes |
| `0x32411c` | CClumpModelInfo::CreateInstance | CClumpModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8755e8` | — | — | INDIRECTION | No | Yes |
| `0x8c3638` | — | — | DATA | No | Yes |
| `0x92f4a8` | — | — | DATA | No | Yes |
| `0x92f100` | — | — | DATA | No | Yes |
| `0x92f368` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CClumpModelInfo::CreateInstance | CClumpModelInfo | WRITE | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
