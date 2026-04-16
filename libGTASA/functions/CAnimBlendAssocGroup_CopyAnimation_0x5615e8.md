# Function: `CopyAnimation`

> **Qualified Name:** `CAnimBlendAssocGroup::CopyAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5615e8` |
| **Signature** | `CAnimBlendAssociation * CopyAnimation(CAnimBlendAssocGroup * this, char * pName)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5615e8` .. `0x56166f` |

## Function Metadata

**Comment:**

AnimBlendAssocGroup.cpp:386
DWARF DIE: 825581
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CAnimBlendAssociation * CopyAnimation(CAnimBlendAssocGroup * this, char * pName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5615e8
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: CAnimBlendAssociation * CopyAnimation(CAnimBlendAssocGroup * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: UncompressAnimation @ 0x32ed00 | CAnimManager
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CAnimBlendAssociation @ 0x318fd0 | CAnimBlendAssociation
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: char * | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 */

/* AnimBlendAssocGroup.cpp:386
   DWARF DIE: 825581
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CAnimBlendAssociation * CopyAnimation(CAnimBlendAssocGroup * this, char
   * pName) */

CAnimBlendAssociation * __thiscall
CAnimBlendAssocGroup::CopyAnimation(CAnimBlendAssocGroup *this,char *pName)

{
  uint32 uVar1;
  CAnimBlendAssociation *this_00;
  long lVar2;
  CAnimBlendStaticAssociation *assoc;
  
                    /* Unresolved local var: CAnimBlendStaticAssociation * pAssoc@[???] */
                    /* Begin: inline CAnimBlendStaticAssociation * GetAnimation(CAnimBlendAssocGroup
                       * this, char * pName)
                       Unresolved local var: uint32 hashKey@[???] */
  uVar1 = CKeyGen::GetUppercaseKey(pName);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_numAssociations) {
    assoc = this->m_aAssociationArray;
    lVar2 = 0;
    do {
                    /* Begin: inline uint32 GetAnimHashKey(CAnimBlendStaticAssociation * this) */
      if (assoc->m_pAnimBlendHierarchy->m_hashKey == uVar1) {
        if (assoc == (CAnimBlendStaticAssociation *)0x0) {
          return (CAnimBlendAssociation *)0x0;
        }
        CAnimManager::UncompressAnimation(assoc->m_pAnimBlendHierarchy);
        this_00 = operator_new(0x60);
        CAnimBlendAssociation::CAnimBlendAssociation(this_00,assoc);
        return this_00;
      }
      lVar2 = lVar2 + 1;
      assoc = assoc + 1;
    } while (lVar2 < this->m_numAssociations);
  }
  return (CAnimBlendAssociation *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5615fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x561600` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x561600` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x561600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x561608` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 5 | `0x561608` | **CBRANCH** | `` | `(ram, 0x56165c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x56160c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x56160c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x561610` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x561614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x561614` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x561614` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x561614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x561618` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8)` | Load value from memory address |
| 14 | `0x561618` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56161c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 16 | `0x561620` | **CBRANCH** | `` | `(ram, 0x561638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x561624` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x56162c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x561630` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 20 | `0x561630` | **CBRANCH** | `` | `(ram, 0x561614, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x561638` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x561638` | **CBRANCH** | `` | `(ram, 0x56165c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x561640` | **CALL** | `` | `(ram, 0x32ed00, 8), (register, 0x4040, 8)` | Direct function call |
| 24 | `0x561648` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x60, 8)` | Direct function call |
| 25 | `0x561654` | **CALL** | `` | `(ram, 0x318fd0, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 26 | `0x561664` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x561664` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 28 | `0x561664` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x56166c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x56166c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x56166c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| assoc | (unique, 0x23700, 8) | ? | — | 259 | 295 | 36 |
| assoc | (register, 0x4098, 8) | ? | — | 99 | 295 | 196 |
| assoc | (register, 0x4098, 8) | ? | — | 39 | 259 | 220 |
| pName | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 22 | 50 | 28 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 59 | 247 | 188 |
| lVar2 | (register, 0x4050, 8) | ? | — | 59 | 247 | 188 |
| lVar2 | (register, 0x4050, 8) | ? | — | 40 | 247 | 207 |
| this_00 | (register, 0x4000, 8) | ? | — | 108 | 298 | 190 |
| this | (register, 0x4000, 8) | ? | — | 291 | 292 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| this | CAnimBlendAssocGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| this | CAnimBlendAssocGroup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| assoc | (register, 0x4098, 8) | 0x561614 | PTRSUB@0x561614, INT_EQUAL@0x561638, CALL@0x561654, PTRADD@0x56162c |
| lVar2 | (register, 0x4050, 8) | 0x561614 | INT_ADD@0x561624 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5615e8 | — |
| block_1 | BlockNode | B1 | 0x56160c | — |
| block_2 | BlockNode | B2 | 0x561614 | — |
| block_3 | BlockNode | B3 | 0x561638 | — |
| block_4 | BlockNode | B4 | 0x56163c | — |
| block_5 | BlockNode | B5 | 0x56165c | — |
| block_6 | BlockNode | B6 | 0x561624 | — |
| block_7 | BlockNode | B7 | 0x56165c | — |
| stmt_0 | StmtNode | call | 0x5615fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x561600 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x561600 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x561600 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x561608 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x561608 | 5 |
| expr_11 | ExprNode | None (ram, 0x56165c, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x56160c | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56160c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x561610 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x561614 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x561614 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x561614 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x561614 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x561618 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x561618 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56161c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x561620 | 16 |
| expr_33 | ExprNode | None (ram, 0x561638, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x561624 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56162c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x561630 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x561630 | 20 |
| expr_41 | ExprNode | None (ram, 0x561614, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x561638 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x561638 | 22 |
| expr_45 | ExprNode | None (ram, 0x56165c, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x561640 | 23 |
| expr_47 | ExprNode | None (ram, 0x32ed00, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | call | 0x561648 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x60, 8) | — | — |
| stmt_50 | StmtNode | call | 0x561654 | 25 |
| expr_51 | ExprNode | None (ram, 0x318fd0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x561664 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x561664 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x561664 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x56166c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | return | 0x56166c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | return | 0x56166c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5615fc | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x561600 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x561600 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x561600 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x561608 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 5 | 0x561608 | if ((unique, 0x2400, 1)) goto (ram, 0x56165c, 1) |  | (ram, 0x56165c, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x56160c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x56160c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x561610 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x561614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x561614 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x561614 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x561614 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 13 | 0x561618 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004d, 8) | exact |
| 14 | 0x561618 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x56161c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 16 | 0x561620 | if ((register, 0x108, 1)) goto (ram, 0x561638, 1) |  | (ram, 0x561638, 1), (register, 0x108, 1) | inferred |
| 17 | 0x561624 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 18 | 0x56162c | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 19 | 0x561630 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 20 | 0x561630 | if ((unique, 0x2400, 1)) goto (ram, 0x561614, 1) |  | (ram, 0x561614, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x561638 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 22 | 0x561638 | if ((unique, 0x31600, 1)) goto (ram, 0x56165c, 1) |  | (ram, 0x56165c, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x561640 | (ram, 0x32ed00, 8)((register, 0x4040, 8)) |  | (ram, 0x32ed00, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x561648 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x60, 8) | inferred |
| 25 | 0x561654 | (ram, 0x318fd0, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x318fd0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 26 | 0x561664 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x561664 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x561664 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x56166c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x56166c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x56166c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5615e8\n0x561608"]
    BB1["Block 1\n0x56160c\n0x561610"]
    BB2["Block 2\n0x561614\n0x561620"]
    BB3["Block 3\n0x561638\n0x561638"]
    BB4["Block 4\n0x56163c\n0x56166c"]
    BB5["Block 5\n0x56165c\n0x56166c"]
    BB6["Block 6\n0x561624\n0x561630"]
    BB7["Block 7\n0x56165c\n0x56166c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5615e8 | 0x561608 | 0 | 2 |
| 1 | 0x56160c | 0x561610 | 1 | 1 |
| 2 | 0x561614 | 0x561620 | 2 | 2 |
| 3 | 0x561638 | 0x561638 | 1 | 2 |
| 4 | 0x56163c | 0x56166c | 1 | 0 |
| 5 | 0x56165c | 0x56166c | 1 | 0 |
| 6 | 0x561624 | 0x561630 | 1 | 2 |
| 7 | 0x56165c | 0x56166c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5615e8\n0x56160b"]
    BB1["Block 1\n0x56160c\n0x561613"]
    BB2["Block 2\n0x561614\n0x561623"]
    BB3["Block 3\n0x561624\n0x561633"]
    BB4["Block 4\n0x561634\n0x561637"]
    BB5["Block 5\n0x561638\n0x56163b"]
    BB6["Block 6\n0x56163c\n0x56165b"]
    BB7["Block 7\n0x56165c\n0x56165f"]
    BB8["Block 8\n0x561660\n0x56166f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5615e8 | 0x56160b | 9 |
| 1 | 0x56160c | 0x561613 | 2 |
| 2 | 0x561614 | 0x561623 | 4 |
| 3 | 0x561624 | 0x561633 | 4 |
| 4 | 0x561634 | 0x561637 | 1 |
| 5 | 0x561638 | 0x56163b | 1 |
| 6 | 0x56163c | 0x56165b | 8 |
| 7 | 0x56165c | 0x56165f | 1 |
| 8 | 0x561660 | 0x56166f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | this | CAnimBlendAssocGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32ed00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x318fd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CopyAnimation["CopyAnimation"]
    CopyAnimation_caller["CopyAnimation"]
    CopyAnimation_caller --> CopyAnimation
    GetUppercaseKey_callee["GetUppercaseKey"]
    CopyAnimation -->|"call"| GetUppercaseKey_callee
    UncompressAnimation_callee["UncompressAnimation"]
    CopyAnimation -->|"call"| UncompressAnimation_callee
    operator_new_callee["operator.new"]
    CopyAnimation -->|"call"| operator_new_callee
    CAnimBlendAssociation_callee["CAnimBlendAssociation"]
    CopyAnimation -->|"call"| CAnimBlendAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x3201e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x5615fc` | No | Yes | GetUppercaseKey |
| `UncompressAnimation` | `CAnimManager` | `0x32ed00` | `0x561640` | No | Yes | UncompressAnimation |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x561648` | No | Yes | operator.new |
| `CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x318fd0` | `0x561654` | No | Yes | CAnimBlendAssociation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9411a0` | — | — | DATA | No | Yes |
| `0x3201ec` | CAnimBlendAssocGroup::CopyAnimation | CAnimBlendAssocGroup | COMPUTED_CALL | Yes | Yes |
| `0x875bd0` | — | — | INDIRECTION | No | Yes |
| `0x8c4d20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendAssocGroup::CopyAnimation | CAnimBlendAssocGroup | WRITE | Yes | Yes |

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

