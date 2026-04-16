# Function: `CTaskComplexJump`

> **Qualified Name:** `CTaskComplexJump::CTaskComplexJump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326860` |
| **Signature** | `void CTaskComplexJump(CTaskComplexJump * this, int32 nForceClimb)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexJump` |
| **Class** | `CTaskComplexJump` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326860` .. `0x32686f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326860
 * Qualified namespace: CTaskComplexJump
 * Class / struct (namespace): CTaskComplexJump
 * Signature: void CTaskComplexJump(CTaskComplexJump * this, int32 nForceClimb)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexJump @ 0x747668 | CTaskComplexJump
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskComplexJump * | CTaskComplexJump
 */

void __thiscall CTaskComplexJump::CTaskComplexJump(CTaskComplexJump *this,int32 nForceClimb)

{
  CTaskComplexJump(this,nForceClimb);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32686c` | **CALL** | `` | `(ram, 0x747668, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32686c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nForceClimb | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nForceClimb | typedef int32 sdword | 1 |
| this | CTaskComplexJump * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326860 | — |
| stmt_0 | StmtNode | call | 0x32686c | 0 |
| expr_1 | ExprNode | None (ram, 0x747668, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32686c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32686c | (ram, 0x747668, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x747668, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32686c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326860\n0x32686c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326860 | 0x32686c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326860\n0x32686f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326860 | 0x32686f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nForceClimb | typedef int32 sdword |
| parameter | this | CTaskComplexJump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x747668, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexJump["CTaskComplexJump"]
    ComputeVehicleCollisionResponse_caller["ComputeVehicleCollisionResponse"]
    ComputeVehicleCollisionResponse_caller --> CTaskComplexJump
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexJump
    ComputeBuildingCollisionResponse_caller["ComputeBuildingCollisionResponse"]
    ComputeBuildingCollisionResponse_caller --> CTaskComplexJump
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexJump
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> CTaskComplexJump
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskComplexJump
    CTaskComplexJump_callee["CTaskComplexJump"]
    CTaskComplexJump -->|"call"| CTaskComplexJump_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeVehicleCollisionResponse` | `CEventHandler` | `0x551b7c` |
| `CreateNextSubTask` | `CTaskComplexMoveBackAndJump` | `0x71f990` |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |
| `CreateSubTask` | `CTaskComplexMoveBackAndJump` | `0x71f9e0` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexJump` | `CTaskComplexJump` | `0x747668` | `0x32686c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x551f24` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553c9c` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f9c4` | CTaskComplexMoveBackAndJump::CreateNextSubTask | CTaskComplexMoveBackAndJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fa0c` | CTaskComplexMoveBackAndJump::CreateSubTask | CTaskComplexMoveBackAndJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755d5c` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755e0c` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5202ac` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677cbc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskComplexJump::CTaskComplexJump | CTaskComplexJump | DATA | Yes | Yes |

## Class Context: `CTaskComplexJump`

```mermaid
classDiagram
    class CTaskComplexJump {
        CTaskComplex super_CTaskComplex
        int32 m_nForceClimb
        bool m_bUsePlayerLaunchForce
        ~CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        virtual ~CTaskComplexJump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a5d0`
