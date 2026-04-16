# Function: `ClearQueue`

> **Qualified Name:** `CWidgetHelpText::ClearQueue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320a40` |
| **Signature** | `void ClearQueue(CWidgetHelpText * this, bool bHardReset)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320a40` .. `0x320a4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320a40
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void ClearQueue(CWidgetHelpText * this, bool bHardReset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearQueue @ 0x477ff4 | CWidgetHelpText
 * TYPE: bool | bool
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */

void __thiscall CWidgetHelpText::ClearQueue(CWidgetHelpText *this,bool bHardReset)

{
  ClearQueue(this,bHardReset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320a4c` | **CALL** | `` | `(ram, 0x477ff4, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x320a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bHardReset | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bHardReset | bool | 1 |
| this | CWidgetHelpText * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320a40 | — |
| stmt_0 | StmtNode | call | 0x320a4c | 0 |
| expr_1 | ExprNode | None (ram, 0x477ff4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x320a4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320a4c | (ram, 0x477ff4, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x477ff4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x320a4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320a40\n0x320a4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320a40 | 0x320a4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320a40\n0x320a4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320a40 | 0x320a4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bHardReset | bool |
| parameter | this | CWidgetHelpText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x477ff4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearQueue["ClearQueue"]
    DrawMissionTitle_caller["DrawMissionTitle"]
    DrawMissionTitle_caller --> ClearQueue
    SettingsBeforeStartingGame_caller["SettingsBeforeStartingGame"]
    SettingsBeforeStartingGame_caller --> ClearQueue
    SetHelpMessage_caller["SetHelpMessage"]
    SetHelpMessage_caller --> ClearQueue
    ClearQueue_callee["ClearQueue"]
    ClearQueue -->|"call"| ClearQueue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawMissionTitle` | `CHud` | `0x61f438` |
| `SettingsBeforeStartingGame` | `—` | `0x467a40` |
| `SetHelpMessage` | `CHud` | `0x61c3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearQueue` | `CWidgetHelpText` | `0x477ff4` | `0x320a4c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467b08` | SettingsBeforeStartingGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c47c` | CHud::SetHelpMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f4c4` | CHud::DrawMissionTitle | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CWidgetHelpText::ClearQueue | CWidgetHelpText | DATA | Yes | Yes |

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
