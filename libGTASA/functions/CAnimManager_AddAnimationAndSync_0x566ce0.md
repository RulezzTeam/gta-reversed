# Function: `AddAnimationAndSync`

> **Qualified Name:** `CAnimManager::AddAnimationAndSync`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566ce0` |
| **Signature** | `CAnimBlendAssociation * AddAnimationAndSync(RpClump * pClump, CAnimBlendAssociation * pSyncAnim, AssocGroupId groupId, AnimationId animId)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x566ce0` .. `0x566d8b` |

## Function Metadata

**Comment:**

AnimManager.cpp:401
DWARF DIE: 845571
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x566ce0
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlendAssociation * AddAnimationAndSync(RpClump * pClump, CAnimBlendAssociation * pSyncAnim, AssocGroupId groupId, AnimationId animId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CopyAnimation @ 0x31ddb0 | CAnimBlendAssocGroup
 * CALLEE: SyncAnimation @ 0x325e50 | CAnimBlendAssociation
 * CALLEE: Start @ 0x31bb10 | CAnimBlendAssociation
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AnimationId | AnimationId
 * TYPE: ListLink * | ListLink
 * TYPE: RpClump * | RpClump
 */

/* AnimManager.cpp:401
   DWARF DIE: 845571
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CAnimBlendAssociation *
CAnimManager::AddAnimationAndSync
          (RpClump *pClump,CAnimBlendAssociation *pSyncAnim,AssocGroupId groupId,AnimationId animId)

{
  CAnimBlendAssociation *this;
  ListLink *pLVar1;
  ListLink *pLVar2;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: CAnimBlendAssociation * pAssociation@[???] */
                    /* Begin: inline CAnimBlendAssociation * CreateAnimAssociation(AssocGroupId
                       groupId, AnimationId animId) */
  this = CAnimBlendAssocGroup::CopyAnimation(ms_aAnimAssocGroups + groupId,animId);
  pLVar2 = *(ListLink **)(&(pClump->object).type + ClumpOffset);
                    /* Begin: inline bool IsFlagSet(CAnimBlendAssociation * this, uint32 flag) */
  if ((pSyncAnim == (CAnimBlendAssociation *)0x0) || ((this->m_bitsFlag >> 5 & 1) == 0)) {
    CAnimBlendAssociation::Start(this,0.0);
  }
  else {
    CAnimBlendAssociation::SyncAnimation(this,pSyncAnim);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    this->m_bitsFlag = this->m_bitsFlag | 1;
  }
                    /* Begin: inline void AddListLink(ListLink * pLink, ListLink * pNewLink) */
  pLVar1 = (ListLink *)0x0;
  if (pLVar2->pNext != (ListLink *)0x0) {
    pLVar2->pNext->pPrev = &this->m_list;
    pLVar1 = pLVar2->pNext;
  }
  (this->m_list).pNext = pLVar1;
  (this->m_list).pPrev = pLVar2;
  pLVar2->pNext = &this->m_list;
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566cf8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x566d0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x566d10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ddb0, 8), (unique, 0x24100, 8), (register, 0x4018, 4)` | Direct function call |
| 3 | `0x566d10` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x566d10` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x566d1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x566d20` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 7 | `0x566d20` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x566d20` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x566d20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x566d20` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 11 | `0x566d28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x566d28` | **CBRANCH** | `` | `(ram, 0x566d50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x566d2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x566d2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x566d30` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001d, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 16 | `0x566d30` | **CBRANCH** | `` | `(ram, 0x566d50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x566d30` | **INT_RIGHT** | `(unique, 0x1000001b, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x566d30` | **INT_AND** | `(unique, 0x1000001d, 2)` | `(unique, 0x1000001b, 2), (const, 0x1, 2)` | Bitwise AND |
| 19 | `0x566d3c` | **CALL** | `` | `(ram, 0x325e50, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 20 | `0x566d3c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x566d3c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x566d40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x566d40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x566d44` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 25 | `0x566d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 26 | `0x566d48` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x566d48` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x566d48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x566d4c` | **BRANCH** | `` | `(ram, 0x566d5c, 1)` | Unconditional jump to target address |
| 30 | `0x566d58` | **CALL** | `` | `(ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 31 | `0x566d58` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x566d58` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x566d5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 34 | `0x566d5c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x566d5c` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x566d5c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x566d60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x566d64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x566d64` | **CBRANCH** | `` | `(ram, 0x566d70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x566d64` | **COPY** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x566d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 42 | `0x566d68` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x566d68` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x566d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x566d6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 46 | `0x566d6c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x566d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4048, 8)` | Store value to memory address |
| 48 | `0x566d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 49 | `0x566d70` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000020, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x566d70` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x566d70` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x566d70` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x566d70` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x566d70` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x566d70` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x566d70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x566d70` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x566d70` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x566d70` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x566d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 61 | `0x566d74` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x566d74` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x566d74` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x566d78` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 65 | `0x566d88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 66 | `0x566d88` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 67 | `0x566d88` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| groupId | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |
| pSyncAnim | (register, 0x4008, 8) | ? | — | 53 | 66 | 13 |
| animId | (register, 0x4018, 4) | ? | — | 40 | 40 | 0 |
| pLVar1 | (unique, 0x10000020, 8) | ? | — | 204 | 258 | 54 |
| pLVar1 | (register, 0x4048, 8) | ? | — | 94 | 204 | 110 |
| pLVar1 | (register, 0x4048, 8) | ? | — | 90 | 204 | 114 |
| pLVar2 | (register, 0x40a8, 8) | ? | — | 51 | 294 | 243 |
| this | (register, 0x4000, 8) | ? | — | 40 | 292 | 252 |
| pClump | (register, 0x4000, 8) | ? | — | 282 | 282 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| groupId | AssocGroupId | 1 |
| pSyncAnim | CAnimBlendAssociation * | 1 |
| animId | AnimationId | 1 |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar1 | (register, 0x4048, 8) | 0x566d70 | STORE@0x566d70 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x566ce0 | — |
| block_1 | BlockNode | B1 | 0x566d2c | — |
| block_2 | BlockNode | B2 | 0x566d50 | — |
| block_3 | BlockNode | B3 | 0x566d34 | — |
| block_4 | BlockNode | B4 | 0x566d5c | — |
| block_5 | BlockNode | B5 | 0x566d68 | — |
| block_6 | BlockNode | B6 | 0x566d70 | — |
| stmt_0 | StmtNode | assignment | 0x566cf8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x566d0c | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | call | 0x566d10 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31ddb0, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x566d10 | 3 |
| expr_7 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x28, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x566d10 | 4 |
| expr_9 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x566d1c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_12 | StmtNode | load | 0x566d20 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x566d20 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x566d20 | 8 |
| expr_17 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x566d20 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x566d20 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b8, 8) (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x566d28 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x566d28 | 12 |
| expr_25 | ExprNode | None (ram, 0x566d50, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x566d2c | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x566d2c | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x566d30 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001d, 2), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x566d30 | 16 |
| expr_33 | ExprNode | None (ram, 0x566d50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x566d30 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001b, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x566d30 | 18 |
| expr_37 | ExprNode | (unique, 0x1000001d, 2) (unique, 0x1000001b, 2), (const, 0x1, 2) | — | — |
| stmt_38 | StmtNode | call | 0x566d3c | 19 |
| expr_39 | ExprNode | None (ram, 0x325e50, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x566d3c | 20 |
| expr_41 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x566d3c | 21 |
| expr_43 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | load | 0x566d40 | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x566d40 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x566d44 | 24 |
| expr_49 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_50 | StmtNode | store | 0x566d48 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x566d48 | 26 |
| expr_53 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x566d48 | 27 |
| expr_55 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x566d48 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x566d4c | 29 |
| expr_59 | ExprNode | None (ram, 0x566d5c, 1) | — | — |
| stmt_60 | StmtNode | call | 0x566d58 | 30 |
| expr_61 | ExprNode | None (ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x566d58 | 31 |
| expr_63 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x7d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x566d58 | 32 |
| expr_65 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x7d, 4) | — | — |
| stmt_66 | StmtNode | load | 0x566d5c | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x566d5c | 34 |
| expr_69 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x566d5c | 35 |
| expr_71 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x566d5c | 36 |
| expr_73 | ExprNode | (unique, 0x10000058, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x566d60 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x566d64 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x566d64 | 39 |
| expr_79 | ExprNode | None (ram, 0x566d70, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x566d64 | 40 |
| expr_81 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x566d68 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x566d68 | 42 |
| expr_85 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x58, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x566d68 | 43 |
| expr_87 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x58, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x566d68 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x566d6c | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x566d6c | 46 |
| expr_93 | ExprNode | (unique, 0x10000068, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x566d70 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | store | 0x566d70 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x566d70 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (unique, 0x10000020, 8), (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x566d70 | 50 |
| expr_101 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x5e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x566d70 | 51 |
| expr_103 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x60, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x566d70 | 52 |
| expr_105 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x566d70 | 53 |
| expr_107 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x566d70 | 54 |
| expr_109 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x60, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x566d70 | 55 |
| expr_111 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x566d70 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x566d70 | 57 |
| expr_115 | ExprNode | (unique, 0x10000078, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x566d70 | 58 |
| expr_117 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x566d70 | 59 |
| expr_119 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x566d74 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x566d74 | 61 |
| expr_123 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x62, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x566d74 | 62 |
| expr_125 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x62, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x566d74 | 63 |
| expr_127 | ExprNode | (unique, 0x10000090, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x566d78 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x566d88 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x566d88 | 66 |
| expr_133 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x566d88 | 67 |
| expr_135 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566cf8 | (register, 0x4048, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x566d0c | (unique, 0x24100, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 2 | 0x566d10 | (register, 0x4000, 8) = (ram, 0x31ddb0, 8)((unique, 0x24100, 8), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x31ddb0, 8), (unique, 0x24100, 8), (register, 0x4018, 4) | inferred |
| 3 | 0x566d10 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x28, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x28, 4) | inferred |
| 4 | 0x566d10 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x28, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x28, 4) | inferred |
| 5 | 0x566d1c | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 6 | 0x566d20 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 7 | 0x566d20 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x566d20 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 9 | 0x566d20 | (unique, 0xe300, 8) = ptradd((unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000098, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 10 | 0x566d20 | (unique, 0x100000b8, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000b8, 8) | (unique, 0xe300, 8) | inferred |
| 11 | 0x566d28 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x566d28 | if ((unique, 0x31600, 1)) goto (ram, 0x566d50, 1) |  | (ram, 0x566d50, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x566d2c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x566d2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 15 | 0x566d30 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001d, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000001d, 2), (const, 0x0, 2) | inferred |
| 16 | 0x566d30 | if ((unique, 0x30c00, 1)) goto (ram, 0x566d50, 1) |  | (ram, 0x566d50, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x566d30 | (unique, 0x1000001b, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x1000001b, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 18 | 0x566d30 | (unique, 0x1000001d, 2) = int_and((unique, 0x1000001b, 2), (const, 0x1, 2)) | (unique, 0x1000001d, 2) | (unique, 0x1000001b, 2), (const, 0x1, 2) | inferred |
| 19 | 0x566d3c | (ram, 0x325e50, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x325e50, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x566d3c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x42, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x42, 4) | inferred |
| 21 | 0x566d3c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x42, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x42, 4) | inferred |
| 22 | 0x566d40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x566d40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 24 | 0x566d44 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 25 | 0x566d48 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 26 | 0x566d48 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x4a, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x4a, 4) | inferred |
| 27 | 0x566d48 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x4a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x4a, 4) | inferred |
| 28 | 0x566d48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 29 | 0x566d4c | branch((ram, 0x566d5c, 1)) |  | (ram, 0x566d5c, 1) | inferred |
| 30 | 0x566d58 | (ram, 0x31bb10, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x566d58 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x7d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x7d, 4) | inferred |
| 32 | 0x566d58 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x7d, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x7d, 4) | inferred |
| 33 | 0x566d5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 34 | 0x566d5c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 35 | 0x566d5c | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 36 | 0x566d5c | (unique, 0x10000058, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x566d60 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x566d64 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 39 | 0x566d64 | if ((unique, 0x31600, 1)) goto (ram, 0x566d70, 1) |  | (ram, 0x566d70, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x566d64 | (unique, 0x10000020, 8) = copy((const, 0x0, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x566d68 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 42 | 0x566d68 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x58, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x58, 4) | inferred |
| 43 | 0x566d68 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x58, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x58, 4) | inferred |
| 44 | 0x566d68 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 45 | 0x566d6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 46 | 0x566d6c | (unique, 0x10000068, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x566d70 | *((unique, 0x10000078, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4048, 8) | exact |
| 48 | 0x566d70 | *((unique, 0x74100, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a8, 8) | exact |
| 49 | 0x566d70 | (register, 0x4048, 8) = phi((unique, 0x10000020, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000020, 8), (register, 0x4048, 8) | inferred |
| 50 | 0x566d70 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x5e, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x5e, 4) | inferred |
| 51 | 0x566d70 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x60, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x60, 4) | inferred |
| 52 | 0x566d70 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 53 | 0x566d70 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x5e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x5e, 4) | inferred |
| 54 | 0x566d70 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x60, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x60, 4) | inferred |
| 55 | 0x566d70 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 56 | 0x566d70 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 57 | 0x566d70 | (unique, 0x10000078, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 58 | 0x566d70 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 59 | 0x566d70 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 60 | 0x566d74 | *((unique, 0x10000090, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x23700, 8) | exact |
| 61 | 0x566d74 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x62, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x62, 4) | inferred |
| 62 | 0x566d74 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x62, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x62, 4) | inferred |
| 63 | 0x566d74 | (unique, 0x10000090, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 64 | 0x566d78 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x566d88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x566d88 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 67 | 0x566d88 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x566ce0\n0x566d28"]
    BB1["Block 1\n0x566d2c\n0x566d30"]
    BB2["Block 2\n0x566d50\n0x566d58"]
    BB3["Block 3\n0x566d34\n0x566d4c"]
    BB4["Block 4\n0x566d5c\n0x566d64"]
    BB5["Block 5\n0x566d68\n0x566d6c"]
    BB6["Block 6\n0x566d70\n0x566d88"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566ce0 | 0x566d28 | 0 | 2 |
| 1 | 0x566d2c | 0x566d30 | 1 | 2 |
| 2 | 0x566d50 | 0x566d58 | 2 | 1 |
| 3 | 0x566d34 | 0x566d4c | 1 | 1 |
| 4 | 0x566d5c | 0x566d64 | 2 | 2 |
| 5 | 0x566d68 | 0x566d6c | 1 | 1 |
| 6 | 0x566d70 | 0x566d88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x566ce0\n0x566d2b"]
    BB1["Block 1\n0x566d2c\n0x566d33"]
    BB2["Block 2\n0x566d34\n0x566d4f"]
    BB3["Block 3\n0x566d50\n0x566d5b"]
    BB4["Block 4\n0x566d5c\n0x566d67"]
    BB5["Block 5\n0x566d68\n0x566d6f"]
    BB6["Block 6\n0x566d70\n0x566d8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x566ce0 | 0x566d2b | 19 |
| 1 | 0x566d2c | 0x566d33 | 2 |
| 2 | 0x566d34 | 0x566d4f | 7 |
| 3 | 0x566d50 | 0x566d5b | 3 |
| 4 | 0x566d5c | 0x566d67 | 3 |
| 5 | 0x566d68 | 0x566d6f | 2 |
| 6 | 0x566d70 | 0x566d8b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | groupId | AssocGroupId |
| parameter | pSyncAnim | CAnimBlendAssociation * |
| parameter | animId | AnimationId |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ddb0, 8) |
| call_arg | callee: (ram, 0x325e50, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31bb10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddAnimationAndSync["AddAnimationAndSync"]
    CopyAnimation_callee["CopyAnimation"]
    AddAnimationAndSync -->|"call"| CopyAnimation_callee
    SyncAnimation_callee["SyncAnimation"]
    AddAnimationAndSync -->|"call"| SyncAnimation_callee
    Start_callee["Start"]
    AddAnimationAndSync -->|"call"| Start_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x31ddb0` | `0x566d10` | No | Yes | CopyAnimation |
| `SyncAnimation` | `CAnimBlendAssociation` | `0x325e50` | `0x566d3c` | No | Yes | SyncAnimation |
| `Start` | `CAnimBlendAssociation` | `0x31bb10` | `0x566d58` | No | Yes | Start |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875f20` | — | — | INDIRECTION | No | Yes |
| `0x8c5a88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimManager::AddAnimationAndSync | CAnimManager | WRITE | Yes | Yes |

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

