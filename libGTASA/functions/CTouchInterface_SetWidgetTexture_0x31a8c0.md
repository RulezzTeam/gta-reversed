# Function: `SetWidgetTexture`

> **Qualified Name:** `CTouchInterface::SetWidgetTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a8c0` |
| **Signature** | `void SetWidgetTexture(WidgetIDs WidgetID, char * pszTexture)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a8c0` .. `0x31a8cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a8c0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetWidgetTexture(WidgetIDs WidgetID, char * pszTexture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWidgetTexture @ 0x471614 | CTouchInterface
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: char * | char
 */

void CTouchInterface::SetWidgetTexture(WidgetIDs WidgetID,char *pszTexture)

{
  SetWidgetTexture(WidgetID,pszTexture);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a8cc` | **CALL** | `` | `(ram, 0x471614, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31a8cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pszTexture | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetID | WidgetIDs | 1 |
| pszTexture | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a8c0 | — |
| stmt_0 | StmtNode | call | 0x31a8cc | 0 |
| expr_1 | ExprNode | None (ram, 0x471614, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a8cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a8cc | (ram, 0x471614, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x471614, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x31a8cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a8c0\n0x31a8cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a8c0 | 0x31a8cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a8c0\n0x31a8cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a8c0 | 0x31a8cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetID | WidgetIDs |
| parameter | pszTexture | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471614, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetTexture["SetWidgetTexture"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> SetWidgetTexture
    SetWidgetTexture_callee["SetWidgetTexture"]
    SetWidgetTexture -->|"call"| SetWidgetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWidgetTexture` | `CTouchInterface` | `0x471614` | `0x31a8cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50cc94` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTouchInterface::SetWidgetTexture | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

