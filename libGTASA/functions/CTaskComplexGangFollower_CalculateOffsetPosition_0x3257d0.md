# Function: `CalculateOffsetPosition`

> **Qualified Name:** `CTaskComplexGangFollower::CalculateOffsetPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3257d0` |
| **Signature** | `void CalculateOffsetPosition(CTaskComplexGangFollower * this, CVector * outVec)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGangFollower` |
| **Class** | `CTaskComplexGangFollower` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3257d0` .. `0x3257df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3257d0
 * Qualified namespace: CTaskComplexGangFollower
 * Class / struct (namespace): CTaskComplexGangFollower
 * Signature: void CalculateOffsetPosition(CTaskComplexGangFollower * this, CVector * outVec)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateOffsetPosition @ 0x72a3a4 | CTaskComplexGangFollower
 * TYPE: CVector * | CVector
 * TYPE: CTaskComplexGangFollower * | CTaskComplexGangFollower
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexGangFollower::CalculateOffsetPosition(CTaskComplexGangFollower *this,CVector *outVec)

{
  CalculateOffsetPosition(this,outVec);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3257dc` | **CALL** | `` | `(ram, 0x72a3a4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3257dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| outVec | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| outVec | CVector * | 1 |
| this | CTaskComplexGangFollower * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3257d0 | — |
| stmt_0 | StmtNode | call | 0x3257dc | 0 |
| expr_1 | ExprNode | None (ram, 0x72a3a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3257dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3257dc | (ram, 0x72a3a4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x72a3a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3257dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3257d0\n0x3257dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3257d0 | 0x3257dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3257d0\n0x3257df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3257d0 | 0x3257df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | outVec | CVector * |
| parameter | this | CTaskComplexGangFollower * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72a3a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateOffsetPosition["CalculateOffsetPosition"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CalculateOffsetPosition
    CalculateOffsetPosition_callee["CalculateOffsetPosition"]
    CalculateOffsetPosition -->|"call"| CalculateOffsetPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738964` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateOffsetPosition` | `CTaskComplexGangFollower` | `0x72a3a4` | `0x3257dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x738d50` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexGangFollower::CalculateOffsetPosition | CTaskComplexGangFollower | DATA | Yes | Yes |

## Class Context: `CTaskComplexGangFollower`

```mermaid
classDiagram
    class CTaskComplexGangFollower {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGangFollower()
        CalculateOffsetPosition()
        SetFollowLeader()
        CTaskComplexGangFollower()
        virtual ~CTaskComplexGangFollower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9387f0`
