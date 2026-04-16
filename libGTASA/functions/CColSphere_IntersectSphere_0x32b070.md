# Function: `IntersectSphere`

> **Qualified Name:** `CColSphere::IntersectSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b070` |
| **Signature** | `bool IntersectSphere(CColSphere * this, CColSphere * otherSphere)` |
| **Return Type** | `bool` |
| **Namespace** | `CColSphere` |
| **Class** | `CColSphere` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b070` .. `0x32b07f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b070
 * Qualified namespace: CColSphere
 * Class / struct (namespace): CColSphere
 * Signature: bool IntersectSphere(CColSphere * this, CColSphere * otherSphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IntersectSphere @ 0x4a504c | CColSphere
 * TYPE: CColSphere * | CColSphere
 * TYPE: bool | bool
 */

bool __thiscall CColSphere::IntersectSphere(CColSphere *this,CColSphere *otherSphere)

{
  bool bVar1;
  
  bVar1 = IntersectSphere(this,otherSphere);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b07c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a504c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32b07c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32b07c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| otherSphere | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| otherSphere | CColSphere * | 1 |
| this | CColSphere * | 1 |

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
| block_0 | BlockNode | B0 | 0x32b070 | — |
| stmt_0 | StmtNode | call | 0x32b07c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4a504c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b07c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b07c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b07c | (register, 0x4000, 1) = (ram, 0x4a504c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4a504c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32b07c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32b07c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b070\n0x32b07c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b070 | 0x32b07c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b070\n0x32b07f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b070 | 0x32b07f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | otherSphere | CColSphere * |
| parameter | this | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a504c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IntersectSphere["IntersectSphere"]
    NearbyPedsInSphere_caller["NearbyPedsInSphere"]
    NearbyPedsInSphere_caller --> IntersectSphere
    IntersectSphere_callee["IntersectSphere"]
    IntersectSphere -->|"call"| IntersectSphere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NearbyPedsInSphere` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IntersectSphere` | `CColSphere` | `0x4a504c` | `0x32b07c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x738404` | CTaskComplexAvoidOtherPedWhileWandering::NearbyPedsInSphere | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CColSphere::IntersectSphere | CColSphere | DATA | Yes | Yes |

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

