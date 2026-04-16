# Function: `AreFriends`

> **Qualified Name:** `CPedIntelligence::AreFriends`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bdfc8` |
| **Signature** | `bool AreFriends(CPed * ped1, CPed * ped2)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x6bdfc8` .. `0x6be0b7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4910
DWARF DIE: de96df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bdfc8
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool AreFriends(CPed * ped1, CPed * ped2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAcquaintances @ 0x323d20 | CAcquaintance
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * TYPE: CPed * | CPed
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4910
   DWARF DIE: de96df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedIntelligence::AreFriends(CPed *ped1,CPed *ped2)

{
  bool bVar1;
  uint32 uVar2;
  uint32 uVar3;
  uint32 uVar4;
  CPedIntelligence *pCVar5;
  
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  pCVar5 = ped1->m_pPedIntelligence;
                    /* Begin: inline bool IsFriendlyWith(CPedIntelligence * this, CPed * otherPed)
                       Unresolved local var: int32 nBitFieldRespect@[???]
                       Unresolved local var: int32 nBitFieldLike@[???]
                       Unresolved local var: int32 pedflag@[???] */
  uVar2 = CAcquaintance::GetAcquaintances(&pCVar5->m_pPed->m_acquaintances,0);
  bVar1 = true;
  uVar3 = CAcquaintance::GetAcquaintances(&pCVar5->m_pPed->m_acquaintances,1);
  uVar4 = CPedType::GetPedFlag(ped2->m_nPedType);
                    /* Begin: inline int32 GetPedType(CPed * this) */
  if (((uVar4 & (uVar3 | uVar2)) == 0) && (pCVar5->m_pPed->m_nPedType != ped2->m_nPedType)) {
    pCVar5 = ped2->m_pPedIntelligence;
                    /* Begin: inline bool IsFriendlyWith(CPedIntelligence * this, CPed * otherPed)
                       Unresolved local var: int32 nBitFieldRespect@[???]
                       Unresolved local var: int32 nBitFieldLike@[???]
                       Unresolved local var: int32 pedflag@[???] */
    uVar2 = CAcquaintance::GetAcquaintances(&pCVar5->m_pPed->m_acquaintances,0);
    bVar1 = true;
    uVar3 = CAcquaintance::GetAcquaintances(&pCVar5->m_pPed->m_acquaintances,1);
    uVar4 = CPedType::GetPedFlag(ped1->m_nPedType);
                    /* Begin: inline int32 GetPedType(CPed * this) */
    if (((uVar4 & uVar2) == 0) && (pCVar5->m_pPed->m_nPedType != ped1->m_nPedType)) {
      bVar1 = (uVar4 & uVar3) != 0;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bdfe0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6bdfe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bdfec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 3 | `0x6bdfec` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bdff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bdff4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 6 | `0x6bdff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 7 | `0x6bdff8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6be004` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x6be008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6be00c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 11 | `0x6be010` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6be010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6be01c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 14 | `0x6be020` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise OR |
| 15 | `0x6be024` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (unique, 0x5a100, 4)` | Bitwise AND |
| 16 | `0x6be028` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x6be028` | **CBRANCH** | `` | `(ram, 0x6be0a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6be02c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 19 | `0x6be02c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6be030` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6be030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6be034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6be034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6be038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 25 | `0x6be03c` | **CBRANCH** | `` | `(ram, 0x6be0a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6be040` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6be040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6be048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 29 | `0x6be048` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6be04c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6be050` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 32 | `0x6be054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 33 | `0x6be054` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6be060` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x6be064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6be068` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 37 | `0x6be06c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6be06c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6be078` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 40 | `0x6be07c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 41 | `0x6be080` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x6be080` | **CBRANCH** | `` | `(ram, 0x6be0a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6be084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 44 | `0x6be084` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6be088` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x6be088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6be08c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6be08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6be090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 50 | `0x6be094` | **CBRANCH** | `` | `(ram, 0x6be0a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6be098` | **INT_AND** | `(unique, 0x7e800, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 52 | `0x6be098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x6be0a0` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6be0b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x6be0b4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped1 | (register, 0x4000, 8) | ? | — | 459 | 470 | 11 |
| ped2 | (register, 0x4008, 8) | ? | — | 462 | 465 | 3 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 94 | 469 | 375 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 33 | 463 | 430 |
| uVar3 | (register, 0x4000, 4) | ? | — | 61 | 69 | 8 |
| uVar3 | (register, 0x4000, 4) | ? | — | 121 | 151 | 30 |
| uVar4 | (register, 0x4000, 4) | ? | — | 68 | 71 | 3 |
| uVar4 | (register, 0x4000, 4) | ? | — | 128 | 151 | 23 |
| bVar1 | (register, 0x108, 1) | ? | — | 153 | 394 | 241 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 281 | 394 | 113 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 394 | 398 | 4 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 394 | 397 | 3 |
| uVar2 | (register, 0x4000, 4) | ? | — | 47 | 69 | 22 |
| uVar2 | (register, 0x4000, 4) | ? | — | 107 | 129 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped1 | CPed * | 1 |
| ped2 | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x40a0, 1) | 0x6be0a0 | COPY@0x6be0b4 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 37

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bdfc8 | — |
| block_1 | BlockNode | B1 | 0x6be02c | — |
| block_2 | BlockNode | B2 | 0x6be040 | — |
| block_3 | BlockNode | B3 | 0x6be084 | — |
| block_4 | BlockNode | B4 | 0x6be098 | — |
| block_5 | BlockNode | B5 | 0x6be0a0 | — |
| stmt_0 | StmtNode | load | 0x6bdfe0 | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bdfe0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6bdfec | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bdfec | 3 |
| expr_7 | ExprNode | (unique, 0x1000004a, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bdff0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x63c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6bdff4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x6bdff8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bdff8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000052, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6be004 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6be008 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x63c, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6be00c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | load | 0x6be010 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6be010 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6be01c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6be020 | 14 |
| expr_29 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6be024 | 15 |
| expr_31 | ExprNode | (unique, 0x24900, 4) (register, 0x4000, 4), (unique, 0x5a100, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6be028 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6be028 | 17 |
| expr_35 | ExprNode | None (ram, 0x6be0a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6be02c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6be02c | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6be030 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6be030 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6be034 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6be034 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6be038 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6be03c | 25 |
| expr_51 | ExprNode | None (ram, 0x6be0a0, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6be040 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6be040 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6be048 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6be048 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007a, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6be04c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x63c, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6be050 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | load | 0x6be054 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6be054 | 33 |
| expr_67 | ExprNode | (unique, 0x10000082, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6be060 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6be064 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x63c, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6be068 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | load | 0x6be06c | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6be06c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6be078 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6be07c | 40 |
| expr_81 | ExprNode | (unique, 0x24900, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6be080 | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6be080 | 42 |
| expr_85 | ExprNode | None (ram, 0x6be0a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6be084 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6be084 | 44 |
| expr_89 | ExprNode | (unique, 0x10000092, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6be088 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6be088 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6be08c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6be08c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6be090 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6be094 | 50 |
| expr_101 | ExprNode | None (ram, 0x6be0a0, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6be098 | 51 |
| expr_103 | ExprNode | (unique, 0x7e800, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6be098 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6be0a0 | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1), (register... | — | — |
| stmt_108 | StmtNode | return | 0x6be0b4 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6be0b4 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bdfe0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6bdfe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 2 | 0x6bdfec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 3 | 0x6bdfec | (unique, 0x1000004a, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bdff0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x63c, 8) | inferred |
| 5 | 0x6bdff4 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 6 | 0x6bdff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 7 | 0x6bdff8 | (unique, 0x10000052, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6be004 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x6be008 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x63c, 8) | inferred |
| 10 | 0x6be00c | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 11 | 0x6be010 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6be010 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 13 | 0x6be01c | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 14 | 0x6be020 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 15 | 0x6be024 | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (unique, 0x5a100, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (unique, 0x5a100, 4) | inferred |
| 16 | 0x6be028 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 17 | 0x6be028 | if ((unique, 0x31300, 1)) goto (ram, 0x6be0a0, 1) |  | (ram, 0x6be0a0, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x6be02c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 19 | 0x6be02c | (unique, 0x10000062, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6be030 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6be030 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 22 | 0x6be034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6be034 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 24 | 0x6be038 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x6be03c | if ((register, 0x108, 1)) goto (ram, 0x6be0a0, 1) |  | (ram, 0x6be0a0, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6be040 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6be040 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 28 | 0x6be048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 29 | 0x6be048 | (unique, 0x1000007a, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6be04c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x63c, 8) | inferred |
| 31 | 0x6be050 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 32 | 0x6be054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 33 | 0x6be054 | (unique, 0x10000082, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6be060 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x6be064 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x63c, 8) | inferred |
| 36 | 0x6be068 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 37 | 0x6be06c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6be06c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 39 | 0x6be078 | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 40 | 0x6be07c | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 41 | 0x6be080 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 42 | 0x6be080 | if ((unique, 0x31300, 1)) goto (ram, 0x6be0a0, 1) |  | (ram, 0x6be0a0, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x6be084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 44 | 0x6be084 | (unique, 0x10000092, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6be088 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x6be088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 47 | 0x6be08c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6be08c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 49 | 0x6be090 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 50 | 0x6be094 | if ((register, 0x108, 1)) goto (ram, 0x6be0a0, 1) |  | (ram, 0x6be0a0, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6be098 | (unique, 0x7e800, 4) = int_and((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x7e800, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 52 | 0x6be098 | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 53 | 0x6be0a0 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x108, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)... | inferred |
| 54 | 0x6be0b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x6be0b4 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6bdfc8\n0x6be028"]
    BB1["Block 1\n0x6be02c\n0x6be03c"]
    BB2["Block 2\n0x6be040\n0x6be080"]
    BB3["Block 3\n0x6be084\n0x6be094"]
    BB4["Block 4\n0x6be098\n0x6be09c"]
    BB5["Block 5\n0x6be0a0\n0x6be0b4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bdfc8 | 0x6be028 | 0 | 2 |
| 1 | 0x6be02c | 0x6be03c | 1 | 2 |
| 2 | 0x6be040 | 0x6be080 | 1 | 2 |
| 3 | 0x6be084 | 0x6be094 | 1 | 2 |
| 4 | 0x6be098 | 0x6be09c | 1 | 1 |
| 5 | 0x6be0a0 | 0x6be0b4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6bdfc8\n0x6be02b"]
    BB1["Block 1\n0x6be02c\n0x6be03f"]
    BB2["Block 2\n0x6be040\n0x6be083"]
    BB3["Block 3\n0x6be084\n0x6be097"]
    BB4["Block 4\n0x6be098\n0x6be09f"]
    BB5["Block 5\n0x6be0a0\n0x6be0b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bdfc8 | 0x6be02b | 25 |
| 1 | 0x6be02c | 0x6be03f | 5 |
| 2 | 0x6be040 | 0x6be083 | 17 |
| 3 | 0x6be084 | 0x6be097 | 5 |
| 4 | 0x6be098 | 0x6be09f | 2 |
| 5 | 0x6be0a0 | 0x6be0b7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped1 | CPed * |
| parameter | ped2 | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreFriends["AreFriends"]
    AreFriends_caller["AreFriends"]
    AreFriends_caller --> AreFriends
    GetAcquaintances_callee["GetAcquaintances"]
    AreFriends -->|"call"| GetAcquaintances_callee
    GetAcquaintances_callee["GetAcquaintances"]
    AreFriends -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    AreFriends -->|"call"| GetPedFlag_callee
    GetAcquaintances_callee["GetAcquaintances"]
    AreFriends -->|"call"| GetAcquaintances_callee
    GetAcquaintances_callee["GetAcquaintances"]
    AreFriends -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    AreFriends -->|"call"| GetPedFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AreFriends` | `CPedIntelligence` | `0x32bab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6bdff4` | No | Yes | GetAcquaintances |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6be00c` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6be01c` | No | Yes | GetPedFlag |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6be050` | No | Yes | GetAcquaintances |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6be068` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6be078` | No | Yes | GetPedFlag |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e08` | — | — | DATA | No | Yes |
| `0x32babc` | CPedIntelligence::AreFriends | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dc20` | — | — | INDIRECTION | No | Yes |
| `0x8e68b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedIntelligence::AreFriends | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

