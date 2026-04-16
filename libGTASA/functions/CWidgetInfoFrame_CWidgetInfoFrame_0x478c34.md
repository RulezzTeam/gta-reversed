# Function: `CWidgetInfoFrame`

> **Qualified Name:** `CWidgetInfoFrame::CWidgetInfoFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x478c34` |
| **Signature** | `void CWidgetInfoFrame(CWidgetInfoFrame * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetInfoFrame` |
| **Class** | `CWidgetInfoFrame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x478c34` .. `0x478ca3` |

## Function Metadata

**Comment:**

WidgetInfoFrame.cpp:15
DWARF DIE: 379393
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetInfoFrame(CWidgetInfoFrame * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x478c34
 * Qualified namespace: CWidgetInfoFrame
 * Class / struct (namespace): CWidgetInfoFrame
 * Signature: void CWidgetInfoFrame(CWidgetInfoFrame * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetInfoFrame * | CWidgetInfoFrame
 */

/* WidgetInfoFrame.cpp:15
   DWARF DIE: 379393
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetInfoFrame(CWidgetInfoFrame * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetInfoFrame::CWidgetInfoFrame(CWidgetInfoFrame *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetInfoFrame **ppCVar1;
  
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,0x14,HID_MAPPING_UNKNOWN);
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetInfoFrame_00928b60;
  this->m_pPrev = m_pChainTail;
  this->m_pNext = (CWidgetInfoFrame *)0x0;
  ppCVar1 = &m_pChainHead;
  if (m_pChainTail != (CWidgetInfoFrame *)0x0) {
    ppCVar1 = &m_pChainTail->m_pNext;
  }
  *ppCVar1 = this;
  m_pChainTail = this;
  this->TextLabel[0] = '\0';
  this->m_nColorType = 0;
  this->m_nValue = 0;
  this->m_bHasTitle = false;
  this->m_bIsPercentage = false;
  this->m_bIsTime = false;
  this->m_bIsNumber = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x478c4c` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x1000009a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x478c4c` | **INDIRECT** | `(ram, 0x9d8ed0, 8)` | `(ram, 0x9d8ed0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x478c4c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x478c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x100000a2, 8)` | Store value to memory address |
| 4 | `0x478c68` | **INDIRECT** | `(ram, 0x9d8ed0, 8)` | `(ram, 0x9d8ed0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x478c68` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x928b60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x478c68` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x478c68` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x478c68` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 9 | `0x478c70` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x9d8ec8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x478c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9d8ed0, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x478c78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8ed0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x478c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9d8ed0, 8)` | Store value to memory address |
| 13 | `0x478c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x478c7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x478c7c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x478c80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x478c80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000082, 8), (unique, 0x1000008a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x478c80` | **COPY** | `(unique, 0x10000082, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 19 | `0x478c80` | **COPY** | `(unique, 0x1000008a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x478c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4000, 8)` | Store value to memory address |
| 21 | `0x478c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x478c8c` | **INDIRECT** | `(ram, 0x9d8ed0, 8)` | `(unique, 0x10000092, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x478c8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x478c8c` | **COPY** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x478c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x478c90` | **INDIRECT** | `(ram, 0x9d8ed0, 8)` | `(ram, 0x9d8ed0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x478c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x478c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x478c94` | **INDIRECT** | `(ram, 0x9d8ed0, 8)` | `(ram, 0x9d8ed0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x478c94` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x478c94` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x478c94` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0xc9, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x478c94` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x478c94` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0xcb, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x478c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x478c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x478c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x478c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x478ca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x478ca0` | **COPY** | `(ram, 0x9d8ed0, 8)` | `(ram, 0x9d8ed0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 21 | 21 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |
| this | (register, 0x4000, 8) | ? | — | 71 | 156 | 85 |
| ppCVar1 | (unique, 0x3b500, 8) | ? | — | 71 | 98 | 27 |
| ppCVar1 | (unique, 0x10000082, 8) | ? | — | 98 | 153 | 55 |
| ppCVar1 | (unique, 0x1000008a, 8) | ? | — | 98 | 154 | 56 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| this | CWidgetInfoFrame * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (unique, 0x3b500, 8) | 0x478c80 | STORE@0x478c84 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x478c34 | — |
| block_1 | BlockNode | B1 | 0x478c80 | — |
| block_2 | BlockNode | B2 | 0x478c80 | — |
| stmt_0 | StmtNode | call | 0x478c4c | 0 |
| expr_1 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x1000009a, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x478c4c | 1 |
| expr_3 | ExprNode | (ram, 0x9d8ed0, 8) (ram, 0x9d8ed0, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x478c4c | 2 |
| expr_5 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x478c68 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x478c68 | 4 |
| expr_9 | ExprNode | (ram, 0x9d8ed0, 8) (ram, 0x9d8ed0, 8), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x478c68 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x928b60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x478c68 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x478c68 | 7 |
| expr_15 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x478c68 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x478c70 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x9d8ec8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x478c74 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (ram, 0x9d8ed0, 8), (const, 0xb0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x478c78 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0x9d8ed0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x478c7c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9d8ed0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x478c7c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x478c7c | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x478c7c | 15 |
| expr_31 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x478c80 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x478c80 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000082, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x478c80 | 18 |
| expr_37 | ExprNode | (unique, 0x10000082, 8) (register, 0x4050, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x478c80 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | store | 0x478c84 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x478c8c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x478c8c | 22 |
| expr_45 | ExprNode | (ram, 0x9d8ed0, 8) (unique, 0x10000092, 8), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x478c8c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x478c8c | 24 |
| expr_49 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x478c90 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x478c90 | 26 |
| expr_53 | ExprNode | (ram, 0x9d8ed0, 8) (ram, 0x9d8ed0, 8), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x478c90 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_56 | StmtNode | store | 0x478c94 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x478c94 | 29 |
| expr_59 | ExprNode | (ram, 0x9d8ed0, 8) (ram, 0x9d8ed0, 8), (const, 0x54, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x478c94 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x478c94 | 31 |
| expr_63 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x478c94 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0xc9, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x478c94 | 33 |
| expr_67 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0xca, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x478c94 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0xcb, 8) | — | — |
| stmt_70 | StmtNode | store | 0x478c94 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | store | 0x478c94 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x478c94 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x478c94 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | return | 0x478ca0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x478ca0 | 40 |
| expr_81 | ExprNode | (ram, 0x9d8ed0, 8) (ram, 0x9d8ed0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x478c4c | (ram, 0x31a2f0, 8)((unique, 0x1000009a, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x14, 4), (const, 0x0, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x1000009a, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x478c4c | (ram, 0x9d8ed0, 8) = indirect((ram, 0x9d8ed0, 8), (const, 0x15, 4)) | (ram, 0x9d8ed0, 8) | (ram, 0x9d8ed0, 8), (const, 0x15, 4) | inferred |
| 2 | 0x478c4c | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x478c68 | *((unique, 0x10000052, 8)) = (unique, 0x100000a2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x100000a2, 8) | exact |
| 4 | 0x478c68 | (ram, 0x9d8ed0, 8) = indirect((ram, 0x9d8ed0, 8), (const, 0x25, 4)) | (ram, 0x9d8ed0, 8) | (ram, 0x9d8ed0, 8), (const, 0x25, 4) | inferred |
| 5 | 0x478c68 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x928b60, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x928b60, 8) | inferred |
| 6 | 0x478c68 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x478c68 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x478c68 | (unique, 0x100000a2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000012, 8) | inferred |
| 9 | 0x478c70 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8ec8, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x9d8ec8, 8) | inferred |
| 10 | 0x478c74 | (unique, 0x23700, 8) = ptrsub((ram, 0x9d8ed0, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (ram, 0x9d8ed0, 8), (const, 0xb0, 8) | inferred |
| 11 | 0x478c78 | (register, 0x108, 1) = int_notequal((ram, 0x9d8ed0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0x9d8ed0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x478c7c | *((unique, 0xef00, 8)) = (ram, 0x9d8ed0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9d8ed0, 8) | exact |
| 13 | 0x478c7c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 14 | 0x478c7c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 15 | 0x478c7c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 16 | 0x478c80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x478c80 | (unique, 0x3b500, 8) = phi((unique, 0x10000082, 8), (unique, 0x1000008a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000082, 8), (unique, 0x1000008a, 8) | inferred |
| 18 | 0x478c80 | (unique, 0x10000082, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000082, 8) | (register, 0x4050, 8) | inferred |
| 19 | 0x478c80 | (unique, 0x1000008a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000008a, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x478c84 | *((unique, 0x3b500, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4000, 8) | exact |
| 21 | 0x478c8c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 22 | 0x478c8c | (ram, 0x9d8ed0, 8) = indirect((unique, 0x10000092, 8), (const, 0x4d, 4)) | (ram, 0x9d8ed0, 8) | (unique, 0x10000092, 8), (const, 0x4d, 4) | inferred |
| 23 | 0x478c8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 24 | 0x478c8c | (unique, 0x10000092, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x478c90 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x478c90 | (ram, 0x9d8ed0, 8) = indirect((ram, 0x9d8ed0, 8), (const, 0x50, 4)) | (ram, 0x9d8ed0, 8) | (ram, 0x9d8ed0, 8), (const, 0x50, 4) | inferred |
| 27 | 0x478c90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 28 | 0x478c94 | *((unique, 0x1000005a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4) | exact |
| 29 | 0x478c94 | (ram, 0x9d8ed0, 8) = indirect((ram, 0x9d8ed0, 8), (const, 0x54, 4)) | (ram, 0x9d8ed0, 8) | (ram, 0x9d8ed0, 8), (const, 0x54, 4) | inferred |
| 30 | 0x478c94 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 31 | 0x478c94 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 32 | 0x478c94 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc9, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0xc9, 8) | inferred |
| 33 | 0x478c94 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0xca, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0xca, 8) | inferred |
| 34 | 0x478c94 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0xcb, 8) | inferred |
| 35 | 0x478c94 | *((unique, 0x10000062, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1) | exact |
| 36 | 0x478c94 | *((unique, 0x1000006a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 1) | exact |
| 37 | 0x478c94 | *((unique, 0x10000072, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1) | exact |
| 38 | 0x478c94 | *((unique, 0x1000007a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 1) | exact |
| 39 | 0x478ca0 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x478ca0 | (ram, 0x9d8ed0, 8) = copy((ram, 0x9d8ed0, 8)) | (ram, 0x9d8ed0, 8) | (ram, 0x9d8ed0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x478c34\n0x478c80"]
    BB1["Block 1\n0x478c80\n0x478c80"]
    BB2["Block 2\n0x478c80\n0x478ca0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x478c34 | 0x478c80 | 0 | 2 |
| 1 | 0x478c80 | 0x478c80 | 1 | 1 |
| 2 | 0x478c80 | 0x478ca0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x478c34\n0x478ca3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x478c34 | 0x478ca3 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetInfoFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetInfoFrame["CWidgetInfoFrame"]
    CWidgetInfoFrame_caller["CWidgetInfoFrame"]
    CWidgetInfoFrame_caller --> CWidgetInfoFrame
    CWidget_callee["CWidget"]
    CWidgetInfoFrame -->|"call"| CWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetInfoFrame` | `CWidgetInfoFrame` | `0x31d520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x478c4c` | No | Yes | CWidget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb40` | — | — | DATA | No | Yes |
| `0x31d52c` | CWidgetInfoFrame::CWidgetInfoFrame | CWidgetInfoFrame | COMPUTED_CALL | Yes | Yes |
| `0x86f938` | — | — | INDIRECTION | No | Yes |
| `0x8ab9c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetInfoFrame::CWidgetInfoFrame | CWidgetInfoFrame | WRITE | Yes | Yes |

## Class Context: `CWidgetInfoFrame`

```mermaid
classDiagram
    class CWidgetInfoFrame {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetInfoFrame()
        AnyObjectEnabled()
        CWidgetInfoFrame()
        virtual ~CWidgetInfoFrame()
        virtual ~CWidgetInfoFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928b50`
