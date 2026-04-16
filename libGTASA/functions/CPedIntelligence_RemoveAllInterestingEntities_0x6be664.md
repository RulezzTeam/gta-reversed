# Function: `RemoveAllInterestingEntities`

> **Qualified Name:** `CPedIntelligence::RemoveAllInterestingEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6be664` |
| **Signature** | `void RemoveAllInterestingEntities(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x6be664` .. `0x6be6bf` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5301
DWARF DIE: de9f06
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveAllInterestingEntities(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6be664
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void RemoveAllInterestingEntities(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5301
   DWARF DIE: de9f06
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveAllInterestingEntities(CPedIntelligence * this) */

void __thiscall CPedIntelligence::RemoveAllInterestingEntities(CPedIntelligence *this)

{
  CEntity *this_00;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (this->m_pInterestingEntities[0] != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this->m_pInterestingEntities[0],this->m_pInterestingEntities);
  }
  this_00 = this->m_pInterestingEntities[1];
  this->m_pInterestingEntities[0] = (CEntity *)0x0;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,this->m_pInterestingEntities + 1);
  }
  this->m_pInterestingEntities[1] = (CEntity *)0x0;
  if (this->m_pInterestingEntities[2] != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this->m_pInterestingEntities[2],this->m_pInterestingEntities + 2);
  }
  this->m_pInterestingEntities[2] = (CEntity *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6be674` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6be674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6be678` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6be678` | **CBRANCH** | `` | `(ram, 0x6be684, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6be67c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6be680` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x6be684` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6be684` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6be684` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000002e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6be688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x6be688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6be68c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6be68c` | **CBRANCH** | `` | `(ram, 0x6be698, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6be690` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6be690` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000046, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6be694` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x6be698` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6be698` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6be698` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6be69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x6be69c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6be69c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000066, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6be6a0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6be6a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000076, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6be6a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6be6a4` | **CBRANCH** | `` | `(ram, 0x6be6b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6be6ac` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 27 | `0x6be6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x6be6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 45 | 14 |
| this | (register, 0x4000, 8) | ? | — | 153 | 164 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 11

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6be664 | — |
| block_1 | BlockNode | B1 | 0x6be67c | — |
| block_2 | BlockNode | B2 | 0x6be684 | — |
| block_3 | BlockNode | B3 | 0x6be690 | — |
| block_4 | BlockNode | B4 | 0x6be698 | — |
| block_5 | BlockNode | B5 | 0x6be6a8 | — |
| block_6 | BlockNode | B6 | 0x6be6b0 | — |
| stmt_0 | StmtNode | load | 0x6be674 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6be674 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6be678 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6be678 | 3 |
| expr_7 | ExprNode | None (ram, 0x6be684, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6be67c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6be680 | 5 |
| expr_11 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6be684 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6be684 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6be684 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6be688 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6be688 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6be68c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6be68c | 12 |
| expr_25 | ExprNode | None (ram, 0x6be698, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6be690 | 13 |
| expr_27 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6be690 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000046, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6be694 | 15 |
| expr_31 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6be698 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6be698 | 17 |
| expr_35 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6be698 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6be69c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6be69c | 20 |
| expr_41 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6be69c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000066, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6be6a0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6be6a0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000076, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6be6a4 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6be6a4 | 25 |
| expr_51 | ExprNode | None (ram, 0x6be6b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x6be6ac | 26 |
| expr_53 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6be6b0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x6be6bc | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6be674 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6be674 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 2 | 0x6be678 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6be678 | if ((unique, 0x31600, 1)) goto (ram, 0x6be684, 1) |  | (ram, 0x6be684, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6be67c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 5 | 0x6be680 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6be684 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6be684 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 8 | 0x6be684 | (unique, 0xc200, 8) = ptradd((unique, 0x1000002e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6be688 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x6be688 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 11 | 0x6be68c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6be68c | if ((unique, 0x31600, 1)) goto (ram, 0x6be698, 1) |  | (ram, 0x6be698, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6be690 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 14 | 0x6be690 | (unique, 0x23700, 8) = ptradd((unique, 0x10000046, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000046, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6be694 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x6be698 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6be698 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 18 | 0x6be698 | (unique, 0xc200, 8) = ptradd((unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6be69c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x6be69c | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 21 | 0x6be69c | (unique, 0xc200, 8) = ptradd((unique, 0x10000066, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000066, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6be6a0 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 23 | 0x6be6a0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000076, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000076, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6be6a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6be6a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6be6b0, 1) |  | (ram, 0x6be6b0, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x6be6ac | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x6be6b0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 28 | 0x6be6bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6be664\n0x6be678"]
    BB1["Block 1\n0x6be67c\n0x6be680"]
    BB2["Block 2\n0x6be684\n0x6be68c"]
    BB3["Block 3\n0x6be690\n0x6be694"]
    BB4["Block 4\n0x6be698\n0x6be6a4"]
    BB5["Block 5\n0x6be6a8\n0x6be6ac"]
    BB6["Block 6\n0x6be6b0\n0x6be6bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6be664 | 0x6be678 | 0 | 2 |
| 1 | 0x6be67c | 0x6be680 | 1 | 1 |
| 2 | 0x6be684 | 0x6be68c | 2 | 2 |
| 3 | 0x6be690 | 0x6be694 | 1 | 1 |
| 4 | 0x6be698 | 0x6be6a4 | 2 | 2 |
| 5 | 0x6be6a8 | 0x6be6ac | 1 | 1 |
| 6 | 0x6be6b0 | 0x6be6bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6be664\n0x6be67b"]
    BB1["Block 1\n0x6be67c\n0x6be683"]
    BB2["Block 2\n0x6be684\n0x6be68f"]
    BB3["Block 3\n0x6be690\n0x6be697"]
    BB4["Block 4\n0x6be698\n0x6be6a7"]
    BB5["Block 5\n0x6be6a8\n0x6be6af"]
    BB6["Block 6\n0x6be6b0\n0x6be6bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6be664 | 0x6be67b | 6 |
| 1 | 0x6be67c | 0x6be683 | 2 |
| 2 | 0x6be684 | 0x6be68f | 3 |
| 3 | 0x6be690 | 0x6be697 | 2 |
| 4 | 0x6be698 | 0x6be6a7 | 4 |
| 5 | 0x6be6a8 | 0x6be6af | 2 |
| 6 | 0x6be6b0 | 0x6be6bf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllInterestingEntities["RemoveAllInterestingEntities"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveAllInterestingEntities -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveAllInterestingEntities -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveAllInterestingEntities -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6be680` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6be694` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6be6ac` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dc68` | — | — | INDIRECTION | No | Yes |
| `0x8e69d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::RemoveAllInterestingEntities | CPedIntelligence | WRITE | Yes | Yes |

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

