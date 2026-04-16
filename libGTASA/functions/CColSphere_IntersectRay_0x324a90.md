# Function: `IntersectRay`

> **Qualified Name:** `CColSphere::IntersectRay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324a90` |
| **Signature** | `bool IntersectRay(CColSphere * this, CVector * v, CVector * w, CVector * v1, CVector * v2)` |
| **Return Type** | `bool` |
| **Namespace** | `CColSphere` |
| **Class** | `CColSphere` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324a90` .. `0x324a9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324a90
 * Qualified namespace: CColSphere
 * Class / struct (namespace): CColSphere
 * Signature: bool IntersectRay(CColSphere * this, CVector * v, CVector * w, CVector * v1, CVector * v2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IntersectRay @ 0x4a4d30 | CColSphere
 * TYPE: CVector * | CVector
 * TYPE: CColSphere * | CColSphere
 * TYPE: bool | bool
 */

bool __thiscall
CColSphere::IntersectRay(CColSphere *this,CVector *v,CVector *w,CVector *v1,CVector *v2)

{
  bool bVar1;
  
  bVar1 = IntersectRay(this,v,w,v1,v2);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324a9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a4d30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x324a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x324a9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| w | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| v | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| v2 | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| v1 | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| w | CVector * | 1 |
| v | CVector * | 1 |
| v2 | CVector * | 1 |
| v1 | CVector * | 1 |
| this | CColSphere * | 1 |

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
| block_0 | BlockNode | B0 | 0x324a90 | — |
| stmt_0 | StmtNode | call | 0x324a9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4a4d30, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324a9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x324a9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324a9c | (register, 0x4000, 1) = (ram, 0x4a4d30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x4a4d30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x324a9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x324a9c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324a90\n0x324a9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324a90 | 0x324a9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324a90\n0x324a9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324a90 | 0x324a9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | w | CVector * |
| parameter | v | CVector * |
| parameter | v2 | CVector * |
| parameter | v1 | CVector * |
| parameter | this | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a4d30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IntersectRay["IntersectRay"]
    ComputeRouteRoundSphere_caller["ComputeRouteRoundSphere"]
    ComputeRouteRoundSphere_caller --> IntersectRay
    ComputeRouteRoundEntityBoundingBox_caller["ComputeRouteRoundEntityBoundingBox"]
    ComputeRouteRoundEntityBoundingBox_caller --> IntersectRay
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> IntersectRay
    IntersectRay_callee["IntersectRay"]
    IntersectRay -->|"call"| IntersectRay_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeRouteRoundSphere` | `CPedGeometryAnalyser` | `0x6a92d0` |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x6a80dc` |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x6a9868` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IntersectRay` | `CColSphere` | `0x4a4d30` | `0x324a9c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a89b0` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a938c` | CPedGeometryAnalyser::ComputeRouteRoundSphere | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9404` | CPedGeometryAnalyser::ComputeRouteRoundSphere | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a948c` | CPedGeometryAnalyser::ComputeRouteRoundSphere | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9904` | CPedGeometryAnalyser::GetIsLineOfSightClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CColSphere::IntersectRay | CColSphere | DATA | Yes | Yes |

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

