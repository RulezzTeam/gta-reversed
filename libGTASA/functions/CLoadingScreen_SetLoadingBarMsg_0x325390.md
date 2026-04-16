# Function: `SetLoadingBarMsg`

> **Qualified Name:** `CLoadingScreen::SetLoadingBarMsg`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325390` |
| **Signature** | `void SetLoadingBarMsg(char * pMsg, char * pMsg2)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325390` .. `0x32539f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325390
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void SetLoadingBarMsg(char * pMsg, char * pMsg2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLoadingBarMsg @ 0x620ab4 | CLoadingScreen
 * TYPE: char * | char
 */

void CLoadingScreen::SetLoadingBarMsg(char *pMsg,char *pMsg2)

{
  SetLoadingBarMsg(pMsg,pMsg2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32539c` | **CALL** | `` | `(ram, 0x620ab4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32539c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMsg2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pMsg | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMsg2 | char * | 1 |
| pMsg | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325390 | — |
| stmt_0 | StmtNode | call | 0x32539c | 0 |
| expr_1 | ExprNode | None (ram, 0x620ab4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32539c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32539c | (ram, 0x620ab4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x620ab4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32539c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325390\n0x32539c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325390 | 0x32539c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325390\n0x32539f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325390 | 0x32539f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMsg2 | char * |
| parameter | pMsg | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x620ab4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLoadingBarMsg["SetLoadingBarMsg"]
    LoadingScreen_caller["LoadingScreen"]
    LoadingScreen_caller --> SetLoadingBarMsg
    TheGame_caller["TheGame"]
    TheGame_caller --> SetLoadingBarMsg
    SetLoadingBarMsg_callee["SetLoadingBarMsg"]
    SetLoadingBarMsg -->|"call"| SetLoadingBarMsg_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadingScreen` | `—` | `0x5d85ac` |
| `TheGame` | `—` | `0x5d85cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLoadingBarMsg` | `CLoadingScreen` | `0x620ab4` | `0x32539c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d85b8` | LoadingScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d85f0` | TheGame | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CLoadingScreen::SetLoadingBarMsg | CLoadingScreen | DATA | Yes | Yes |

## Class Context: `CLoadingScreen`

```mermaid
classDiagram
    class CLoadingScreen {
        undefined ?
        Pause()
        Continue()
        DisplayPCScreen()
        RenderSplash()
        SetLoadingBarMsg()
    }
    note "No inheritance relations found"
```

