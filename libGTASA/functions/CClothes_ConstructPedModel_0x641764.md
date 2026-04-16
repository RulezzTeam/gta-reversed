# Function: `ConstructPedModel`

> **Qualified Name:** `CClothes::ConstructPedModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x641764` |
| **Signature** | `void ConstructPedModel(uint32 modelId, CPedClothesDesc * clothesDesc, CPedClothesDesc * pOldClothesDesc, bool bCutsceneVersion)` |
| **Return Type** | `void` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x641764` .. `0x641847` |

## Function Metadata

**Comment:**

clothes.cpp:461
DWARF DIE: bc4bd0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x641764
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: void ConstructPedModel(uint32 modelId, CPedClothesDesc * clothesDesc, CPedClothesDesc * pOldClothesDesc, bool bCutsceneVersion)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: RwTexDictionaryCreate @ 0x31a2e0 | (global)
 * CALLEE: CreateSkinnedClump @ 0x327380 | CClothesBuilder
 * CALLEE: RequestMotionGroupAnims @ 0x6418bc | CClothes
 * CALLEE: AddTexDictionaryRef @ 0x324ca0 | CBaseModelInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveTexDictionaryRef @ 0x31ee40 | CBaseModelInfo
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: Resume @ 0x32f900 | CTimer
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: RpClump * | RpClump
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

/* clothes.cpp:461
   DWARF DIE: bc4bd0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothes::ConstructPedModel
               (uint32 modelId,CPedClothesDesc *clothesDesc,CPedClothesDesc *pOldClothesDesc,
               bool bCutsceneVersion)

{
  RwTexDictionary *pTxd;
  CBaseModelInfo *this;
  RpClump *pRVar1;
  
                    /* Unresolved local var: CClumpModelInfo * pBonesModelInfo@[???]
                       Unresolved local var: RpClump * pBonesClump@[???]
                       Unresolved local var: RwTexDictionary * pTxd@[???]
                       Unresolved local var: RpClump * pPedClump@[???]
                       Unresolved local var: CPedModelInfo * pPedModelInfo@[???] */
  CTimer::Suspend();
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline RwTexDictionary * GetTxd(int32 index) */
  this = CModelInfo::ms_modelInfoPtrs[(int)modelId];
                    /* Begin: inline ReturnType * GetSlot(CPool<TxdDef,_TxdDef> * this, int32 index)
                        */
  pRVar1 = (RpClump *)this->m_pRwObject;
  pTxd = *(RwTexDictionary **)CTxdStore::ms_pTxdPool->m_aStorage[this->m_txdIndex];
  if (pTxd == (RwTexDictionary *)0x0) {
    pTxd = RwTexDictionaryCreate();
                    /* Begin: inline void SetTxd(int32 index, RwTexDictionary * newTxd) */
                    /* Begin: inline ReturnType * GetSlot(CPool<TxdDef,_TxdDef> * this, int32 index)
                        */
    *(RwTexDictionary **)CTxdStore::ms_pTxdPool->m_aStorage[this->m_txdIndex] = pTxd;
  }
  pRVar1 = CClothesBuilder::CreateSkinnedClump
                     (pRVar1,pTxd,clothesDesc,pOldClothesDesc,bCutsceneVersion);
  if (pRVar1 != (RpClump *)0x0) {
    RequestMotionGroupAnims();
    CBaseModelInfo::AddTexDictionaryRef(this);
    (*this->_vptr_CBaseModelInfo[9])(this);
    (*this->_vptr_CBaseModelInfo[0x11])(this,pRVar1);
    CBaseModelInfo::RemoveTexDictionaryRef(this);
    CStreaming::LoadAllRequestedModels(true);
  }
  CTimer::Resume();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x641788` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 1 | `0x641788` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x641798` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000d4, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x641798` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x641798` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x641798` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005c, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x641798` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 7 | `0x6417a0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x6417a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x6417a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6417a8` | **LOAD** | `(unique, 0x100000d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6417a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6417a8` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 13 | `0x6417b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 14 | `0x6417b0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6417b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 16 | `0x6417b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6417b4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6417b4` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 19 | `0x6417b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x6417b8` | **CBRANCH** | `` | `(ram, 0x6417d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6417bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a2e0, 8)` | Direct function call |
| 22 | `0x6417bc` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6417c4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x6417c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6417c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6417cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 27 | `0x6417cc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6417d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 29 | `0x6417d4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6417d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6417d4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6417d4` | **CAST** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 33 | `0x6417d8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6417d8` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6417e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327380, 8), (register, 0x40b8, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 36 | `0x6417e8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6417f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6417f0` | **CBRANCH** | `` | `(ram, 0x641834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6417f4` | **CALL** | `` | `(ram, 0x6418bc, 8)` | Direct function call |
| 40 | `0x6417f4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6417fc` | **CALL** | `` | `(ram, 0x324ca0, 8), (register, 0x4098, 8)` | Direct function call |
| 42 | `0x6417fc` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x641800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 44 | `0x641800` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x641808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x641808` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x64180c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x64180c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x641810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 50 | `0x641810` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x64181c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x64181c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x641820` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x641820` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x641828` | **CALL** | `` | `(ram, 0x31ee40, 8), (register, 0x4098, 8)` | Direct function call |
| 56 | `0x641828` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x641830` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x1, 1)` | Direct function call |
| 58 | `0x641830` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x641834` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x641844` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 61 | `0x641844` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x641844` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x641844` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clothesDesc | (register, 0x4008, 8) | ? | — | 88 | 88 | 0 |
| modelId | (register, 0x4000, 4) | ? | — | 472 | 472 | 0 |
| bCutsceneVersion | (register, 0x4018, 1) | ? | — | 88 | 88 | 0 |
| this | (register, 0x4098, 8) | ? | — | 45 | 465 | 420 |
| pOldClothesDesc | (register, 0x4010, 8) | ? | — | 88 | 88 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 88 | 113 | 25 |
| pRVar1 | (register, 0x40b8, 8) | ? | — | 88 | 473 | 385 |
| pTxd | (register, 0x4000, 8) | ? | — | 66 | 270 | 204 |
| pTxd | (register, 0x4008, 8) | ? | — | 88 | 270 | 182 |
| pTxd | (register, 0x4008, 8) | ? | — | 62 | 270 | 208 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clothesDesc | CPedClothesDesc * | 1 |
| modelId | typedef uint32 dword | 1 |
| bCutsceneVersion | bool | 1 |
| pOldClothesDesc | CPedClothesDesc * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTxd | (register, 0x4008, 8) | 0x6417d8 | CALL@0x6417e8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 27

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x641764 | — |
| block_1 | BlockNode | B1 | 0x6417bc | — |
| block_2 | BlockNode | B2 | 0x6417d8 | — |
| block_3 | BlockNode | B3 | 0x6417f4 | — |
| block_4 | BlockNode | B4 | 0x641834 | — |
| stmt_0 | StmtNode | call | 0x641788 | 0 |
| expr_1 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x641788 | 1 |
| expr_3 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x641798 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000d4, 4) | — | — |
| stmt_6 | StmtNode | load | 0x641798 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x641798 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x641798 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005c, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | assignment | 0x641798 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d4, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6417a0 | 7 |
| expr_15 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6417a0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6417a0 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6417a8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6417a8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6417a8 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6417b0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6417b0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007c, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6417b4 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6417b4 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_34 | StmtNode | assignment | 0x6417b4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6417b4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6417b8 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6417b8 | 20 |
| expr_41 | ExprNode | None (ram, 0x6417d8, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6417bc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31a2e0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6417bc | 22 |
| expr_45 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6417c4 | 23 |
| expr_47 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6417c4 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x6417c4 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6417cc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6417cc | 27 |
| expr_55 | ExprNode | (unique, 0x1000008c, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6417d4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6417d4 | 29 |
| expr_59 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6417d4 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_62 | StmtNode | assignment | 0x6417d4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6417d4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6417d8 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6417d8 | 34 |
| expr_69 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6417e8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x327380, 8), (register, 0x40b8, 8), (register, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x6417e8 | 36 |
| expr_73 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x58, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6417f0 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6417f0 | 38 |
| expr_77 | ExprNode | None (ram, 0x641834, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x6417f4 | 39 |
| expr_79 | ExprNode | None (ram, 0x6418bc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6417f4 | 40 |
| expr_81 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x5d, 4) | — | — |
| stmt_82 | StmtNode | call | 0x6417fc | 41 |
| expr_83 | ExprNode | None (ram, 0x324ca0, 8), (register, 0x4098, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6417fc | 42 |
| expr_85 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x60, 4) | — | — |
| stmt_86 | StmtNode | load | 0x641800 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x641800 | 44 |
| expr_89 | ExprNode | (unique, 0x10000094, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x641808 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x641808 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x64180c | 47 |
| expr_95 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x64180c | 48 |
| expr_97 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x68, 4) | — | — |
| stmt_98 | StmtNode | load | 0x641810 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x641810 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x64181c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x64181c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x641820 | 53 |
| expr_107 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x641820 | 54 |
| expr_109 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x71, 4) | — | — |
| stmt_110 | StmtNode | call | 0x641828 | 55 |
| expr_111 | ExprNode | None (ram, 0x31ee40, 8), (register, 0x4098, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x641828 | 56 |
| expr_113 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x74, 4) | — | — |
| stmt_114 | StmtNode | call | 0x641830 | 57 |
| expr_115 | ExprNode | None (ram, 0x32f810, 8), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x641830 | 58 |
| expr_117 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x77, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x641834 | 59 |
| expr_119 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_120 | StmtNode | call | 0x641844 | 60 |
| expr_121 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_122 | StmtNode | return | 0x641844 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x641844 | 62 |
| expr_125 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x91, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x641844 | 63 |
| expr_127 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x641788 | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 1 | 0x641788 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x24, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x24, 4) | inferred |
| 2 | 0x641798 | (unique, 0xb700, 8) = int_sext((unique, 0x100000d4, 4)) | (unique, 0xb700, 8) | (unique, 0x100000d4, 4) | inferred |
| 3 | 0x641798 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x641798 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 5 | 0x641798 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005c, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005c, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 6 | 0x641798 | (unique, 0x100000d4, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000d4, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x6417a0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x6417a0 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 9 | 0x6417a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x24, 8) | inferred |
| 10 | 0x6417a8 | (unique, 0x100000d8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6417a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x40, 8) | inferred |
| 12 | 0x6417a8 | (register, 0x40b8, 8) = cast((unique, 0x100000d8, 8)) | (register, 0x40b8, 8) | (unique, 0x100000d8, 8) | inferred |
| 13 | 0x6417b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 14 | 0x6417b0 | (unique, 0x1000007c, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6417b4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 16 | 0x6417b4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 17 | 0x6417b4 | (unique, 0x100000ac, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6417b4 | (unique, 0x100000e0, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000ac, 8) | inferred |
| 19 | 0x6417b8 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6417b8 | if ((unique, 0x31400, 1)) goto (ram, 0x6417d8, 1) |  | (ram, 0x6417d8, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x6417bc | (register, 0x4000, 8) = (ram, 0x31a2e0, 8)() | (register, 0x4000, 8) | (ram, 0x31a2e0, 8) | inferred |
| 22 | 0x6417bc | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x42, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x42, 4) | inferred |
| 23 | 0x6417c4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x6417c4 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 25 | 0x6417c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x24, 8) | inferred |
| 26 | 0x6417cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 27 | 0x6417cc | (unique, 0x1000008c, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6417d4 | *((unique, 0x100000e8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (register, 0x4000, 8) | exact |
| 29 | 0x6417d4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x51, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x51, 4) | inferred |
| 30 | 0x6417d4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 31 | 0x6417d4 | (unique, 0x100000bc, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6417d4 | (unique, 0x100000e8, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000bc, 8) | inferred |
| 33 | 0x6417d8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x6417d8 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 35 | 0x6417e8 | (register, 0x4000, 8) = (ram, 0x327380, 8)((register, 0x40b8, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) | (register, 0x4000, 8) | (ram, 0x327380, 8), (register, 0x40b8, 8), (register, 0x4008, 8), (... | inferred |
| 36 | 0x6417e8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x58, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x58, 4) | inferred |
| 37 | 0x6417f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6417f0 | if ((unique, 0x31600, 1)) goto (ram, 0x641834, 1) |  | (ram, 0x641834, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6417f4 | (ram, 0x6418bc, 8)() |  | (ram, 0x6418bc, 8) | inferred |
| 40 | 0x6417f4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x5d, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x5d, 4) | inferred |
| 41 | 0x6417fc | (ram, 0x324ca0, 8)((register, 0x4098, 8)) |  | (ram, 0x324ca0, 8), (register, 0x4098, 8) | inferred |
| 42 | 0x6417fc | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x60, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x60, 4) | inferred |
| 43 | 0x641800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 44 | 0x641800 | (unique, 0x10000094, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 45 | 0x641808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x641808 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 47 | 0x64180c | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 48 | 0x64180c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x68, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x68, 4) | inferred |
| 49 | 0x641810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 50 | 0x641810 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 51 | 0x64181c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x64181c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 53 | 0x641820 | (register, 0x4040, 8)((register, 0x4098, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x641820 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x71, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x71, 4) | inferred |
| 55 | 0x641828 | (ram, 0x31ee40, 8)((register, 0x4098, 8)) |  | (ram, 0x31ee40, 8), (register, 0x4098, 8) | inferred |
| 56 | 0x641828 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x74, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x74, 4) | inferred |
| 57 | 0x641830 | (ram, 0x32f810, 8)((const, 0x1, 1)) |  | (ram, 0x32f810, 8), (const, 0x1, 1) | inferred |
| 58 | 0x641830 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x77, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x77, 4) | inferred |
| 59 | 0x641834 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 60 | 0x641844 | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 61 | 0x641844 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x641844 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x91, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x91, 4) | inferred |
| 63 | 0x641844 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x641764\n0x6417b8"]
    BB1["Block 1\n0x6417bc\n0x6417d4"]
    BB2["Block 2\n0x6417d8\n0x6417f0"]
    BB3["Block 3\n0x6417f4\n0x641830"]
    BB4["Block 4\n0x641834\n0x641844"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x641764 | 0x6417b8 | 0 | 2 |
| 1 | 0x6417bc | 0x6417d4 | 1 | 1 |
| 2 | 0x6417d8 | 0x6417f0 | 2 | 2 |
| 3 | 0x6417f4 | 0x641830 | 1 | 1 |
| 4 | 0x641834 | 0x641844 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x641764\n0x6417bb"]
    BB1["Block 1\n0x6417bc\n0x6417d7"]
    BB2["Block 2\n0x6417d8\n0x6417f3"]
    BB3["Block 3\n0x6417f4\n0x641833"]
    BB4["Block 4\n0x641834\n0x641847"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x641764 | 0x6417bb | 22 |
| 1 | 0x6417bc | 0x6417d7 | 7 |
| 2 | 0x6417d8 | 0x6417f3 | 7 |
| 3 | 0x6417f4 | 0x641833 | 16 |
| 4 | 0x641834 | 0x641847 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clothesDesc | CPedClothesDesc * |
| parameter | modelId | typedef uint32 dword |
| parameter | bCutsceneVersion | bool |
| parameter | pOldClothesDesc | CPedClothesDesc * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x31a2e0, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| call_arg | callee: (ram, 0x327380, 8) |
| call_arg | callee: (ram, 0x6418bc, 8) |
| call_arg | callee: (ram, 0x324ca0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ee40, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConstructPedModel["ConstructPedModel"]
    RebuildPlayer_caller["RebuildPlayer"]
    RebuildPlayer_caller --> ConstructPedModel
    RebuildCutscenePlayer_caller["RebuildCutscenePlayer"]
    RebuildCutscenePlayer_caller --> ConstructPedModel
    Suspend_callee["Suspend"]
    ConstructPedModel -->|"call"| Suspend_callee
    RwTexDictionaryCreate_callee["RwTexDictionaryCreate"]
    ConstructPedModel -->|"call"| RwTexDictionaryCreate_callee
    CreateSkinnedClump_callee["CreateSkinnedClump"]
    ConstructPedModel -->|"call"| CreateSkinnedClump_callee
    RequestMotionGroupAnims_callee["RequestMotionGroupAnims"]
    ConstructPedModel -->|"call"| RequestMotionGroupAnims_callee
    AddTexDictionaryRef_callee["AddTexDictionaryRef"]
    ConstructPedModel -->|"call"| AddTexDictionaryRef_callee
    None_callee[""]
    ConstructPedModel --->|"indirect"| None_callee
    None_callee[""]
    ConstructPedModel --->|"indirect"| None_callee
    RemoveTexDictionaryRef_callee["RemoveTexDictionaryRef"]
    ConstructPedModel -->|"call"| RemoveTexDictionaryRef_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    ConstructPedModel -->|"call"| LoadAllRequestedModels_callee
    Resume_callee["Resume"]
    ConstructPedModel -->|"call"| Resume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RebuildPlayer` | `CClothes` | `0x640cdc` |
| `RebuildCutscenePlayer` | `CClothes` | `0x641700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Suspend` | `CTimer` | `0x326440` | `0x641788` | No | Yes | Suspend |
| `RwTexDictionaryCreate` | `—` | `0x31a2e0` | `0x6417bc` | No | Yes | RwTexDictionaryCreate |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x327380` | `0x6417e8` | No | Yes | CreateSkinnedClump |
| `RequestMotionGroupAnims` | `CClothes` | `0x6418bc` | `0x6417f4` | No | No |  |
| `AddTexDictionaryRef` | `CBaseModelInfo` | `0x324ca0` | `0x6417fc` | No | Yes | AddTexDictionaryRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x64180c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x641820` | Yes | No |  |
| `RemoveTexDictionaryRef` | `CBaseModelInfo` | `0x31ee40` | `0x641828` | No | Yes | RemoveTexDictionaryRef |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x641830` | No | Yes | LoadAllRequestedModels |
| `Resume` | `CTimer` | `0x32f900` | `0x641844` | No | Yes | Resume |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87afe0` | — | — | INDIRECTION | No | Yes |
| `0x8dab28` | — | — | DATA | No | Yes |
| `0x640d8c` | CClothes::RebuildPlayer | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641760` | CClothes::RebuildCutscenePlayer | CClothes | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CClothes::ConstructPedModel | CClothes | WRITE | Yes | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

