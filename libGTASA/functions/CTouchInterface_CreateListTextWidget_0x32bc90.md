# Function: `CreateListTextWidget`

> **Qualified Name:** `CTouchInterface::CreateListTextWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bc90` |
| **Signature** | `void CreateListTextWidget(char * * pszEntries, int nNumEntries, WidgetIDs wId, WidgetPosition * WidgetPos, bool bAlphabetize, bool bLocalize, bool bShowNumbers)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bc90` .. `0x32bc9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bc90
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void CreateListTextWidget(char * * pszEntries, int nNumEntries, WidgetIDs wId, WidgetPosition * WidgetPos, bool bAlphabetize, bool bLocalize, bool bShowNumbers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateListTextWidget @ 0x47194c | CTouchInterface
 * TYPE: char * * | char
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: WidgetPosition * | WidgetPosition
 */

void CTouchInterface::CreateListTextWidget
               (char **pszEntries,int nNumEntries,WidgetIDs wId,WidgetPosition *WidgetPos,
               bool bAlphabetize,bool bLocalize,bool bShowNumbers)

{
  CreateListTextWidget(pszEntries,nNumEntries,wId,WidgetPos,bAlphabetize,bLocalize,bShowNumbers);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bc9c` | **CALL** | `` | `(ram, 0x47194c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32bc9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszEntries | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| wId | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| nNumEntries | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bAlphabetize | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| bShowNumbers | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bLocalize | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszEntries | char * * | 1 |
| wId | WidgetIDs | 1 |
| nNumEntries | int | 1 |
| bAlphabetize | bool | 1 |
| WidgetPos | WidgetPosition * | 1 |
| bShowNumbers | bool | 1 |
| bLocalize | bool | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bc90 | — |
| stmt_0 | StmtNode | call | 0x32bc9c | 0 |
| expr_1 | ExprNode | None (ram, 0x47194c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32bc9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bc9c | (ram, 0x47194c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1)) |  | (ram, 0x47194c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32bc9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bc90\n0x32bc9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bc90 | 0x32bc9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bc90\n0x32bc9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bc90 | 0x32bc9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszEntries | char * * |
| parameter | wId | WidgetIDs |
| parameter | nNumEntries | int |
| parameter | bAlphabetize | bool |
| parameter | WidgetPos | WidgetPosition * |
| parameter | bShowNumbers | bool |
| parameter | bLocalize | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47194c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateListTextWidget["CreateListTextWidget"]
    HandleCheatMenu_caller["HandleCheatMenu"]
    HandleCheatMenu_caller --> CreateListTextWidget
    CreateListTextWidget_callee["CreateListTextWidget"]
    CreateListTextWidget -->|"call"| CreateListTextWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleCheatMenu` | `CCheat` | `0x4c4254` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateListTextWidget` | `CTouchInterface` | `0x47194c` | `0x32bc9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c43d0` | CCheat::HandleCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTouchInterface::CreateListTextWidget | CTouchInterface | DATA | Yes | Yes |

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

