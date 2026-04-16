# Function: `Update`

> **Qualified Name:** `CWidgetHelpText::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4781a8` |
| **Signature** | `void Update(CWidgetHelpText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4781a8` .. `0x4781ef` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:683
DWARF DIE: 371807
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetHelpText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4781a8
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void Update(CWidgetHelpText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UseTopStyle @ 0x476c28 | CWidgetHelpText
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * CALLEE: Update @ 0x31d930 | CWidget
 * TYPE: bool | bool
 * TYPE: WidgetPositionIDs | WidgetPositionIDs
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:683
   DWARF DIE: 371807
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetHelpText * this) */

void __thiscall CWidgetHelpText::Update(CWidgetHelpText *this)

{
  bool bVar1;
  WidgetPositionIDs WidgetPositionID;
  
  bVar1 = UseTopStyle(this);
  if (bVar1) {
    WidgetPositionID = WIDGET_POSITION_HELP_TEXT;
  }
  else {
    WidgetPositionID = WIDGET_POSITION_HELP_TEXT_ALT;
  }
  CTouchInterface::GetWidgetPosition
            (WidgetPositionID,&(this->super_CWidget).m_fOriginX,&(this->super_CWidget).m_fOriginY,
             &(this->super_CWidget).m_fScaleX,&(this->super_CWidget).m_fScaleY);
  CWidget::Update(&this->super_CWidget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4781b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x476c28, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x4781bc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4781bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000001b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4781c0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4781c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4781c4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4781c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4781c8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4781c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004b, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4781cc` | **CBRANCH** | `` | `(ram, 0x4781d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4781d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x72, 4)` | Direct copy/assignment of a value |
| 11 | `0x4781d4` | **BRANCH** | `` | `(ram, 0x4781dc, 1)` | Unconditional jump to target address |
| 12 | `0x4781d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x73, 4)` | Direct copy/assignment of a value |
| 13 | `0x4781dc` | **CALL** | `` | `(ram, 0x31a250, 8), (register, 0x4000, 4), (unique, 0x23700, 8), (uni...` | Direct function call |
| 14 | `0x4781dc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4781ec` | **CALL** | `` | `(ram, 0x31d930, 8), (unique, 0x1000007b, 8)` | Direct function call |
| 16 | `0x4781ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x4781ec` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 18 | 51 | 33 |
| WidgetPositionID | (register, 0x4000, 4) | ? | — | 55 | 111 | 56 |
| WidgetPositionID | (register, 0x4000, 4) | ? | — | 109 | 111 | 2 |
| WidgetPositionID | (register, 0x4000, 4) | ? | — | 110 | 111 | 1 |
| this | (register, 0x4000, 8) | ? | — | 18 | 133 | 115 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WidgetPositionID | (register, 0x4000, 4) | 0x4781dc | CALL@0x4781dc |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4781a8 | — |
| block_1 | BlockNode | B1 | 0x4781d8 | — |
| block_2 | BlockNode | B2 | 0x4781d0 | — |
| block_3 | BlockNode | B3 | 0x4781dc | — |
| stmt_0 | StmtNode | call | 0x4781b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x476c28, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4781bc | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4781bc | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001b, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4781c0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4781c0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002b, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4781c4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4781c4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003b, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4781c8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4781c8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004b, 8), (const, 0x24, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4781cc | 9 |
| expr_19 | ExprNode | None (ram, 0x4781d8, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4781d0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x72, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4781d4 | 11 |
| expr_23 | ExprNode | None (ram, 0x4781dc, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4781d8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x73, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4781dc | 13 |
| expr_27 | ExprNode | None (ram, 0x31a250, 8), (register, 0x4000, 4), (unique, 0x23700, 8), (unique... | — | — |
| stmt_28 | StmtNode | assignment | 0x4781dc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | call | 0x4781ec | 15 |
| expr_31 | ExprNode | None (ram, 0x31d930, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_32 | StmtNode | return | 0x4781ec | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4781ec | 17 |
| expr_35 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4781b8 | (register, 0x4000, 1) = (ram, 0x476c28, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x476c28, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4781bc | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4781bc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001b, 8), (const, 0x18, 8) | inferred |
| 3 | 0x4781c0 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4781c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002b, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x4781c4 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4781c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003b, 8), (const, 0x20, 8) | inferred |
| 7 | 0x4781c8 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4781c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004b, 8), (const, 0x24, 8) | inferred |
| 9 | 0x4781cc | if ((register, 0x4000, 1)) goto (ram, 0x4781d8, 1) |  | (ram, 0x4781d8, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x4781d0 | (register, 0x4000, 4) = copy((const, 0x72, 4)) | (register, 0x4000, 4) | (const, 0x72, 4) | inferred |
| 11 | 0x4781d4 | branch((ram, 0x4781dc, 1)) |  | (ram, 0x4781dc, 1) | inferred |
| 12 | 0x4781d8 | (register, 0x4000, 4) = copy((const, 0x73, 4)) | (register, 0x4000, 4) | (const, 0x73, 4) | inferred |
| 13 | 0x4781dc | (ram, 0x31a250, 8)((register, 0x4000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a250, 8), (register, 0x4000, 4), (unique, 0x23700, 8), (u... | inferred |
| 14 | 0x4781dc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 15 | 0x4781ec | (ram, 0x31d930, 8)((unique, 0x1000007b, 8)) |  | (ram, 0x31d930, 8), (unique, 0x1000007b, 8) | inferred |
| 16 | 0x4781ec | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x4781ec | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4781a8\n0x4781cc"]
    BB1["Block 1\n0x4781d8\n0x4781d8"]
    BB2["Block 2\n0x4781d0\n0x4781d4"]
    BB3["Block 3\n0x4781dc\n0x4781ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4781a8 | 0x4781cc | 0 | 2 |
| 1 | 0x4781d8 | 0x4781d8 | 1 | 1 |
| 2 | 0x4781d0 | 0x4781d4 | 1 | 1 |
| 3 | 0x4781dc | 0x4781ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4781a8\n0x4781cf"]
    BB1["Block 1\n0x4781d0\n0x4781d7"]
    BB2["Block 2\n0x4781d8\n0x4781db"]
    BB3["Block 3\n0x4781dc\n0x4781ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4781a8 | 0x4781cf | 10 |
| 1 | 0x4781d0 | 0x4781d7 | 2 |
| 2 | 0x4781d8 | 0x4781db | 1 |
| 3 | 0x4781dc | 0x4781ef | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x476c28, 8) |
| call_arg | callee: (ram, 0x31a250, 8) |
| call_arg | callee: (ram, 0x31d930, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    UseTopStyle_callee["UseTopStyle"]
    Update -->|"call"| UseTopStyle_callee
    GetWidgetPosition_callee["GetWidgetPosition"]
    Update -->|"call"| GetWidgetPosition_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UseTopStyle` | `CWidgetHelpText` | `0x476c28` | `0x4781b8` | No | No |  |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x4781dc` | No | Yes | GetWidgetPosition |
| `Update` | `CWidget` | `0x31d930` | `0x4781ec` | No | Yes | Update |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f8f8` | — | — | INDIRECTION | No | Yes |
| `0x8ab8a0` | — | — | DATA | No | Yes |
| `0x928a18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetHelpText::Update | CWidgetHelpText | WRITE | Yes | Yes |

## Class Context: `CWidgetHelpText`

```mermaid
classDiagram
    class CWidgetHelpText {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ConditionSatisfied()
        GetNumQueuedMessages()
        IsStringQueued()
        ClearQueue()
        Process()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928900`
