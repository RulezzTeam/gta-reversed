# Function: `DestroyEntityFx`

> **Qualified Name:** `Fx_c::DestroyEntityFx`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536bd0` |
| **Signature** | `void DestroyEntityFx(Fx_c * this, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x536bd0` .. `0x536c47` |

## Function Metadata

**Comment:**

fx.cpp:1663
DWARF DIE: 76a44f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DestroyEntityFx(Fx_c * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x536bd0
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void DestroyEntityFx(Fx_c * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: ~ListItem_c @ 0x3281d0 | ListItem_c
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: Fx_c * | Fx_c
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: CEntity * | CEntity
 */

/* fx.cpp:1663
   DWARF DIE: 76a44f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DestroyEntityFx(Fx_c * this, CEntity * pEntity) */

void __thiscall Fx_c::DestroyEntityFx(Fx_c *this,CEntity *pEntity)

{
  ListItem_c *pLVar1;
  ListItem_c *item;
  
                    /* Unresolved local var: FxEntitySystem_c * fxEntityPtr@[???] */
                    /* Begin: inline ListItem_c * GetHead(List_c * this) */
  pLVar1 = (this->m_entityFxList).m_head;
  do {
    item = pLVar1;
    if (pLVar1 == (ListItem_c *)0x0) {
      return;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: FxEntitySystem_c * fxEntityPtrNext@[???] */
    while (pLVar1 = item->m_next, (CEntity *)item[1].m_next != pEntity) {
      item = pLVar1;
      if (pLVar1 == (ListItem_c *)0x0) {
        return;
      }
    }
    List_c::RemoveItem(&this->m_entityFxList,item);
    FxSystem_c::Kill((FxSystem_c *)item[1].m_prev);
    ListItem_c::~ListItem_c(item);
    operator_delete(item);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536be4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 1 | `0x536be4` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x536be4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x536bec` | **INT_EQUAL** | `(unique, 0x10000037, 1)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x536bec` | **CBRANCH** | `` | `(ram, 0x536c38, 1), (unique, 0x10000037, 1)` | Conditional branch based on boolean condition |
| 5 | `0x536bec` | **MULTIEQUAL** | `(unique, 0x1000002f, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x536bec` | **COPY** | `(unique, 0x10000073, 8)` | `(unique, 0x1000002f, 8)` | Direct copy/assignment of a value |
| 7 | `0x536bf0` | **LOAD** | `(unique, 0x10000083, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x536bf0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000073, 8), (unique, 0x1000007b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x536bf0` | **PTRADD** | `(unique, 0x10000049, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x536bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x536bf0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 12 | `0x536bf4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x536bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x536bf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 15 | `0x536bfc` | **CBRANCH** | `` | `(ram, 0x536c0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x536c04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x536c04` | **CBRANCH** | `` | `(ram, 0x536bf0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x536c04` | **COPY** | `(unique, 0x1000007b, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 19 | `0x536c14` | **CALL** | `` | `(ram, 0x322060, 8), (register, 0x4098, 8), (register, 0x40a8, 8)` | Direct function call |
| 20 | `0x536c18` | **LOAD** | `(unique, 0x1000008b, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 21 | `0x536c18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x536c18` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x536c18` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 24 | `0x536c1c` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x536c24` | **CALL** | `` | `(ram, 0x3281d0, 8), (register, 0x40a8, 8)` | Direct function call |
| 26 | `0x536c2c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a8, 8)` | Direct function call |
| 27 | `0x536c44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x536c44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 226 | 226 | 0 |
| pLVar1 | (unique, 0x1000002f, 8) | ? | — | 29 | 236 | 207 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 27 | 223 | 196 |
| pLVar1 | (register, 0x40b0, 8) | ? | — | 34 | 237 | 203 |
| item | (unique, 0x10000073, 8) | ? | — | 177 | 236 | 59 |
| item | (unique, 0x1000007b, 8) | ? | — | 177 | 237 | 60 |
| item | (register, 0x40a8, 8) | ? | — | 73 | 231 | 158 |
| pEntity | (register, 0x4008, 8) | ? | — | 39 | 39 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar1 | (unique, 0x1000002f, 8) | 0x536bec | INT_EQUAL@0x536bec, COPY@0x536bec |
| item | (register, 0x40a8, 8) | 0x536bf0 | PTRADD@0x536bf0, PTRSUB@0x536bf4, CALL@0x536c14, PTRADD@0x536c18, CALL@0x536c24, CALL@0... |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x536bd0 | — |
| block_1 | BlockNode | B1 | 0x536bec | — |
| block_2 | BlockNode | B2 | 0x536bf0 | — |
| block_3 | BlockNode | B3 | 0x536c00 | — |
| block_4 | BlockNode | B4 | 0x536c38 | — |
| block_5 | BlockNode | B5 | 0x536c0c | — |
| block_6 | BlockNode | B6 | 0x536c38 | — |
| stmt_0 | StmtNode | load | 0x536be4 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x536be4 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x536be4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000041, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x536bec | 3 |
| expr_7 | ExprNode | (unique, 0x10000037, 1) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x536bec | 4 |
| expr_9 | ExprNode | None (ram, 0x536c38, 1), (unique, 0x10000037, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x536bec | 5 |
| expr_11 | ExprNode | (unique, 0x1000002f, 8) (register, 0x40a8, 8), (register, 0x40b0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x536bec | 6 |
| expr_13 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_14 | StmtNode | load | 0x536bf0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000083, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x536bf0 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000073, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x536bf0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000049, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x536bf0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x536bf0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x10000083, 8) | — | — |
| stmt_24 | StmtNode | load | 0x536bf4 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x536bf4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x536bf8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x536bfc | 15 |
| expr_31 | ExprNode | None (ram, 0x536c0c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x536c04 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x536c04 | 17 |
| expr_35 | ExprNode | None (ram, 0x536bf0, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x536c04 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007b, 8) (register, 0x40b0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x536c14 | 19 |
| expr_39 | ExprNode | None (ram, 0x322060, 8), (register, 0x4098, 8), (register, 0x40a8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x536c18 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008b, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x536c18 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x536c18 | 22 |
| expr_45 | ExprNode | (unique, 0x10000069, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x536c18 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_48 | StmtNode | call | 0x536c1c | 24 |
| expr_49 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | call | 0x536c24 | 25 |
| expr_51 | ExprNode | None (ram, 0x3281d0, 8), (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x536c2c | 26 |
| expr_53 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a8, 8) | — | — |
| stmt_54 | StmtNode | return | 0x536c44 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x536c44 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x536be4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 1 | 0x536be4 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 2 | 0x536be4 | (unique, 0x10000041, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 3 | 0x536bec | (unique, 0x10000037, 1) = int_equal((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x10000037, 1) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x536bec | if ((unique, 0x10000037, 1)) goto (ram, 0x536c38, 1) |  | (ram, 0x536c38, 1), (unique, 0x10000037, 1) | inferred |
| 5 | 0x536bec | (unique, 0x1000002f, 8) = phi((register, 0x40a8, 8), (register, 0x40b0, 8)) | (unique, 0x1000002f, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8) | inferred |
| 6 | 0x536bec | (unique, 0x10000073, 8) = copy((unique, 0x1000002f, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000002f, 8) | inferred |
| 7 | 0x536bf0 | (unique, 0x10000083, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000083, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x536bf0 | (register, 0x40a8, 8) = phi((unique, 0x10000073, 8), (unique, 0x1000007b, 8)) | (register, 0x40a8, 8) | (unique, 0x10000073, 8), (unique, 0x1000007b, 8) | inferred |
| 9 | 0x536bf0 | (unique, 0x10000049, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000049, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x536bf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 11 | 0x536bf0 | (register, 0x4040, 8) = cast((unique, 0x10000083, 8)) | (register, 0x4040, 8) | (unique, 0x10000083, 8) | inferred |
| 12 | 0x536bf4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x536bf4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 14 | 0x536bf8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x536bfc | if ((register, 0x108, 1)) goto (ram, 0x536c0c, 1) |  | (ram, 0x536c0c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x536c04 | (unique, 0x31400, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x536c04 | if ((unique, 0x31400, 1)) goto (ram, 0x536bf0, 1) |  | (ram, 0x536bf0, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x536c04 | (unique, 0x1000007b, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000007b, 8) | (register, 0x40b0, 8) | inferred |
| 19 | 0x536c14 | (ram, 0x322060, 8)((register, 0x4098, 8), (register, 0x40a8, 8)) |  | (ram, 0x322060, 8), (register, 0x4098, 8), (register, 0x40a8, 8) | inferred |
| 20 | 0x536c18 | (unique, 0x1000008b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000008b, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 21 | 0x536c18 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x536c18 | (unique, 0x10000069, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 23 | 0x536c18 | (register, 0x4000, 8) = cast((unique, 0x1000008b, 8)) | (register, 0x4000, 8) | (unique, 0x1000008b, 8) | inferred |
| 24 | 0x536c1c | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x536c24 | (ram, 0x3281d0, 8)((register, 0x40a8, 8)) |  | (ram, 0x3281d0, 8), (register, 0x40a8, 8) | inferred |
| 26 | 0x536c2c | (ram, 0x3209a0, 8)((register, 0x40a8, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a8, 8) | inferred |
| 27 | 0x536c44 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x536c44 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x536bd0\n0x536bec"]
    BB1["Block 1\n0x536bec\n0x536bec"]
    BB2["Block 2\n0x536bf0\n0x536bfc"]
    BB3["Block 3\n0x536c00\n0x536c04"]
    BB4["Block 4\n0x536c38\n0x536c44"]
    BB5["Block 5\n0x536c0c\n0x536c34"]
    BB6["Block 6\n0x536c38\n0x536c44"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB2
    BB3 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536bd0 | 0x536bec | 0 | 1 |
| 1 | 0x536bec | 0x536bec | 2 | 2 |
| 2 | 0x536bf0 | 0x536bfc | 2 | 2 |
| 3 | 0x536c00 | 0x536c04 | 1 | 2 |
| 4 | 0x536c38 | 0x536c44 | 1 | 0 |
| 5 | 0x536c0c | 0x536c34 | 1 | 1 |
| 6 | 0x536c38 | 0x536c44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x536bd0\n0x536bef"]
    BB1["Block 1\n0x536bf0\n0x536bff"]
    BB2["Block 2\n0x536c00\n0x536c07"]
    BB3["Block 3\n0x536c08\n0x536c0b"]
    BB4["Block 4\n0x536c0c\n0x536c37"]
    BB5["Block 5\n0x536c38\n0x536c47"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x536bd0 | 0x536bef | 8 |
| 1 | 0x536bf0 | 0x536bff | 4 |
| 2 | 0x536c00 | 0x536c07 | 2 |
| 3 | 0x536c08 | 0x536c0b | 1 |
| 4 | 0x536c0c | 0x536c37 | 11 |
| 5 | 0x536c38 | 0x536c47 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 5 |
| 1 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DestroyEntityFx["DestroyEntityFx"]
    DestroyEntityFx_caller["DestroyEntityFx"]
    DestroyEntityFx_caller --> DestroyEntityFx
    RemoveItem_callee["RemoveItem"]
    DestroyEntityFx -->|"call"| RemoveItem_callee
    Kill_callee["Kill"]
    DestroyEntityFx -->|"call"| Kill_callee
    _ListItem_c_callee["~ListItem_c"]
    DestroyEntityFx -->|"call"| _ListItem_c_callee
    operator_delete_callee["operator.delete"]
    DestroyEntityFx -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DestroyEntityFx` | `Fx_c` | `0x320bc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveItem` | `List_c` | `0x322060` | `0x536c14` | No | Yes | RemoveItem |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x536c1c` | No | Yes | Kill |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x536c24` | No | Yes | ~ListItem_c |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x536c2c` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941690` | — | — | DATA | No | Yes |
| `0x320bcc` | Fx_c::DestroyEntityFx | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x873548` | — | — | INDIRECTION | No | Yes |
| `0x8bbd70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | Fx_c::DestroyEntityFx | Fx_c | WRITE | Yes | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

