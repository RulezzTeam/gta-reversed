# Function: `ClearAnim`

> **Qualified Name:** `CTaskSimpleUseGun::ClearAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dff74` |
| **Signature** | `void ClearAnim(CTaskSimpleUseGun * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6dff74` .. `0x6dffef` |

## Function Metadata

**Comment:**

TaskAttack.cpp:2852
DWARF DIE: ea9fe4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearAnim(CTaskSimpleUseGun * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dff74
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void ClearAnim(CTaskSimpleUseGun * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: AbortIK @ 0x6dda2c | CTaskSimpleUseGun
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:2852
   DWARF DIE: ea9fe4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearAnim(CTaskSimpleUseGun * this, CPed * pPed) */

void __thiscall CTaskSimpleUseGun::ClearAnim(CTaskSimpleUseGun *this,CPed *pPed)

{
  CAnimBlendAssociation *this_00;
  
  this_00 = this->m_pAnim;
  if (this_00 != (CAnimBlendAssociation *)0x0) {
    if ((0.0 < this_00->m_fBlendAmount) && (0.0 <= this_00->m_fBlendDelta)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this_00->m_fBlendDelta = -8.0;
      this_00 = this->m_pAnim;
      if (this_00 == (CAnimBlendAssociation *)0x0) goto LAB_006dffc8;
    }
    CAnimBlendAssociation::SetDeleteCallback
              (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
LAB_006dffc8:
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  if (this->m_nLastCommand < '\x06') {
    this->m_nLastCommand = '\0';
  }
  AbortIK(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dff84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6dff84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6dff8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6dff8c` | **CBRANCH** | `` | `(ram, 0x6dffc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6dff90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6dff90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6dff98` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 7 | `0x6dff98` | **CBRANCH** | `` | `(ram, 0x6dffb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6dff9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6dff9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6dffa0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 11 | `0x6dffa4` | **CBRANCH** | `` | `(ram, 0x6dffb8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6dffac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 13 | `0x6dffac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6dffb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6dffb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6dffb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x6dffb4` | **CBRANCH** | `` | `(ram, 0x6dffc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6dffb8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6dffc4` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000025, 8), (...` | Direct function call |
| 20 | `0x6dffc4` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6dffc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x6dffc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6dffcc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x6dffcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6dffd4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x6, 1)` | Signed integer less-than (<) |
| 26 | `0x6dffd4` | **CBRANCH** | `` | `(ram, 0x6dffdc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6dffd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x6dffd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6dffec` | **CALL** | `` | `(ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x6dffec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 120 | 263 | 143 |
| pPed | (register, 0x4008, 8) | ? | — | 120 | 120 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 80 | 187 | 107 |
| this_00 | (register, 0x4000, 8) | ? | — | 21 | 259 | 238 |
| this_00 | (register, 0x4000, 8) | ? | — | 72 | 187 | 115 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleUseGun * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x6dffb8 | CALL@0x6dffc4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dff74 | — |
| block_1 | BlockNode | B1 | 0x6dff90 | — |
| block_2 | BlockNode | B2 | 0x6dff9c | — |
| block_3 | BlockNode | B3 | 0x6dffa8 | — |
| block_4 | BlockNode | B4 | 0x6dffb8 | — |
| block_5 | BlockNode | B5 | 0x6dffc8 | — |
| block_6 | BlockNode | B6 | 0x6dffd8 | — |
| block_7 | BlockNode | B7 | 0x6dffdc | — |
| stmt_0 | StmtNode | load | 0x6dff84 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dff84 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dff8c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6dff8c | 3 |
| expr_7 | ExprNode | None (ram, 0x6dffc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6dff90 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dff90 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dff98 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6dff98 | 7 |
| expr_15 | ExprNode | None (ram, 0x6dffb8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6dff9c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dff9c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dffa0 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6dffa4 | 11 |
| expr_23 | ExprNode | None (ram, 0x6dffb8, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | store | 0x6dffac | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6dffac | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6dffb0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6dffb0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dffb4 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6dffb4 | 17 |
| expr_35 | ExprNode | None (ram, 0x6dffc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dffb8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | call | 0x6dffc4 | 19 |
| expr_39 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000025, 8), (con... | — | — |
| stmt_40 | StmtNode | assignment | 0x6dffc4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6dffc8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dffc8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6dffcc | 23 |
| expr_47 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dffcc | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dffd4 | 25 |
| expr_51 | ExprNode | (unique, 0x2800, 1) (unique, 0x4ab00, 1), (const, 0x6, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6dffd4 | 26 |
| expr_53 | ExprNode | None (ram, 0x6dffdc, 1), (unique, 0x2800, 1) | — | — |
| stmt_54 | StmtNode | store | 0x6dffd8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6dffd8 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6dffec | 29 |
| expr_59 | ExprNode | None (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | return | 0x6dffec | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dff84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6dff84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x6dff8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6dff8c | if ((unique, 0x31600, 1)) goto (ram, 0x6dffc8, 1) |  | (ram, 0x6dffc8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6dff90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6dff90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x6dff98 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x6dff98 | if ((unique, 0x2b00, 1)) goto (ram, 0x6dffb8, 1) |  | (ram, 0x6dffb8, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x6dff9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6dff9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 10 | 0x6dffa0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x6dffa4 | if ((register, 0x100, 1)) goto (ram, 0x6dffb8, 1) |  | (ram, 0x6dffb8, 1), (register, 0x100, 1) | inferred |
| 12 | 0x6dffac | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 13 | 0x6dffac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 14 | 0x6dffb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6dffb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 16 | 0x6dffb4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6dffb4 | if ((unique, 0x31600, 1)) goto (ram, 0x6dffc8, 1) |  | (ram, 0x6dffc8, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6dffb8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x6dffc4 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000025, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000025, 8),... | inferred |
| 20 | 0x6dffc4 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 21 | 0x6dffc8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 22 | 0x6dffc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 23 | 0x6dffcc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x6dffcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x6dffd4 | (unique, 0x2800, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x6, 1)) | (unique, 0x2800, 1) | (unique, 0x4ab00, 1), (const, 0x6, 1) | inferred |
| 26 | 0x6dffd4 | if ((unique, 0x2800, 1)) goto (ram, 0x6dffdc, 1) |  | (ram, 0x6dffdc, 1), (unique, 0x2800, 1) | inferred |
| 27 | 0x6dffd8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 28 | 0x6dffd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6dffec | (ram, 0x6dda2c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x6dffec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6dff74\n0x6dff8c"]
    BB1["Block 1\n0x6dff90\n0x6dff98"]
    BB2["Block 2\n0x6dff9c\n0x6dffa4"]
    BB3["Block 3\n0x6dffa8\n0x6dffb4"]
    BB4["Block 4\n0x6dffb8\n0x6dffc4"]
    BB5["Block 5\n0x6dffc8\n0x6dffd4"]
    BB6["Block 6\n0x6dffd8\n0x6dffd8"]
    BB7["Block 7\n0x6dffdc\n0x6dffec"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dff74 | 0x6dff8c | 0 | 2 |
| 1 | 0x6dff90 | 0x6dff98 | 1 | 2 |
| 2 | 0x6dff9c | 0x6dffa4 | 1 | 2 |
| 3 | 0x6dffa8 | 0x6dffb4 | 1 | 2 |
| 4 | 0x6dffb8 | 0x6dffc4 | 3 | 1 |
| 5 | 0x6dffc8 | 0x6dffd4 | 3 | 2 |
| 6 | 0x6dffd8 | 0x6dffd8 | 1 | 1 |
| 7 | 0x6dffdc | 0x6dffec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6dff74\n0x6dff8f"]
    BB1["Block 1\n0x6dff90\n0x6dff9b"]
    BB2["Block 2\n0x6dff9c\n0x6dffa7"]
    BB3["Block 3\n0x6dffa8\n0x6dffb7"]
    BB4["Block 4\n0x6dffb8\n0x6dffc7"]
    BB5["Block 5\n0x6dffc8\n0x6dffd7"]
    BB6["Block 6\n0x6dffd8\n0x6dffdb"]
    BB7["Block 7\n0x6dffdc\n0x6dffef"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dff74 | 0x6dff8f | 7 |
| 1 | 0x6dff90 | 0x6dff9b | 3 |
| 2 | 0x6dff9c | 0x6dffa7 | 3 |
| 3 | 0x6dffa8 | 0x6dffb7 | 4 |
| 4 | 0x6dffb8 | 0x6dffc7 | 4 |
| 5 | 0x6dffc8 | 0x6dffd7 | 4 |
| 6 | 0x6dffd8 | 0x6dffdb | 1 |
| 7 | 0x6dffdc | 0x6dffef | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleUseGun * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6dda2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAnim["ClearAnim"]
    ClearAnim_caller["ClearAnim"]
    ClearAnim_caller --> ClearAnim
    SetDeleteCallback_callee["SetDeleteCallback"]
    ClearAnim -->|"call"| SetDeleteCallback_callee
    AbortIK_callee["AbortIK"]
    ClearAnim -->|"call"| AbortIK_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearAnim` | `CTaskSimpleUseGun` | `0x32d5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6dffc4` | No | Yes | SetDeleteCallback |
| `AbortIK` | `CTaskSimpleUseGun` | `0x6dda2c` | `0x6dffec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b98` | — | — | DATA | No | Yes |
| `0x32d5dc` | CTaskSimpleUseGun::ClearAnim | CTaskSimpleUseGun | COMPUTED_CALL | Yes | Yes |
| `0x87ed90` | — | — | INDIRECTION | No | Yes |
| `0x8eb040` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleUseGun::ClearAnim | CTaskSimpleUseGun | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
