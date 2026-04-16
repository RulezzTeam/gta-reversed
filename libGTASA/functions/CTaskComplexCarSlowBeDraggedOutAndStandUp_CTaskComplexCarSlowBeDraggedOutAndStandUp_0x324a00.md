# Function: `CTaskComplexCarSlowBeDraggedOutAndStandUp`

> **Qualified Name:** `CTaskComplexCarSlowBeDraggedOutAndStandUp::CTaskComplexCarSlowBeDraggedOutAndStandUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324a00` |
| **Signature** | `void CTaskComplexCarSlowBeDraggedOutAndStandUp(CTaskComplexCarSlowBeDraggedOutAndStandUp * this, CVehicle * pTargetVehicle, int iTargetDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarSlowBeDraggedOutAndStandUp` |
| **Class** | `CTaskComplexCarSlowBeDraggedOutAndStandUp` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324a00` .. `0x324a0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324a00
 * Qualified namespace: CTaskComplexCarSlowBeDraggedOutAndStandUp
 * Class / struct (namespace): CTaskComplexCarSlowBeDraggedOutAndStandUp
 * Signature: void CTaskComplexCarSlowBeDraggedOutAndStandUp(CTaskComplexCarSlowBeDraggedOutAndStandUp * this, CVehicle * pTargetVehicle, int iTargetDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexCarSlowBeDraggedOutAndStandUp @ 0x7143a8 | CTaskComplexCarSlowBeDraggedOutAndStandUp
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CTaskComplexCarSlowBeDraggedOutAndStandUp * | CTaskComplexCarSlowBeDraggedOutAndStandUp
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexCarSlowBeDraggedOutAndStandUp::CTaskComplexCarSlowBeDraggedOutAndStandUp
          (CTaskComplexCarSlowBeDraggedOutAndStandUp *this,CVehicle *pTargetVehicle,int iTargetDoor)

{
  CTaskComplexCarSlowBeDraggedOutAndStandUp(this,pTargetVehicle,iTargetDoor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324a0c` | **CALL** | `` | `(ram, 0x7143a8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x324a0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| iTargetDoor | int | 1 |
| this | CTaskComplexCarSlowBeDraggedOutAndStandUp * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324a00 | — |
| stmt_0 | StmtNode | call | 0x324a0c | 0 |
| expr_1 | ExprNode | None (ram, 0x7143a8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x324a0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324a0c | (ram, 0x7143a8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x7143a8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x324a0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324a00\n0x324a0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324a00 | 0x324a0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324a00\n0x324a0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324a00 | 0x324a0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iTargetDoor | int |
| parameter | this | CTaskComplexCarSlowBeDraggedOutAndSta... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7143a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexCarSlowBeDraggedOutAndStandUp["CTaskComplexCarSlowBeDraggedOutAndStandUp"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexCarSlowBeDraggedOutAndStandUp
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> CTaskComplexCarSlowBeDraggedOutAndStandUp
    CTaskComplexCarSlowBeDraggedOutAndStandUp_callee["CTaskComplexCarSlowBeDraggedOutAndStandUp"]
    CTaskComplexCarSlowBeDraggedOutAndStandUp -->|"call"| CTaskComplexCarSlowBeDraggedOutAndStandUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x7143a8` | `0x324a0c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x700654` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff6f8` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexCarSlowBeDraggedOutAndStandUp::CTaskComplexCarSlowBeDraggedOutAndStandUp | CTaskComplexCarSlowBeDraggedOutAndStandUp | DATA | Yes | Yes |

## Class Context: `CTaskComplexCarSlowBeDraggedOutAndStandUp`

```mermaid
classDiagram
    class CTaskComplexCarSlowBeDraggedOutAndStandUp {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskComplexCarSlowBeDraggedOutAndStandUp()
        CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual ~CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual ~CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937520`
