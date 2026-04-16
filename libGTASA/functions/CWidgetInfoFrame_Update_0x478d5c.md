# Function: `Update`

> **Qualified Name:** `CWidgetInfoFrame::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x478d5c` |
| **Signature** | `void Update(CWidgetInfoFrame * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetInfoFrame` |
| **Class** | `CWidgetInfoFrame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x478d5c` .. `0x478d9f` |

## Function Metadata

**Comment:**

WidgetInfoFrame.cpp:58
DWARF DIE: 37945d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetInfoFrame * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x478d5c
 * Qualified namespace: CWidgetInfoFrame
 * Class / struct (namespace): CWidgetInfoFrame
 * Signature: void Update(CWidgetInfoFrame * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: Update @ 0x31d930 | CWidget
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * TYPE: CWidgetInfoFrame * | CWidgetInfoFrame
 */

/* WidgetInfoFrame.cpp:58
   DWARF DIE: 37945d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetInfoFrame * this) */

void __thiscall CWidgetInfoFrame::Update(CWidgetInfoFrame *this)

{
  if (CHud::bDrawingVitalStats != '\0') {
    CWidget::SetEnabled(&this->super_CWidget,false);
  }
  CWidget::Update(&this->super_CWidget);
  CWidget::ManageAlpha(&this->super_CWidget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x478d78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20d8e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x478d78` | **CBRANCH** | `` | `(ram, 0x478d88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x478d84` | **CALL** | `` | `(ram, 0x326f40, 8), (unique, 0x1000001c, 8), (const, 0x0, 1)` | Direct function call |
| 3 | `0x478d84` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x478d84` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x478d88` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x478d8c` | **CALL** | `` | `(ram, 0x31d930, 8), (unique, 0x10000024, 8)` | Direct function call |
| 7 | `0x478d8c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x478d8c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x478d9c` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 10 | `0x478d9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x478d9c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x478d9c` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 13 | `0x478d9c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 102 | 104 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetInfoFrame * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x478d5c | — |
| block_1 | BlockNode | B1 | 0x478d7c | — |
| block_2 | BlockNode | B2 | 0x478d88 | — |
| stmt_0 | StmtNode | assignment | 0x478d78 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20d8e, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x478d78 | 1 |
| expr_3 | ExprNode | None (ram, 0x478d88, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x478d84 | 2 |
| expr_5 | ExprNode | None (ram, 0x326f40, 8), (unique, 0x1000001c, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x478d84 | 3 |
| expr_7 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x478d84 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x478d88 | 5 |
| expr_11 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1) | — | — |
| stmt_12 | StmtNode | call | 0x478d8c | 6 |
| expr_13 | ExprNode | None (ram, 0x31d930, 8), (unique, 0x10000024, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x478d8c | 7 |
| expr_15 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x478d8c | 8 |
| expr_17 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x478d9c | 9 |
| expr_19 | ExprNode | None (ram, 0x327060, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_20 | StmtNode | return | 0x478d9c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x478d9c | 11 |
| expr_23 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x478d9c | 12 |
| expr_25 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x478d9c | 13 |
| expr_27 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x478d78 | (unique, 0x31500, 1) = int_notequal((ram, 0xd20d8e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd20d8e, 1), (const, 0x0, 1) | inferred |
| 1 | 0x478d78 | if ((unique, 0x31500, 1)) goto (ram, 0x478d88, 1) |  | (ram, 0x478d88, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x478d84 | (ram, 0x326f40, 8)((unique, 0x1000001c, 8), (const, 0x0, 1)) |  | (ram, 0x326f40, 8), (unique, 0x1000001c, 8), (const, 0x0, 1) | inferred |
| 3 | 0x478d84 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x1d, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x1d, 4) | inferred |
| 4 | 0x478d84 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x478d88 | (ram, 0xd20d8e, 1) = phi((ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1) | inferred |
| 6 | 0x478d8c | (ram, 0x31d930, 8)((unique, 0x10000024, 8)) |  | (ram, 0x31d930, 8), (unique, 0x10000024, 8) | inferred |
| 7 | 0x478d8c | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x20, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x20, 4) | inferred |
| 8 | 0x478d8c | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x478d9c | (ram, 0x327060, 8)((unique, 0x1000002c, 8)) |  | (ram, 0x327060, 8), (unique, 0x1000002c, 8) | inferred |
| 10 | 0x478d9c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x478d9c | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x2b, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x478d9c | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 13 | 0x478d9c | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x478d5c\n0x478d78"]
    BB1["Block 1\n0x478d7c\n0x478d84"]
    BB2["Block 2\n0x478d88\n0x478d9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x478d5c | 0x478d78 | 0 | 2 |
| 1 | 0x478d7c | 0x478d84 | 1 | 1 |
| 2 | 0x478d88 | 0x478d9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x478d5c\n0x478d7b"]
    BB1["Block 1\n0x478d7c\n0x478d87"]
    BB2["Block 2\n0x478d88\n0x478d9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x478d5c | 0x478d7b | 8 |
| 1 | 0x478d7c | 0x478d87 | 3 |
| 2 | 0x478d88 | 0x478d9f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetInfoFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (ram, 0x31d930, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    SetEnabled_callee["SetEnabled"]
    Update -->|"call"| SetEnabled_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x478d84` | No | Yes | SetEnabled |
| `Update` | `CWidget` | `0x31d930` | `0x478d8c` | No | Yes | Update |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x478d9c` | No | Yes | ManageAlpha |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f950` | — | — | INDIRECTION | No | Yes |
| `0x8aba20` | — | — | DATA | No | Yes |
| `0x928c68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetInfoFrame::Update | CWidgetInfoFrame | WRITE | Yes | Yes |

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
