# Function: `CTaskSimpleCarForcePedOut`

> **Qualified Name:** `CTaskSimpleCarForcePedOut::CTaskSimpleCarForcePedOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330340` |
| **Signature** | `void CTaskSimpleCarForcePedOut(CTaskSimpleCarForcePedOut * this, CVehicle * pTargetVehicle, int iTargetDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarForcePedOut` |
| **Class** | `CTaskSimpleCarForcePedOut` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330340` .. `0x33034f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330340
 * Qualified namespace: CTaskSimpleCarForcePedOut
 * Class / struct (namespace): CTaskSimpleCarForcePedOut
 * Signature: void CTaskSimpleCarForcePedOut(CTaskSimpleCarForcePedOut * this, CVehicle * pTargetVehicle, int iTargetDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarForcePedOut @ 0x71240c | CTaskSimpleCarForcePedOut
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleCarForcePedOut * | CTaskSimpleCarForcePedOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCarForcePedOut::CTaskSimpleCarForcePedOut
          (CTaskSimpleCarForcePedOut *this,CVehicle *pTargetVehicle,int iTargetDoor)

{
  CTaskSimpleCarForcePedOut(this,pTargetVehicle,iTargetDoor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33034c` | **CALL** | `` | `(ram, 0x71240c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33034c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTargetDoor | int | 1 |
| pTargetVehicle | CVehicle * | 1 |
| this | CTaskSimpleCarForcePedOut * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330340 | — |
| stmt_0 | StmtNode | call | 0x33034c | 0 |
| expr_1 | ExprNode | None (ram, 0x71240c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33034c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33034c | (ram, 0x71240c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x71240c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33034c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330340\n0x33034c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330340 | 0x33034c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330340\n0x33034f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330340 | 0x33034f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTargetDoor | int |
| parameter | pTargetVehicle | CVehicle * |
| parameter | this | CTaskSimpleCarForcePedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71240c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarForcePedOut["CTaskSimpleCarForcePedOut"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarForcePedOut
    CTaskSimpleCarForcePedOut_callee["CTaskSimpleCarForcePedOut"]
    CTaskSimpleCarForcePedOut -->|"call"| CTaskSimpleCarForcePedOut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexLeaveCar` | `0x702fac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarForcePedOut` | `CTaskSimpleCarForcePedOut` | `0x71240c` | `0x33034c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7031d4` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskSimpleCarForcePedOut::CTaskSimpleCarForcePedOut | CTaskSimpleCarForcePedOut | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarForcePedOut`

```mermaid
classDiagram
    class CTaskSimpleCarForcePedOut {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarForcePedOut()
        CTaskSimpleCarForcePedOut()
        virtual ~CTaskSimpleCarForcePedOut()
        virtual ~CTaskSimpleCarForcePedOut()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9372a0`
