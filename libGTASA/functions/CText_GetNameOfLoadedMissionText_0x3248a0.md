# Function: `GetNameOfLoadedMissionText`

> **Qualified Name:** `CText::GetNameOfLoadedMissionText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3248a0` |
| **Signature** | `void GetNameOfLoadedMissionText(CText * this, char * pStringToFill)` |
| **Return Type** | `void` |
| **Namespace** | `CText` |
| **Class** | `CText` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3248a0` .. `0x3248af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3248a0
 * Qualified namespace: CText
 * Class / struct (namespace): CText
 * Signature: void GetNameOfLoadedMissionText(CText * this, char * pStringToFill)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNameOfLoadedMissionText @ 0x76dfd4 | CText
 * TYPE: char * | char
 * TYPE: CText * | CText
 */

void __thiscall CText::GetNameOfLoadedMissionText(CText *this,char *pStringToFill)

{
  GetNameOfLoadedMissionText(this,pStringToFill);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3248ac` | **CALL** | `` | `(ram, 0x76dfd4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3248ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStringToFill | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStringToFill | char * | 1 |
| this | CText * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3248a0 | — |
| stmt_0 | StmtNode | call | 0x3248ac | 0 |
| expr_1 | ExprNode | None (ram, 0x76dfd4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3248ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3248ac | (ram, 0x76dfd4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x76dfd4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3248ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3248a0\n0x3248ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3248a0 | 0x3248ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3248a0\n0x3248af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3248a0 | 0x3248af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStringToFill | char * |
| parameter | this | CText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76dfd4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetNameOfLoadedMissionText["GetNameOfLoadedMissionText"]
    Menu_ApplyLanguage_caller["Menu_ApplyLanguage"]
    Menu_ApplyLanguage_caller --> GetNameOfLoadedMissionText
    InitialiseChangedLanguageSettings_caller["InitialiseChangedLanguageSettings"]
    InitialiseChangedLanguageSettings_caller --> GetNameOfLoadedMissionText
    Save_caller["Save"]
    Save_caller --> GetNameOfLoadedMissionText
    GetNameOfLoadedMissionText_callee["GetNameOfLoadedMissionText"]
    GetNameOfLoadedMissionText -->|"call"| GetNameOfLoadedMissionText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_ApplyLanguage` | `—` | `0x467ba0` |
| `InitialiseChangedLanguageSettings` | `CMenuManager` | `0x613f7c` |
| `Save` | `CTheScripts` | `0x67d88c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNameOfLoadedMissionText` | `CText` | `0x76dfd4` | `0x3248ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467bf4` | Menu_ApplyLanguage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613fc0` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e48c` | CTheScripts::Save | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CText::GetNameOfLoadedMissionText | CText | DATA | Yes | Yes |

## Class Context: `CText`

```mermaid
classDiagram
    class CText {
        CKeyArray KeyArray
        CData Data
        CKeyArray MissionTextKeyArray
        CData MissionTextData
        Char LanguageCode
        Get()
        GetNameOfLoadedMissionText()
        Unload()
        LoadMissionText()
        Load()
    }
    note "No inheritance relations found"
```

