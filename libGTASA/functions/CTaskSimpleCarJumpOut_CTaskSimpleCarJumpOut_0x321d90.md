# Function: `CTaskSimpleCarJumpOut`

> **Qualified Name:** `CTaskSimpleCarJumpOut::CTaskSimpleCarJumpOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321d90` |
| **Signature** | `void CTaskSimpleCarJumpOut(CTaskSimpleCarJumpOut * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarJumpOut` |
| **Class** | `CTaskSimpleCarJumpOut` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321d90` .. `0x321d9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321d90
 * Qualified namespace: CTaskSimpleCarJumpOut
 * Class / struct (namespace): CTaskSimpleCarJumpOut
 * Signature: void CTaskSimpleCarJumpOut(CTaskSimpleCarJumpOut * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarJumpOut @ 0x711c38 | CTaskSimpleCarJumpOut
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CTaskSimpleCarJumpOut * | CTaskSimpleCarJumpOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCarJumpOut::CTaskSimpleCarJumpOut
          (CTaskSimpleCarJumpOut *this,CVehicle *pTargetVehicle,int iTargetDoor,
          CTaskUtilityLineUpPedWithCar *pUtility)

{
  CTaskSimpleCarJumpOut(this,pTargetVehicle,iTargetDoor,pUtility);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321d9c` | **CALL** | `` | `(ram, 0x711c38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x321d9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pUtility | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTargetDoor | int | 1 |
| pTargetVehicle | CVehicle * | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |
| this | CTaskSimpleCarJumpOut * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321d90 | — |
| stmt_0 | StmtNode | call | 0x321d9c | 0 |
| expr_1 | ExprNode | None (ram, 0x711c38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x321d9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321d9c | (ram, 0x711c38, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x711c38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x321d9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321d90\n0x321d9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321d90 | 0x321d9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321d90\n0x321d9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321d90 | 0x321d9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTargetDoor | int |
| parameter | pTargetVehicle | CVehicle * |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |
| parameter | this | CTaskSimpleCarJumpOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x711c38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarJumpOut["CTaskSimpleCarJumpOut"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleCarJumpOut
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarJumpOut
    CTaskSimpleCarJumpOut_callee["CTaskSimpleCarJumpOut"]
    CTaskSimpleCarJumpOut -->|"call"| CTaskSimpleCarJumpOut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |
| `CreateSubTask` | `CTaskComplexLeaveCar` | `0x702fac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarJumpOut` | `CTaskSimpleCarJumpOut` | `0x711c38` | `0x321d9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7031b8` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703530` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskSimpleCarJumpOut::CTaskSimpleCarJumpOut | CTaskSimpleCarJumpOut | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarJumpOut`

```mermaid
classDiagram
    class CTaskSimpleCarJumpOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        float m_fStartCarSpeed
        CTaskSimpleCarJumpOut()
        CTaskSimpleCarJumpOut()
        virtual ~CTaskSimpleCarJumpOut()
        virtual ~CTaskSimpleCarJumpOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937238`
