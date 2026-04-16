# Function: `CTaskSimpleCreateCarAndGetIn`

> **Qualified Name:** `CTaskSimpleCreateCarAndGetIn::CTaskSimpleCreateCarAndGetIn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3315e0` |
| **Signature** | `void CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn * this, CVector * vPedPos, int iDesiredCarModel)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCreateCarAndGetIn` |
| **Class** | `CTaskSimpleCreateCarAndGetIn` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3315e0` .. `0x3315ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3315e0
 * Qualified namespace: CTaskSimpleCreateCarAndGetIn
 * Class / struct (namespace): CTaskSimpleCreateCarAndGetIn
 * Signature: void CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn * this, CVector * vPedPos, int iDesiredCarModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCreateCarAndGetIn @ 0x715b04 | CTaskSimpleCreateCarAndGetIn
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: CTaskSimpleCreateCarAndGetIn * | CTaskSimpleCreateCarAndGetIn
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCreateCarAndGetIn::CTaskSimpleCreateCarAndGetIn
          (CTaskSimpleCreateCarAndGetIn *this,CVector *vPedPos,int iDesiredCarModel)

{
  CTaskSimpleCreateCarAndGetIn(this,vPedPos,iDesiredCarModel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3315ec` | **CALL** | `` | `(ram, 0x715b04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3315ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDesiredCarModel | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| vPedPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDesiredCarModel | int | 1 |
| vPedPos | CVector * | 1 |
| this | CTaskSimpleCreateCarAndGetIn * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3315e0 | — |
| stmt_0 | StmtNode | call | 0x3315ec | 0 |
| expr_1 | ExprNode | None (ram, 0x715b04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3315ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3315ec | (ram, 0x715b04, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x715b04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3315ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3315e0\n0x3315ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3315e0 | 0x3315ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3315e0\n0x3315ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3315e0 | 0x3315ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDesiredCarModel | int |
| parameter | vPedPos | CVector * |
| parameter | this | CTaskSimpleCreateCarAndGetIn * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x715b04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCreateCarAndGetIn["CTaskSimpleCreateCarAndGetIn"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCreateCarAndGetIn
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCreateCarAndGetIn
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleCreateCarAndGetIn
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleCreateCarAndGetIn
    CTaskSimpleCreateCarAndGetIn_callee["CTaskSimpleCreateCarAndGetIn"]
    CTaskSimpleCreateCarAndGetIn -->|"call"| CTaskSimpleCreateCarAndGetIn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b6cc` |
| `CreateSubTask` | `CTaskComplexCarDrive` | `0x706aa0` |
| `ControlSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b9b8` |
| `CreateNextSubTask` | `CTaskComplexCarDrive` | `0x7067a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCreateCarAndGetIn` | `CTaskSimpleCreateCarAndGetIn` | `0x715b04` | `0x3315ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706d08` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b888` | CTaskComplexGoToPointAnyMeans::CreateSubTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bb38` | CTaskComplexGoToPointAnyMeans::ControlSubTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7069ec` | CTaskComplexCarDrive::CreateNextSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskSimpleCreateCarAndGetIn::CTaskSimpleCreateCarAndGetIn | CTaskSimpleCreateCarAndGetIn | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCreateCarAndGetIn`

```mermaid
classDiagram
    class CTaskSimpleCreateCarAndGetIn {
        CTaskSimple super_CTaskSimple
        CVector m_vPedPos
        int m_iDesiredCarModel
        CVehicle * m_pVehicle
        CVector m_vPos
        CTaskSimpleCreateCarAndGetIn()
        CTaskSimpleCreateCarAndGetIn()
        virtual ~CTaskSimpleCreateCarAndGetIn()
        virtual ~CTaskSimpleCreateCarAndGetIn()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9377c0`
