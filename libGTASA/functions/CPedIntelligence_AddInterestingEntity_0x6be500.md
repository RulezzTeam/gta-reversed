# Function: `AddInterestingEntity`

> **Qualified Name:** `CPedIntelligence::AddInterestingEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6be500` |
| **Signature** | `void AddInterestingEntity(CPedIntelligence * this, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x6be500` .. `0x6be5ab` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5248
DWARF DIE: de9e56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddInterestingEntity(CPedIntelligence * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6be500
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void AddInterestingEntity(CPedIntelligence * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * * | CEntity
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5248
   DWARF DIE: de9e56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddInterestingEntity(CPedIntelligence * this, CEntity * pEntity)
    */

void __thiscall CPedIntelligence::AddInterestingEntity(CPedIntelligence *this,CEntity *pEntity)

{
  CEntity **ppAddress;
  CEntity **ppAddress_00;
  CEntity *pCVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (this->m_pInterestingEntities[2] != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this->m_pInterestingEntities[2],this->m_pInterestingEntities + 2);
  }
  pCVar1 = this->m_pInterestingEntities[1];
  ppAddress = this->m_pInterestingEntities + 1;
  this->m_pInterestingEntities[2] = pCVar1;
  if (pCVar1 != (CEntity *)0x0) {
    CEntity::RegisterReference(pCVar1,this->m_pInterestingEntities + 2);
    if (*ppAddress != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    }
  }
  pCVar1 = this->m_pInterestingEntities[0];
  ppAddress_00 = this->m_pInterestingEntities;
  this->m_pInterestingEntities[1] = pCVar1;
  if (pCVar1 != (CEntity *)0x0) {
    CEntity::RegisterReference(pCVar1,ppAddress);
    if (*ppAddress_00 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppAddress_00,ppAddress_00);
    }
  }
  *ppAddress_00 = pEntity;
  if (pEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pEntity,ppAddress_00);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6be514` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6be514` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6be514` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6be51c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6be51c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000004c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6be520` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6be520` | **CBRANCH** | `` | `(ram, 0x6be52c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6be528` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x6be52c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6be52c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6be52c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6be530` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6be530` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6be534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 14 | `0x6be534` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6be534` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6be538` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6be538` | **CBRANCH** | `` | `(ram, 0x6be554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6be540` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x6be544` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 20 | `0x6be548` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6be548` | **CBRANCH** | `` | `(ram, 0x6be554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6be550` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 23 | `0x6be554` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6be554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6be558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6be55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x6be55c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6be55c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6be560` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6be560` | **CBRANCH** | `` | `(ram, 0x6be57c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6be568` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 32 | `0x6be56c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 33 | `0x6be570` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6be570` | **CBRANCH** | `` | `(ram, 0x6be57c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6be578` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x6be57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8)` | Store value to memory address |
| 37 | `0x6be580` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6be580` | **CBRANCH** | `` | `(ram, 0x6be59c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6be598` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x6be598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x6be5a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (unique, 0x23700, 8) | ? | — | 58 | 294 | 236 |
| this | (register, 0x4000, 8) | ? | — | 277 | 289 | 12 |
| pEntity | (register, 0x4008, 8) | ? | — | 88 | 112 | 24 |
| ppAddress_00 | (unique, 0x23700, 8) | ? | — | 81 | 288 | 207 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 42 | 56 | 14 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 65 | 79 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 28

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6be500 | — |
| block_1 | BlockNode | B1 | 0x6be524 | — |
| block_2 | BlockNode | B2 | 0x6be52c | — |
| block_3 | BlockNode | B3 | 0x6be53c | — |
| block_4 | BlockNode | B4 | 0x6be54c | — |
| block_5 | BlockNode | B5 | 0x6be554 | — |
| block_6 | BlockNode | B6 | 0x6be564 | — |
| block_7 | BlockNode | B7 | 0x6be574 | — |
| block_8 | BlockNode | B8 | 0x6be57c | — |
| block_9 | BlockNode | B9 | 0x6be59c | — |
| block_10 | BlockNode | B10 | 0x6be584 | — |
| stmt_0 | StmtNode | load | 0x6be514 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6be514 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6be514 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6be51c | 3 |
| expr_7 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6be51c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004c, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6be520 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6be520 | 6 |
| expr_13 | ExprNode | None (ram, 0x6be52c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6be528 | 7 |
| expr_15 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6be52c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6be52c | 9 |
| expr_19 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6be52c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6be530 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6be530 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6be534 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6be534 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6be534 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6be538 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6be538 | 17 |
| expr_35 | ExprNode | None (ram, 0x6be554, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6be540 | 18 |
| expr_37 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6be544 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6be548 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6be548 | 21 |
| expr_43 | ExprNode | None (ram, 0x6be554, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6be550 | 22 |
| expr_45 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6be554 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6be554 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6be558 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6be55c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6be55c | 27 |
| expr_55 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6be55c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009c, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6be560 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6be560 | 30 |
| expr_61 | ExprNode | None (ram, 0x6be57c, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x6be568 | 31 |
| expr_63 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6be56c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6be570 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6be570 | 34 |
| expr_69 | ExprNode | None (ram, 0x6be57c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x6be578 | 35 |
| expr_71 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6be57c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6be580 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6be580 | 38 |
| expr_77 | ExprNode | None (ram, 0x6be59c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x6be598 | 39 |
| expr_79 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | return | 0x6be598 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | return | 0x6be5a8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6be514 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6be514 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 2 | 0x6be514 | (unique, 0xc200, 8) = ptradd((unique, 0x1000003c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6be51c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 4 | 0x6be51c | (unique, 0x23700, 8) = ptradd((unique, 0x1000004c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6be520 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6be520 | if ((unique, 0x31600, 1)) goto (ram, 0x6be52c, 1) |  | (ram, 0x6be52c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6be528 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6be52c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6be52c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 10 | 0x6be52c | (unique, 0xc200, 8) = ptradd((unique, 0x1000005c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6be530 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 12 | 0x6be530 | (unique, 0x23700, 8) = ptradd((unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6be534 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 14 | 0x6be534 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 15 | 0x6be534 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6be538 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6be538 | if ((unique, 0x31600, 1)) goto (ram, 0x6be554, 1) |  | (ram, 0x6be554, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6be540 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x6be544 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 20 | 0x6be548 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6be548 | if ((unique, 0x31600, 1)) goto (ram, 0x6be554, 1) |  | (ram, 0x6be554, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6be550 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x6be554 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6be554 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 25 | 0x6be558 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 26 | 0x6be55c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 27 | 0x6be55c | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 28 | 0x6be55c | (unique, 0xc200, 8) = ptradd((unique, 0x1000009c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6be560 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6be560 | if ((unique, 0x31600, 1)) goto (ram, 0x6be57c, 1) |  | (ram, 0x6be57c, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x6be568 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x6be56c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 33 | 0x6be570 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6be570 | if ((unique, 0x31600, 1)) goto (ram, 0x6be57c, 1) |  | (ram, 0x6be57c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x6be578 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x6be57c | *((unique, 0x23700, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8) | exact |
| 37 | 0x6be580 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6be580 | if ((unique, 0x31600, 1)) goto (ram, 0x6be59c, 1) |  | (ram, 0x6be59c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6be598 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x6be598 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x6be5a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6be500\n0x6be520"]
    BB1["Block 1\n0x6be524\n0x6be528"]
    BB2["Block 2\n0x6be52c\n0x6be538"]
    BB3["Block 3\n0x6be53c\n0x6be548"]
    BB4["Block 4\n0x6be54c\n0x6be550"]
    BB5["Block 5\n0x6be554\n0x6be560"]
    BB6["Block 6\n0x6be564\n0x6be570"]
    BB7["Block 7\n0x6be574\n0x6be578"]
    BB8["Block 8\n0x6be57c\n0x6be580"]
    BB9["Block 9\n0x6be59c\n0x6be5a8"]
    BB10["Block 10\n0x6be584\n0x6be598"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6be500 | 0x6be520 | 0 | 2 |
| 1 | 0x6be524 | 0x6be528 | 1 | 1 |
| 2 | 0x6be52c | 0x6be538 | 2 | 2 |
| 3 | 0x6be53c | 0x6be548 | 1 | 2 |
| 4 | 0x6be54c | 0x6be550 | 1 | 1 |
| 5 | 0x6be554 | 0x6be560 | 3 | 2 |
| 6 | 0x6be564 | 0x6be570 | 1 | 2 |
| 7 | 0x6be574 | 0x6be578 | 1 | 1 |
| 8 | 0x6be57c | 0x6be580 | 3 | 2 |
| 9 | 0x6be59c | 0x6be5a8 | 1 | 0 |
| 10 | 0x6be584 | 0x6be598 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6be500\n0x6be523"]
    BB1["Block 1\n0x6be524\n0x6be52b"]
    BB2["Block 2\n0x6be52c\n0x6be53b"]
    BB3["Block 3\n0x6be53c\n0x6be54b"]
    BB4["Block 4\n0x6be54c\n0x6be553"]
    BB5["Block 5\n0x6be554\n0x6be563"]
    BB6["Block 6\n0x6be564\n0x6be573"]
    BB7["Block 7\n0x6be574\n0x6be57b"]
    BB8["Block 8\n0x6be57c\n0x6be583"]
    BB9["Block 9\n0x6be584\n0x6be59b"]
    BB10["Block 10\n0x6be59c\n0x6be5ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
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
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6be500 | 0x6be523 | 9 |
| 1 | 0x6be524 | 0x6be52b | 2 |
| 2 | 0x6be52c | 0x6be53b | 4 |
| 3 | 0x6be53c | 0x6be54b | 4 |
| 4 | 0x6be54c | 0x6be553 | 2 |
| 5 | 0x6be554 | 0x6be563 | 4 |
| 6 | 0x6be564 | 0x6be573 | 4 |
| 7 | 0x6be574 | 0x6be57b | 2 |
| 8 | 0x6be57c | 0x6be583 | 2 |
| 9 | 0x6be584 | 0x6be59b | 6 |
| 10 | 0x6be59c | 0x6be5ab | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddInterestingEntity["AddInterestingEntity"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddInterestingEntity -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    AddInterestingEntity -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddInterestingEntity -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    AddInterestingEntity -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddInterestingEntity -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    AddInterestingEntity -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6be528` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6be540` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6be550` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6be568` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6be578` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6be598` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dc58` | — | — | INDIRECTION | No | Yes |
| `0x8e6990` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedIntelligence::AddInterestingEntity | CPedIntelligence | WRITE | Yes | Yes |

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

