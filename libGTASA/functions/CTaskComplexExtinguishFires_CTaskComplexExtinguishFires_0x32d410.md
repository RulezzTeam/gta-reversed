# Function: `CTaskComplexExtinguishFires`

> **Qualified Name:** `CTaskComplexExtinguishFires::CTaskComplexExtinguishFires`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d410` |
| **Signature** | `void CTaskComplexExtinguishFires(CTaskComplexExtinguishFires * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexExtinguishFires` |
| **Class** | `CTaskComplexExtinguishFires` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d410` .. `0x32d41f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d410
 * Qualified namespace: CTaskComplexExtinguishFires
 * Class / struct (namespace): CTaskComplexExtinguishFires
 * Signature: void CTaskComplexExtinguishFires(CTaskComplexExtinguishFires * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexExtinguishFires @ 0x766554 | CTaskComplexExtinguishFires
 * TYPE: CTaskComplexExtinguishFires * | CTaskComplexExtinguishFires
 */

void __thiscall
CTaskComplexExtinguishFires::CTaskComplexExtinguishFires(CTaskComplexExtinguishFires *this)

{
  CTaskComplexExtinguishFires(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d41c` | **CALL** | `` | `(ram, 0x766554, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d41c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexExtinguishFires * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d410 | — |
| stmt_0 | StmtNode | call | 0x32d41c | 0 |
| expr_1 | ExprNode | None (ram, 0x766554, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d41c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d41c | (ram, 0x766554, 8)((register, 0x4000, 8)) |  | (ram, 0x766554, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d41c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d410\n0x32d41c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d410 | 0x32d41c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d410\n0x32d41f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d410 | 0x32d41f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexExtinguishFires * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x766554, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexExtinguishFires["CTaskComplexExtinguishFires"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexExtinguishFires
    ComputeFireNearbyResponse_caller["ComputeFireNearbyResponse"]
    ComputeFireNearbyResponse_caller --> CTaskComplexExtinguishFires
    CTaskComplexExtinguishFires_callee["CTaskComplexExtinguishFires"]
    CTaskComplexExtinguishFires -->|"call"| CTaskComplexExtinguishFires_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputeFireNearbyResponse` | `CEventHandler` | `0x559904` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexExtinguishFires` | `CTaskComplexExtinguishFires` | `0x766554` | `0x32d41c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x559934` | CEventHandler::ComputeFireNearbyResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551540` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexExtinguishFires::CTaskComplexExtinguishFires | CTaskComplexExtinguishFires | DATA | Yes | Yes |

## Class Context: `CTaskComplexExtinguishFires`

```mermaid
classDiagram
    class CTaskComplexExtinguishFires {
        CTaskComplex super_CTaskComplex
        CFire * m_pFire
        CTaskComplexExtinguishFires()
        CTaskComplexExtinguishFires()
        virtual ~CTaskComplexExtinguishFires()
        virtual ~CTaskComplexExtinguishFires()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b840`
