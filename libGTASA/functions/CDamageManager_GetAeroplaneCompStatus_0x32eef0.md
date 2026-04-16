# Function: `GetAeroplaneCompStatus`

> **Qualified Name:** `CDamageManager::GetAeroplaneCompStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eef0` |
| **Signature** | `uint32 GetAeroplaneCompStatus(CDamageManager * this, int32 CompID)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eef0` .. `0x32eeff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eef0
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: uint32 GetAeroplaneCompStatus(CDamageManager * this, int32 CompID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAeroplaneCompStatus @ 0x790a98 | CDamageManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CDamageManager * | CDamageManager
 */

uint32 __thiscall CDamageManager::GetAeroplaneCompStatus(CDamageManager *this,int32 CompID)

{
  uint32 uVar1;
  
  uVar1 = GetAeroplaneCompStatus(this,CompID);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eefc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x790a98, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32eefc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32eefc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CompID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CompID | typedef int32 sdword | 1 |
| this | CDamageManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eef0 | — |
| stmt_0 | StmtNode | call | 0x32eefc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x790a98, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32eefc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32eefc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eefc | (register, 0x4000, 4) = (ram, 0x790a98, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x790a98, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32eefc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32eefc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eef0\n0x32eefc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eef0 | 0x32eefc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eef0\n0x32eeff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eef0 | 0x32eeff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CompID | typedef int32 sdword |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790a98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAeroplaneCompStatus["GetAeroplaneCompStatus"]
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> GetAeroplaneCompStatus
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> GetAeroplaneCompStatus
    GetAeroplaneCompStatus_callee["GetAeroplaneCompStatus"]
    GetAeroplaneCompStatus -->|"call"| GetAeroplaneCompStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFlyingCarStuff` | `CPlane` | `0x799f40` |
| `VehicleDamage` | `CPlane` | `0x79bea4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAeroplaneCompStatus` | `CDamageManager` | `0x790a98` | `0x32eefc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79a1f8` | CPlane::ProcessFlyingCarStuff | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c278` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c2e8` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CDamageManager::GetAeroplaneCompStatus | CDamageManager | DATA | Yes | Yes |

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

