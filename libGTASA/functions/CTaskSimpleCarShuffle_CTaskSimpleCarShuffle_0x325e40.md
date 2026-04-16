# Function: `CTaskSimpleCarShuffle`

> **Qualified Name:** `CTaskSimpleCarShuffle::CTaskSimpleCarShuffle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325e40` |
| **Signature** | `void CTaskSimpleCarShuffle(CTaskSimpleCarShuffle * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarShuffle` |
| **Class** | `CTaskSimpleCarShuffle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325e40` .. `0x325e4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325e40
 * Qualified namespace: CTaskSimpleCarShuffle
 * Class / struct (namespace): CTaskSimpleCarShuffle
 * Signature: void CTaskSimpleCarShuffle(CTaskSimpleCarShuffle * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarShuffle @ 0x70fe20 | CTaskSimpleCarShuffle
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: int | int
 * TYPE: CTaskSimpleCarShuffle * | CTaskSimpleCarShuffle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCarShuffle::CTaskSimpleCarShuffle
          (CTaskSimpleCarShuffle *this,CVehicle *pTargetVehicle,int iTargetDoor,
          CTaskUtilityLineUpPedWithCar *pUtility)

{
  CTaskSimpleCarShuffle(this,pTargetVehicle,iTargetDoor,pUtility);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325e4c` | **CALL** | `` | `(ram, 0x70fe20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x325e4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pUtility | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |
| iTargetDoor | int | 1 |
| this | CTaskSimpleCarShuffle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325e40 | — |
| stmt_0 | StmtNode | call | 0x325e4c | 0 |
| expr_1 | ExprNode | None (ram, 0x70fe20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x325e4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325e4c | (ram, 0x70fe20, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x70fe20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x325e4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e40\n0x325e4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325e40 | 0x325e4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e40\n0x325e4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325e40 | 0x325e4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetVehicle | CVehicle * |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |
| parameter | iTargetDoor | int |
| parameter | this | CTaskSimpleCarShuffle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70fe20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarShuffle["CTaskSimpleCarShuffle"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleCarShuffle
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleCarShuffle
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarShuffle
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarShuffle
    CTaskSimpleCarShuffle_callee["CTaskSimpleCarShuffle"]
    CTaskSimpleCarShuffle -->|"call"| CTaskSimpleCarShuffle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `CreateFirstSubTask` | `CTaskComplexShuffleSeats` | `0x708334` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `CreateSubTask` | `CTaskComplexShuffleSeats` | `0x708084` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarShuffle` | `CTaskSimpleCarShuffle` | `0x70fe20` | `0x325e4c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x708388` | CTaskComplexShuffleSeats::CreateFirstSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff968` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe7b4` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7080d8` | CTaskComplexShuffleSeats::CreateSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleCarShuffle::CTaskSimpleCarShuffle | CTaskSimpleCarShuffle | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarShuffle`

```mermaid
classDiagram
    class CTaskSimpleCarShuffle {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarShuffle()
        CTaskSimpleCarShuffle()
        virtual ~CTaskSimpleCarShuffle()
        virtual ~CTaskSimpleCarShuffle()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936f60`
