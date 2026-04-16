# Function: `CTaskComplexGangJoinRespond`

> **Qualified Name:** `CTaskComplexGangJoinRespond::CTaskComplexGangJoinRespond`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e500` |
| **Signature** | `void CTaskComplexGangJoinRespond(CTaskComplexGangJoinRespond * this, bool8 response)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGangJoinRespond` |
| **Class** | `CTaskComplexGangJoinRespond` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e500` .. `0x31e50f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e500
 * Qualified namespace: CTaskComplexGangJoinRespond
 * Class / struct (namespace): CTaskComplexGangJoinRespond
 * Signature: void CTaskComplexGangJoinRespond(CTaskComplexGangJoinRespond * this, bool8 response)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGangJoinRespond @ 0x72f724 | CTaskComplexGangJoinRespond
 * TYPE: CTaskComplexGangJoinRespond * | CTaskComplexGangJoinRespond
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void __thiscall
CTaskComplexGangJoinRespond::CTaskComplexGangJoinRespond
          (CTaskComplexGangJoinRespond *this,bool8 response)

{
  CTaskComplexGangJoinRespond(this,response);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e50c` | **CALL** | `` | `(ram, 0x72f724, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31e50c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| response | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangJoinRespond * | 1 |
| response | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e500 | — |
| stmt_0 | StmtNode | call | 0x31e50c | 0 |
| expr_1 | ExprNode | None (ram, 0x72f724, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31e50c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e50c | (ram, 0x72f724, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x72f724, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31e50c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e500\n0x31e50c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e500 | 0x31e50c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e500\n0x31e50f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e500 | 0x31e50f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangJoinRespond * |
| parameter | response | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f724, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGangJoinRespond["CTaskComplexGangJoinRespond"]
    ComputeDontJoinGroupResponse_caller["ComputeDontJoinGroupResponse"]
    ComputeDontJoinGroupResponse_caller --> CTaskComplexGangJoinRespond
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexGangJoinRespond
    ComputeResponseNewGangMember_caller["ComputeResponseNewGangMember"]
    ComputeResponseNewGangMember_caller --> CTaskComplexGangJoinRespond
    CTaskComplexGangJoinRespond_callee["CTaskComplexGangJoinRespond"]
    CTaskComplexGangJoinRespond -->|"call"| CTaskComplexGangJoinRespond_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDontJoinGroupResponse` | `CEventHandler` | `0x559c00` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputeResponseNewGangMember` | `CGroupEventHandler` | `0x6b056c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGangJoinRespond` | `CTaskComplexGangJoinRespond` | `0x72f724` | `0x31e50c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x559c20` | CEventHandler::ComputeDontJoinGroupResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b063c` | CGroupEventHandler::ComputeResponseNewGangMember | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5517fc` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678de8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplexGangJoinRespond::CTaskComplexGangJoinRespond | CTaskComplexGangJoinRespond | DATA | Yes | Yes |

## Class Context: `CTaskComplexGangJoinRespond`

```mermaid
classDiagram
    class CTaskComplexGangJoinRespond {
        CTaskComplex super_CTaskComplex
        bool8 m_response
        bool8 m_animsReferenced
        int32 m_attempts
        CTaskComplexGangJoinRespond()
        CTaskComplexGangJoinRespond()
        virtual ~CTaskComplexGangJoinRespond()
        virtual ~CTaskComplexGangJoinRespond()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938ce8`
