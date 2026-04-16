# Function: `SetWidgetInfo`

> **Qualified Name:** `CTouchInterface::SetWidgetInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c530` |
| **Signature** | `void SetWidgetInfo(WidgetIDs WidgetID, char * pszText, float fValue, bool bTitle, bool bPercentage, bool bTime, bool bNumber, int nColor)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c530` .. `0x31c53f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c530
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetWidgetInfo(WidgetIDs WidgetID, char * pszText, float fValue, bool bTitle, bool bPercentage, bool bTime, bool bNumber, int nColor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWidgetInfo @ 0x4714b8 | CTouchInterface
 * TYPE: char * | char
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: int | int
 */

void CTouchInterface::SetWidgetInfo
               (WidgetIDs WidgetID,char *pszText,float fValue,bool bTitle,bool bPercentage,
               bool bTime,bool bNumber,int nColor)

{
  SetWidgetInfo(WidgetID,pszText,fValue,bTitle,bPercentage,bTime,bNumber,nColor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c53c` | **CALL** | `` | `(ram, 0x4714b8, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c53c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszText | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bTitle | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| fValue | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bTime | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| bPercentage | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| nColor | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| bNumber | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszText | char * | 1 |
| WidgetID | WidgetIDs | 1 |
| bTitle | bool | 1 |
| fValue | float | 1 |
| bTime | bool | 1 |
| bPercentage | bool | 1 |
| nColor | int | 1 |
| bNumber | bool | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c530 | — |
| stmt_0 | StmtNode | call | 0x31c53c | 0 |
| expr_1 | ExprNode | None (ram, 0x4714b8, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c53c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c53c | (ram, 0x4714b8, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 4)) |  | (ram, 0x4714b8, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c53c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c530\n0x31c53c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c530 | 0x31c53c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c530\n0x31c53f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c530 | 0x31c53f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszText | char * |
| parameter | WidgetID | WidgetIDs |
| parameter | bTitle | bool |
| parameter | fValue | float |
| parameter | bTime | bool |
| parameter | bPercentage | bool |
| parameter | nColor | int |
| parameter | bNumber | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4714b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetInfo["SetWidgetInfo"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> SetWidgetInfo
    SetWidgetInfo_callee["SetWidgetInfo"]
    SetWidgetInfo -->|"call"| SetWidgetInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWidgetInfo` | `CTouchInterface` | `0x4714b8` | `0x31c53c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50d17c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTouchInterface::SetWidgetInfo | CTouchInterface | DATA | Yes | Yes |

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

