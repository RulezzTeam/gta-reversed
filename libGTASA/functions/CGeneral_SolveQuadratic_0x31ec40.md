# Function: `SolveQuadratic`

> **Qualified Name:** `CGeneral::SolveQuadratic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ec40` |
| **Signature** | `bool SolveQuadratic(float a, float b, float c, float * xminus, float * xplus)` |
| **Return Type** | `bool` |
| **Namespace** | `CGeneral` |
| **Class** | `CGeneral` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ec40` .. `0x31ec4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ec40
 * Qualified namespace: CGeneral
 * Class / struct (namespace): CGeneral
 * Signature: bool SolveQuadratic(float a, float b, float c, float * xminus, float * xplus)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SolveQuadratic @ 0x5d70a8 | CGeneral
 * TYPE: bool | bool
 * TYPE: float | float
 */

bool CGeneral::SolveQuadratic(float a,float b,float c,float *xminus,float *xplus)

{
  bool bVar1;
  
  bVar1 = SolveQuadratic(a,b,c,xminus,xplus);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ec4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d70a8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x31ec4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31ec4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| a | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| c | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| b | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| xplus | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| xminus | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | float | 1 |
| c | float | 1 |
| b | float | 1 |
| xplus | float * | 1 |
| xminus | float * | 1 |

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
| block_0 | BlockNode | B0 | 0x31ec40 | — |
| stmt_0 | StmtNode | call | 0x31ec4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d70a8, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ec4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ec4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ec4c | (register, 0x4000, 1) = (ram, 0x5d70a8, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x5d70a8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x31ec4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31ec4c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ec40\n0x31ec4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ec40 | 0x31ec4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ec40\n0x31ec4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ec40 | 0x31ec4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | float |
| parameter | c | float |
| parameter | b | float |
| parameter | xplus | float * |
| parameter | xminus | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d70a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SolveQuadratic["SolveQuadratic"]
    IntersectRay_caller["IntersectRay"]
    IntersectRay_caller --> SolveQuadratic
    SolveQuadratic_callee["SolveQuadratic"]
    SolveQuadratic -->|"call"| SolveQuadratic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IntersectRay` | `CColSphere` | `0x4a4d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SolveQuadratic` | `CGeneral` | `0x5d70a8` | `0x31ec4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a4da4` | CColSphere::IntersectRay | CColSphere | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CGeneral::SolveQuadratic | CGeneral | DATA | Yes | Yes |

## Class Context: `CGeneral`

```mermaid
classDiagram
    class CGeneral {
        undefined ?
        SolveQuadratic()
        LimitRadianAngle()
        GetRadianAngleBetweenPoints()
        GetAngleBetweenPoints()
        GetNodeHeadingFromVector()
    }
    note "No inheritance relations found"
```

