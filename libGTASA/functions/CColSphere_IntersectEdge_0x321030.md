# Function: `IntersectEdge`

> **Qualified Name:** `CColSphere::IntersectEdge`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321030` |
| **Signature** | `bool IntersectEdge(CColSphere * this, CVector * start, CVector * end, CVector * v1, CVector * v2)` |
| **Return Type** | `bool` |
| **Namespace** | `CColSphere` |
| **Class** | `CColSphere` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321030` .. `0x32103f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321030
 * Qualified namespace: CColSphere
 * Class / struct (namespace): CColSphere
 * Signature: bool IntersectEdge(CColSphere * this, CVector * start, CVector * end, CVector * v1, CVector * v2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IntersectEdge @ 0x4a4e1c | CColSphere
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CColSphere * | CColSphere
 */

bool __thiscall
CColSphere::IntersectEdge(CColSphere *this,CVector *start,CVector *end,CVector *v1,CVector *v2)

{
  bool bVar1;
  
  bVar1 = IntersectEdge(this,start,end,v1,v2);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32103c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a4e1c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32103c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32103c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| end | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| start | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| v2 | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| v1 | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| end | CVector * | 1 |
| this | CColSphere * | 1 |
| start | CVector * | 1 |
| v2 | CVector * | 1 |
| v1 | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321030 | — |
| stmt_0 | StmtNode | call | 0x32103c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4a4e1c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32103c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32103c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32103c | (register, 0x4000, 1) = (ram, 0x4a4e1c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x4a4e1c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32103c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32103c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321030\n0x32103c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321030 | 0x32103c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321030\n0x32103f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321030 | 0x32103f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | end | CVector * |
| parameter | this | CColSphere * |
| parameter | start | CVector * |
| parameter | v2 | CVector * |
| parameter | v1 | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a4e1c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IntersectEdge["IntersectEdge"]
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IntersectEdge
    ScanForPedPotentialCollisionEvents_caller["ScanForPedPotentialCollisionEvents"]
    ScanForPedPotentialCollisionEvents_caller --> IntersectEdge
    IntersectEdge_callee["IntersectEdge"]
    IntersectEdge -->|"call"| IntersectEdge_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectsPed` | `CEventPotentialWalkIntoFire` | `0x54b3a4` |
| `ScanForPedPotentialCollisionEvents` | `CPedPotentialCollisionScanner` | `0x6b74c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IntersectEdge` | `CColSphere` | `0x4a4e1c` | `0x32103c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54b45c` | CEventPotentialWalkIntoFire::AffectsPed | CEventPotentialWalkIntoFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7624` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CColSphere::IntersectEdge | CColSphere | DATA | Yes | Yes |

## Class Context: `CColSphere`

```mermaid
classDiagram
    class CColSphere {
        CSphere super_CSphere
        ColData m_data
        IntersectEdge()
        IntersectRay()
        IntersectSphere()
        Set()
        IntersectPoint()
    }
    note "No inheritance relations found"
```

