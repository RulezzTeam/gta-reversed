# Function: `DiveJustDown`

> **Qualified Name:** `CPad::DiveJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df00c` |
| **Signature** | `bool DiveJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x5df00c` .. `0x5df07b` |

## Function Metadata

**Comment:**

Pad.cpp:3725
DWARF DIE: a16002
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool DiveJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5df00c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool DiveJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: IsDoubleTapped @ 0x330910 | CTouchInterface
 * CALLEE: ClearTapHistory @ 0x329150 | CTouchInterface
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

/* Pad.cpp:3725
   DWARF DIE: a16002
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool DiveJustDown(CPad * this) */

bool __thiscall CPad::DiveJustDown(CPad *this)

{
  bool bVar1;
  
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0x21] == (CWidget *)0x0) {
    bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_PED_MOVE,true,1);
    if (bVar1) {
      CTouchInterface::ClearTapHistory(WIDGET_PED_MOVE);
      return true;
    }
  }
  else {
    bVar1 = CTouchInterface::IsReleased(WIDGET_BUTTON_DIVE,(CVector2D *)0x0,1);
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
| 0 | `0x5df024` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2118, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x5df024` | **CBRANCH** | `` | `(ram, 0x5df044, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5df038` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x21, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 3 | `0x5df038` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5df03c` | **CBRANCH** | `` | `(ram, 0x5df068, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5df050` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0xa7, 4), (const, 0x1, 1), (const, 0x1, 4)` | Direct function call |
| 6 | `0x5df050` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5df054` | **CBRANCH** | `` | `(ram, 0x5df068, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5df05c` | **CALL** | `` | `(ram, 0x329150, 8), (const, 0xa7, 4)` | Direct function call |
| 9 | `0x5df05c` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5df068` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5df06c` | **COPY** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8)` | Direct copy/assignment of a value |
| 12 | `0x5df078` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x5df078` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x5df078` | **COPY** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8)` | Direct copy/assignment of a value |
| 15 | `0x5df078` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x5df078` | **COPY** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8)` | Direct copy/assignment of a value |
| 17 | `0x5df078` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x5df078` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x5df078` | **COPY** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8)` | Direct copy/assignment of a value |
| 20 | `0x5df078` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 53 | 58 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 28 | 33 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5df00c | — |
| block_1 | BlockNode | B1 | 0x5df044 | — |
| block_2 | BlockNode | B2 | 0x5df058 | — |
| block_3 | BlockNode | B3 | 0x5df028 | — |
| block_4 | BlockNode | B4 | 0x5df06c | — |
| block_5 | BlockNode | B5 | 0x5df068 | — |
| stmt_0 | StmtNode | assignment | 0x5df024 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2118, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5df024 | 1 |
| expr_3 | ExprNode | None (ram, 0x5df044, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5df038 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x21, 4), (const, 0x0, 8), ... | — | — |
| stmt_6 | StmtNode | assignment | 0x5df038 | 3 |
| expr_7 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5df03c | 4 |
| expr_9 | ExprNode | None (ram, 0x5df068, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | call | 0x5df050 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0xa7, 4), (const, 0x1, 1), ... | — | — |
| stmt_12 | StmtNode | assignment | 0x5df050 | 6 |
| expr_13 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5df054 | 7 |
| expr_15 | ExprNode | None (ram, 0x5df068, 1), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5df05c | 8 |
| expr_17 | ExprNode | None (ram, 0x329150, 8), (const, 0xa7, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5df05c | 9 |
| expr_19 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5df068 | 10 |
| expr_21 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5df06c | 11 |
| expr_23 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8) | — | — |
| stmt_24 | StmtNode | return | 0x5df078 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5df078 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5df078 | 14 |
| expr_29 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5df078 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5df078 | 16 |
| expr_33 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8) | — | — |
| stmt_34 | StmtNode | return | 0x5df078 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5df078 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5df078 | 19 |
| expr_39 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8) | — | — |
| stmt_40 | StmtNode | return | 0x5df078 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5df024 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2118, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2118, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5df024 | if ((unique, 0x31600, 1)) goto (ram, 0x5df044, 1) |  | (ram, 0x5df044, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5df038 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x21, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x21, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 3 | 0x5df038 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x1c, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x1c, 4) | inferred |
| 4 | 0x5df03c | if ((register, 0x4000, 1)) goto (ram, 0x5df068, 1) |  | (ram, 0x5df068, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x5df050 | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0xa7, 4), (const, 0x1, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0xa7, 4), (const, 0x1, 1), (const, 0x1, 4) | inferred |
| 6 | 0x5df050 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x35, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x35, 4) | inferred |
| 7 | 0x5df054 | if ((register, 0x4000, 1)) goto (ram, 0x5df068, 1) |  | (ram, 0x5df068, 1), (register, 0x4000, 1) | inferred |
| 8 | 0x5df05c | (ram, 0x329150, 8)((const, 0xa7, 4)) |  | (ram, 0x329150, 8), (const, 0xa7, 4) | inferred |
| 9 | 0x5df05c | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x3d, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x3d, 4) | inferred |
| 10 | 0x5df068 | (ram, 0x9d2118, 8) = phi((ram, 0x9d2118, 8), (ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | inferred |
| 11 | 0x5df06c | (ram, 0x9d2118, 8) = copy((ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8) | inferred |
| 12 | 0x5df078 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x5df078 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x5df078 | (ram, 0x9d2118, 8) = copy((ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8) | inferred |
| 15 | 0x5df078 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x5df078 | (ram, 0x9d2118, 8) = copy((ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8) | inferred |
| 17 | 0x5df078 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x5df078 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x5df078 | (ram, 0x9d2118, 8) = copy((ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8) | inferred |
| 20 | 0x5df078 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5df00c\n0x5df024"]
    BB1["Block 1\n0x5df044\n0x5df054"]
    BB2["Block 2\n0x5df058\n0x5df078"]
    BB3["Block 3\n0x5df028\n0x5df03c"]
    BB4["Block 4\n0x5df06c\n0x5df078"]
    BB5["Block 5\n0x5df068\n0x5df078"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df00c | 0x5df024 | 0 | 2 |
| 1 | 0x5df044 | 0x5df054 | 1 | 2 |
| 2 | 0x5df058 | 0x5df078 | 1 | 0 |
| 3 | 0x5df028 | 0x5df03c | 1 | 2 |
| 4 | 0x5df06c | 0x5df078 | 1 | 0 |
| 5 | 0x5df068 | 0x5df078 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5df00c\n0x5df027"]
    BB1["Block 1\n0x5df028\n0x5df03f"]
    BB2["Block 2\n0x5df040\n0x5df043"]
    BB3["Block 3\n0x5df044\n0x5df057"]
    BB4["Block 4\n0x5df058\n0x5df067"]
    BB5["Block 5\n0x5df068\n0x5df06b"]
    BB6["Block 6\n0x5df06c\n0x5df07b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5df00c | 0x5df027 | 7 |
| 1 | 0x5df028 | 0x5df03f | 6 |
| 2 | 0x5df040 | 0x5df043 | 1 |
| 3 | 0x5df044 | 0x5df057 | 5 |
| 4 | 0x5df058 | 0x5df067 | 4 |
| 5 | 0x5df068 | 0x5df06b | 1 |
| 6 | 0x5df06c | 0x5df07b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x330910, 8) |
| call_arg | callee: (ram, 0x329150, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DiveJustDown["DiveJustDown"]
    DiveJustDown_caller["DiveJustDown"]
    DiveJustDown_caller --> DiveJustDown
    IsReleased_callee["IsReleased"]
    DiveJustDown -->|"call"| IsReleased_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    DiveJustDown -->|"call"| IsDoubleTapped_callee
    ClearTapHistory_callee["ClearTapHistory"]
    DiveJustDown -->|"call"| ClearTapHistory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DiveJustDown` | `CPad` | `0x328140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5df038` | No | Yes | IsReleased |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5df050` | No | Yes | IsDoubleTapped |
| `ClearTapHistory` | `CTouchInterface` | `0x329150` | `0x5df05c` | No | Yes | ClearTapHistory |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945150` | — | — | DATA | No | Yes |
| `0x32814c` | CPad::DiveJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c70` | — | — | INDIRECTION | No | Yes |
| `0x8d1228` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::DiveJustDown | CPad | WRITE | Yes | Yes |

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

