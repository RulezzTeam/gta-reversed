# Function: `CTaskSimpleCarWaitToSlowDown`

> **Qualified Name:** `CTaskSimpleCarWaitToSlowDown::CTaskSimpleCarWaitToSlowDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326260` |
| **Signature** | `void CTaskSimpleCarWaitToSlowDown(CTaskSimpleCarWaitToSlowDown * this, CVehicle * pTargetVehicle, int iSlowType)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarWaitToSlowDown` |
| **Class** | `CTaskSimpleCarWaitToSlowDown` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326260` .. `0x32626f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326260
 * Qualified namespace: CTaskSimpleCarWaitToSlowDown
 * Class / struct (namespace): CTaskSimpleCarWaitToSlowDown
 * Signature: void CTaskSimpleCarWaitToSlowDown(CTaskSimpleCarWaitToSlowDown * this, CVehicle * pTargetVehicle, int iSlowType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarWaitToSlowDown @ 0x710100 | CTaskSimpleCarWaitToSlowDown
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CTaskSimpleCarWaitToSlowDown * | CTaskSimpleCarWaitToSlowDown
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCarWaitToSlowDown::CTaskSimpleCarWaitToSlowDown
          (CTaskSimpleCarWaitToSlowDown *this,CVehicle *pTargetVehicle,int iSlowType)

{
  CTaskSimpleCarWaitToSlowDown(this,pTargetVehicle,iSlowType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32626c` | **CALL** | `` | `(ram, 0x710100, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32626c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iSlowType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| iSlowType | int | 1 |
| this | CTaskSimpleCarWaitToSlowDown * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326260 | — |
| stmt_0 | StmtNode | call | 0x32626c | 0 |
| expr_1 | ExprNode | None (ram, 0x710100, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32626c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32626c | (ram, 0x710100, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x710100, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32626c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326260\n0x32626c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326260 | 0x32626c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326260\n0x32626f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326260 | 0x32626f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iSlowType | int |
| parameter | this | CTaskSimpleCarWaitToSlowDown * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x710100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarWaitToSlowDown["CTaskSimpleCarWaitToSlowDown"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarWaitToSlowDown
    CTaskSimpleCarWaitToSlowDown_callee["CTaskSimpleCarWaitToSlowDown"]
    CTaskSimpleCarWaitToSlowDown -->|"call"| CTaskSimpleCarWaitToSlowDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexLeaveCar` | `0x702fac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarWaitToSlowDown` | `CTaskSimpleCarWaitToSlowDown` | `0x710100` | `0x32626c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x703158` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70329c` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskSimpleCarWaitToSlowDown::CTaskSimpleCarWaitToSlowDown | CTaskSimpleCarWaitToSlowDown | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarWaitToSlowDown`

```mermaid
classDiagram
    class CTaskSimpleCarWaitToSlowDown {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iSlowType
        CTaskSimpleCarWaitToSlowDown()
        CTaskSimpleCarWaitToSlowDown()
        virtual ~CTaskSimpleCarWaitToSlowDown()
        virtual ~CTaskSimpleCarWaitToSlowDown()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936fc8`
