# Function: `CTaskComplexPassObject`

> **Qualified Name:** `CTaskComplexPassObject::CTaskComplexPassObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3217b0` |
| **Signature** | `void CTaskComplexPassObject(CTaskComplexPassObject * this, CPed * pPed, bool8 isPasser)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPassObject` |
| **Class** | `CTaskComplexPassObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3217b0` .. `0x3217bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3217b0
 * Qualified namespace: CTaskComplexPassObject
 * Class / struct (namespace): CTaskComplexPassObject
 * Signature: void CTaskComplexPassObject(CTaskComplexPassObject * this, CPed * pPed, bool8 isPasser)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexPassObject @ 0x72f1f0 | CTaskComplexPassObject
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexPassObject * | CTaskComplexPassObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexPassObject::CTaskComplexPassObject
          (CTaskComplexPassObject *this,CPed *pPed,bool8 isPasser)

{
  CTaskComplexPassObject(this,pPed,isPasser);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3217bc` | **CALL** | `` | `(ram, 0x72f1f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3217bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| isPasser | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| isPasser | typedef bool8 uchar | 1 |
| this | CTaskComplexPassObject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3217b0 | — |
| stmt_0 | StmtNode | call | 0x3217bc | 0 |
| expr_1 | ExprNode | None (ram, 0x72f1f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3217bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3217bc | (ram, 0x72f1f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x72f1f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3217bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3217b0\n0x3217bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3217b0 | 0x3217bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3217b0\n0x3217bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3217b0 | 0x3217bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | isPasser | typedef bool8 uchar |
| parameter | this | CTaskComplexPassObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f1f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexPassObject["CTaskComplexPassObject"]
    ComputePassObjectResponse_caller["ComputePassObjectResponse"]
    ComputePassObjectResponse_caller --> CTaskComplexPassObject
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexPassObject
    CTaskComplexPassObject_callee["CTaskComplexPassObject"]
    CTaskComplexPassObject -->|"call"| CTaskComplexPassObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePassObjectResponse` | `CEventHandler` | `0x55878c` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexPassObject` | `CTaskComplexPassObject` | `0x72f1f0` | `0x3217bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5587b4` | CEventHandler::ComputePassObjectResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5517d0` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskComplexPassObject::CTaskComplexPassObject | CTaskComplexPassObject | DATA | Yes | Yes |

## Class Context: `CTaskComplexPassObject`

```mermaid
classDiagram
    class CTaskComplexPassObject {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        bool8 m_isPasser
        CVector m_targetPos
        CTaskTimer m_timer
        CTaskComplexPassObject()
        CTaskComplexPassObject()
        virtual ~CTaskComplexPassObject()
        virtual ~CTaskComplexPassObject()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938c70`
