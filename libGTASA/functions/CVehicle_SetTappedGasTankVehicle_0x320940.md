# Function: `SetTappedGasTankVehicle`

> **Qualified Name:** `CVehicle::SetTappedGasTankVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320940` |
| **Signature** | `void SetTappedGasTankVehicle(CEntity * pTappedGasTankVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320940` .. `0x32094f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320940
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetTappedGasTankVehicle(CEntity * pTappedGasTankVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTappedGasTankVehicle @ 0x7b5ec8 | CVehicle
 * TYPE: CEntity * | CEntity
 */

void CVehicle::SetTappedGasTankVehicle(CEntity *pTappedGasTankVehicle)

{
  SetTappedGasTankVehicle(pTappedGasTankVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32094c` | **CALL** | `` | `(ram, 0x7b5ec8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32094c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTappedGasTankVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTappedGasTankVehicle | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320940 | — |
| stmt_0 | StmtNode | call | 0x32094c | 0 |
| expr_1 | ExprNode | None (ram, 0x7b5ec8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32094c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32094c | (ram, 0x7b5ec8, 8)((register, 0x4000, 8)) |  | (ram, 0x7b5ec8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32094c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320940\n0x32094c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320940 | 0x32094c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320940\n0x32094f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320940 | 0x32094f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTappedGasTankVehicle | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b5ec8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTappedGasTankVehicle["SetTappedGasTankVehicle"]
    HandleTapToTarget_caller["HandleTapToTarget"]
    HandleTapToTarget_caller --> SetTappedGasTankVehicle
    SetTappedGasTankVehicle_callee["SetTappedGasTankVehicle"]
    SetTappedGasTankVehicle -->|"call"| SetTappedGasTankVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleTapToTarget` | `CPlayerPed` | `0x6c623c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTappedGasTankVehicle` | `CVehicle` | `0x7b5ec8` | `0x32094c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c6b14` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6b80` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CVehicle::SetTappedGasTankVehicle | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
