# Function: `CTaskUtilityLineUpPedWithCar`

> **Qualified Name:** `CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325940` |
| **Signature** | `void CTaskUtilityLineUpPedWithCar(CTaskUtilityLineUpPedWithCar * this, CVector * vInitialBlendVector, int iBlendTime, int nZflag, int iTargetDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskUtilityLineUpPedWithCar` |
| **Class** | `CTaskUtilityLineUpPedWithCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325940` .. `0x32594f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325940
 * Qualified namespace: CTaskUtilityLineUpPedWithCar
 * Class / struct (namespace): CTaskUtilityLineUpPedWithCar
 * Signature: void CTaskUtilityLineUpPedWithCar(CTaskUtilityLineUpPedWithCar * this, CVector * vInitialBlendVector, int iBlendTime, int nZflag, int iTargetDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskUtilityLineUpPedWithCar @ 0x719b28 | CTaskUtilityLineUpPedWithCar
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 */

void __thiscall
CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar
          (CTaskUtilityLineUpPedWithCar *this,CVector *vInitialBlendVector,int iBlendTime,int nZflag
          ,int iTargetDoor)

{
  CTaskUtilityLineUpPedWithCar(this,vInitialBlendVector,iBlendTime,nZflag,iTargetDoor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32594c` | **CALL** | `` | `(ram, 0x719b28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32594c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vInitialBlendVector | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nZflag | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| iBlendTime | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vInitialBlendVector | CVector * | 1 |
| nZflag | int | 1 |
| iBlendTime | int | 1 |
| iTargetDoor | int | 1 |
| this | CTaskUtilityLineUpPedWithCar * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325940 | — |
| stmt_0 | StmtNode | call | 0x32594c | 0 |
| expr_1 | ExprNode | None (ram, 0x719b28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32594c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32594c | (ram, 0x719b28, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x719b28, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32594c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325940\n0x32594c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325940 | 0x32594c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325940\n0x32594f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325940 | 0x32594f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vInitialBlendVector | CVector * |
| parameter | nZflag | int |
| parameter | iBlendTime | int |
| parameter | iTargetDoor | int |
| parameter | this | CTaskUtilityLineUpPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x719b28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskUtilityLineUpPedWithCar["CTaskUtilityLineUpPedWithCar"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskUtilityLineUpPedWithCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskUtilityLineUpPedWithCar
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskUtilityLineUpPedWithCar
    CreateTaskUtilityLineUpPedWithCar_caller["CreateTaskUtilityLineUpPedWithCar"]
    CreateTaskUtilityLineUpPedWithCar_caller --> CTaskUtilityLineUpPedWithCar
    CreateTaskUtilityLineUpPedWithCar_caller["CreateTaskUtilityLineUpPedWithCar"]
    CreateTaskUtilityLineUpPedWithCar_caller --> CTaskUtilityLineUpPedWithCar
    CreateTaskUtilityLineUpPedWithCar_caller["CreateTaskUtilityLineUpPedWithCar"]
    CreateTaskUtilityLineUpPedWithCar_caller --> CTaskUtilityLineUpPedWithCar
    CTaskSimpleCarDrive_caller["CTaskSimpleCarDrive"]
    CTaskSimpleCarDrive_caller --> CTaskUtilityLineUpPedWithCar
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CTaskUtilityLineUpPedWithCar
    CreateTaskUtilityLineUpPedWithCar_caller["CreateTaskUtilityLineUpPedWithCar"]
    CreateTaskUtilityLineUpPedWithCar_caller --> CTaskUtilityLineUpPedWithCar
    CTaskUtilityLineUpPedWithCar_callee["CTaskUtilityLineUpPedWithCar"]
    CTaskUtilityLineUpPedWithCar -->|"call"| CTaskUtilityLineUpPedWithCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |
| `CreateFirstSubTask` | `CTaskComplexCarSlowBeDraggedOut` | `0x7140a4` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `CreateTaskUtilityLineUpPedWithCar` | `CTaskComplexLeaveCar` | `0x703960` |
| `CreateTaskUtilityLineUpPedWithCar` | `CTaskComplexCarSlowBeDraggedOut` | `0x714350` |
| `CreateTaskUtilityLineUpPedWithCar` | `CTaskComplexShuffleSeats` | `0x7083a4` |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x7049f4` |
| `ProcessPed` | `CTaskSimpleBikeJacked` | `0x7149a8` |
| `CreateTaskUtilityLineUpPedWithCar` | `CTaskComplexEnterCar` | `0x6ffb84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x719b28` | `0x32594c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ffc00` | CTaskComplexEnterCar::CreateTaskUtilityLineUpPedWithCar | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703998` | CTaskComplexLeaveCar::CreateTaskUtilityLineUpPedWithCar | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704a90` | CTaskSimpleCarDrive::CTaskSimpleCarDrive | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708458` | CTaskComplexShuffleSeats::CreateTaskUtilityLineUpPedWithCar | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7141a4` | CTaskComplexCarSlowBeDraggedOut::CreateFirstSubTask | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714388` | CTaskComplexCarSlowBeDraggedOut::CreateTaskUtilityLineUpPedWithCar | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714d34` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff298` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6feff0` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703664` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703830` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703874` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar | CTaskUtilityLineUpPedWithCar | DATA | Yes | Yes |

## Class Context: `CTaskUtilityLineUpPedWithCar`

```mermaid
classDiagram
    class CTaskUtilityLineUpPedWithCar {
        CVector m_vInitialBlendVector
        float m_fGroundZCoord
        int m_iBlendTime
        int m_nZFlag
        int m_iTargetDoor
        ProcessPed()
        CTaskUtilityLineUpPedWithCar()
        ~CTaskUtilityLineUpPedWithCar()
        CTaskUtilityLineUpPedWithCar()
        ~CTaskUtilityLineUpPedWithCar()
    }
    note "No inheritance relations found"
```

