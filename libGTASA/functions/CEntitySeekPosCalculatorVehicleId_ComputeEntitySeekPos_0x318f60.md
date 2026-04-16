# Function: `ComputeEntitySeekPos`

> **Qualified Name:** `CEntitySeekPosCalculatorVehicleId::ComputeEntitySeekPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318f60` |
| **Signature** | `void ComputeEntitySeekPos(CEntitySeekPosCalculatorVehicleId * this, CPed * ped, CEntity * entity, CVector * vSeekPos)` |
| **Return Type** | `void` |
| **Namespace** | `CEntitySeekPosCalculatorVehicleId` |
| **Class** | `CEntitySeekPosCalculatorVehicleId` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318f60` .. `0x318f6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318f60
 * Qualified namespace: CEntitySeekPosCalculatorVehicleId
 * Class / struct (namespace): CEntitySeekPosCalculatorVehicleId
 * Signature: void ComputeEntitySeekPos(CEntitySeekPosCalculatorVehicleId * this, CPed * ped, CEntity * entity, CVector * vSeekPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntitySeekPos @ 0x7627d0 | CEntitySeekPosCalculatorVehicleId
 * TYPE: CEntitySeekPosCalculatorVehicleId * | CEntitySeekPosCalculatorVehicleId
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEntitySeekPosCalculatorVehicleId::ComputeEntitySeekPos
          (CEntitySeekPosCalculatorVehicleId *this,CPed *ped,CEntity *entity,CVector *vSeekPos)

{
  ComputeEntitySeekPos(this,ped,entity,vSeekPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318f6c` | **CALL** | `` | `(ram, 0x7627d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x318f6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| entity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| ped | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vSeekPos | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntitySeekPosCalculatorVehicleId * | 1 |
| entity | CEntity * | 1 |
| ped | CPed * | 1 |
| vSeekPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x318f60 | — |
| stmt_0 | StmtNode | call | 0x318f6c | 0 |
| expr_1 | ExprNode | None (ram, 0x7627d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x318f6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318f6c | (ram, 0x7627d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x7627d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x318f6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f60\n0x318f6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318f60 | 0x318f6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f60\n0x318f6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318f60 | 0x318f6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntitySeekPosCalculatorVehicleId * |
| parameter | entity | CEntity * |
| parameter | ped | CPed * |
| parameter | vSeekPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7627d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntitySeekPos["ComputeEntitySeekPos"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ComputeEntitySeekPos
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> ComputeEntitySeekPos
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeEntitySeekPos
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ComputeEntitySeekPos
    ComputeEntitySeekPos_callee["ComputeEntitySeekPos"]
    ComputeEntitySeekPos -->|"call"| ComputeEntitySeekPos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690c68` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x691708` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690e6c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorVehicleId` | `0x7627d0` | `0x318f6c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x690d4c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690efc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6913f0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6914b4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69156c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691798` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691964` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CEntitySeekPosCalculatorVehicleId::ComputeEntitySeekPos | CEntitySeekPosCalculatorVehicleId | DATA | Yes | Yes |

## Class Context: `CEntitySeekPosCalculatorVehicleId`

```mermaid
classDiagram
    class CEntitySeekPosCalculatorVehicleId {
        CEntitySeekPosCalculator super_CEntitySeekPosCalculator
        int32 m_posId
        ComputeEntitySeekPos()
        virtual ComputeEntitySeekPos()
        virtual 0x0()
        virtual ComputeEntitySeekPos()
        virtual ComputeEntitySeekPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b618`
