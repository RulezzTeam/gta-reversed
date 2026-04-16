# Function: `GetCarNodeIndexFromDoor`

> **Qualified Name:** `CDamageManager::GetCarNodeIndexFromDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319880` |
| **Signature** | `int32 GetCarNodeIndexFromDoor(eDoors DoorIndex)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319880` .. `0x31988f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319880
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: int32 GetCarNodeIndexFromDoor(eDoors DoorIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCarNodeIndexFromDoor @ 0x7910dc | CDamageManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eDoors | eDoors
 */

int32 CDamageManager::GetCarNodeIndexFromDoor(eDoors DoorIndex)

{
  int32 iVar1;
  
  iVar1 = GetCarNodeIndexFromDoor(DoorIndex);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31988c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7910dc, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31988c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31988c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| DoorIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DoorIndex | eDoors | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |
| DoorIndex | eDoors | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319880 | — |
| stmt_0 | StmtNode | call | 0x31988c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7910dc, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31988c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31988c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31988c | (register, 0x4000, 4) = (ram, 0x7910dc, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x7910dc, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31988c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31988c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319880\n0x31988c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319880 | 0x31988c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319880\n0x31988f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319880 | 0x31988f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DoorIndex | eDoors |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7910dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarNodeIndexFromDoor["GetCarNodeIndexFromDoor"]
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> GetCarNodeIndexFromDoor
    SetRandomDamage_caller["SetRandomDamage"]
    SetRandomDamage_caller --> GetCarNodeIndexFromDoor
    SetTotalDamage_caller["SetTotalDamage"]
    SetTotalDamage_caller --> GetCarNodeIndexFromDoor
    SetDoorDamage_caller["SetDoorDamage"]
    SetDoorDamage_caller --> GetCarNodeIndexFromDoor
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> GetCarNodeIndexFromDoor
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> GetCarNodeIndexFromDoor
    GetCarNodeIndexFromDoor_callee["GetCarNodeIndexFromDoor"]
    GetCarNodeIndexFromDoor -->|"call"| GetCarNodeIndexFromDoor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `SetRandomDamage` | `CAutomobile` | `0x7736bc` |
| `SetTotalDamage` | `CAutomobile` | `0x773990` |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCarNodeIndexFromDoor` | `CDamageManager` | `0x7910dc` | `0x31988c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ee6c8` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee710` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773400` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7737ec` | CAutomobile::SetRandomDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7739d8` | CAutomobile::SetTotalDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527a54` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528150` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528178` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506180` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5061dc` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CDamageManager::GetCarNodeIndexFromDoor | CDamageManager | DATA | Yes | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

