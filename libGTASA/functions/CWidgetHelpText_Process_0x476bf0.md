# Function: `Process`

> **Qualified Name:** `CWidgetHelpText::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x476bf0` |
| **Signature** | `void Process(CWidgetHelpText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x476bf0` .. `0x476c27` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:95
DWARF DIE: 36f0c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CWidgetHelpText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x476bf0
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void Process(CWidgetHelpText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UseTopStyle @ 0x476c28 | CWidgetHelpText
 * CALLEE: ProcessTopStyle @ 0x476ce4 | CWidgetHelpText
 * CALLEE: ProcessMidScreenStyle @ 0x477174 | CWidgetHelpText
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:95
   DWARF DIE: 36f0c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CWidgetHelpText * this) */

void __thiscall CWidgetHelpText::Process(CWidgetHelpText *this)

{
  bool bVar1;
  
  bVar1 = UseTopStyle(this);
  if (bVar1) {
    ProcessTopStyle(this);
    return;
  }
  ProcessMidScreenStyle(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x476c00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x476c28, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x476c04` | **CBRANCH** | `` | `(ram, 0x476c18, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x476c14` | **CALL** | `` | `(ram, 0x476ce4, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x476c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x476c24` | **CALL** | `` | `(ram, 0x477174, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x476c24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 46 | 28 |
| bVar1 | (register, 0x4000, 1) | ? | — | 18 | 23 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x476bf0 | — |
| block_1 | BlockNode | B1 | 0x476c18 | — |
| block_2 | BlockNode | B2 | 0x476c08 | — |
| stmt_0 | StmtNode | call | 0x476c00 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x476c28, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x476c04 | 1 |
| expr_3 | ExprNode | None (ram, 0x476c18, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x476c14 | 2 |
| expr_5 | ExprNode | None (ram, 0x476ce4, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x476c14 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x476c24 | 4 |
| expr_9 | ExprNode | None (ram, 0x477174, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x476c24 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x476c00 | (register, 0x4000, 1) = (ram, 0x476c28, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x476c28, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x476c04 | if ((register, 0x4000, 1)) goto (ram, 0x476c18, 1) |  | (ram, 0x476c18, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x476c14 | (ram, 0x476ce4, 8)((register, 0x4000, 8)) |  | (ram, 0x476ce4, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x476c14 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x476c24 | (ram, 0x477174, 8)((register, 0x4000, 8)) |  | (ram, 0x477174, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x476c24 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x476bf0\n0x476c04"]
    BB1["Block 1\n0x476c18\n0x476c24"]
    BB2["Block 2\n0x476c08\n0x476c14"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x476bf0 | 0x476c04 | 0 | 2 |
| 1 | 0x476c18 | 0x476c24 | 1 | 0 |
| 2 | 0x476c08 | 0x476c14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x476bf0\n0x476c07"]
    BB1["Block 1\n0x476c08\n0x476c17"]
    BB2["Block 2\n0x476c18\n0x476c27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x476bf0 | 0x476c07 | 6 |
| 1 | 0x476c08 | 0x476c17 | 4 |
| 2 | 0x476c18 | 0x476c27 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x476c28, 8) |
| call_arg | callee: (ram, 0x476ce4, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x477174, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    UseTopStyle_callee["UseTopStyle"]
    Process -->|"call"| UseTopStyle_callee
    ProcessTopStyle_callee["ProcessTopStyle"]
    Process -->|"call"| ProcessTopStyle_callee
    ProcessMidScreenStyle_callee["ProcessMidScreenStyle"]
    Process -->|"call"| ProcessMidScreenStyle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CWidgetHelpText` | `0x3244f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UseTopStyle` | `CWidgetHelpText` | `0x476c28` | `0x476c00` | No | No |  |
| `ProcessTopStyle` | `CWidgetHelpText` | `0x476ce4` | `0x476c14` | No | No |  |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` | `0x476c24` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943328` | — | — | DATA | No | Yes |
| `0x3244fc` | CWidgetHelpText::Process | CWidgetHelpText | COMPUTED_CALL | Yes | Yes |
| `0x86f898` | — | — | INDIRECTION | No | Yes |
| `0x8ab6d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetHelpText::Process | CWidgetHelpText | WRITE | Yes | Yes |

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
