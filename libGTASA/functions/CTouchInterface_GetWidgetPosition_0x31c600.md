# Function: `GetWidgetPosition`

> **Qualified Name:** `CTouchInterface::GetWidgetPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c600` |
| **Signature** | `bool GetWidgetPosition(WidgetIDs WidgetID, float * fOriginX, float * fOriginY, float * fScaleX, float * fScaleY)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c600` .. `0x31c60f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c600
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool GetWidgetPosition(WidgetIDs WidgetID, float * fOriginX, float * fOriginY, float * fScaleX, float * fScaleY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWidgetPosition @ 0x4717d8 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: float * | float
 * TYPE: WidgetIDs | WidgetIDs
 */

bool CTouchInterface::GetWidgetPosition
               (WidgetIDs WidgetID,float *fOriginX,float *fOriginY,float *fScaleX,float *fScaleY)

{
  bool bVar1;
  
  bVar1 = GetWidgetPosition(WidgetID,fOriginX,fOriginY,fScaleX,fScaleY);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c60c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4717d8, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c60c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31c60c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| fOriginX | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| fScaleX | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| fOriginY | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fScaleY | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fOriginX | float * | 1 |
| WidgetID | WidgetIDs | 1 |
| fScaleX | float * | 1 |
| fOriginY | float * | 1 |
| fScaleY | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c600 | — |
| stmt_0 | StmtNode | call | 0x31c60c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4717d8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c60c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c60c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c60c | (register, 0x4000, 1) = (ram, 0x4717d8, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x4717d8, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c60c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31c60c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c600\n0x31c60c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c600 | 0x31c60c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c600\n0x31c60f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c600 | 0x31c60f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fOriginX | float * |
| parameter | WidgetID | WidgetIDs |
| parameter | fScaleX | float * |
| parameter | fOriginY | float * |
| parameter | fScaleY | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4717d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWidgetPosition["GetWidgetPosition"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> GetWidgetPosition
    GetWidgetPosition_callee["GetWidgetPosition"]
    GetWidgetPosition -->|"call"| GetWidgetPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWidgetPosition` | `CTouchInterface` | `0x4717d8` | `0x31c60c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50c9ec` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTouchInterface::GetWidgetPosition | CTouchInterface | DATA | Yes | Yes |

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

