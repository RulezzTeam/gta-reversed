# Function: `FixPanel`

> **Qualified Name:** `CAutomobile::FixPanel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77e1ec` |
| **Signature** | `void FixPanel(CAutomobile * this, int32 index, ePanels iPanel)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x77e1ec` .. `0x77e2af` |

## Function Metadata

**Comment:**

Automobile.cpp:9351
DWARF DIE: 10da9c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FixPanel(CAutomobile * this, int32 index, ePanels iPanel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77e1ec
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void FixPanel(CAutomobile * this, int32 index, ePanels iPanel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPanelStatus @ 0x32b220 | CDamageManager
 * CALLEE: SetComponentVisibility @ 0x31aae0 | CVehicle
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: ePanels | ePanels
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9351
   DWARF DIE: 10da9c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FixPanel(CAutomobile * this, int32 index, ePanels iPanel) */

void __thiscall CAutomobile::FixPanel(CAutomobile *this,int32 index,ePanels iPanel)

{
  CMatrix CStack_70;
  
  CDamageManager::SetPanelStatus(&this->Damage,iPanel,0);
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if (this->BouncingPanels[0].m_nComponentIndex == index) {
    this->BouncingPanels[0].m_nComponentIndex = -1;
  }
  if (this->BouncingPanels[1].m_nComponentIndex == index) {
    this->BouncingPanels[1].m_nComponentIndex = -1;
  }
  if (this->BouncingPanels[2].m_nComponentIndex == index) {
    this->BouncingPanels[2].m_nComponentIndex = -1;
  }
  if (this->m_aCarNodes[index] != (RwFrame *)0x0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CMatrix matrix@[???] */
    CVehicle::SetComponentVisibility(&this->super_CVehicle,this->m_aCarNodes[index],1);
    CMatrix::CMatrix(&CStack_70,&this->m_aCarNodes[index]->modelling,false);
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
    CMatrix::SetTranslate(&CStack_70,CStack_70.tx,CStack_70.ty,CStack_70.tz);
    CMatrix::UpdateRW(&CStack_70);
    CMatrix::~CMatrix(&CStack_70);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77e1ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x77e1ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77e1ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77e1ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77e204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77e210` | **CALL** | `` | `(ram, 0x32b220, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (con...` | Direct function call |
| 6 | `0x77e210` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x77e210` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x77e210` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x77e214` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 10 | `0x77e214` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x77e214` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x77e218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 13 | `0x77e218` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x77e21c` | **CBRANCH** | `` | `(ram, 0x77e228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x77e224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0xffff, 2)` | Store value to memory address |
| 16 | `0x77e224` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x77e224` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x77e228` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 19 | `0x77e228` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x77e228` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x77e228` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000096, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x77e22c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 23 | `0x77e22c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x77e230` | **CBRANCH** | `` | `(ram, 0x77e23c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x77e238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0xffff, 2)` | Store value to memory address |
| 26 | `0x77e238` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x77e238` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x77e238` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ae, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x77e23c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 30 | `0x77e23c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x77e23c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x77e23c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c6, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x77e240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 34 | `0x77e240` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x77e244` | **CBRANCH** | `` | `(ram, 0x77e250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x77e24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0xffff, 2)` | Store value to memory address |
| 37 | `0x77e24c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x77e24c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x77e24c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000de, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x77e250` | **INT_SEXT** | `(unique, 0x10000116, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x77e250` | **INT_SEXT** | `(unique, 0x1000011e, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x77e254` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x77e254` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77e254` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8), (unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x77e258` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x77e258` | **CBRANCH** | `` | `(ram, 0x77e2a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x77e264` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x77e264` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000146, 8), (unique, 0x1000011e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x77e268` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x1000018e, 8), (register, 0x4008, 8), (...` | Direct function call |
| 50 | `0x77e268` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x77e268` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x77e268` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x77e268` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x77e26c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 55 | `0x77e278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x77e27c` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 57 | `0x77e27c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x77e27c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x77e27c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x77e28c` | **CALL** | `` | `(ram, 0x31e220, 8), (register, 0x8, 8), (stack, 0xffffffffffffffc0, 4...` | Direct function call |
| 61 | `0x77e294` | **CALL** | `` | `(ram, 0x326b30, 8), (register, 0x8, 8)` | Direct function call |
| 62 | `0x77e29c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 63 | `0x77e2ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 520 | 556 | 36 |
| CStack_70 | (stack, 0xffffffffffffffc0, 4) | ? | — | 459 | 459 | 0 |
| CStack_70 | (stack, 0xffffffffffffffc0, 4) | ? | — | 459 | 460 | 1 |
| CStack_70 | (stack, 0xffffffffffffffc0, 4) | ? | — | 460 | 461 | 1 |
| CStack_70 | (stack, 0xffffffffffffffc0, 4) | ? | — | 153 | 461 | 308 |
| iPanel | (register, 0x4010, 4) | ? | — | 33 | 33 | 0 |
| index | (register, 0x4008, 4) | ? | — | 41 | 542 | 501 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| iPanel | ePanels | 1 |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77e1ec | — |
| block_1 | BlockNode | B1 | 0x77e220 | — |
| block_2 | BlockNode | B2 | 0x77e228 | — |
| block_3 | BlockNode | B3 | 0x77e234 | — |
| block_4 | BlockNode | B4 | 0x77e23c | — |
| block_5 | BlockNode | B5 | 0x77e248 | — |
| block_6 | BlockNode | B6 | 0x77e250 | — |
| block_7 | BlockNode | B7 | 0x77e25c | — |
| block_8 | BlockNode | B8 | 0x77e2a0 | — |
| stmt_0 | StmtNode | assignment | 0x77e1ec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77e1ec | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77e1ec | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77e1ec | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77e204 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_10 | StmtNode | call | 0x77e210 | 5 |
| expr_11 | ExprNode | None (ram, 0x32b220, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x77e210 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x77e210 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x77e210 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | load | 0x77e214 | 9 |
| expr_19 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77e214 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77e214 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007e, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77e218 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x77e218 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x77e21c | 14 |
| expr_29 | ExprNode | None (ram, 0x77e228, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x77e224 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0xffff, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x77e224 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x77e224 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x77e228 | 18 |
| expr_37 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77e228 | 19 |
| expr_39 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x77e228 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x77e228 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000096, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x77e22c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x77e22c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x77e230 | 24 |
| expr_49 | ExprNode | None (ram, 0x77e23c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | store | 0x77e238 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0xffff, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x77e238 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77e238 | 27 |
| expr_55 | ExprNode | (unique, 0x100000be, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x77e238 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ae, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | load | 0x77e23c | 29 |
| expr_59 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x77e23c | 30 |
| expr_61 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x77e23c | 31 |
| expr_63 | ExprNode | (unique, 0x100000d6, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x77e23c | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c6, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77e240 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x77e240 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x77e244 | 35 |
| expr_71 | ExprNode | None (ram, 0x77e250, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | store | 0x77e24c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0xffff, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x77e24c | 37 |
| expr_75 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x77e24c | 38 |
| expr_77 | ExprNode | (unique, 0x100000ee, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x77e24c | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000de, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x77e250 | 40 |
| expr_81 | ExprNode | (unique, 0x10000116, 8) (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x77e250 | 41 |
| expr_83 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | load | 0x77e254 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77e254 | 43 |
| expr_87 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77e254 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8), (unique, 0x10000116, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x77e258 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x77e258 | 46 |
| expr_93 | ExprNode | None (ram, 0x77e2a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x77e264 | 47 |
| expr_95 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x77e264 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000146, 8), (unique, 0x1000011e, 8), (const... | — | — |
| stmt_98 | StmtNode | call | 0x77e268 | 49 |
| expr_99 | ExprNode | None (ram, 0x31aae0, 8), (unique, 0x1000018e, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_100 | StmtNode | assignment | 0x77e268 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x76, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x77e268 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x77e268 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x76, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x77e268 | 53 |
| expr_107 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x77e26c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x77e278 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | call | 0x77e27c | 56 |
| expr_113 | ExprNode | None (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x77e27c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x84, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x77e27c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x84, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x77e27c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x84, 4) | — | — |
| stmt_120 | StmtNode | call | 0x77e28c | 60 |
| expr_121 | ExprNode | None (ram, 0x31e220, 8), (register, 0x8, 8), (stack, 0xffffffffffffffc0, 4), ... | — | — |
| stmt_122 | StmtNode | call | 0x77e294 | 61 |
| expr_123 | ExprNode | None (ram, 0x326b30, 8), (register, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x77e29c | 62 |
| expr_125 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_126 | StmtNode | return | 0x77e2ac | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77e1ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x77e1ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x77e1ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x77e1ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x77e204 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 5 | 0x77e210 | (ram, 0x32b220, 8)((unique, 0x23700, 8), (register, 0x4010, 4), (const, 0x0, 4)) |  | (ram, 0x32b220, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (c... | inferred |
| 6 | 0x77e210 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x21, 4) | inferred |
| 7 | 0x77e210 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x21, 4) | inferred |
| 8 | 0x77e210 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x21, 4) | inferred |
| 9 | 0x77e214 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 10 | 0x77e214 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 11 | 0x77e214 | (unique, 0x1000007e, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x77e218 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 13 | 0x77e218 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 14 | 0x77e21c | if ((register, 0x108, 1)) goto (ram, 0x77e228, 1) |  | (ram, 0x77e228, 1), (register, 0x108, 1) | inferred |
| 15 | 0x77e224 | *((unique, 0x1000008e, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0xffff, 2) | exact |
| 16 | 0x77e224 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 17 | 0x77e224 | (unique, 0x1000008e, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x77e228 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 19 | 0x77e228 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 20 | 0x77e228 | (unique, 0x100000a6, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x77e228 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000096, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000096, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 22 | 0x77e22c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 23 | 0x77e22c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 24 | 0x77e230 | if ((register, 0x108, 1)) goto (ram, 0x77e23c, 1) |  | (ram, 0x77e23c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x77e238 | *((unique, 0x100000be, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0xffff, 2) | exact |
| 26 | 0x77e238 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 27 | 0x77e238 | (unique, 0x100000be, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x77e238 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000ae, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ae, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 29 | 0x77e23c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 30 | 0x77e23c | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 31 | 0x77e23c | (unique, 0x100000d6, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 32 | 0x77e23c | (unique, 0xbe00, 8) = ptradd((unique, 0x100000c6, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c6, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 33 | 0x77e240 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 34 | 0x77e240 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 35 | 0x77e244 | if ((register, 0x108, 1)) goto (ram, 0x77e250, 1) |  | (ram, 0x77e250, 1), (register, 0x108, 1) | inferred |
| 36 | 0x77e24c | *((unique, 0x100000ee, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0xffff, 2) | exact |
| 37 | 0x77e24c | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 38 | 0x77e24c | (unique, 0x100000ee, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 39 | 0x77e24c | (unique, 0xbe00, 8) = ptradd((unique, 0x100000de, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000de, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 40 | 0x77e250 | (unique, 0x10000116, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000116, 8) | (register, 0x4008, 4) | inferred |
| 41 | 0x77e250 | (unique, 0x1000011e, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x1000011e, 8) | (register, 0x4008, 4) | inferred |
| 42 | 0x77e254 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x77e254 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 44 | 0x77e254 | (unique, 0xc200, 8) = ptradd((unique, 0x1000012e, 8), (unique, 0x10000116, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8), (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 45 | 0x77e258 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x77e258 | if ((unique, 0x31600, 1)) goto (ram, 0x77e2a0, 1) |  | (ram, 0x77e2a0, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x77e264 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 48 | 0x77e264 | (unique, 0x23700, 8) = ptradd((unique, 0x10000146, 8), (unique, 0x1000011e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000146, 8), (unique, 0x1000011e, 8), (const, 0x8, 8) | inferred |
| 49 | 0x77e268 | (ram, 0x31aae0, 8)((unique, 0x1000018e, 8), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x31aae0, 8), (unique, 0x1000018e, 8), (register, 0x4008, 8),... | inferred |
| 50 | 0x77e268 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x76, 4) | inferred |
| 51 | 0x77e268 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x76, 4) | inferred |
| 52 | 0x77e268 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x76, 4) | inferred |
| 53 | 0x77e268 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x77e26c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 55 | 0x77e278 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 56 | 0x77e27c | (ram, 0x320c40, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 57 | 0x77e27c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x84, 4) | inferred |
| 58 | 0x77e27c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x84, 4) | inferred |
| 59 | 0x77e27c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x84, 4) | inferred |
| 60 | 0x77e28c | (ram, 0x31e220, 8)((register, 0x8, 8), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc8, 4)) |  | (ram, 0x31e220, 8), (register, 0x8, 8), (stack, 0xffffffffffffffc0,... | inferred |
| 61 | 0x77e294 | (ram, 0x326b30, 8)((register, 0x8, 8)) |  | (ram, 0x326b30, 8), (register, 0x8, 8) | inferred |
| 62 | 0x77e29c | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 63 | 0x77e2ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x77e1ec\n0x77e21c"]
    BB1["Block 1\n0x77e220\n0x77e224"]
    BB2["Block 2\n0x77e228\n0x77e230"]
    BB3["Block 3\n0x77e234\n0x77e238"]
    BB4["Block 4\n0x77e23c\n0x77e244"]
    BB5["Block 5\n0x77e248\n0x77e24c"]
    BB6["Block 6\n0x77e250\n0x77e258"]
    BB7["Block 7\n0x77e25c\n0x77e29c"]
    BB8["Block 8\n0x77e2a0\n0x77e2ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77e1ec | 0x77e21c | 0 | 2 |
| 1 | 0x77e220 | 0x77e224 | 1 | 1 |
| 2 | 0x77e228 | 0x77e230 | 2 | 2 |
| 3 | 0x77e234 | 0x77e238 | 1 | 1 |
| 4 | 0x77e23c | 0x77e244 | 2 | 2 |
| 5 | 0x77e248 | 0x77e24c | 1 | 1 |
| 6 | 0x77e250 | 0x77e258 | 2 | 2 |
| 7 | 0x77e25c | 0x77e29c | 1 | 1 |
| 8 | 0x77e2a0 | 0x77e2ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x77e1ec\n0x77e21f"]
    BB1["Block 1\n0x77e220\n0x77e227"]
    BB2["Block 2\n0x77e228\n0x77e233"]
    BB3["Block 3\n0x77e234\n0x77e23b"]
    BB4["Block 4\n0x77e23c\n0x77e247"]
    BB5["Block 5\n0x77e248\n0x77e24f"]
    BB6["Block 6\n0x77e250\n0x77e25b"]
    BB7["Block 7\n0x77e25c\n0x77e29f"]
    BB8["Block 8\n0x77e2a0\n0x77e2af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77e1ec | 0x77e21f | 13 |
| 1 | 0x77e220 | 0x77e227 | 2 |
| 2 | 0x77e228 | 0x77e233 | 3 |
| 3 | 0x77e234 | 0x77e23b | 2 |
| 4 | 0x77e23c | 0x77e247 | 3 |
| 5 | 0x77e248 | 0x77e24f | 2 |
| 6 | 0x77e250 | 0x77e25b | 3 |
| 7 | 0x77e25c | 0x77e29f | 17 |
| 8 | 0x77e2a0 | 0x77e2af | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | iPanel | ePanels |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b220, 8) |
| global_write | addr: (unique, 0x1000008e, 8) |
| global_write | addr: (unique, 0x100000be, 8) |
| global_write | addr: (unique, 0x100000ee, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FixPanel["FixPanel"]
    FixPanel_caller["FixPanel"]
    FixPanel_caller --> FixPanel
    SetPanelStatus_callee["SetPanelStatus"]
    FixPanel -->|"call"| SetPanelStatus_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    FixPanel -->|"call"| SetComponentVisibility_callee
    CMatrix_callee["CMatrix"]
    FixPanel -->|"call"| CMatrix_callee
    SetTranslate_callee["SetTranslate"]
    FixPanel -->|"call"| SetTranslate_callee
    UpdateRW_callee["UpdateRW"]
    FixPanel -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    FixPanel -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FixPanel` | `CAutomobile` | `0x3305b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPanelStatus` | `CDamageManager` | `0x32b220` | `0x77e210` | No | Yes | SetPanelStatus |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x77e268` | No | Yes | SetComponentVisibility |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x77e27c` | No | Yes | CMatrix |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x77e28c` | No | Yes | SetTranslate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x77e294` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x77e29c` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949388` | — | — | DATA | No | Yes |
| `0x3305bc` | CAutomobile::FixPanel | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884ad8` | — | — | INDIRECTION | No | Yes |
| `0x9031b0` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
