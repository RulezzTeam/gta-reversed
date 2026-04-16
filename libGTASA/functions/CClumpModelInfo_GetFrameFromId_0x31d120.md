# Function: `GetFrameFromId`

> **Qualified Name:** `CClumpModelInfo::GetFrameFromId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d120` |
| **Signature** | `RwFrame * GetFrameFromId(RpClump * pClump, int32 id)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d120` .. `0x31d12f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d120
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: RwFrame * GetFrameFromId(RpClump * pClump, int32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameFromId @ 0x55be40 | CClumpModelInfo
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpClump * | RpClump
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

RwFrame * CClumpModelInfo::GetFrameFromId(RpClump *pClump,int32 id)

{
  RwFrame *pRVar1;
  
  pRVar1 = GetFrameFromId(pClump,id);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d12c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55be40, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31d12c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| id | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| id | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d120 | — |
| stmt_0 | StmtNode | call | 0x31d12c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55be40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d12c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d12c | (register, 0x4000, 8) = (ram, 0x55be40, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x55be40, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31d12c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d120\n0x31d12c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d120 | 0x31d12c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d120\n0x31d12f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d120 | 0x31d12f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | id | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55be40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFrameFromId["GetFrameFromId"]
    RemoveVehicleUpgrade_caller["RemoveVehicleUpgrade"]
    RemoveVehicleUpgrade_caller --> GetFrameFromId
    RemoveReplacementUpgrade_caller["RemoveReplacementUpgrade"]
    RemoveReplacementUpgrade_caller --> GetFrameFromId
    AddVehicleUpgrade_caller["AddVehicleUpgrade"]
    AddVehicleUpgrade_caller --> GetFrameFromId
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> GetFrameFromId
    AddReplacementUpgrade_caller["AddReplacementUpgrade"]
    AddReplacementUpgrade_caller --> GetFrameFromId
    GetOriginalCompPosition_caller["GetOriginalCompPosition"]
    GetOriginalCompPosition_caller --> GetFrameFromId
    PreRender_caller["PreRender"]
    PreRender_caller --> GetFrameFromId
    ClearWindowOpenFlag_caller["ClearWindowOpenFlag"]
    ClearWindowOpenFlag_caller --> GetFrameFromId
    SetWindowOpenFlag_caller["SetWindowOpenFlag"]
    SetWindowOpenFlag_caller --> GetFrameFromId
    AddUpgrade_caller["AddUpgrade"]
    AddUpgrade_caller --> GetFrameFromId
    GetReplacementUpgrade_caller["GetReplacementUpgrade"]
    GetReplacementUpgrade_caller --> GetFrameFromId
    GetWheelPosn_caller["GetWheelPosn"]
    GetWheelPosn_caller --> GetFrameFromId
    GetFrameFromId_callee["GetFrameFromId"]
    GetFrameFromId -->|"call"| GetFrameFromId_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveVehicleUpgrade` | `CVehicle` | `0x7b0718` |
| `RemoveReplacementUpgrade` | `CVehicle` | `0x7b0c20` |
| `AddVehicleUpgrade` | `CVehicle` | `0x7aff4c` |
| `CreateInstance` | `CVehicleModelInfo` | `0x55ecd0` |
| `AddReplacementUpgrade` | `CVehicle` | `0x7b0390` |
| `GetOriginalCompPosition` | `CVehicleModelInfo` | `0x55fc40` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `ClearWindowOpenFlag` | `CVehicle` | `0x7aff18` |
| `SetWindowOpenFlag` | `CVehicle` | `0x7afee4` |
| `AddUpgrade` | `CVehicle` | `0x7b05a4` |
| `GetReplacementUpgrade` | `CVehicle` | `0x7b0338` |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x55fb68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameFromId` | `CClumpModelInfo` | `0x55be40` | `0x31d12c` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55ed20` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55fb94` | CVehicleModelInfo::GetWheelPosn | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55fc58` | CVehicleModelInfo::GetOriginalCompPosition | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afef4` | CVehicle::SetWindowOpenFlag | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aff28` | CVehicle::ClearWindowOpenFlag | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afff4` | CVehicle::AddVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b03b8` | CVehicle::AddReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b05f4` | CVehicle::AddUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0350` | CVehicle::GetReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0794` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b07d4` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b080c` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0854` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b087c` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b08b4` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b08d4` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b090c` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0960` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b09a0` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0c3c` | CVehicle::RemoveReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0c84` | CVehicle::RemoveReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bdec` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CClumpModelInfo::GetFrameFromId | CClumpModelInfo | DATA | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
