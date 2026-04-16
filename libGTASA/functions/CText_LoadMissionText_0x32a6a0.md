# Function: `LoadMissionText`

> **Qualified Name:** `CText::LoadMissionText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a6a0` |
| **Signature** | `void LoadMissionText(CText * this, char * pMissionTextStem)` |
| **Return Type** | `void` |
| **Namespace** | `CText` |
| **Class** | `CText` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a6a0` .. `0x32a6af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a6a0
 * Qualified namespace: CText
 * Class / struct (namespace): CText
 * Signature: void LoadMissionText(CText * this, char * pMissionTextStem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadMissionText @ 0x76dfe4 | CText
 * TYPE: CText * | CText
 * TYPE: char * | char
 */

void __thiscall CText::LoadMissionText(CText *this,char *pMissionTextStem)

{
  LoadMissionText(this,pMissionTextStem);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a6ac` | **CALL** | `` | `(ram, 0x76dfe4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32a6ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pMissionTextStem | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CText * | 1 |
| pMissionTextStem | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a6a0 | — |
| stmt_0 | StmtNode | call | 0x32a6ac | 0 |
| expr_1 | ExprNode | None (ram, 0x76dfe4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a6ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a6ac | (ram, 0x76dfe4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x76dfe4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32a6ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a6a0\n0x32a6ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a6a0 | 0x32a6ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a6a0\n0x32a6af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a6a0 | 0x32a6af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CText * |
| parameter | pMissionTextStem | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76dfe4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadMissionText["LoadMissionText"]
    Menu_ApplyLanguage_caller["Menu_ApplyLanguage"]
    Menu_ApplyLanguage_caller --> LoadMissionText
    DoAnytimeSavingStuffAfterSucessLoad_caller["DoAnytimeSavingStuffAfterSucessLoad"]
    DoAnytimeSavingStuffAfterSucessLoad_caller --> LoadMissionText
    InitialiseChangedLanguageSettings_caller["InitialiseChangedLanguageSettings"]
    InitialiseChangedLanguageSettings_caller --> LoadMissionText
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> LoadMissionText
    LoadMissionText_callee["LoadMissionText"]
    LoadMissionText -->|"call"| LoadMissionText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_ApplyLanguage` | `—` | `0x467ba0` |
| `DoAnytimeSavingStuffAfterSucessLoad` | `CGenericGameStorage` | `0x6d40cc` |
| `InitialiseChangedLanguageSettings` | `CMenuManager` | `0x613f7c` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadMissionText` | `CText` | `0x76dfe4` | `0x32a6ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467c18` | Menu_ApplyLanguage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614008` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4108` | CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e928` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CText::LoadMissionText | CText | DATA | Yes | Yes |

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

