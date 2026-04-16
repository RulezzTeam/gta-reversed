# Function: `GetAnimGroupName`

> **Qualified Name:** `CAnimManager::GetAnimGroupName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327880` |
| **Signature** | `char * GetAnimGroupName(AssocGroupId groupId)` |
| **Return Type** | `char *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327880` .. `0x32788f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327880
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: char * GetAnimGroupName(AssocGroupId groupId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimGroupName @ 0x566af0 | CAnimManager
 * TYPE: char * | char
 * TYPE: AssocGroupId | AssocGroupId
 */

char * CAnimManager::GetAnimGroupName(AssocGroupId groupId)

{
  char *pcVar1;
  
  pcVar1 = GetAnimGroupName(groupId);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32788c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x566af0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32788c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| groupId | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| groupId | AssocGroupId | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327880 | — |
| stmt_0 | StmtNode | call | 0x32788c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x566af0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32788c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32788c | (register, 0x4000, 8) = (ram, 0x566af0, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x566af0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32788c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327880\n0x32788c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327880 | 0x32788c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327880\n0x32788f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327880 | 0x32788f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | groupId | AssocGroupId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x566af0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimGroupName["GetAnimGroupName"]
    LoadWeaponData_caller["LoadWeaponData"]
    LoadWeaponData_caller --> GetAnimGroupName
    PopulateInterior_caller["PopulateInterior"]
    PopulateInterior_caller --> GetAnimGroupName
    LoadPedObject_caller["LoadPedObject"]
    LoadPedObject_caller --> GetAnimGroupName
    LoadMeleeData_caller["LoadMeleeData"]
    LoadMeleeData_caller --> GetAnimGroupName
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> GetAnimGroupName
    GetAnimGroupName_callee["GetAnimGroupName"]
    GetAnimGroupName -->|"call"| GetAnimGroupName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadWeaponData` | `CWeaponInfo` | `0x660ea8` |
| `PopulateInterior` | `CPopulation` | `0x6d0a70` |
| `LoadPedObject` | `CFileLoader` | `0x6553e4` |
| `LoadMeleeData` | `CTaskSimpleFight` | `0x65ef0c` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimGroupName` | `CAnimManager` | `0x566af0` | `0x32788c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x655500` | CFileLoader::LoadPedObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661038` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6612e0` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661428` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0c58` | CPopulation::PopulateInterior | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0ca4` | CPopulation::PopulateInterior | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51027c` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f270` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAnimManager::GetAnimGroupName | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

