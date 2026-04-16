# Function: `IsHeadOnCollision`

> **Qualified Name:** `CEventObjectCollision::IsHeadOnCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ecc0` |
| **Signature** | `bool IsHeadOnCollision(CEventObjectCollision * this, CPed * ped)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventObjectCollision` |
| **Class** | `CEventObjectCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ecc0` .. `0x32eccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ecc0
 * Qualified namespace: CEventObjectCollision
 * Class / struct (namespace): CEventObjectCollision
 * Signature: bool IsHeadOnCollision(CEventObjectCollision * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsHeadOnCollision @ 0x543584 | CEventObjectCollision
 * TYPE: bool | bool
 * TYPE: CEventObjectCollision * | CEventObjectCollision
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CEventObjectCollision": ignoring overlapping field "m_iPieceType" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CEventObjectCollision::IsHeadOnCollision(CEventObjectCollision *this,CPed *ped)

{
  bool bVar1;
  
  bVar1 = IsHeadOnCollision(this,ped);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eccc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x543584, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32eccc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32eccc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ped | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventObjectCollision * | 1 |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ecc0 | — |
| stmt_0 | StmtNode | call | 0x32eccc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x543584, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32eccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32eccc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eccc | (register, 0x4000, 1) = (ram, 0x543584, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x543584, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32eccc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32eccc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ecc0\n0x32eccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ecc0 | 0x32eccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ecc0\n0x32eccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ecc0 | 0x32eccf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventObjectCollision * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x543584, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsHeadOnCollision["IsHeadOnCollision"]
    ComputeObjectCollisionResponse_caller["ComputeObjectCollisionResponse"]
    ComputeObjectCollisionResponse_caller --> IsHeadOnCollision
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> IsHeadOnCollision
    IsHeadOnCollision_callee["IsHeadOnCollision"]
    IsHeadOnCollision -->|"call"| IsHeadOnCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeObjectCollisionResponse` | `CEventHandler` | `0x5538a4` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsHeadOnCollision` | `CEventObjectCollision` | `0x543584` | `0x32eccc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5538f0` | CEventHandler::ComputeObjectCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550e60` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventObjectCollision::IsHeadOnCollision | CEventObjectCollision | DATA | Yes | Yes |

## Class Context: `CEventObjectCollision`

```mermaid
classDiagram
    class CEventObjectCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        int16 m_iMoveState
        undefined ?
        undefined ?
        ~CEventObjectCollision()
        CEventObjectCollision()
        IsHeadOnCollision()
        CEventObjectCollision()
        virtual ~CEventObjectCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cea0`
