# Function: `GetGroupControlBack`

> **Qualified Name:** `CPad::GetGroupControlBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0110` |
| **Signature** | `bool GetGroupControlBack(CPad * this, bool bCheckWidget, bool bCheckAlt)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x5e0110` .. `0x5e0173` |

## Function Metadata

**Comment:**

Pad.cpp:4320
DWARF DIE: a16d0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetGroupControlBack(CPad * this, bool bCheckWidget, bool bCheckAlt)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e0110
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetGroupControlBack(CPad * this, bool bCheckWidget, bool bCheckAlt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: WidgetIDs | WidgetIDs
 */

/* Pad.cpp:4320
   DWARF DIE: a16d0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetGroupControlBack(CPad * this, bool bCheckWidget, bool
   bCheckAlt) */

bool __thiscall CPad::GetGroupControlBack(CPad *this,bool bCheckWidget,bool bCheckAlt)

{
  bool bVar1;
  WidgetIDs WidgetID;
  
  if (((this->DisablePlayerControls == 0) && (CHud::bDrawingVitalStats == '\0')) && (bCheckWidget))
  {
    if (bCheckAlt) {
      WidgetID = WIDGET_GANG_HOLD_POSITION;
    }
    else {
      WidgetID = WIDGET_GANG_IGNORE;
    }
    bVar1 = CTouchInterface::IsTouched(WidgetID,(CVector2D *)0x0,1);
    if (bVar1) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e011c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5e011c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e0120` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5e0120` | **CBRANCH** | `` | `(ram, 0x5e0138, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5e0124` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5e0128` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 6 | `0x5e0134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x5e0134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x5e0134` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 9 | `0x5e0134` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x5e0134` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 11 | `0x5e0134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5e0144` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20d8e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x5e0144` | **CBRANCH** | `` | `(ram, 0x5e0124, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5e0148` | **CBRANCH** | `` | `(ram, 0x5e0124, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5e014c` | **CBRANCH** | `` | `(ram, 0x5e0158, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5e0150` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6d, 4)` | Direct copy/assignment of a value |
| 17 | `0x5e0154` | **BRANCH** | `` | `(ram, 0x5e015c, 1)` | Unconditional jump to target address |
| 18 | `0x5e0158` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6b, 4)` | Direct copy/assignment of a value |
| 19 | `0x5e015c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5e0168` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (register, 0x4000, 4), (const, 0x0, 8), (const, 0...` | Direct function call |
| 21 | `0x5e0168` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5e016c` | **CBRANCH** | `` | `(ram, 0x5e0124, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckAlt | (register, 0x4010, 1) | ? | — | 52 | 52 | 0 |
| this | (register, 0x4000, 8) | ? | — | 164 | 164 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 59 | 142 | 83 |
| WidgetID | (register, 0x4000, 4) | ? | — | 140 | 142 | 2 |
| WidgetID | (register, 0x4000, 4) | ? | — | 141 | 142 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 59 | 64 | 5 |
| bCheckWidget | (register, 0x4008, 1) | ? | — | 47 | 47 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckAlt | bool | 1 |
| this | CPad * | 1 |
| bCheckWidget | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WidgetID | (register, 0x4000, 4) | 0x5e015c | CALL@0x5e0168 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 11

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e0110 | — |
| block_1 | BlockNode | B1 | 0x5e0138 | — |
| block_2 | BlockNode | B2 | 0x5e0148 | — |
| block_3 | BlockNode | B3 | 0x5e014c | — |
| block_4 | BlockNode | B4 | 0x5e0158 | — |
| block_5 | BlockNode | B5 | 0x5e0150 | — |
| block_6 | BlockNode | B6 | 0x5e015c | — |
| block_7 | BlockNode | B7 | 0x5e0128 | — |
| block_8 | BlockNode | B8 | 0x5e0124 | — |
| stmt_0 | StmtNode | load | 0x5e011c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e011c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e0120 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5e0120 | 3 |
| expr_7 | ExprNode | None (ram, 0x5e0138, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e0124 | 4 |
| expr_9 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)... | — | — |
| stmt_10 | StmtNode | assignment | 0x5e0128 | 5 |
| expr_11 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_12 | StmtNode | return | 0x5e0134 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e0134 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e0134 | 8 |
| expr_17 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e0134 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e0134 | 10 |
| expr_21 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_22 | StmtNode | return | 0x5e0134 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e0144 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20d8e, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x5e0144 | 13 |
| expr_27 | ExprNode | None (ram, 0x5e0124, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x5e0148 | 14 |
| expr_29 | ExprNode | None (ram, 0x5e0124, 1), (register, 0x4008, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5e014c | 15 |
| expr_31 | ExprNode | None (ram, 0x5e0158, 1), (register, 0x4010, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e0150 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x6d, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5e0154 | 17 |
| expr_35 | ExprNode | None (ram, 0x5e015c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e0158 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x6b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e015c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | call | 0x5e0168 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (register, 0x4000, 4), (const, 0x0,... | — | — |
| stmt_42 | StmtNode | assignment | 0x5e0168 | 21 |
| expr_43 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5e016c | 22 |
| expr_45 | ExprNode | None (ram, 0x5e0124, 1), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e011c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5e011c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5e0120 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5e0120 | if ((unique, 0x31500, 1)) goto (ram, 0x5e0138, 1) |  | (ram, 0x5e0138, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5e0124 | (ram, 0xd20d8e, 1) = phi((ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0... | inferred |
| 5 | 0x5e0128 | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 6 | 0x5e0134 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x5e0134 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x5e0134 | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 9 | 0x5e0134 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x5e0134 | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 11 | 0x5e0134 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5e0144 | (unique, 0x31300, 1) = int_equal((ram, 0xd20d8e, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd20d8e, 1), (const, 0x0, 1) | inferred |
| 13 | 0x5e0144 | if ((unique, 0x31300, 1)) goto (ram, 0x5e0124, 1) |  | (ram, 0x5e0124, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x5e0148 | if ((register, 0x4008, 1)) goto (ram, 0x5e0124, 1) |  | (ram, 0x5e0124, 1), (register, 0x4008, 1) | inferred |
| 15 | 0x5e014c | if ((register, 0x4010, 1)) goto (ram, 0x5e0158, 1) |  | (ram, 0x5e0158, 1), (register, 0x4010, 1) | inferred |
| 16 | 0x5e0150 | (register, 0x4000, 4) = copy((const, 0x6d, 4)) | (register, 0x4000, 4) | (const, 0x6d, 4) | inferred |
| 17 | 0x5e0154 | branch((ram, 0x5e015c, 1)) |  | (ram, 0x5e015c, 1) | inferred |
| 18 | 0x5e0158 | (register, 0x4000, 4) = copy((const, 0x6b, 4)) | (register, 0x4000, 4) | (const, 0x6b, 4) | inferred |
| 19 | 0x5e015c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 20 | 0x5e0168 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((register, 0x4000, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (register, 0x4000, 4), (const, 0x0, 8), (const,... | inferred |
| 21 | 0x5e0168 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x3b, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x3b, 4) | inferred |
| 22 | 0x5e016c | if ((register, 0x4000, 1)) goto (ram, 0x5e0124, 1) |  | (ram, 0x5e0124, 1), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0110\n0x5e0120"]
    BB1["Block 1\n0x5e0138\n0x5e0144"]
    BB2["Block 2\n0x5e0148\n0x5e0148"]
    BB3["Block 3\n0x5e014c\n0x5e014c"]
    BB4["Block 4\n0x5e0158\n0x5e0158"]
    BB5["Block 5\n0x5e0150\n0x5e0154"]
    BB6["Block 6\n0x5e015c\n0x5e016c"]
    BB7["Block 7\n0x5e0128\n0x5e0134"]
    BB8["Block 8\n0x5e0124\n0x5e0134"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0110 | 0x5e0120 | 0 | 2 |
| 1 | 0x5e0138 | 0x5e0144 | 1 | 2 |
| 2 | 0x5e0148 | 0x5e0148 | 1 | 2 |
| 3 | 0x5e014c | 0x5e014c | 1 | 2 |
| 4 | 0x5e0158 | 0x5e0158 | 1 | 1 |
| 5 | 0x5e0150 | 0x5e0154 | 1 | 1 |
| 6 | 0x5e015c | 0x5e016c | 2 | 2 |
| 7 | 0x5e0128 | 0x5e0134 | 1 | 0 |
| 8 | 0x5e0124 | 0x5e0134 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0110\n0x5e0123"]
    BB1["Block 1\n0x5e0124\n0x5e0127"]
    BB2["Block 2\n0x5e0128\n0x5e0137"]
    BB3["Block 3\n0x5e0138\n0x5e0147"]
    BB4["Block 4\n0x5e0148\n0x5e014b"]
    BB5["Block 5\n0x5e014c\n0x5e014f"]
    BB6["Block 6\n0x5e0150\n0x5e0157"]
    BB7["Block 7\n0x5e0158\n0x5e015b"]
    BB8["Block 8\n0x5e015c\n0x5e016f"]
    BB9["Block 9\n0x5e0170\n0x5e0173"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e0110 | 0x5e0123 | 5 |
| 1 | 0x5e0124 | 0x5e0127 | 1 |
| 2 | 0x5e0128 | 0x5e0137 | 4 |
| 3 | 0x5e0138 | 0x5e0147 | 4 |
| 4 | 0x5e0148 | 0x5e014b | 1 |
| 5 | 0x5e014c | 0x5e014f | 1 |
| 6 | 0x5e0150 | 0x5e0157 | 2 |
| 7 | 0x5e0158 | 0x5e015b | 1 |
| 8 | 0x5e015c | 0x5e016f | 5 |
| 9 | 0x5e0170 | 0x5e0173 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckAlt | bool |
| parameter | this | CPad * |
| parameter | bCheckWidget | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c260, 8) |

## Call Graph

```mermaid
flowchart LR
    GetGroupControlBack["GetGroupControlBack"]
    GetGroupControlBack_caller["GetGroupControlBack"]
    GetGroupControlBack_caller --> GetGroupControlBack
    IsTouched_callee["IsTouched"]
    GetGroupControlBack -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetGroupControlBack` | `CPad` | `0x323980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5e0168` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d70` | — | — | DATA | No | Yes |
| `0x32398c` | CPad::GetGroupControlBack | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878d18` | — | — | INDIRECTION | No | Yes |
| `0x8d14d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetGroupControlBack | CPad | WRITE | Yes | Yes |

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

