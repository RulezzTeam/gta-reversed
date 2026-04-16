# Function: `CreateListTextWidget`

> **Qualified Name:** `CTouchInterface::CreateListTextWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3255c0` |
| **Signature** | `void CreateListTextWidget(char * * pszEntries, int nNumEntries, WidgetIDs wId, bool bAlphabetize, bool bLocalize, bool bShowNumbers)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3255c0` .. `0x3255cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3255c0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void CreateListTextWidget(char * * pszEntries, int nNumEntries, WidgetIDs wId, bool bAlphabetize, bool bLocalize, bool bShowNumbers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateListTextWidget @ 0x471870 | CTouchInterface
 * TYPE: char * * | char
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: int | int
 * TYPE: bool | bool
 */

void CTouchInterface::CreateListTextWidget
               (char **pszEntries,int nNumEntries,WidgetIDs wId,bool bAlphabetize,bool bLocalize,
               bool bShowNumbers)

{
  CreateListTextWidget(pszEntries,nNumEntries,wId,bAlphabetize,bLocalize,bShowNumbers);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3255cc` | **CALL** | `` | `(ram, 0x471870, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3255cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bLocalize | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| bAlphabetize | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bShowNumbers | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszEntries | char * * | 1 |
| wId | WidgetIDs | 1 |
| nNumEntries | int | 1 |
| bLocalize | bool | 1 |
| bAlphabetize | bool | 1 |
| bShowNumbers | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3255c0 | — |
| stmt_0 | StmtNode | call | 0x3255cc | 0 |
| expr_1 | ExprNode | None (ram, 0x471870, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3255cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3255cc | (ram, 0x471870, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1)) |  | (ram, 0x471870, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3255cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3255c0\n0x3255cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3255c0 | 0x3255cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3255c0\n0x3255cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3255c0 | 0x3255cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszEntries | char * * |
| parameter | wId | WidgetIDs |
| parameter | nNumEntries | int |
| parameter | bLocalize | bool |
| parameter | bAlphabetize | bool |
| parameter | bShowNumbers | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471870, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateListTextWidget["CreateListTextWidget"]
    WeaponSlotCheat_caller["WeaponSlotCheat"]
    WeaponSlotCheat_caller --> CreateListTextWidget
    HandleCarCheat_caller["HandleCarCheat"]
    HandleCarCheat_caller --> CreateListTextWidget
    HandleMissionJump_caller["HandleMissionJump"]
    HandleMissionJump_caller --> CreateListTextWidget
    HandleGameCheats_caller["HandleGameCheats"]
    HandleGameCheats_caller --> CreateListTextWidget
    CreateListTextWidget_callee["CreateListTextWidget"]
    CreateListTextWidget -->|"call"| CreateListTextWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaponSlotCheat` | `CCheat` | `0x4c30f8` |
| `HandleCarCheat` | `CCheat` | `0x4c3ff8` |
| `HandleMissionJump` | `CCheat` | `0x4c40d8` |
| `HandleGameCheats` | `CCheat` | `0x4c3f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateListTextWidget` | `CTouchInterface` | `0x471870` | `0x3255cc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c339c` | CCheat::WeaponSlotCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3fe0` | CCheat::HandleGameCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c40c0` | CCheat::HandleCarCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c422c` | CCheat::HandleMissionJump | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTouchInterface::CreateListTextWidget | CTouchInterface | DATA | Yes | Yes |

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

