# Function: `CTaskSimpleHitHead`

> **Qualified Name:** `CTaskSimpleHitHead::CTaskSimpleHitHead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323ae0` |
| **Signature** | `void CTaskSimpleHitHead(CTaskSimpleHitHead * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHitHead` |
| **Class** | `CTaskSimpleHitHead` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323ae0` .. `0x323aef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323ae0
 * Qualified namespace: CTaskSimpleHitHead
 * Class / struct (namespace): CTaskSimpleHitHead
 * Signature: void CTaskSimpleHitHead(CTaskSimpleHitHead * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleHitHead @ 0x71b278 | CTaskSimpleHitHead
 * TYPE: CTaskSimpleHitHead * | CTaskSimpleHitHead
 */

void __thiscall CTaskSimpleHitHead::CTaskSimpleHitHead(CTaskSimpleHitHead *this)

{
  CTaskSimpleHitHead(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323aec` | **CALL** | `` | `(ram, 0x71b278, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323aec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleHitHead * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323ae0 | — |
| stmt_0 | StmtNode | call | 0x323aec | 0 |
| expr_1 | ExprNode | None (ram, 0x71b278, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323aec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323aec | (ram, 0x71b278, 8)((register, 0x4000, 8)) |  | (ram, 0x71b278, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323aec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ae0\n0x323aec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323ae0 | 0x323aec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ae0\n0x323aef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323ae0 | 0x323aef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHitHead * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71b278, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleHitHead["CTaskSimpleHitHead"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleHitHead
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleHitHead
    ComputeBuildingCollisionResponse_caller["ComputeBuildingCollisionResponse"]
    ComputeBuildingCollisionResponse_caller --> CTaskSimpleHitHead
    CTaskSimpleHitHead_callee["CTaskSimpleHitHead"]
    CTaskSimpleHitHead -->|"call"| CTaskSimpleHitHead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexFollowPedFootsteps` | `0x764018` |
| `CreateSubTask` | `CTaskComplexJump` | `0x74789c` |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleHitHead` | `CTaskSimpleHitHead` | `0x71b278` | `0x323aec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553bb0` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747a74` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764068` | CTaskComplexFollowPedFootsteps::CreateSubTask | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskSimpleHitHead::CTaskSimpleHitHead | CTaskSimpleHitHead | DATA | Yes | Yes |

## Class Context: `CTaskSimpleHitHead`

```mermaid
classDiagram
    class CTaskSimpleHitHead {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleHitHead()
        CTaskSimpleHitHead()
        virtual ~CTaskSimpleHitHead()
        virtual ~CTaskSimpleHitHead()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9378f8`
