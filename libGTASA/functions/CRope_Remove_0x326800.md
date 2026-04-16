# Function: `Remove`

> **Qualified Name:** `CRope::Remove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326800` |
| **Signature** | `void Remove(CRope * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRope` |
| **Class** | `CRope` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326800` .. `0x32680f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326800
 * Qualified namespace: CRope
 * Class / struct (namespace): CRope
 * Signature: void Remove(CRope * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x5f9644 | CRope
 * TYPE: CRope * | CRope
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CRope::Remove(CRope *this)

{
  Remove(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32680c` | **CALL** | `` | `(ram, 0x5f9644, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32680c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326800 | — |
| stmt_0 | StmtNode | call | 0x32680c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f9644, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32680c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32680c | (ram, 0x5f9644, 8)((register, 0x4000, 8)) |  | (ram, 0x5f9644, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32680c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326800\n0x32680c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326800 | 0x32680c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326800\n0x32680f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326800 | 0x32680f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f9644, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Remove["Remove"]
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> Remove
    RemoveWinch_caller["RemoveWinch"]
    RemoveWinch_caller --> Remove
    Remove_callee["Remove"]
    Remove -->|"call"| Remove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CVehicle` | `CVehicle` | `0x7a5420` |
| `RemoveWinch` | `CVehicle` | `0x7b1404` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CRope` | `0x5f9644` | `0x32680c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a55d8` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1434` | CVehicle::RemoveWinch | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CRope::Remove | CRope | DATA | Yes | Yes |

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

