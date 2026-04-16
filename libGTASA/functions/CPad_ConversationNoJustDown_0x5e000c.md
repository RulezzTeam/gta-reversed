# Function: `ConversationNoJustDown`

> **Qualified Name:** `CPad::ConversationNoJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e000c` |
| **Signature** | `bool ConversationNoJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x5e000c` .. `0x5e0077` |

## Function Metadata

**Comment:**

Pad.cpp:4260
DWARF DIE: a16c4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ConversationNoJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e000c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool ConversationNoJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: CWidget * | CWidget
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:4260
   DWARF DIE: a16c4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ConversationNoJustDown(CPad * this) */

bool __thiscall CPad::ConversationNoJustDown(CPad *this)

{
  CWidget *pCVar1;
  bool bVar2;
  
  pCVar1 = CTouchInterface::m_pWidgets[0x9d];
  if (this->DisablePlayerControls != 0) {
    return false;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CWidgetRegionResponse * pWidget@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if ((CTouchInterface::m_pWidgets[0x9d] != (CWidget *)0x0) &&
     (CTouchInterface::IsTouched(WIDGET_RESPONSE,(CVector2D *)0x0,1), pCVar1->field_0xa5 != '\0')) {
    return true;
  }
  bVar2 = CTouchInterface::IsReleased(WIDGET_NEGATIVE,(CVector2D *)0x0,1);
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e000c` | **COPY** | `(unique, 0x10000024, 8)` | `(ram, 0x9d24f8, 8)` | Direct copy/assignment of a value |
| 1 | `0x5e0018` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x5e0018` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e001c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 4 | `0x5e001c` | **CBRANCH** | `` | `(ram, 0x5e0034, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5e0024` | **COPY** | `(ram, 0x9d24f8, 8)` | `(ram, 0x9d24f8, 8)` | Direct copy/assignment of a value |
| 6 | `0x5e0030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x5e0030` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x5e0030` | **COPY** | `(ram, 0x9d24f8, 8)` | `(ram, 0x9d24f8, 8)` | Direct copy/assignment of a value |
| 9 | `0x5e0030` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x5e0030` | **COPY** | `(ram, 0x9d24f8, 8)` | `(ram, 0x9d24f8, 8)` | Direct copy/assignment of a value |
| 11 | `0x5e0030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5e0040` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x5e0040` | **CBRANCH** | `` | `(ram, 0x5e0060, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5e0054` | **CALL** | `` | `(ram, 0x32c260, 8), (const, 0x9d, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 15 | `0x5e0054` | **INDIRECT** | `(ram, 0x9d24f8, 8)` | `(ram, 0x9d24f8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5e0058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x5e0058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000024, 8), (const, 0xa5, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e005c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x5e005c` | **CBRANCH** | `` | `(ram, 0x5e0024, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5e0060` | **MULTIEQUAL** | `(ram, 0x9d24f8, 8)` | `(ram, 0x9d24f8, 8), (ram, 0x9d24f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5e0074` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x6f, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 22 | `0x5e0074` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x5e0074` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 24 | `0x5e0074` | **INDIRECT** | `(ram, 0x9d24f8, 8)` | `(ram, 0x9d24f8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5e0074` | **COPY** | `(ram, 0x9d24f8, 8)` | `(ram, 0x9d24f8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000024, 8) | ? | — | 185 | 186 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 76 | 114 | 38 |
| this | (register, 0x4000, 8) | ? | — | 184 | 184 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e000c | — |
| block_1 | BlockNode | B1 | 0x5e0020 | — |
| block_2 | BlockNode | B2 | 0x5e0034 | — |
| block_3 | BlockNode | B3 | 0x5e0044 | — |
| block_4 | BlockNode | B4 | 0x5e0024 | — |
| block_5 | BlockNode | B5 | 0x5e0060 | — |
| stmt_0 | StmtNode | assignment | 0x5e000c | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (ram, 0x9d24f8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5e0018 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e0018 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e001c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x5e001c | 4 |
| expr_9 | ExprNode | None (ram, 0x5e0034, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e0024 | 5 |
| expr_11 | ExprNode | (ram, 0x9d24f8, 8) (ram, 0x9d24f8, 8) | — | — |
| stmt_12 | StmtNode | return | 0x5e0030 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e0030 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e0030 | 8 |
| expr_17 | ExprNode | (ram, 0x9d24f8, 8) (ram, 0x9d24f8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e0030 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e0030 | 10 |
| expr_21 | ExprNode | (ram, 0x9d24f8, 8) (ram, 0x9d24f8, 8) | — | — |
| stmt_22 | StmtNode | return | 0x5e0030 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e0040 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24f8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5e0040 | 13 |
| expr_27 | ExprNode | None (ram, 0x5e0060, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x5e0054 | 14 |
| expr_29 | ExprNode | None (ram, 0x32c260, 8), (const, 0x9d, 4), (const, 0x0, 8), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e0054 | 15 |
| expr_31 | ExprNode | (ram, 0x9d24f8, 8) (ram, 0x9d24f8, 8), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | load | 0x5e0058 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e0058 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000024, 8), (const, 0xa5, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e005c | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5e005c | 19 |
| expr_39 | ExprNode | None (ram, 0x5e0024, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e0060 | 20 |
| expr_41 | ExprNode | (ram, 0x9d24f8, 8) (ram, 0x9d24f8, 8), (ram, 0x9d24f8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5e0074 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x6f, 4), (const, 0x0, 8), ... | — | — |
| stmt_44 | StmtNode | return | 0x5e0074 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e0074 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e0074 | 24 |
| expr_49 | ExprNode | (ram, 0x9d24f8, 8) (ram, 0x9d24f8, 8), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e0074 | 25 |
| expr_51 | ExprNode | (ram, 0x9d24f8, 8) (ram, 0x9d24f8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e000c | (unique, 0x10000024, 8) = copy((ram, 0x9d24f8, 8)) | (unique, 0x10000024, 8) | (ram, 0x9d24f8, 8) | inferred |
| 1 | 0x5e0018 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x5e0018 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 3 | 0x5e001c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 4 | 0x5e001c | if ((unique, 0x31500, 1)) goto (ram, 0x5e0034, 1) |  | (ram, 0x5e0034, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5e0024 | (ram, 0x9d24f8, 8) = copy((ram, 0x9d24f8, 8)) | (ram, 0x9d24f8, 8) | (ram, 0x9d24f8, 8) | inferred |
| 6 | 0x5e0030 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x5e0030 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x5e0030 | (ram, 0x9d24f8, 8) = copy((ram, 0x9d24f8, 8)) | (ram, 0x9d24f8, 8) | (ram, 0x9d24f8, 8) | inferred |
| 9 | 0x5e0030 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x5e0030 | (ram, 0x9d24f8, 8) = copy((ram, 0x9d24f8, 8)) | (ram, 0x9d24f8, 8) | (ram, 0x9d24f8, 8) | inferred |
| 11 | 0x5e0030 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5e0040 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d24f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24f8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5e0040 | if ((unique, 0x31600, 1)) goto (ram, 0x5e0060, 1) |  | (ram, 0x5e0060, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x5e0054 | (ram, 0x32c260, 8)((const, 0x9d, 4), (const, 0x0, 8), (const, 0x1, 4)) |  | (ram, 0x32c260, 8), (const, 0x9d, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 15 | 0x5e0054 | (ram, 0x9d24f8, 8) = indirect((ram, 0x9d24f8, 8), (const, 0x36, 4)) | (ram, 0x9d24f8, 8) | (ram, 0x9d24f8, 8), (const, 0x36, 4) | inferred |
| 16 | 0x5e0058 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x5e0058 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000024, 8), (const, 0xa5, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000024, 8), (const, 0xa5, 8) | inferred |
| 18 | 0x5e005c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x5e005c | if ((unique, 0x31300, 1)) goto (ram, 0x5e0024, 1) |  | (ram, 0x5e0024, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x5e0060 | (ram, 0x9d24f8, 8) = phi((ram, 0x9d24f8, 8), (ram, 0x9d24f8, 8)) | (ram, 0x9d24f8, 8) | (ram, 0x9d24f8, 8), (ram, 0x9d24f8, 8) | inferred |
| 21 | 0x5e0074 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x6f, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x6f, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 22 | 0x5e0074 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x5e0074 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 24 | 0x5e0074 | (ram, 0x9d24f8, 8) = indirect((ram, 0x9d24f8, 8), (const, 0x4c, 4)) | (ram, 0x9d24f8, 8) | (ram, 0x9d24f8, 8), (const, 0x4c, 4) | inferred |
| 25 | 0x5e0074 | (ram, 0x9d24f8, 8) = copy((ram, 0x9d24f8, 8)) | (ram, 0x9d24f8, 8) | (ram, 0x9d24f8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5e000c\n0x5e001c"]
    BB1["Block 1\n0x5e0020\n0x5e0030"]
    BB2["Block 2\n0x5e0034\n0x5e0040"]
    BB3["Block 3\n0x5e0044\n0x5e005c"]
    BB4["Block 4\n0x5e0024\n0x5e0030"]
    BB5["Block 5\n0x5e0060\n0x5e0074"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e000c | 0x5e001c | 0 | 2 |
| 1 | 0x5e0020 | 0x5e0030 | 1 | 0 |
| 2 | 0x5e0034 | 0x5e0040 | 1 | 2 |
| 3 | 0x5e0044 | 0x5e005c | 1 | 2 |
| 4 | 0x5e0024 | 0x5e0030 | 1 | 0 |
| 5 | 0x5e0060 | 0x5e0074 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5e000c\n0x5e001f"]
    BB1["Block 1\n0x5e0020\n0x5e0023"]
    BB2["Block 2\n0x5e0024\n0x5e0033"]
    BB3["Block 3\n0x5e0034\n0x5e0043"]
    BB4["Block 4\n0x5e0044\n0x5e005f"]
    BB5["Block 5\n0x5e0060\n0x5e0077"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e000c | 0x5e001f | 5 |
| 1 | 0x5e0020 | 0x5e0023 | 1 |
| 2 | 0x5e0024 | 0x5e0033 | 4 |
| 3 | 0x5e0034 | 0x5e0043 | 4 |
| 4 | 0x5e0044 | 0x5e005f | 7 |
| 5 | 0x5e0060 | 0x5e0077 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConversationNoJustDown["ConversationNoJustDown"]
    ConversationNoJustDown_caller["ConversationNoJustDown"]
    ConversationNoJustDown_caller --> ConversationNoJustDown
    IsTouched_callee["IsTouched"]
    ConversationNoJustDown -->|"call"| IsTouched_callee
    IsReleased_callee["IsReleased"]
    ConversationNoJustDown -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConversationNoJustDown` | `CPad` | `0x32cf80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5e0054` | No | Yes | IsTouched |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5e0074` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947870` | — | — | DATA | No | Yes |
| `0x32cf8c` | CPad::ConversationNoJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878d08` | — | — | INDIRECTION | No | Yes |
| `0x8d1498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::ConversationNoJustDown | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

