# Function: `IsCarUpsideDown`

> **Qualified Name:** `CUpsideDownCarCheck::IsCarUpsideDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a260` |
| **Signature** | `Bool8 IsCarUpsideDown(CUpsideDownCarCheck * this, CVehicle * pVehicleToCheck)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CUpsideDownCarCheck` |
| **Class** | `CUpsideDownCarCheck` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a260` .. `0x31a26f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a260
 * Qualified namespace: CUpsideDownCarCheck
 * Class / struct (namespace): CUpsideDownCarCheck
 * Signature: Bool8 IsCarUpsideDown(CUpsideDownCarCheck * this, CVehicle * pVehicleToCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCarUpsideDown @ 0x4f0ac4 | CUpsideDownCarCheck
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CUpsideDownCarCheck * | CUpsideDownCarCheck
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

Bool8 __thiscall
CUpsideDownCarCheck::IsCarUpsideDown(CUpsideDownCarCheck *this,CVehicle *pVehicleToCheck)

{
  Bool8 BVar1;
  
  BVar1 = IsCarUpsideDown(this,pVehicleToCheck);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a26c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f0ac4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31a26c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31a26c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pVehicleToCheck | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CUpsideDownCarCheck * | 1 |
| pVehicleToCheck | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a260 | — |
| stmt_0 | StmtNode | call | 0x31a26c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4f0ac4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a26c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a26c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a26c | (register, 0x4000, 1) = (ram, 0x4f0ac4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4f0ac4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31a26c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31a26c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a260\n0x31a26c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a260 | 0x31a26c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a260\n0x31a26f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a260 | 0x31a26f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CUpsideDownCarCheck * |
| parameter | pVehicleToCheck | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f0ac4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCarUpsideDown["IsCarUpsideDown"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsCarUpsideDown
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> IsCarUpsideDown
    ComputeAnimID_caller["ComputeAnimID"]
    ComputeAnimID_caller --> IsCarUpsideDown
    IsVehicleStealable_caller["IsVehicleStealable"]
    IsVehicleStealable_caller --> IsCarUpsideDown
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsCarUpsideDown
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsCarUpsideDown
    IsCarUpsideDown_callee["IsCarUpsideDown"]
    IsCarUpsideDown -->|"call"| IsCarUpsideDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexCarDrive` | `0x706d10` |
| `StartAnim` | `CTaskSimpleCarGetOut` | `0x71198c` |
| `ComputeAnimID` | `CTaskSimpleCarGetOut` | `0x711ac0` |
| `IsVehicleStealable` | `CCarEnterExit` | `0x718e04` |
| `ProcessPed` | `CTaskSimpleCarGetOut` | `0x71178c` |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x704dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCarUpsideDown` | `CUpsideDownCarCheck` | `0x4f0ac4` | `0x31a26c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x704e88` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706e10` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71192c` | CTaskSimpleCarGetOut::ProcessPed | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7119d4` | CTaskSimpleCarGetOut::StartAnim | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711b08` | CTaskSimpleCarGetOut::ComputeAnimID | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718e54` | CCarEnterExit::IsVehicleStealable | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CUpsideDownCarCheck::IsCarUpsideDown | CUpsideDownCarCheck | DATA | Yes | Yes |

## Class Context: `CUpsideDownCarCheck`

```mermaid
classDiagram
    class CUpsideDownCarCheck {
        upsidedown_car_data[6] Cars
        IsCarUpsideDown()
        RemoveCarFromCheck()
        HasCarBeenUpsideDownForAWhile()
        AddCarToCheck()
        Init()
    }
    note "No inheritance relations found"
```

