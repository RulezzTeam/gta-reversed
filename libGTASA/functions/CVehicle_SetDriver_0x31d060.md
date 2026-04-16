# Function: `SetDriver`

> **Qualified Name:** `CVehicle::SetDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d060` |
| **Signature** | `void SetDriver(CVehicle * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d060` .. `0x31d06f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d060
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetDriver(CVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDriver @ 0x7a8250 | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::SetDriver(CVehicle *this,CPed *pPed)

{
  SetDriver(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d06c` | **CALL** | `` | `(ram, 0x7a8250, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d06c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d060 | — |
| stmt_0 | StmtNode | call | 0x31d06c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a8250, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d06c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d06c | (ram, 0x7a8250, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7a8250, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d06c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d060\n0x31d06c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d060 | 0x31d06c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d060\n0x31d06f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d060 | 0x31d06f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a8250, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDriver["SetDriver"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetDriver
    SetDriver_callee["SetDriver"]
    SetDriver -->|"call"| SetDriver_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDriver` | `CVehicle` | `0x7a8250` | `0x31d06c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7113cc` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CVehicle::SetDriver | CVehicle | DATA | Yes | Yes |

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
