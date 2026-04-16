# Function: `SetWidgetInfo2`

> **Qualified Name:** `CTouchInterface::SetWidgetInfo2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321b60` |
| **Signature** | `void SetWidgetInfo2(WidgetIDs WidgetID, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321b60` .. `0x321b6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321b60
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetWidgetInfo2(WidgetIDs WidgetID, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWidgetInfo2 @ 0x471570 | CTouchInterface
 * TYPE: int | int
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: char * | char
 */

void CTouchInterface::SetWidgetInfo2
               (WidgetIDs WidgetID,int nValue0,int nValue1,int nValue2,int nValue3,char *pszText0,
               char *pszText1)

{
  SetWidgetInfo2(WidgetID,nValue0,nValue1,nValue2,nValue3,pszText0,pszText1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321b6c` | **CALL** | `` | `(ram, 0x471570, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x321b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nValue0 | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| nValue2 | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| nValue1 | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pszText0 | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| nValue3 | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| pszText1 | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nValue0 | int | 1 |
| WidgetID | WidgetIDs | 1 |
| nValue2 | int | 1 |
| nValue1 | int | 1 |
| pszText0 | char * | 1 |
| nValue3 | int | 1 |
| pszText1 | char * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321b60 | — |
| stmt_0 | StmtNode | call | 0x321b6c | 0 |
| expr_1 | ExprNode | None (ram, 0x471570, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x321b6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321b6c | (ram, 0x471570, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 8), (register, 0x4030, 8)) |  | (ram, 0x471570, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x321b6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321b60\n0x321b6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321b60 | 0x321b6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321b60\n0x321b6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321b60 | 0x321b6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nValue0 | int |
| parameter | WidgetID | WidgetIDs |
| parameter | nValue2 | int |
| parameter | nValue1 | int |
| parameter | pszText0 | char * |
| parameter | nValue3 | int |
| parameter | pszText1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471570, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetInfo2["SetWidgetInfo2"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> SetWidgetInfo2
    SetWidgetInfo2_callee["SetWidgetInfo2"]
    SetWidgetInfo2 -->|"call"| SetWidgetInfo2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWidgetInfo2` | `CTouchInterface` | `0x471570` | `0x321b6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50d1cc` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTouchInterface::SetWidgetInfo2 | CTouchInterface | DATA | Yes | Yes |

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

