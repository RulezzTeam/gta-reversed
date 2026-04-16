# Function: `CCivilianPed`

> **Qualified Name:** `CCivilianPed::CCivilianPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b250` |
| **Signature** | `void CCivilianPed(CCivilianPed * this, ePedType PedType, UInt32 PedModelIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CCivilianPed` |
| **Class** | `CCivilianPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b250` .. `0x32b25f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b250
 * Qualified namespace: CCivilianPed
 * Class / struct (namespace): CCivilianPed
 * Signature: void CCivilianPed(CCivilianPed * this, ePedType PedType, UInt32 PedModelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CCivilianPed @ 0x693f54 | CCivilianPed
 * TYPE: CCivilianPed * | CCivilianPed
 * TYPE: ePedType | ePedType
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCivilianPed::CCivilianPed(CCivilianPed *this,ePedType PedType,UInt32 PedModelIndex)

{
  CCivilianPed(this,PedType,PedModelIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b25c` | **CALL** | `` | `(ram, 0x693f54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32b25c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| PedType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| PedModelIndex | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCivilianPed * | 1 |
| PedType | ePedType | 1 |
| PedModelIndex | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b250 | — |
| stmt_0 | StmtNode | call | 0x32b25c | 0 |
| expr_1 | ExprNode | None (ram, 0x693f54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b25c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b25c | (ram, 0x693f54, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x693f54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32b25c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b250\n0x32b25c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b250 | 0x32b25c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b250\n0x32b25f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b250 | 0x32b25f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCivilianPed * |
| parameter | PedType | ePedType |
| parameter | PedModelIndex | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x693f54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CCivilianPed["CCivilianPed"]
    LoadPedPool_caller["LoadPedPool"]
    LoadPedPool_caller --> CCivilianPed
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> CCivilianPed
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> CCivilianPed
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> CCivilianPed
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> CCivilianPed
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> CCivilianPed
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> CCivilianPed
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> CCivilianPed
    AddPed_caller["AddPed"]
    AddPed_caller --> CCivilianPed
    CCivilianPed_callee["CCivilianPed"]
    CCivilianPed -->|"call"| CCivilianPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPedPool` | `CPools` | `0x67be6c` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `AddPed` | `CPopulation` | `0x6ceb40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CCivilianPed` | `CCivilianPed` | `0x693f54` | `0x32b25c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d33e8` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d28b4` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eef4c` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bfdc` | CPools::LoadPedPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7098` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5232ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f2e0` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6118` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5130cc` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ceba8` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cebc4` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ceca4` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCivilianPed::CCivilianPed | CCivilianPed | DATA | Yes | Yes |

## Class Context: `CCivilianPed`

```mermaid
classDiagram
    class CCivilianPed {
        CPed super_CPed
        CCivilianPed()
        CCivilianPed()
        virtual ~CCivilianPed()
        virtual ~CCivilianPed()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931b98`
