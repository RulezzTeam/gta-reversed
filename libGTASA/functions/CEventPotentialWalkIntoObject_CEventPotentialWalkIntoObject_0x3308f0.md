# Function: `CEventPotentialWalkIntoObject`

> **Qualified Name:** `CEventPotentialWalkIntoObject::CEventPotentialWalkIntoObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3308f0` |
| **Signature** | `void CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject * this, CObject * pObject, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialWalkIntoObject` |
| **Class** | `CEventPotentialWalkIntoObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3308f0` .. `0x3308ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3308f0
 * Qualified namespace: CEventPotentialWalkIntoObject
 * Class / struct (namespace): CEventPotentialWalkIntoObject
 * Signature: void CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject * this, CObject * pObject, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventPotentialWalkIntoObject @ 0x546c34 | CEventPotentialWalkIntoObject
 * TYPE: int | int
 * TYPE: CObject * | CObject
 * TYPE: CEventPotentialWalkIntoObject * | CEventPotentialWalkIntoObject
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CEventPotentialWalkIntoObject::CEventPotentialWalkIntoObject
          (CEventPotentialWalkIntoObject *this,CObject *pObject,int iMoveState)

{
  CEventPotentialWalkIntoObject(this,pObject,iMoveState);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3308fc` | **CALL** | `` | `(ram, 0x546c34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3308fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iMoveState | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pObject | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMoveState | int | 1 |
| pObject | CObject * | 1 |
| this | CEventPotentialWalkIntoObject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3308f0 | — |
| stmt_0 | StmtNode | call | 0x3308fc | 0 |
| expr_1 | ExprNode | None (ram, 0x546c34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3308fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3308fc | (ram, 0x546c34, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x546c34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3308fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3308f0\n0x3308fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3308f0 | 0x3308fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3308f0\n0x3308ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3308f0 | 0x3308ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMoveState | int |
| parameter | pObject | CObject * |
| parameter | this | CEventPotentialWalkIntoObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x546c34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPotentialWalkIntoObject["CEventPotentialWalkIntoObject"]
    ScanForObjectPotentialCollisionEvents_caller["ScanForObjectPotentialCollisionEvents"]
    ScanForObjectPotentialCollisionEvents_caller --> CEventPotentialWalkIntoObject
    CEventPotentialWalkIntoObject_callee["CEventPotentialWalkIntoObject"]
    CEventPotentialWalkIntoObject -->|"call"| CEventPotentialWalkIntoObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForObjectPotentialCollisionEvents` | `CObjectPotentialCollisionScanner` | `0x6b7a8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventPotentialWalkIntoObject` | `CEventPotentialWalkIntoObject` | `0x546c34` | `0x3308fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b7d44` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CEventPotentialWalkIntoObject::CEventPotentialWalkIntoObject | CEventPotentialWalkIntoObject | DATA | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoObject`

```mermaid
classDiagram
    class CEventPotentialWalkIntoObject {
        CEventEditableResponse super_CEventEditableResponse
        CObject * m_pObject
        int m_iMoveState
        ~CEventPotentialWalkIntoObject()
        CEventPotentialWalkIntoObject()
        CEventPotentialWalkIntoObject()
        virtual ~CEventPotentialWalkIntoObject()
        virtual ~CEventPotentialWalkIntoObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d420`
