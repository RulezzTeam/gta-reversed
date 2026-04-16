# Function: `CTaskSimpleHurtPedWithCar`

> **Qualified Name:** `CTaskSimpleHurtPedWithCar::CTaskSimpleHurtPedWithCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331280` |
| **Signature** | `void CTaskSimpleHurtPedWithCar(CTaskSimpleHurtPedWithCar * this, CVehicle * pVehicle, float fImpulseMagnitude)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHurtPedWithCar` |
| **Class** | `CTaskSimpleHurtPedWithCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331280` .. `0x33128f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331280
 * Qualified namespace: CTaskSimpleHurtPedWithCar
 * Class / struct (namespace): CTaskSimpleHurtPedWithCar
 * Signature: void CTaskSimpleHurtPedWithCar(CTaskSimpleHurtPedWithCar * this, CVehicle * pVehicle, float fImpulseMagnitude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleHurtPedWithCar @ 0x71cd28 | CTaskSimpleHurtPedWithCar
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleHurtPedWithCar * | CTaskSimpleHurtPedWithCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleHurtPedWithCar::CTaskSimpleHurtPedWithCar
          (CTaskSimpleHurtPedWithCar *this,CVehicle *pVehicle,float fImpulseMagnitude)

{
  CTaskSimpleHurtPedWithCar(this,pVehicle,fImpulseMagnitude);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33128c` | **CALL** | `` | `(ram, 0x71cd28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33128c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fImpulseMagnitude | float | 1 |
| pVehicle | CVehicle * | 1 |
| this | CTaskSimpleHurtPedWithCar * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331280 | — |
| stmt_0 | StmtNode | call | 0x33128c | 0 |
| expr_1 | ExprNode | None (ram, 0x71cd28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33128c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33128c | (ram, 0x71cd28, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x71cd28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33128c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331280\n0x33128c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331280 | 0x33128c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331280\n0x33128f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331280 | 0x33128f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fImpulseMagnitude | float |
| parameter | pVehicle | CVehicle * |
| parameter | this | CTaskSimpleHurtPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71cd28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleHurtPedWithCar["CTaskSimpleHurtPedWithCar"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleHurtPedWithCar
    CTaskSimpleHurtPedWithCar_callee["CTaskSimpleHurtPedWithCar"]
    CTaskSimpleHurtPedWithCar -->|"call"| CTaskSimpleHurtPedWithCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleHurtPedWithCar` | `0x6865a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleHurtPedWithCar` | `CTaskSimpleHurtPedWithCar` | `0x71cd28` | `0x33128c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686634` | CTaskSimpleHurtPedWithCar::CreateTask | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskSimpleHurtPedWithCar::CTaskSimpleHurtPedWithCar | CTaskSimpleHurtPedWithCar | DATA | Yes | Yes |

## Class Context: `CTaskSimpleHurtPedWithCar`

```mermaid
classDiagram
    class CTaskSimpleHurtPedWithCar {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pVehicle
        float m_fImpulseMagnitude
        bool m_bWillKillPed
        CreateTask()
        CTaskSimpleHurtPedWithCar()
        CreateTask()
        CTaskSimpleHurtPedWithCar()
        virtual ~CTaskSimpleHurtPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c00`
