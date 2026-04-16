# Function: `CTaskComplexDie`

> **Qualified Name:** `CTaskComplexDie::CTaskComplexDie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e260` |
| **Signature** | `void CTaskComplexDie(CTaskComplexDie * this, eWeaponType eMeansOfDeath, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed, bool bBeingKilledByStealth, bool bFallingToDeath, int iFallToDeathDir, bool bFallToDeathOverRailing)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDie` |
| **Class** | `CTaskComplexDie` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e260` .. `0x31e26f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e260
 * Qualified namespace: CTaskComplexDie
 * Class / struct (namespace): CTaskComplexDie
 * Signature: void CTaskComplexDie(CTaskComplexDie * this, eWeaponType eMeansOfDeath, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed, bool bBeingKilledByStealth, bool bFallingToDeath, int iFallToDeathDir, bool bFallToDeathOverRailing)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexDie @ 0x6f0a24 | CTaskComplexDie
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskComplexDie * | CTaskComplexDie
 * TYPE: eWeaponType | eWeaponType
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: float | float
 */

void __thiscall
CTaskComplexDie::CTaskComplexDie
          (CTaskComplexDie *this,eWeaponType eMeansOfDeath,AssocGroupId animGroup,AnimationId animID
          ,float fBlendDelta,float fAnimSpeed,bool bBeingKilledByStealth,bool bFallingToDeath,
          int iFallToDeathDir,bool bFallToDeathOverRailing)

{
  CTaskComplexDie(this,eMeansOfDeath,animGroup,animID,fBlendDelta,fAnimSpeed,bBeingKilledByStealth,
                  bFallingToDeath,iFallToDeathDir,bFallToDeathOverRailing);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e26c` | **CALL** | `` | `(ram, 0x6f0a24, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31e26c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bFallingToDeath | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| bBeingKilledByStealth | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| bFallToDeathOverRailing | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| iFallToDeathDir | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| eMeansOfDeath | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| animID | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| animGroup | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| fAnimSpeed | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bFallingToDeath | bool | 1 |
| bBeingKilledByStealth | bool | 1 |
| bFallToDeathOverRailing | bool | 1 |
| iFallToDeathDir | int | 1 |
| this | CTaskComplexDie * | 1 |
| eMeansOfDeath | eWeaponType | 1 |
| animID | AnimationId | 1 |
| animGroup | AssocGroupId | 1 |
| fAnimSpeed | float | 1 |
| fBlendDelta | float | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e260 | — |
| stmt_0 | StmtNode | call | 0x31e26c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f0a24, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e26c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e26c | (ram, 0x6f0a24, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 4), (register, 0x4038, 1)) |  | (ram, 0x6f0a24, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31e26c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e260\n0x31e26c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e260 | 0x31e26c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e260\n0x31e26f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e260 | 0x31e26f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bFallingToDeath | bool |
| parameter | bBeingKilledByStealth | bool |
| parameter | bFallToDeathOverRailing | bool |
| parameter | iFallToDeathDir | int |
| parameter | this | CTaskComplexDie * |
| parameter | eMeansOfDeath | eWeaponType |
| parameter | animID | AnimationId |
| parameter | animGroup | AssocGroupId |
| parameter | fAnimSpeed | float |
| parameter | fBlendDelta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f0a24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDie["CTaskComplexDie"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexDie
    AddDeadPedInFrontOfCar_caller["AddDeadPedInFrontOfCar"]
    AddDeadPedInFrontOfCar_caller --> CTaskComplexDie
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> CTaskComplexDie
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> CTaskComplexDie
    ComputeVehicleDiedResponse_caller["ComputeVehicleDiedResponse"]
    ComputeVehicleDiedResponse_caller --> CTaskComplexDie
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexDie
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskComplexDie
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> CTaskComplexDie
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> CTaskComplexDie
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> CTaskComplexDie
    ComputeVehicleOnFireResponse_caller["ComputeVehicleOnFireResponse"]
    ComputeVehicleOnFireResponse_caller --> CTaskComplexDie
    CTaskComplexDie_callee["CTaskComplexDie"]
    CTaskComplexDie -->|"call"| CTaskComplexDie_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexDie` | `0x684c10` |
| `AddDeadPedInFrontOfCar` | `CPopulation` | `0x6cf0c0` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ComputeVehicleDiedResponse` | `CEventHandler` | `0x557658` |
| `ControlSubTask` | `CTaskComplexFallToDeath` | `0x7465f0` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `ComputeVehicleOnFireResponse` | `CEventHandler` | `0x5588b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexDie` | `CTaskComplexDie` | `0x6f0a24` | `0x31e26c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x684d40` | CTaskComplexDie::CreateTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554a28` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556de4` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556f1c` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5576f4` | CEventHandler::ComputeVehicleDiedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558bd4` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf1e0` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746664` | CTaskComplexFallToDeath::ControlSubTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50fac0` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb624` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5034bc` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520340` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplexDie::CTaskComplexDie | CTaskComplexDie | DATA | Yes | Yes |

## Class Context: `CTaskComplexDie`

```mermaid
classDiagram
    class CTaskComplexDie {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        CTaskComplexDie()
        CreateTask()
        CreateTask()
        CTaskComplexDie()
        virtual ~CTaskComplexDie()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9347b0`
