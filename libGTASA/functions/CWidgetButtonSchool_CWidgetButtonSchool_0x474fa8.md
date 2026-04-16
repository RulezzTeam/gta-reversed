# Function: `CWidgetButtonSchool`

> **Qualified Name:** `CWidgetButtonSchool::CWidgetButtonSchool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474fa8` |
| **Signature** | `void CWidgetButtonSchool(CWidgetButtonSchool * this, char * pszSprite, WidgetPosition * WidgetPos, char * pszString, int nFlags, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonSchool` |
| **Class** | `CWidgetButtonSchool` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x474fa8` .. `0x47500b` |

## Function Metadata

**Comment:**

WidgetButtonSchool.cpp:5
DWARF DIE: 32f1b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButtonSchool(CWidgetButtonSchool * this, char * pszSprite, WidgetPosition * WidgetPos, char * pszString, int nFlags, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474fa8
 * Qualified namespace: CWidgetButtonSchool
 * Class / struct (namespace): CWidgetButtonSchool
 * Signature: void CWidgetButtonSchool(CWidgetButtonSchool * this, char * pszSprite, WidgetPosition * WidgetPos, char * pszString, int nFlags, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x31eaa0 | CWidgetButton
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CWidgetButtonSchool * | CWidgetButtonSchool
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonSchool": ignoring overlapping field "m_szText" */
/* WidgetButtonSchool.cpp:5
   DWARF DIE: 32f1b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButtonSchool(CWidgetButtonSchool * this, char * pszSprite,
   WidgetPosition * WidgetPos, char * pszString, int nFlags, HIDMapping Mapping) */

void __thiscall
CWidgetButtonSchool::CWidgetButtonSchool
          (CWidgetButtonSchool *this,char *pszSprite,WidgetPosition *WidgetPos,char *pszString,
          int nFlags,HIDMapping Mapping)

{
  uint uVar1;
  
  CWidgetButton::CWidgetButton(&this->super_CWidgetButton,pszSprite,WidgetPos,1,nFlags,Mapping);
  if (pszString == (char *)0x0) {
    pszString = "";
  }
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButton_009278e0;
  strcpy(&(this->super_CWidgetButton).field_0xc4,pszString);
  uVar1 = (this->super_CWidgetButton).super_CWidget.m_nFlags;
                    /* Begin: inline void SetFadeRate(CWidget * this, float fFadeRate) */
  (this->super_CWidgetButton).super_CWidget.m_fFadeRate = 2560.0;
  (this->super_CWidgetButton).super_CWidget.m_nFlags = uVar1 & 0xfffffffe;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474fc0` | **CALL** | `` | `(ram, 0x31eaa0, 8), (unique, 0x100000db, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x474fc0` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x474fd0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 3 | `0x474fd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x474fd8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x474fd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000023, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x474fe0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x474fe0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000cb, 8), (unique, 0x100000d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x474fe0` | **COPY** | `(unique, 0x100000cb, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 9 | `0x474fe0` | **COPY** | `(unique, 0x100000d3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x474fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000e3, 8)` | Store value to memory address |
| 11 | `0x474fe4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x9278e0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x474fe4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x474fe4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x474fe4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x474fe4` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 16 | `0x474fe8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 17 | `0x474fec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x474fec` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x474fec` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x474fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x474ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x45200000, 4)` | Store value to memory address |
| 22 | `0x474ff4` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x474ff4` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x474ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x474ff8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 26 | `0x474ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 27 | `0x474ffc` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x474ffc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x474ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x475008` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 23 | 23 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 23 | 23 | 0 |
| nFlags | (register, 0x4020, 4) | ? | — | 23 | 23 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 69 | 74 | 5 |
| pszString | (unique, 0x3b500, 8) | ? | — | 67 | 99 | 32 |
| pszString | (unique, 0x100000cb, 8) | ? | — | 99 | 177 | 78 |
| pszString | (unique, 0x100000d3, 8) | ? | — | 99 | 178 | 79 |
| pszString | (register, 0x4018, 8) | ? | — | 40 | 177 | 137 |
| Mapping | (register, 0x4028, 4) | ? | — | 23 | 23 | 0 |
| this | (register, 0x4000, 8) | ? | — | 156 | 179 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| nFlags | int | 1 |
| pszString | char * | 4 |
| Mapping | HIDMapping | 1 |
| this | CWidgetButtonSchool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pszString | (unique, 0x3b500, 8) | 0x474fe0 | CALL@0x474fe8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 20

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474fa8 | — |
| block_1 | BlockNode | B1 | 0x474fe0 | — |
| block_2 | BlockNode | B2 | 0x474fe0 | — |
| stmt_0 | StmtNode | call | 0x474fc0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31eaa0, 8), (unique, 0x100000db, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x474fc0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x474fd0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (const, 0x856ffd, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x474fd4 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x474fd8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x474fd8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000023, 8), (const, 0xc4, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x474fe0 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x474fe0 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000cb, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x474fe0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4018, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x474fe0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | store | 0x474fe4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x474fe4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x9278e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x474fe4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x474fe4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x474fe4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x474fe4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_32 | StmtNode | call | 0x474fe8 | 16 |
| expr_33 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_34 | StmtNode | load | 0x474fec | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x474fec | 18 |
| expr_37 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x474fec | 19 |
| expr_39 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x474fec | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x8c, 8) | — | — |
| stmt_42 | StmtNode | store | 0x474ff4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x45200000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x474ff4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x474ff4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x474ff4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008b, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x474ff8 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_52 | StmtNode | store | 0x474ffc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x474ffc | 27 |
| expr_55 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x474ffc | 28 |
| expr_57 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x474ffc | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x8c, 8) | — | — |
| stmt_60 | StmtNode | return | 0x475008 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474fc0 | (ram, 0x31eaa0, 8)((unique, 0x100000db, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 4), (register, 0x4020, 4), (register, 0x4028, 4)) |  | (ram, 0x31eaa0, 8), (unique, 0x100000db, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x474fc0 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x474fd0 | (unique, 0x23700, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x23700, 8) | (const, 0x856ffd, 8) | inferred |
| 3 | 0x474fd4 | (register, 0x108, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x474fd8 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x474fd8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000023, 8), (const, 0xc4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000023, 8), (const, 0xc4, 8) | inferred |
| 6 | 0x474fe0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x474fe0 | (unique, 0x3b500, 8) = phi((unique, 0x100000cb, 8), (unique, 0x100000d3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000cb, 8), (unique, 0x100000d3, 8) | inferred |
| 8 | 0x474fe0 | (unique, 0x100000cb, 8) = copy((register, 0x4018, 8)) | (unique, 0x100000cb, 8) | (register, 0x4018, 8) | inferred |
| 9 | 0x474fe0 | (unique, 0x100000d3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000d3, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x474fe4 | *((unique, 0x100000ab, 8)) = (unique, 0x100000e3, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000e3, 8) | exact |
| 11 | 0x474fe4 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x9278e0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x9278e0, 8) | inferred |
| 12 | 0x474fe4 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x474fe4 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 14 | 0x474fe4 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 15 | 0x474fe4 | (unique, 0x100000e3, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x100000e3, 8) | (unique, 0x1000001b, 8) | inferred |
| 16 | 0x474fe8 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 17 | 0x474fec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x474fec | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x474fec | (unique, 0x1000007b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x474fec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x8c, 8) | inferred |
| 21 | 0x474ff4 | *((unique, 0xc000, 8)) = (const, 0x45200000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x45200000, 4) | exact |
| 22 | 0x474ff4 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x474ff4 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x474ff4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008b, 8), (const, 0x28, 8) | inferred |
| 25 | 0x474ff8 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 26 | 0x474ffc | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 27 | 0x474ffc | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x474ffc | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x474ffc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x8c, 8) | inferred |
| 30 | 0x475008 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x474fa8\n0x474fe0"]
    BB1["Block 1\n0x474fe0\n0x474fe0"]
    BB2["Block 2\n0x474fe0\n0x475008"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474fa8 | 0x474fe0 | 0 | 2 |
| 1 | 0x474fe0 | 0x474fe0 | 1 | 1 |
| 2 | 0x474fe0 | 0x475008 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474fa8\n0x47500b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474fa8 | 0x47500b | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | nFlags | int |
| parameter | pszString | char * |
| parameter | Mapping | HIDMapping |
| parameter | this | CWidgetButtonSchool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eaa0, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonSchool["CWidgetButtonSchool"]
    CWidgetButtonSchool_caller["CWidgetButtonSchool"]
    CWidgetButtonSchool_caller --> CWidgetButtonSchool
    CWidgetButton_callee["CWidgetButton"]
    CWidgetButtonSchool -->|"call"| CWidgetButton_callee
    strcpy_callee["strcpy"]
    CWidgetButtonSchool -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonSchool` | `CWidgetButtonSchool` | `0x31b2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` | `0x474fc0` | No | Yes | CWidgetButton |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x474fe8` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea08` | — | — | DATA | No | Yes |
| `0x31b2bc` | CWidgetButtonSchool::CWidgetButtonSchool | CWidgetButtonSchool | COMPUTED_CALL | Yes | Yes |
| `0x86f670` | — | — | INDIRECTION | No | Yes |
| `0x8aae70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonSchool::CWidgetButtonSchool | CWidgetButtonSchool | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonSchool`

```mermaid
classDiagram
    class CWidgetButtonSchool {
        CWidgetButton super_CWidgetButton
        char[256] m_szText
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonSchool()
        CWidgetButtonSchool()
        virtual Draw()
        virtual ~CWidgetButtonSchool()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9278d0`
