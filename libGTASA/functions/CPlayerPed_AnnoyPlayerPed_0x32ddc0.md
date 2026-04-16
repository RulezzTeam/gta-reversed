# Function: `AnnoyPlayerPed`

> **Qualified Name:** `CPlayerPed::AnnoyPlayerPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ddc0` |
| **Signature** | `void AnnoyPlayerPed(CPlayerPed * this, bool bUsingVees)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ddc0` .. `0x32ddcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ddc0
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void AnnoyPlayerPed(CPlayerPed * this, bool bUsingVees)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AnnoyPlayerPed @ 0x6c7a74 | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlayerPed::AnnoyPlayerPed(CPlayerPed *this,bool bUsingVees)

{
  AnnoyPlayerPed(this,bUsingVees);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ddcc` | **CALL** | `` | `(ram, 0x6c7a74, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32ddcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bUsingVees | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bUsingVees | bool | 1 |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ddc0 | — |
| stmt_0 | StmtNode | call | 0x32ddcc | 0 |
| expr_1 | ExprNode | None (ram, 0x6c7a74, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32ddcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ddcc | (ram, 0x6c7a74, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6c7a74, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32ddcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ddc0\n0x32ddcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ddc0 | 0x32ddcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ddc0\n0x32ddcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ddc0 | 0x32ddcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bUsingVees | bool |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c7a74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AnnoyPlayerPed["AnnoyPlayerPed"]
    ComputePlayerCollisionWithPedResponse_caller["ComputePlayerCollisionWithPedResponse"]
    ComputePlayerCollisionWithPedResponse_caller --> AnnoyPlayerPed
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> AnnoyPlayerPed
    ComputeVehicleCollisionResponse_caller["ComputeVehicleCollisionResponse"]
    ComputeVehicleCollisionResponse_caller --> AnnoyPlayerPed
    ComputeVehiclePotentialCollisionResponse_caller["ComputeVehiclePotentialCollisionResponse"]
    ComputeVehiclePotentialCollisionResponse_caller --> AnnoyPlayerPed
    AnnoyPlayerPed_callee["AnnoyPlayerPed"]
    AnnoyPlayerPed -->|"call"| AnnoyPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePlayerCollisionWithPedResponse` | `CEventHandler` | `0x5532c0` |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x543b74` |
| `ComputeVehicleCollisionResponse` | `CEventHandler` | `0x551b7c` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AnnoyPlayerPed` | `CPlayerPed` | `0x6c7a74` | `0x32ddcc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x543d20` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551db4` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5536a0` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55384c` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555464` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPlayerPed::AnnoyPlayerPed | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
