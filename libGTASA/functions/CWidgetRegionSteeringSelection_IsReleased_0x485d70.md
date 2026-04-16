# Function: `IsReleased`

> **Qualified Name:** `CWidgetRegionSteeringSelection::IsReleased`

| Property | Value |
| -------- | ----- |
| **Address** | `0x485d70` |
| **Signature** | `bool IsReleased(CWidgetRegionSteeringSelection * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionSteeringSelection` |
| **Class** | `CWidgetRegionSteeringSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x485d70` .. `0x485dd3` |

## Function Metadata

**Comment:**

WidgetRegionSteeringSelection.cpp:380
DWARF DIE: 40e739
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsReleased(CWidgetRegionSteeringSelection * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x485d70
 * Qualified namespace: CWidgetRegionSteeringSelection
 * Class / struct (namespace): CWidgetRegionSteeringSelection
 * Signature: bool IsReleased(CWidgetRegionSteeringSelection * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_KeyboardState @ 0x32c3e0 | (global)
 * CALLEE: IsReleased @ 0x321360 | CWidget
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * TYPE: OSPointerState | OSPointerState
 * TYPE: bool | bool
 * TYPE: CVector2D * | CVector2D
 * TYPE: CWidgetRegionSteeringSelection * | CWidgetRegionSteeringSelection
 */

/* WARNING: Struct "CWidgetRegionSteeringSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionSteeringSelection.cpp:380
   DWARF DIE: 40e739
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsReleased(CWidgetRegionSteeringSelection * this, CVector2D *
   pVecOut) */

bool __thiscall
CWidgetRegionSteeringSelection::IsReleased(CWidgetRegionSteeringSelection *this,CVector2D *pVecOut)

{
  bool bVar1;
  OSPointerState OVar2;
  
  OVar2 = LIB_KeyboardState(KK_ESCAPE);
  if (OVar2 == OSPS_ButtonReleased) {
    *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
  }
  bVar1 = CWidget::IsReleased((CWidget *)this,pVecOut);
  if ((bVar1) ||
     ((bVar1 = CHID::Implements(HID_MAPPING_ACCEPT), bVar1 &&
      (bVar1 = CHID::IsReleased(HID_MAPPING_ACCEPT), bVar1)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x485d88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3e0, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x485d8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x485d8c` | **CBRANCH** | `` | `(ram, 0x485d94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x485d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x485d90` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x485d90` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x485d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000037, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x485d90` | **CAST** | `(unique, 0x1000004f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 8 | `0x485d9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321360, 8), (unique, 0x10000057, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x485d9c` | **CAST** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x485da0` | **CBRANCH** | `` | `(ram, 0x485dac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x485da4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 12 | `0x485da8` | **BRANCH** | `` | `(ram, 0x485dc8, 1)` | Unconditional jump to target address |
| 13 | `0x485db0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x38, 4)` | Direct function call |
| 14 | `0x485db4` | **CBRANCH** | `` | `(ram, 0x485dc4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x485dbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x38, 4)` | Direct function call |
| 16 | `0x485dc0` | **CBRANCH** | `` | `(ram, 0x485da4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x485dc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x485dc8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x485dd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x485dd0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar2 | (register, 0x4000, 4) | ? | — | 24 | 25 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 33 | 38 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 60 | 65 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 70 | 75 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 146 | 224 | 78 |
| bVar1 | (register, 0x4000, 1) | ? | — | 222 | 224 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 223 | 224 | 1 |
| pVecOut | (register, 0x4008, 8) | ? | — | 33 | 33 | 0 |
| this | (register, 0x4000, 8) | ? | — | 225 | 231 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOut | CVector2D * | 1 |
| this | CWidgetRegionSteeringSelection * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x485dc8 | COPY@0x485dd0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 17

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x485d70 | — |
| block_1 | BlockNode | B1 | 0x485d90 | — |
| block_2 | BlockNode | B2 | 0x485d94 | — |
| block_3 | BlockNode | B3 | 0x485dac | — |
| block_4 | BlockNode | B4 | 0x485db8 | — |
| block_5 | BlockNode | B5 | 0x485dc4 | — |
| block_6 | BlockNode | B6 | 0x485da4 | — |
| block_7 | BlockNode | B7 | 0x485dc8 | — |
| stmt_0 | StmtNode | call | 0x485d88 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32c3e0, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x485d8c | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x485d8c | 2 |
| expr_5 | ExprNode | None (ram, 0x485d94, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | store | 0x485d90 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004f, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x485d90 | 4 |
| expr_9 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x485d90 | 5 |
| expr_11 | ExprNode | (unique, 0x10000037, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x485d90 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000037, 8), (const, 0xa4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x485d90 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004f, 8) (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | call | 0x485d9c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x321360, 8), (unique, 0x10000057, 8), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x485d9c | 9 |
| expr_19 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x485da0 | 10 |
| expr_21 | ExprNode | None (ram, 0x485dac, 1), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x485da4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x485da8 | 12 |
| expr_25 | ExprNode | None (ram, 0x485dc8, 1) | — | — |
| stmt_26 | StmtNode | call | 0x485db0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x485db4 | 14 |
| expr_29 | ExprNode | None (ram, 0x485dc4, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | call | 0x485dbc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x485dc0 | 16 |
| expr_33 | ExprNode | None (ram, 0x485da4, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x485dc4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x485dc8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | return | 0x485dd0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x485dd0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x485d88 | (register, 0x4000, 4) = (ram, 0x32c3e0, 8)((const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32c3e0, 8), (const, 0x0, 4) | inferred |
| 1 | 0x485d8c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x485d8c | if ((unique, 0x31300, 1)) goto (ram, 0x485d94, 1) |  | (ram, 0x485d94, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x485d90 | *((unique, 0x1000004f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004f, 8), (const, 0x0, 4) | exact |
| 4 | 0x485d90 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x485d90 | (unique, 0x10000037, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 6 | 0x485d90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000037, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000037, 8), (const, 0xa4, 8) | inferred |
| 7 | 0x485d90 | (unique, 0x1000004f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000004f, 8) | (unique, 0xc000, 8) | inferred |
| 8 | 0x485d9c | (register, 0x4000, 1) = (ram, 0x321360, 8)((unique, 0x10000057, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x321360, 8), (unique, 0x10000057, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x485d9c | (unique, 0x10000057, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x485da0 | if ((register, 0x4000, 1)) goto (ram, 0x485dac, 1) |  | (ram, 0x485dac, 1), (register, 0x4000, 1) | inferred |
| 11 | 0x485da4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 12 | 0x485da8 | branch((ram, 0x485dc8, 1)) |  | (ram, 0x485dc8, 1) | inferred |
| 13 | 0x485db0 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x38, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x38, 4) | inferred |
| 14 | 0x485db4 | if ((register, 0x4000, 1)) goto (ram, 0x485dc4, 1) |  | (ram, 0x485dc4, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x485dbc | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x38, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x38, 4) | inferred |
| 16 | 0x485dc0 | if ((register, 0x4000, 1)) goto (ram, 0x485da4, 1) |  | (ram, 0x485da4, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x485dc4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x485dc8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x485dd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x485dd0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x485d70\n0x485d8c"]
    BB1["Block 1\n0x485d90\n0x485d90"]
    BB2["Block 2\n0x485d94\n0x485da0"]
    BB3["Block 3\n0x485dac\n0x485db4"]
    BB4["Block 4\n0x485db8\n0x485dc0"]
    BB5["Block 5\n0x485dc4\n0x485dc4"]
    BB6["Block 6\n0x485da4\n0x485da8"]
    BB7["Block 7\n0x485dc8\n0x485dd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x485d70 | 0x485d8c | 0 | 2 |
| 1 | 0x485d90 | 0x485d90 | 1 | 1 |
| 2 | 0x485d94 | 0x485da0 | 2 | 2 |
| 3 | 0x485dac | 0x485db4 | 1 | 2 |
| 4 | 0x485db8 | 0x485dc0 | 1 | 2 |
| 5 | 0x485dc4 | 0x485dc4 | 2 | 1 |
| 6 | 0x485da4 | 0x485da8 | 2 | 1 |
| 7 | 0x485dc8 | 0x485dd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x485d70\n0x485d8f"]
    BB1["Block 1\n0x485d90\n0x485d93"]
    BB2["Block 2\n0x485d94\n0x485da3"]
    BB3["Block 3\n0x485da4\n0x485dab"]
    BB4["Block 4\n0x485dac\n0x485db7"]
    BB5["Block 5\n0x485db8\n0x485dc3"]
    BB6["Block 6\n0x485dc4\n0x485dc7"]
    BB7["Block 7\n0x485dc8\n0x485dd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x485d70 | 0x485d8f | 8 |
| 1 | 0x485d90 | 0x485d93 | 1 |
| 2 | 0x485d94 | 0x485da3 | 4 |
| 3 | 0x485da4 | 0x485dab | 2 |
| 4 | 0x485dac | 0x485db7 | 3 |
| 5 | 0x485db8 | 0x485dc3 | 3 |
| 6 | 0x485dc4 | 0x485dc7 | 1 |
| 7 | 0x485dc8 | 0x485dd3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOut | CVector2D * |
| parameter | this | CWidgetRegionSteeringSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c3e0, 8) |
| global_write | addr: (unique, 0x1000004f, 8) |
| call_arg | callee: (ram, 0x321360, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsReleased["IsReleased"]
    LIB_KeyboardState_callee["LIB_KeyboardState"]
    IsReleased -->|"call"| LIB_KeyboardState_callee
    IsReleased_callee["IsReleased"]
    IsReleased -->|"call"| IsReleased_callee
    Implements_callee["Implements"]
    IsReleased -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    IsReleased -->|"call"| IsReleased_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_KeyboardState` | `—` | `0x32c3e0` | `0x485d88` | No | Yes | LIB_KeyboardState |
| `IsReleased` | `CWidget` | `0x321360` | `0x485d9c` | No | Yes | IsReleased |
| `Implements` | `CHID` | `0x321cd0` | `0x485db0` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x485dbc` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870028` | — | — | INDIRECTION | No | Yes |
| `0x8ad788` | — | — | DATA | No | Yes |
| `0x92ab18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionSteeringSelection::IsReleased | CWidgetRegionSteeringSelection | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionSteeringSelection`

```mermaid
classDiagram
    class CWidgetRegionSteeringSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteeringSelection()
        CWidgetRegionSteeringSelection()
        BuildRects()
        virtual Draw()
        DrawButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92aaa0`
