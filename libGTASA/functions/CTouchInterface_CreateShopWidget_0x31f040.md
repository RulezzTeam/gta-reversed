# Function: `CreateShopWidget`

> **Qualified Name:** `CTouchInterface::CreateShopWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f040` |
| **Signature** | `void CreateShopWidget(char * pszTitle, char * * pszEntries, int nNumEntries, WidgetPosition * WidgetPos, bool bShowThumbs)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f040` .. `0x31f04f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f040
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void CreateShopWidget(char * pszTitle, char * * pszEntries, int nNumEntries, WidgetPosition * WidgetPos, bool bShowThumbs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateShopWidget @ 0x4719fc | CTouchInterface
 * TYPE: char * * | char
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: int | int
 * TYPE: bool | bool
 */

void CTouchInterface::CreateShopWidget
               (char *pszTitle,char **pszEntries,int nNumEntries,WidgetPosition *WidgetPos,
               bool bShowThumbs)

{
  CreateShopWidget(pszTitle,pszEntries,nNumEntries,WidgetPos,bShowThumbs);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f04c` | **CALL** | `` | `(ram, 0x4719fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31f04c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszEntries | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pszTitle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| nNumEntries | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bShowThumbs | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszEntries | char * * | 1 |
| pszTitle | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| nNumEntries | int | 1 |
| bShowThumbs | bool | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f040 | — |
| stmt_0 | StmtNode | call | 0x31f04c | 0 |
| expr_1 | ExprNode | None (ram, 0x4719fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f04c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f04c | (ram, 0x4719fc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 1)) |  | (ram, 0x4719fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31f04c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f040\n0x31f04c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f040 | 0x31f04c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f040\n0x31f04f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f040 | 0x31f04f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszEntries | char * * |
| parameter | pszTitle | char * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | nNumEntries | int |
| parameter | bShowThumbs | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4719fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateShopWidget["CreateShopWidget"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> CreateShopWidget
    CreateShopWidget_callee["CreateShopWidget"]
    CreateShopWidget -->|"call"| CreateShopWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateShopWidget` | `CTouchInterface` | `0x4719fc` | `0x31f04c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50d650` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTouchInterface::CreateShopWidget | CTouchInterface | DATA | Yes | Yes |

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

