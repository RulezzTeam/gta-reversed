# Function: `SetPedOutCar`

> **Qualified Name:** `CEventKnockOffBike::SetPedOutCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319860` |
| **Signature** | `void SetPedOutCar(CEventKnockOffBike * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319860` .. `0x31986f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319860
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: void SetPedOutCar(CEventKnockOffBike * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedOutCar @ 0x548ae8 | CEventKnockOffBike
 * TYPE: CPed * | CPed
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventKnockOffBike::SetPedOutCar(CEventKnockOffBike *this,CPed *pPed)

{
  SetPedOutCar(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31986c` | **CALL** | `` | `(ram, 0x548ae8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31986c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventKnockOffBike * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319860 | — |
| stmt_0 | StmtNode | call | 0x31986c | 0 |
| expr_1 | ExprNode | None (ram, 0x548ae8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31986c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31986c | (ram, 0x548ae8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x548ae8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31986c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319860\n0x31986c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319860 | 0x31986c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319860\n0x31986f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319860 | 0x31986f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventKnockOffBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x548ae8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedOutCar["SetPedOutCar"]
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> SetPedOutCar
    SetPedOutCar_callee["SetPedOutCar"]
    SetPedOutCar -->|"call"| SetPedOutCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedOutCar` | `CEventKnockOffBike` | `0x548ae8` | `0x31986c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x556c00` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CEventKnockOffBike::SetPedOutCar | CEventKnockOffBike | DATA | Yes | Yes |

## Class Context: `CEventKnockOffBike`

```mermaid
classDiagram
    class CEventKnockOffBike {
        CEvent super_CEvent
        CVector m_vecColSpeed
        CVector m_vecColNormal
        float m_fCollisionImpulse
        float m_fPedDamage
        SetPedOutCar()
        SetPedSafePosition()
        CalcForcesAndAnims()
        ~CEventKnockOffBike()
        CEventKnockOffBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dca8`
