# Function: `AddMessageToQueue`

> **Qualified Name:** `CWidgetHelpText::AddMessageToQueue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326aa0` |
| **Signature** | `void AddMessageToQueue(CWidgetHelpText * this, GxtChar * pMessage, bool bInfinite, UInt16 nStatID, float fStatRate, float fStatMaxValue, uint nConditionFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326aa0` .. `0x326aaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326aa0
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void AddMessageToQueue(CWidgetHelpText * this, GxtChar * pMessage, bool bInfinite, UInt16 nStatID, float fStatRate, float fStatMaxValue, uint nConditionFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMessageToQueue @ 0x476904 | CWidgetHelpText
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: bool | bool
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */

void __thiscall
CWidgetHelpText::AddMessageToQueue
          (CWidgetHelpText *this,GxtChar *pMessage,bool bInfinite,UInt16 nStatID,float fStatRate,
          float fStatMaxValue,uint nConditionFlag)

{
  AddMessageToQueue(this,pMessage,bInfinite,nStatID,fStatRate,fStatMaxValue,nConditionFlag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326aac` | **CALL** | `` | `(ram, 0x476904, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x326aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStatMaxValue | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fStatRate | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| nConditionFlag | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| pMessage | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nStatID | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| bInfinite | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fStatMaxValue | float | 1 |
| fStatRate | float | 1 |
| nConditionFlag | uint | 1 |
| pMessage | GxtChar * | 1 |
| nStatID | typedef UInt16 word | 1 |
| bInfinite | bool | 1 |
| this | CWidgetHelpText * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326aa0 | — |
| stmt_0 | StmtNode | call | 0x326aac | 0 |
| expr_1 | ExprNode | None (ram, 0x476904, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x326aac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326aac | (ram, 0x476904, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 2), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4020, 4)) |  | (ram, 0x476904, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x326aac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326aa0\n0x326aac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326aa0 | 0x326aac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326aa0\n0x326aaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326aa0 | 0x326aaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fStatMaxValue | float |
| parameter | fStatRate | float |
| parameter | nConditionFlag | uint |
| parameter | pMessage | GxtChar * |
| parameter | nStatID | typedef UInt16 word |
| parameter | bInfinite | bool |
| parameter | this | CWidgetHelpText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x476904, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMessageToQueue["AddMessageToQueue"]
    SetHelpMessageStatUpdate_caller["SetHelpMessageStatUpdate"]
    SetHelpMessageStatUpdate_caller --> AddMessageToQueue
    SetHelpMessage_caller["SetHelpMessage"]
    SetHelpMessage_caller --> AddMessageToQueue
    AddMessageToQueue_callee["AddMessageToQueue"]
    AddMessageToQueue -->|"call"| AddMessageToQueue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetHelpMessageStatUpdate` | `CHud` | `0x61c488` |
| `SetHelpMessage` | `CHud` | `0x61c3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMessageToQueue` | `CWidgetHelpText` | `0x476904` | `0x326aac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61c430` | CHud::SetHelpMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c4fc` | CHud::SetHelpMessageStatUpdate | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | DATA | Yes | Yes |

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
