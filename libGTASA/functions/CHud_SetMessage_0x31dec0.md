# Function: `SetMessage`

> **Qualified Name:** `CHud::SetMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dec0` |
| **Signature** | `void SetMessage(GxtChar * pMessage)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dec0` .. `0x31decf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dec0
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void SetMessage(GxtChar * pMessage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMessage @ 0x61c528 | CHud
 * TYPE: GxtChar * | GxtChar
 */

void CHud::SetMessage(GxtChar *pMessage)

{
  SetMessage(pMessage);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31decc` | **CALL** | `` | `(ram, 0x61c528, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31decc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMessage | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMessage | GxtChar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dec0 | — |
| stmt_0 | StmtNode | call | 0x31decc | 0 |
| expr_1 | ExprNode | None (ram, 0x61c528, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31decc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31decc | (ram, 0x61c528, 8)((register, 0x4000, 8)) |  | (ram, 0x61c528, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31decc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dec0\n0x31decc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dec0 | 0x31decc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dec0\n0x31decf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dec0 | 0x31decf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMessage | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61c528, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMessage["SetMessage"]
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> SetMessage
    Display_caller["Display"]
    Display_caller --> SetMessage
    SetMessage_callee["SetMessage"]
    SetMessage -->|"call"| SetMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `Display` | `CMessages` | `0x76b678` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMessage` | `CHud` | `0x61c528` | `0x31decc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b72c` | CMessages::Display | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cec8c` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CHud::SetMessage | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

