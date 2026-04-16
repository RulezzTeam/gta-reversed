# Function: `CTaskComplexFallAndGetUp`

> **Qualified Name:** `CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d630` |
| **Signature** | `void CTaskComplexFallAndGetUp(CTaskComplexFallAndGetUp * this, int iDir, int iDownTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFallAndGetUp` |
| **Class** | `CTaskComplexFallAndGetUp` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d630` .. `0x32d63f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d630
 * Qualified namespace: CTaskComplexFallAndGetUp
 * Class / struct (namespace): CTaskComplexFallAndGetUp
 * Signature: void CTaskComplexFallAndGetUp(CTaskComplexFallAndGetUp * this, int iDir, int iDownTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexFallAndGetUp @ 0x744734 | CTaskComplexFallAndGetUp
 * TYPE: int | int
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 */

void __thiscall
CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp
          (CTaskComplexFallAndGetUp *this,int iDir,int iDownTime)

{
  CTaskComplexFallAndGetUp(this,iDir,iDownTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d63c` | **CALL** | `` | `(ram, 0x744734, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32d63c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDownTime | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iDir | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDownTime | int | 1 |
| this | CTaskComplexFallAndGetUp * | 1 |
| iDir | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d630 | — |
| stmt_0 | StmtNode | call | 0x32d63c | 0 |
| expr_1 | ExprNode | None (ram, 0x744734, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d63c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d63c | (ram, 0x744734, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x744734, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32d63c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d630\n0x32d63c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d630 | 0x32d63c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d630\n0x32d63f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d630 | 0x32d63f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDownTime | int |
| parameter | this | CTaskComplexFallAndGetUp * |
| parameter | iDir | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x744734, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFallAndGetUp["CTaskComplexFallAndGetUp"]
    ComputePlayerCollisionWithPedResponse_caller["ComputePlayerCollisionWithPedResponse"]
    ComputePlayerCollisionWithPedResponse_caller --> CTaskComplexFallAndGetUp
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskComplexFallAndGetUp
    ComputePedCollisionWithPedResponse_caller["ComputePedCollisionWithPedResponse"]
    ComputePedCollisionWithPedResponse_caller --> CTaskComplexFallAndGetUp
    ComputeWaterCannonResponse_caller["ComputeWaterCannonResponse"]
    ComputeWaterCannonResponse_caller --> CTaskComplexFallAndGetUp
    CTaskComplexFallAndGetUp_callee["CTaskComplexFallAndGetUp"]
    CTaskComplexFallAndGetUp -->|"call"| CTaskComplexFallAndGetUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePlayerCollisionWithPedResponse` | `CEventHandler` | `0x5532c0` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `ComputeWaterCannonResponse` | `CEventHandler` | `0x5585c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x744734` | `0x32d63c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x552acc` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55389c` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558628` | CEventHandler::ComputeWaterCannonResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520278` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp | CTaskComplexFallAndGetUp | DATA | Yes | Yes |

## Class Context: `CTaskComplexFallAndGetUp`

```mermaid
classDiagram
    class CTaskComplexFallAndGetUp {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        int m_iDownTime
        CreateTask()
        CTaskComplexFallAndGetUp()
        IsFalling()
        CTaskComplexFallAndGetUp()
        SetDownTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a2b8`
