# Function: `ReleasePickedUpObject`

> **Qualified Name:** `CRope::ReleasePickedUpObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326110` |
| **Signature** | `void ReleasePickedUpObject(CRope * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRope` |
| **Class** | `CRope` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326110` .. `0x32611f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326110
 * Qualified namespace: CRope
 * Class / struct (namespace): CRope
 * Signature: void ReleasePickedUpObject(CRope * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleasePickedUpObject @ 0x5fa3cc | CRope
 * TYPE: CRope * | CRope
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CRope::ReleasePickedUpObject(CRope *this)

{
  ReleasePickedUpObject(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32611c` | **CALL** | `` | `(ram, 0x5fa3cc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32611c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CRope * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326110 | — |
| stmt_0 | StmtNode | call | 0x32611c | 0 |
| expr_1 | ExprNode | None (ram, 0x5fa3cc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32611c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32611c | (ram, 0x5fa3cc, 8)((register, 0x4000, 8)) |  | (ram, 0x5fa3cc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32611c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326110\n0x32611c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326110 | 0x32611c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326110\n0x32611f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326110 | 0x32611f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fa3cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleasePickedUpObject["ReleasePickedUpObject"]
    ReleasePickedUpEntityWithWinch_caller["ReleasePickedUpEntityWithWinch"]
    ReleasePickedUpEntityWithWinch_caller --> ReleasePickedUpObject
    GrabObjectToCarryWithRope_caller["GrabObjectToCarryWithRope"]
    GrabObjectToCarryWithRope_caller --> ReleasePickedUpObject
    ReleaseObjectCarriedWithRope_caller["ReleaseObjectCarriedWithRope"]
    ReleaseObjectCarriedWithRope_caller --> ReleasePickedUpObject
    ReleasePickedUpObject_callee["ReleasePickedUpObject"]
    ReleasePickedUpObject -->|"call"| ReleasePickedUpObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReleasePickedUpEntityWithWinch` | `CVehicle` | `0x7b1454` |
| `GrabObjectToCarryWithRope` | `CObject` | `0x63f24c` |
| `ReleaseObjectCarriedWithRope` | `CObject` | `0x63f228` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleasePickedUpObject` | `CRope` | `0x5fa3cc` | `0x32611c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63f27c` | CObject::GrabObjectToCarryWithRope | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f248` | CObject::ReleaseObjectCarriedWithRope | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1478` | CVehicle::ReleasePickedUpEntityWithWinch | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CRope::ReleasePickedUpObject | CRope | DATA | Yes | Yes |

## Class Context: `CRope`

```mermaid
classDiagram
    class CRope {
        CVector[32] aCoors
        CVector[32] aSpeeds
        u_native ID
        float GroundHeight
        float m_RopeLength
        ReleasePickedUpObject()
        Remove()
        PickUpObject()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

