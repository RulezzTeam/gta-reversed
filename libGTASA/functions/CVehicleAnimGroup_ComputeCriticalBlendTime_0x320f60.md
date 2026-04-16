# Function: `ComputeCriticalBlendTime`

> **Qualified Name:** `CVehicleAnimGroup::ComputeCriticalBlendTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320f60` |
| **Signature** | `float ComputeCriticalBlendTime(CVehicleAnimGroup * this, int index)` |
| **Return Type** | `float` |
| **Namespace** | `CVehicleAnimGroup` |
| **Class** | `CVehicleAnimGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320f60` .. `0x320f6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320f60
 * Qualified namespace: CVehicleAnimGroup
 * Class / struct (namespace): CVehicleAnimGroup
 * Signature: float ComputeCriticalBlendTime(CVehicleAnimGroup * this, int index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeCriticalBlendTime @ 0x7b6f74 | CVehicleAnimGroup
 * TYPE: int | int
 * TYPE: CVehicleAnimGroup * | CVehicleAnimGroup
 * TYPE: float | float
 */

float __thiscall CVehicleAnimGroup::ComputeCriticalBlendTime(CVehicleAnimGroup *this,int index)

{
  float fVar1;
  
  fVar1 = ComputeCriticalBlendTime(this,index);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320f6c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7b6f74, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x320f6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | int | 1 |
| this | CVehicleAnimGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320f60 | — |
| stmt_0 | StmtNode | call | 0x320f6c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x7b6f74, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x320f6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320f6c | (register, 0x5000, 4) = (ram, 0x7b6f74, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x5000, 4) | (ram, 0x7b6f74, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x320f6c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f60\n0x320f6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320f60 | 0x320f6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f60\n0x320f6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320f60 | 0x320f6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | int |
| parameter | this | CVehicleAnimGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b6f74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeCriticalBlendTime["ComputeCriticalBlendTime"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ComputeCriticalBlendTime
    ComputeCriticalBlendTime_callee["ComputeCriticalBlendTime"]
    ComputeCriticalBlendTime -->|"call"| ComputeCriticalBlendTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeCriticalBlendTime` | `CVehicleAnimGroup` | `0x7b6f74` | `0x320f6c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x719cc4` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719d44` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719dc4` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719e40` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CVehicleAnimGroup::ComputeCriticalBlendTime | CVehicleAnimGroup | DATA | Yes | Yes |

## Class Context: `CVehicleAnimGroup`

```mermaid
classDiagram
    class CVehicleAnimGroup {
        int8 m_firstGroup
        int8 m_secondGroup
        int m_flags
        int m_specialFlags
        float[5] m_criticalBlendTimes
        ComputeCriticalBlendTime()
        ComputeAnimDoorOffsets()
        GetGroup()
        GetGroup()
        ComputeCriticalBlendTime()
    }
    note "No inheritance relations found"
```

