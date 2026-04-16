# Function: `CTaskSimpleKillPedWithCar`

> **Qualified Name:** `CTaskSimpleKillPedWithCar::CTaskSimpleKillPedWithCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327fa0` |
| **Signature** | `void CTaskSimpleKillPedWithCar(CTaskSimpleKillPedWithCar * this, CVehicle * pVehicle, float fImpulseMagnitude)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleKillPedWithCar` |
| **Class** | `CTaskSimpleKillPedWithCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327fa0` .. `0x327faf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327fa0
 * Qualified namespace: CTaskSimpleKillPedWithCar
 * Class / struct (namespace): CTaskSimpleKillPedWithCar
 * Signature: void CTaskSimpleKillPedWithCar(CTaskSimpleKillPedWithCar * this, CVehicle * pVehicle, float fImpulseMagnitude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleKillPedWithCar @ 0x71c554 | CTaskSimpleKillPedWithCar
 * TYPE: CTaskSimpleKillPedWithCar * | CTaskSimpleKillPedWithCar
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleKillPedWithCar::CTaskSimpleKillPedWithCar
          (CTaskSimpleKillPedWithCar *this,CVehicle *pVehicle,float fImpulseMagnitude)

{
  CTaskSimpleKillPedWithCar(this,pVehicle,fImpulseMagnitude);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327fac` | **CALL** | `` | `(ram, 0x71c554, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x327fac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleKillPedWithCar * | 1 |
| fImpulseMagnitude | float | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327fa0 | — |
| stmt_0 | StmtNode | call | 0x327fac | 0 |
| expr_1 | ExprNode | None (ram, 0x71c554, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x327fac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327fac | (ram, 0x71c554, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x71c554, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x327fac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327fa0\n0x327fac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327fa0 | 0x327fac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327fa0\n0x327faf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327fa0 | 0x327faf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleKillPedWithCar * |
| parameter | fImpulseMagnitude | float |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71c554, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleKillPedWithCar["CTaskSimpleKillPedWithCar"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleKillPedWithCar
    CTaskSimpleKillPedWithCar_callee["CTaskSimpleKillPedWithCar"]
    CTaskSimpleKillPedWithCar -->|"call"| CTaskSimpleKillPedWithCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleKillPedWithCar` | `0x6864e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleKillPedWithCar` | `CTaskSimpleKillPedWithCar` | `0x71c554` | `0x327fac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686574` | CTaskSimpleKillPedWithCar::CreateTask | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskSimpleKillPedWithCar::CTaskSimpleKillPedWithCar | CTaskSimpleKillPedWithCar | DATA | Yes | Yes |

## Class Context: `CTaskSimpleKillPedWithCar`

```mermaid
classDiagram
    class CTaskSimpleKillPedWithCar {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleKillPedWithCar()
        CreateTask()
        CTaskSimpleKillPedWithCar()
        virtual ~CTaskSimpleKillPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b98`
