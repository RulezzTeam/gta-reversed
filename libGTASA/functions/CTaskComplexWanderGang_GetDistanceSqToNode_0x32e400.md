# Function: `GetDistanceSqToNode`

> **Qualified Name:** `CTaskComplexWanderGang::GetDistanceSqToNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e400` |
| **Signature** | `float GetDistanceSqToNode(CTaskComplexWanderGang * this, CPed * pPed)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskComplexWanderGang` |
| **Class** | `CTaskComplexWanderGang` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e400` .. `0x32e40f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e400
 * Qualified namespace: CTaskComplexWanderGang
 * Class / struct (namespace): CTaskComplexWanderGang
 * Signature: float GetDistanceSqToNode(CTaskComplexWanderGang * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDistanceSqToNode @ 0x737d0c | CTaskComplexWanderGang
 * TYPE: float | float
 * TYPE: CTaskComplexWanderGang * | CTaskComplexWanderGang
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall
CTaskComplexWanderGang::GetDistanceSqToNode(CTaskComplexWanderGang *this,CPed *pPed)

{
  float fVar1;
  
  fVar1 = GetDistanceSqToNode(this,pPed);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e40c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x737d0c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32e40c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderGang * | 1 |
| pPed | CPed * | 1 |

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
| block_0 | BlockNode | B0 | 0x32e400 | — |
| stmt_0 | StmtNode | call | 0x32e40c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x737d0c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e40c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e40c | (register, 0x5000, 4) = (ram, 0x737d0c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x737d0c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32e40c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e400\n0x32e40c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e400 | 0x32e40c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e400\n0x32e40f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e400 | 0x32e40f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderGang * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x737d0c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDistanceSqToNode["GetDistanceSqToNode"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetDistanceSqToNode
    GetDistanceSqToNode_callee["GetDistanceSqToNode"]
    GetDistanceSqToNode -->|"call"| GetDistanceSqToNode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDistanceSqToNode` | `CTaskComplexWanderGang` | `0x737d0c` | `0x32e40c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x728abc` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskComplexWanderGang::GetDistanceSqToNode | CTaskComplexWanderGang | DATA | Yes | Yes |

## Class Context: `CTaskComplexWanderGang`

```mermaid
classDiagram
    class CTaskComplexWanderGang {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int32 m_minWanderTime
        undefined ?
        undefined ?
        CanJoinGang()
        CTaskComplexWanderGang()
        GetDistanceSqToNode()
        CTaskComplexWanderGang()
        CanJoinGang()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939c10`
