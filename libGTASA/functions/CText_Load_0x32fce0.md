# Function: `Load`

> **Qualified Name:** `CText::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fce0` |
| **Signature** | `void Load(CText * this, bool8 bKeepMissionText)` |
| **Return Type** | `void` |
| **Namespace** | `CText` |
| **Class** | `CText` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fce0` .. `0x32fcef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fce0
 * Qualified namespace: CText
 * Class / struct (namespace): CText
 * Signature: void Load(CText * this, bool8 bKeepMissionText)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x76d5f4 | CText
 * TYPE: CText * | CText
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void __thiscall CText::Load(CText *this,bool8 bKeepMissionText)

{
  Load(this,bKeepMissionText);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fcec` | **CALL** | `` | `(ram, 0x76d5f4, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32fcec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bKeepMissionText | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CText * | 1 |
| bKeepMissionText | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fce0 | — |
| stmt_0 | StmtNode | call | 0x32fcec | 0 |
| expr_1 | ExprNode | None (ram, 0x76d5f4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32fcec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fcec | (ram, 0x76d5f4, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x76d5f4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32fcec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fce0\n0x32fcec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fce0 | 0x32fcec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fce0\n0x32fcef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fce0 | 0x32fcef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CText * |
| parameter | bKeepMissionText | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76d5f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Menu_ApplyLanguage_caller["Menu_ApplyLanguage"]
    Menu_ApplyLanguage_caller --> Load
    InitialiseLanguage_caller["InitialiseLanguage"]
    InitialiseLanguage_caller --> Load
    DoGameSpecificStuffAfterSucessLoad_caller["DoGameSpecificStuffAfterSucessLoad"]
    DoGameSpecificStuffAfterSucessLoad_caller --> Load
    InitialiseChangedLanguageSettings_caller["InitialiseChangedLanguageSettings"]
    InitialiseChangedLanguageSettings_caller --> Load
    psInitialize_caller["psInitialize"]
    psInitialize_caller --> Load
    InitialiseEssentialsAfterRW_caller["InitialiseEssentialsAfterRW"]
    InitialiseEssentialsAfterRW_caller --> Load
    Init_caller["Init"]
    Init_caller --> Load
    Load_callee["Load"]
    Load -->|"call"| Load_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_ApplyLanguage` | `—` | `0x467ba0` |
| `InitialiseLanguage` | `—` | `0x80aa60` |
| `DoGameSpecificStuffAfterSucessLoad` | `CGenericGameStorage` | `0x6d4124` |
| `InitialiseChangedLanguageSettings` | `CMenuManager` | `0x613f7c` |
| `psInitialize` | `—` | `0x80a944` |
| `InitialiseEssentialsAfterRW` | `CGame` | `0x65c2c4` |
| `Init` | `CTheScripts` | `0x4f2ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `CText` | `0x76d5f4` | `0x32fcec` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467c00` | Menu_ApplyLanguage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2d14` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613ff0` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c2d8` | CGame::InitialiseEssentialsAfterRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4150` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80aa14` | psInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ab1c` | InitialiseLanguage | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CText::Load | CText | DATA | Yes | Yes |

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

