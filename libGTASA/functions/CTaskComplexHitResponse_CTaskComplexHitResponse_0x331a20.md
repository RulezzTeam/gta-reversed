# Function: `CTaskComplexHitResponse`

> **Qualified Name:** `CTaskComplexHitResponse::CTaskComplexHitResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331a20` |
| **Signature** | `void CTaskComplexHitResponse(CTaskComplexHitResponse * this, int iHitSide)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexHitResponse` |
| **Class** | `CTaskComplexHitResponse` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331a20` .. `0x331a2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331a20
 * Qualified namespace: CTaskComplexHitResponse
 * Class / struct (namespace): CTaskComplexHitResponse
 * Signature: void CTaskComplexHitResponse(CTaskComplexHitResponse * this, int iHitSide)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexHitResponse @ 0x6f2d00 | CTaskComplexHitResponse
 * TYPE: int | int
 * TYPE: CTaskComplexHitResponse * | CTaskComplexHitResponse
 */

void __thiscall
CTaskComplexHitResponse::CTaskComplexHitResponse(CTaskComplexHitResponse *this,int iHitSide)

{
  CTaskComplexHitResponse(this,iHitSide);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x331a2c` | **CALL** | `` | `(ram, 0x6f2d00, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x331a2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iHitSide | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iHitSide | int | 1 |
| this | CTaskComplexHitResponse * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331a20 | — |
| stmt_0 | StmtNode | call | 0x331a2c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f2d00, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x331a2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x331a2c | (ram, 0x6f2d00, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6f2d00, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x331a2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a20\n0x331a2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331a20 | 0x331a2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a20\n0x331a2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331a20 | 0x331a2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iHitSide | int |
| parameter | this | CTaskComplexHitResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f2d00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexHitResponse["CTaskComplexHitResponse"]
    ComputePlayerCollisionWithPedResponse_caller["ComputePlayerCollisionWithPedResponse"]
    ComputePlayerCollisionWithPedResponse_caller --> CTaskComplexHitResponse
    ComputePedCollisionWithPedResponse_caller["ComputePedCollisionWithPedResponse"]
    ComputePedCollisionWithPedResponse_caller --> CTaskComplexHitResponse
    CTaskComplexHitResponse_callee["CTaskComplexHitResponse"]
    CTaskComplexHitResponse -->|"call"| CTaskComplexHitResponse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePlayerCollisionWithPedResponse` | `CEventHandler` | `0x5532c0` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexHitResponse` | `CTaskComplexHitResponse` | `0x6f2d00` | `0x331a2c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x552480` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553500` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5537c8` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677ed8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskComplexHitResponse::CTaskComplexHitResponse | CTaskComplexHitResponse | DATA | Yes | Yes |

## Class Context: `CTaskComplexHitResponse`

```mermaid
classDiagram
    class CTaskComplexHitResponse {
        CTaskComplex super_CTaskComplex
        int m_iHitSide
        CTaskComplexHitResponse()
        CTaskComplexHitResponse()
        virtual ~CTaskComplexHitResponse()
        virtual ~CTaskComplexHitResponse()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934c78`
