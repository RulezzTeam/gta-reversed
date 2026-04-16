# Function: `CCopPed`

> **Qualified Name:** `CCopPed::CCopPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327000` |
| **Signature** | `void CCopPed(CCopPed * this, eCopType CopType)` |
| **Return Type** | `void` |
| **Namespace** | `CCopPed` |
| **Class** | `CCopPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327000` .. `0x32700f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327000
 * Qualified namespace: CCopPed
 * Class / struct (namespace): CCopPed
 * Signature: void CCopPed(CCopPed * this, eCopType CopType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CCopPed @ 0x694024 | CCopPed
 * TYPE: CCopPed * | CCopPed
 * TYPE: eCopType | eCopType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCopPed::CCopPed(CCopPed *this,eCopType CopType)

{
  CCopPed(this,CopType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32700c` | **CALL** | `` | `(ram, 0x694024, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32700c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| CopType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCopPed * | 1 |
| CopType | eCopType | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327000 | — |
| stmt_0 | StmtNode | call | 0x32700c | 0 |
| expr_1 | ExprNode | None (ram, 0x694024, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32700c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32700c | (ram, 0x694024, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x694024, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32700c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327000\n0x32700c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327000 | 0x32700c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327000\n0x32700f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327000 | 0x32700f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCopPed * |
| parameter | CopType | eCopType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x694024, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CCopPed["CCopPed"]
    LoadPedPool_caller["LoadPedPool"]
    LoadPedPool_caller --> CCopPed
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> CCopPed
    TryToGenerateCopPed_caller["TryToGenerateCopPed"]
    TryToGenerateCopPed_caller --> CCopPed
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> CCopPed
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> CCopPed
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> CCopPed
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> CCopPed
    AddPed_caller["AddPed"]
    AddPed_caller --> CCopPed
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> CCopPed
    CCopPed_callee["CCopPed"]
    CCopPed -->|"call"| CCopPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPedPool` | `CPools` | `0x67be6c` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `TryToGenerateCopPed` | `CSetPiece` | `0x52dcb0` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `AddPed` | `CPopulation` | `0x6ceb40` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CCopPed` | `CCopPed` | `0x694024` | `0x32700c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eef2c` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eef64` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52dd68` | CSetPiece::TryToGenerateCopPed | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bfc0` | CPools::LoadPedPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfef8` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7060` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522404` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f258` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f60e0` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ced18` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCopPed::CCopPed | CCopPed | DATA | Yes | Yes |

## Class Context: `CCopPed`

```mermaid
classDiagram
    class CCopPed {
        CPed super_CPed
        bool m_bRoadBlockCop
        bool m_bRemoveIfNonVisible
        undefined ?
        undefined ?
        AddCriminalToKill()
        CCopPed()
        SetPartner()
        CCopPed()
        virtual ~CCopPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931c80`
