# Function: `GetObjectsInFrustum`

> **Qualified Name:** `CRenderer::GetObjectsInFrustum`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a000` |
| **Signature** | `int32 GetObjectsInFrustum(CEntity * * pEntityList, float farPlane, RwMatrix * pMatrix)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a000` .. `0x32a00f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a000
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: int32 GetObjectsInFrustum(CEntity * * pEntityList, float farPlane, RwMatrix * pMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetObjectsInFrustum @ 0x5f76ac | CRenderer
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * * | CEntity
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: float | float
 */

int32 CRenderer::GetObjectsInFrustum(CEntity **pEntityList,float farPlane,RwMatrix *pMatrix)

{
  int32 iVar1;
  
  iVar1 = GetObjectsInFrustum(pEntityList,farPlane,pMatrix);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a00c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5f76ac, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32a00c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32a00c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| pEntityList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pMatrix | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| farPlane | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntityList | CEntity * * | 1 |
| pMatrix | RwMatrix * | 1 |
| farPlane | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a000 | — |
| stmt_0 | StmtNode | call | 0x32a00c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5f76ac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a00c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a00c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a00c | (register, 0x4000, 4) = (ram, 0x5f76ac, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x5f76ac, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32a00c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32a00c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a000\n0x32a00c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a000 | 0x32a00c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a000\n0x32a00f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a000 | 0x32a00f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntityList | CEntity * * |
| parameter | pMatrix | RwMatrix * |
| parameter | farPlane | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f76ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetObjectsInFrustum["GetObjectsInFrustum"]
    SetAreaCodeForVisibleObjects_caller["SetAreaCodeForVisibleObjects"]
    SetAreaCodeForVisibleObjects_caller --> GetObjectsInFrustum
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> GetObjectsInFrustum
    GetObjectsInFrustum_callee["GetObjectsInFrustum"]
    GetObjectsInFrustum -->|"call"| GetObjectsInFrustum_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAreaCodeForVisibleObjects` | `CEntryExitManager` | `0x4cc3ac` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetObjectsInFrustum` | `CRenderer` | `0x5f76ac` | `0x32a00c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ca71c` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc3d0` | CEntryExitManager::SetAreaCodeForVisibleObjects | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CRenderer::GetObjectsInFrustum | CRenderer | DATA | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

