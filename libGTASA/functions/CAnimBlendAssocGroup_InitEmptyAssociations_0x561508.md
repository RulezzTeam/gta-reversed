# Function: `InitEmptyAssociations`

> **Qualified Name:** `CAnimBlendAssocGroup::InitEmptyAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561508` |
| **Signature** | `void InitEmptyAssociations(CAnimBlendAssocGroup * this, RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x561508` .. `0x561573` |

## Function Metadata

**Comment:**

AnimBlendAssocGroup.cpp:330
DWARF DIE: 82541a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitEmptyAssociations(CAnimBlendAssocGroup * this, RpClump * pClump)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561508
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: void InitEmptyAssociations(CAnimBlendAssocGroup * this, RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x322c20 | CAnimBlendStaticAssociation
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 */

/* AnimBlendAssocGroup.cpp:330
   DWARF DIE: 82541a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitEmptyAssociations(CAnimBlendAssocGroup * this, RpClump *
   pClump) */

void __thiscall
CAnimBlendAssocGroup::InitEmptyAssociations(CAnimBlendAssocGroup *this,RpClump *pClump)

{
  CAnimBlendStaticAssociation *this_00;
  int iVar1;
  long lVar2;
  long lVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  iVar1 = this->m_numAssociations;
  if (0 < iVar1) {
    lVar2 = 0;
    lVar3 = 0;
    do {
                    /* Begin: inline bool IsValid(CAnimBlendStaticAssociation * this) */
      this_00 = (CAnimBlendStaticAssociation *)
                ((long)&this->m_aAssociationArray->_vptr_CAnimBlendStaticAssociation + lVar2);
      if (this_00->m_pAnimBlendSequences == (CAnimBlendSequence **)0x0) {
        CAnimBlendStaticAssociation::Init(this_00,pClump,this_00->m_pAnimBlendHierarchy);
        iVar1 = this->m_numAssociations;
      }
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 0x20;
    } while (lVar3 < iVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56151c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x56151c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x561528` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x561528` | **CBRANCH** | `` | `(ram, 0x561564, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56152c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x561530` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x561534` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x561534` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x561534` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x561534` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x561534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x561538` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x561538` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (register, 0x40a8, 8)` | Integer addition |
| 13 | `0x561538` | **CAST** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 14 | `0x561538` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 15 | `0x56153c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x56153c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x561540` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x561540` | **CBRANCH** | `` | `(ram, 0x561554, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x561544` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x561544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56154c` | **CALL** | `` | `(ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 22 | `0x561550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x561550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x561554` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x561554` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x561558` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x56155c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Integer addition |
| 28 | `0x561560` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 29 | `0x561560` | **CBRANCH** | `` | `(ram, 0x561534, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x561570` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 211 | 184 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 63 | 212 | 149 |
| iVar1 | (register, 0x4040, 4) | ? | — | 211 | 212 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 72 | 212 | 140 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 87 | 204 | 117 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 87 | 245 | 158 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 42 | 204 | 162 |
| pClump | (register, 0x4008, 8) | ? | — | 61 | 61 | 0 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 68 | 206 | 138 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 68 | 206 | 138 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 43 | 206 | 163 |
| this | (register, 0x4000, 8) | ? | — | 242 | 248 | 6 |
| this_00 | (unique, 0x24100, 8) | ? | — | 61 | 250 | 189 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| this | CAnimBlendAssocGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x561534 | MULTIEQUAL@0x561554 |
| iVar1 | (register, 0x4040, 4) | 0x561554 | MULTIEQUAL@0x561534, INT_SEXT@0x561558 |
| lVar2 | (register, 0x40a8, 8) | 0x561534 | INT_ADD@0x561538, INT_ADD@0x56155c |
| lVar3 | (register, 0x40b0, 8) | 0x561534 | INT_ADD@0x561554 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 32

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561508 | — |
| block_1 | BlockNode | B1 | 0x56152c | — |
| block_2 | BlockNode | B2 | 0x561534 | — |
| block_3 | BlockNode | B3 | 0x561544 | — |
| block_4 | BlockNode | B4 | 0x561554 | — |
| block_5 | BlockNode | B5 | 0x561564 | — |
| stmt_0 | StmtNode | load | 0x56151c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56151c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x561528 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x561528 | 3 |
| expr_7 | ExprNode | None (ram, 0x561564, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56152c | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x561530 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x561534 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x561534 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x561534 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x561534 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x561534 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x561538 | 11 |
| expr_23 | ExprNode | (unique, 0x10000027, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x561538 | 12 |
| expr_25 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (register, 0x40a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x561538 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000027, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x561538 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000057, 8) | — | — |
| stmt_30 | StmtNode | load | 0x56153c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56153c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x561540 | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x561540 | 18 |
| expr_37 | ExprNode | None (ram, 0x561554, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | load | 0x561544 | 19 |
| expr_39 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x561544 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | call | 0x56154c | 21 |
| expr_43 | ExprNode | None (ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_44 | StmtNode | load | 0x561550 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x561550 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x561554 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x561554 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x561558 | 26 |
| expr_53 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56155c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x561560 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x561560 | 29 |
| expr_59 | ExprNode | None (ram, 0x561534, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | return | 0x561570 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56151c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x56151c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x561528 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x561528 | if ((unique, 0x2400, 1)) goto (ram, 0x561564, 1) |  | (ram, 0x561564, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x56152c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x561530 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x561534 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x561534 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x561534 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x561534 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 10 | 0x561534 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x561538 | (unique, 0x10000027, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x561538 | (unique, 0x10000057, 8) = (unique, 0x1000004f, 8) + (register, 0x40a8, 8) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (register, 0x40a8, 8) | exact |
| 13 | 0x561538 | (unique, 0x1000004f, 8) = cast((unique, 0x10000027, 8)) | (unique, 0x1000004f, 8) | (unique, 0x10000027, 8) | inferred |
| 14 | 0x561538 | (unique, 0x24100, 8) = cast((unique, 0x10000057, 8)) | (unique, 0x24100, 8) | (unique, 0x10000057, 8) | inferred |
| 15 | 0x56153c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x56153c | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 17 | 0x561540 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x561540 | if ((unique, 0x31400, 1)) goto (ram, 0x561554, 1) |  | (ram, 0x561554, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x561544 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x561544 | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8) | inferred |
| 21 | 0x56154c | (ram, 0x322c20, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (r... | inferred |
| 22 | 0x561550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x561550 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x561554 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 25 | 0x561554 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x561558 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 27 | 0x56155c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | exact |
| 28 | 0x561560 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 29 | 0x561560 | if ((unique, 0x2400, 1)) goto (ram, 0x561534, 1) |  | (ram, 0x561534, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x561570 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x561508\n0x561528"]
    BB1["Block 1\n0x56152c\n0x561530"]
    BB2["Block 2\n0x561534\n0x561540"]
    BB3["Block 3\n0x561544\n0x561550"]
    BB4["Block 4\n0x561554\n0x561560"]
    BB5["Block 5\n0x561564\n0x561570"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561508 | 0x561528 | 0 | 2 |
| 1 | 0x56152c | 0x561530 | 1 | 1 |
| 2 | 0x561534 | 0x561540 | 2 | 2 |
| 3 | 0x561544 | 0x561550 | 1 | 1 |
| 4 | 0x561554 | 0x561560 | 2 | 2 |
| 5 | 0x561564 | 0x561570 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x561508\n0x56152b"]
    BB1["Block 1\n0x56152c\n0x561533"]
    BB2["Block 2\n0x561534\n0x561543"]
    BB3["Block 3\n0x561544\n0x561553"]
    BB4["Block 4\n0x561554\n0x561563"]
    BB5["Block 5\n0x561564\n0x561573"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561508 | 0x56152b | 9 |
| 1 | 0x56152c | 0x561533 | 2 |
| 2 | 0x561534 | 0x561543 | 4 |
| 3 | 0x561544 | 0x561553 | 4 |
| 4 | 0x561554 | 0x561563 | 4 |
| 5 | 0x561564 | 0x561573 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | this | CAnimBlendAssocGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322c20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitEmptyAssociations["InitEmptyAssociations"]
    Init_callee["Init"]
    InitEmptyAssociations -->|"call"| Init_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CAnimBlendStaticAssociation` | `0x322c20` | `0x56154c` | No | Yes | Init |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875bb8` | — | — | INDIRECTION | No | Yes |
| `0x8c4cc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimBlendAssocGroup::InitEmptyAssociations | CAnimBlendAssocGroup | WRITE | Yes | Yes |

## Class Context: `CAnimBlendAssocGroup`

```mermaid
classDiagram
    class CAnimBlendAssocGroup {
        CAnimBlock * m_pAnimBlock
        CAnimBlendStaticAssociation * m_aAssociationArray
        int32 m_numAssociations
        int32 m_idOffset
        int32 m_grpId
        CAnimBlendAssocGroup()
        GetAnimation()
        CopyAnimation()
        ~CAnimBlendAssocGroup()
        CopyAnimation()
    }
    note "No inheritance relations found"
```

