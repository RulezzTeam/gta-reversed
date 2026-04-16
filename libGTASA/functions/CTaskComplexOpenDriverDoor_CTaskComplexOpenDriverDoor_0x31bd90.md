# Function: `CTaskComplexOpenDriverDoor`

> **Qualified Name:** `CTaskComplexOpenDriverDoor::CTaskComplexOpenDriverDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bd90` |
| **Signature** | `void CTaskComplexOpenDriverDoor(CTaskComplexOpenDriverDoor * this, CVehicle * pTargetVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexOpenDriverDoor` |
| **Class** | `CTaskComplexOpenDriverDoor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bd90` .. `0x31bd9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bd90
 * Qualified namespace: CTaskComplexOpenDriverDoor
 * Class / struct (namespace): CTaskComplexOpenDriverDoor
 * Signature: void CTaskComplexOpenDriverDoor(CTaskComplexOpenDriverDoor * this, CVehicle * pTargetVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexOpenDriverDoor @ 0x700964 | CTaskComplexOpenDriverDoor
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexOpenDriverDoor * | CTaskComplexOpenDriverDoor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexOpenDriverDoor::CTaskComplexOpenDriverDoor
          (CTaskComplexOpenDriverDoor *this,CVehicle *pTargetVehicle)

{
  CTaskComplexOpenDriverDoor(this,pTargetVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bd9c` | **CALL** | `` | `(ram, 0x700964, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31bd9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| this | CTaskComplexOpenDriverDoor * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bd90 | — |
| stmt_0 | StmtNode | call | 0x31bd9c | 0 |
| expr_1 | ExprNode | None (ram, 0x700964, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bd9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bd9c | (ram, 0x700964, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x700964, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31bd9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bd90\n0x31bd9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bd90 | 0x31bd9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bd90\n0x31bd9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bd90 | 0x31bd9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetVehicle | CVehicle * |
| parameter | this | CTaskComplexOpenDriverDoor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x700964, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexOpenDriverDoor["CTaskComplexOpenDriverDoor"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexOpenDriverDoor
    CTaskComplexOpenDriverDoor_callee["CTaskComplexOpenDriverDoor"]
    CTaskComplexOpenDriverDoor -->|"call"| CTaskComplexOpenDriverDoor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexArrestPed` | `0x75949c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexOpenDriverDoor` | `CTaskComplexOpenDriverDoor` | `0x700964` | `0x31bd9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7594ec` | CTaskComplexArrestPed::CreateSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679134` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskComplexOpenDriverDoor::CTaskComplexOpenDriverDoor | CTaskComplexOpenDriverDoor | DATA | Yes | Yes |

## Class Context: `CTaskComplexOpenDriverDoor`

```mermaid
classDiagram
    class CTaskComplexOpenDriverDoor {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CTaskComplexOpenDriverDoor()
        CTaskComplexOpenDriverDoor()
        virtual ~CTaskComplexOpenDriverDoor()
        virtual Clone()
        virtual GetTaskType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935f68`
