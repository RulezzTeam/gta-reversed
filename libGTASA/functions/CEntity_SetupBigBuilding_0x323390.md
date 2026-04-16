# Function: `SetupBigBuilding`

> **Qualified Name:** `CEntity::SetupBigBuilding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323390` |
| **Signature** | `void SetupBigBuilding(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323390` .. `0x32339f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323390
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void SetupBigBuilding(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupBigBuilding @ 0x5cdd20 | CEntity
 * TYPE: CEntity * | CEntity
 */

void __thiscall CEntity::SetupBigBuilding(CEntity *this)

{
  SetupBigBuilding(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32339c` | **CALL** | `` | `(ram, 0x5cdd20, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32339c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323390 | — |
| stmt_0 | StmtNode | call | 0x32339c | 0 |
| expr_1 | ExprNode | None (ram, 0x5cdd20, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32339c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32339c | (ram, 0x5cdd20, 8)((register, 0x4000, 8)) |  | (ram, 0x5cdd20, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32339c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323390\n0x32339c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323390 | 0x32339c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323390\n0x32339f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323390 | 0x32339f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cdd20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupBigBuilding["SetupBigBuilding"]
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> SetupBigBuilding
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> SetupBigBuilding
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> SetupBigBuilding
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> SetupBigBuilding
    ScriptConnectLodsFunction_caller["ScriptConnectLodsFunction"]
    ScriptConnectLodsFunction_caller --> SetupBigBuilding
    SetupBigBuilding_callee["SetupBigBuilding"]
    SetupBigBuilding -->|"call"| SetupBigBuilding_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `LoadScene` | `CFileLoader` | `0x653dbc` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `ScriptConnectLodsFunction` | `CTheScripts` | `0x4ffd40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupBigBuilding` | `CEntity` | `0x5cdd20` | `0x32339c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ffdd8` | CTheScripts::ScriptConnectLodsFunction | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6544f4` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6f50` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5109b8` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501abc` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CEntity::SetupBigBuilding | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
