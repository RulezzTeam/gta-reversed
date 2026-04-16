# Function: `PreRender`

> **Qualified Name:** `CVehicle::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c1f0` |
| **Signature** | `void PreRender(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c1f0` .. `0x31c1ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c1f0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void PreRender(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRender @ 0x7a5bec | CVehicle
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::PreRender(CVehicle *this)

{
  PreRender(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c1fc` | **CALL** | `` | `(ram, 0x7a5bec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c1f0 | — |
| stmt_0 | StmtNode | call | 0x31c1fc | 0 |
| expr_1 | ExprNode | None (ram, 0x7a5bec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c1fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c1fc | (ram, 0x7a5bec, 8)((register, 0x4000, 8)) |  | (ram, 0x7a5bec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c1fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c1f0\n0x31c1fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c1f0 | 0x31c1fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c1f0\n0x31c1ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c1f0 | 0x31c1ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a5bec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRender
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRender
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRender
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRender
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRender
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRender
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRender
    PreRender_callee["PreRender"]
    PreRender -->|"call"| PreRender_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBoat` | `0x78cfec` |
| `PreRender` | `CBmx` | `0x78c254` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `PreRender` | `CBike` | `0x7860c8` |
| `PreRender` | `CTrain` | `0x7a017c` |
| `PreRender` | `CHeli` | `0x794f64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRender` | `CVehicle` | `0x7a5bec` | `0x31c1fc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77a634` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7860f8` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c284` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d014` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794f84` | CHeli::PreRender | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79aa68` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a018c` | CTrain::PreRender | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CVehicle::PreRender | CVehicle | DATA | Yes | Yes |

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
