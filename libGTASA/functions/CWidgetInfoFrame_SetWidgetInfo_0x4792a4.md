# Function: `SetWidgetInfo`

> **Qualified Name:** `CWidgetInfoFrame::SetWidgetInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4792a4` |
| **Signature** | `void SetWidgetInfo(CWidgetInfoFrame * this, char * pszText, float fValue, bool bTitle, bool bPercentage, bool bTime, bool bNumber, int nColor)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetInfoFrame` |
| **Class** | `CWidgetInfoFrame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x4792a4` .. `0x47933b` |

## Function Metadata

**Comment:**

WidgetInfoFrame.cpp:178
DWARF DIE: 3796de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetWidgetInfo(CWidgetInfoFrame * this, char * pszText, float fValue, bool bTitle, bool bPercentage, bool bTime, bool bNumber, int nColor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4792a4
 * Qualified namespace: CWidgetInfoFrame
 * Class / struct (namespace): CWidgetInfoFrame
 * Signature: void SetWidgetInfo(CWidgetInfoFrame * this, char * pszText, float fValue, bool bTitle, bool bPercentage, bool bTime, bool bNumber, int nColor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CWidgetInfoFrame * | CWidgetInfoFrame
 */

/* WidgetInfoFrame.cpp:178
   DWARF DIE: 3796de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetWidgetInfo(CWidgetInfoFrame * this, char * pszText, float
   fValue, bool bTitle, bool bPercentage, bool bTime, bool bNumber, int nColor) */

void __thiscall
CWidgetInfoFrame::SetWidgetInfo
          (CWidgetInfoFrame *this,char *pszText,float fValue,bool bTitle,bool bPercentage,bool bTime
          ,bool bNumber,int nColor)

{
  float fVar1;
  
  strcpy(this->TextLabel,pszText);
  this->m_bHasTitle = bTitle;
  fVar1 = fValue / 1000.0;
  if (!bTime) {
    fVar1 = fValue;
  }
  this->m_bIsPercentage = bPercentage;
  this->m_bIsTime = bTime;
  this->m_bIsNumber = bNumber;
  this->m_nColorType = nColor;
  this->m_nValue = (int)fVar1;
  (this->super_CWidget).m_nFrameCount = 2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4792c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4792e4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x4792f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 3 | `0x4792f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4792fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 5 | `0x479300` | **CBRANCH** | `` | `(ram, 0x479304, 1), (unique, 0x10000014, 1)` | Conditional branch based on boolean condition |
| 6 | `0x479300` | **BOOL_NEGATE** | `(unique, 0x10000014, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 7 | `0x479300` | **COPY** | `(unique, 0x10000065, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 8 | `0x479300` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x479304` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 10 | `0x479304` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000069, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x479308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 12 | `0x479308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47930c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 14 | `0x47930c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x479310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 16 | `0x479310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xcb, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x479314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4)` | Store value to memory address |
| 18 | `0x479314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x479318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 20 | `0x479318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x47931c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 22 | `0x47931c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x47931c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x479338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszText | (register, 0x4008, 8) | ? | — | 57 | 57 | 0 |
| bTitle | (register, 0x4010, 1) | ? | — | 75 | 75 | 0 |
| fVar1 | (unique, 0x10000065, 4) | ? | — | 196 | 257 | 61 |
| fVar1 | (unique, 0x10000069, 4) | ? | — | 196 | 258 | 62 |
| fVar1 | (register, 0x5000, 4) | ? | — | 94 | 196 | 102 |
| fValue | (register, 0x5000, 4) | ? | — | 76 | 258 | 182 |
| bTime | (register, 0x4020, 1) | ? | — | 101 | 246 | 145 |
| bPercentage | (register, 0x4018, 1) | ? | — | 98 | 98 | 0 |
| nColor | (register, 0x4030, 4) | ? | — | 106 | 106 | 0 |
| bNumber | (register, 0x4028, 1) | ? | — | 104 | 104 | 0 |
| this | (register, 0x4000, 8) | ? | — | 247 | 254 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszText | char * | 1 |
| bTitle | bool | 1 |
| fValue | float | 1 |
| bTime | bool | 1 |
| bPercentage | bool | 1 |
| nColor | int | 1 |
| bNumber | bool | 1 |
| this | CWidgetInfoFrame * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x479304 | TRUNC@0x479304 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 23

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4792a4 | — |
| block_1 | BlockNode | B1 | 0x479300 | — |
| block_2 | BlockNode | B2 | 0x479304 | — |
| stmt_0 | StmtNode | assignment | 0x4792c8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4792e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | store | 0x4792f8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4792f8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4792fc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x479300 | 5 |
| expr_11 | ExprNode | None (ram, 0x479304, 1), (unique, 0x10000014, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x479300 | 6 |
| expr_13 | ExprNode | (unique, 0x10000014, 1) (register, 0x4020, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x479300 | 7 |
| expr_15 | ExprNode | (unique, 0x10000065, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x479300 | 8 |
| expr_17 | ExprNode | (unique, 0x10000069, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x479304 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x479304 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x10000065, 4), (unique, 0x10000069, 4) | — | — |
| stmt_22 | StmtNode | store | 0x479308 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x479308 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc9, 8) | — | — |
| stmt_26 | StmtNode | store | 0x47930c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x47930c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xca, 8) | — | — |
| stmt_30 | StmtNode | store | 0x479310 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x479310 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xcb, 8) | — | — |
| stmt_34 | StmtNode | store | 0x479314 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x479314 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_38 | StmtNode | store | 0x479318 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x479318 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x47931c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47931c | 22 |
| expr_45 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47931c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8), (const, 0x88, 8) | — | — |
| stmt_48 | StmtNode | return | 0x479338 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4792c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 1 | 0x4792e4 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x4792f8 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 3 | 0x4792f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 4 | 0x4792fc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 5 | 0x479300 | if ((unique, 0x10000014, 1)) goto (ram, 0x479304, 1) |  | (ram, 0x479304, 1), (unique, 0x10000014, 1) | inferred |
| 6 | 0x479300 | (unique, 0x10000014, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x10000014, 1) | (register, 0x4020, 1) | inferred |
| 7 | 0x479300 | (unique, 0x10000065, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000065, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x479300 | (unique, 0x10000069, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000069, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x479304 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x479304 | (register, 0x5000, 4) = phi((unique, 0x10000065, 4), (unique, 0x10000069, 4)) | (register, 0x5000, 4) | (unique, 0x10000065, 4), (unique, 0x10000069, 4) | inferred |
| 11 | 0x479308 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 12 | 0x479308 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc9, 8) | inferred |
| 13 | 0x47930c | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 14 | 0x47930c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xca, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xca, 8) | inferred |
| 15 | 0x479310 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 16 | 0x479310 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xcb, 8) | inferred |
| 17 | 0x479314 | *((unique, 0xc000, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | exact |
| 18 | 0x479314 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 19 | 0x479318 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 20 | 0x479318 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 21 | 0x47931c | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 22 | 0x47931c | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x47931c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8), (const, 0x88, 8) | inferred |
| 24 | 0x479338 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4792a4\n0x479300"]
    BB1["Block 1\n0x479300\n0x479300"]
    BB2["Block 2\n0x479304\n0x479338"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4792a4 | 0x479300 | 0 | 2 |
| 1 | 0x479300 | 0x479300 | 1 | 1 |
| 2 | 0x479304 | 0x479338 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4792a4\n0x47933b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4792a4 | 0x47933b | 38 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszText | char * |
| parameter | bTitle | bool |
| parameter | fValue | float |
| parameter | bTime | bool |
| parameter | bPercentage | bool |
| parameter | nColor | int |
| parameter | bNumber | bool |
| parameter | this | CWidgetInfoFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetInfo["SetWidgetInfo"]
    strcpy_callee["strcpy"]
    SetWidgetInfo -->|"call"| strcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4792e4` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f968` | — | — | INDIRECTION | No | Yes |
| `0x8abab0` | — | — | DATA | No | Yes |
| `0x928c58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWidgetInfoFrame::SetWidgetInfo | CWidgetInfoFrame | WRITE | Yes | Yes |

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
