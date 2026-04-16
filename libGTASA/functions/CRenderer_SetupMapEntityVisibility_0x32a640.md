# Function: `SetupMapEntityVisibility`

> **Qualified Name:** `CRenderer::SetupMapEntityVisibility`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a640` |
| **Signature** | `VisibilityState SetupMapEntityVisibility(CEntity * pEntity, CBaseModelInfo * pModelInfo, float dist, bool doStream)` |
| **Return Type** | `VisibilityState` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a640` .. `0x32a64f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a640
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: VisibilityState SetupMapEntityVisibility(CEntity * pEntity, CBaseModelInfo * pModelInfo, float dist, bool doStream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupMapEntityVisibility @ 0x5f78c8 | CRenderer
 * TYPE: VisibilityState | VisibilityState
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: float | float
 */

VisibilityState
CRenderer::SetupMapEntityVisibility
          (CEntity *pEntity,CBaseModelInfo *pModelInfo,float dist,bool doStream)

{
  VisibilityState VVar1;
  
  VVar1 = SetupMapEntityVisibility(pEntity,pModelInfo,dist,doStream);
  return VVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a64c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5f78c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32a64c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32a64c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| VVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| pModelInfo | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| doStream | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| dist | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModelInfo | CBaseModelInfo * | 1 |
| pEntity | CEntity * | 1 |
| doStream | bool | 1 |
| dist | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| VVar1 | VisibilityState | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a640 | — |
| stmt_0 | StmtNode | call | 0x32a64c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5f78c8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a64c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a64c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a64c | (register, 0x4000, 4) = (ram, 0x5f78c8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 1)) | (register, 0x4000, 4) | (ram, 0x5f78c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32a64c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32a64c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a640\n0x32a64c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a640 | 0x32a64c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a640\n0x32a64f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a640 | 0x32a64f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModelInfo | CBaseModelInfo * |
| parameter | pEntity | CEntity * |
| parameter | doStream | bool |
| parameter | dist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f78c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupMapEntityVisibility["SetupMapEntityVisibility"]
    SetupBigBuildingVisibility_caller["SetupBigBuildingVisibility"]
    SetupBigBuildingVisibility_caller --> SetupMapEntityVisibility
    SetupEntityVisibility_caller["SetupEntityVisibility"]
    SetupEntityVisibility_caller --> SetupMapEntityVisibility
    SetupMapEntityVisibility_callee["SetupMapEntityVisibility"]
    SetupMapEntityVisibility -->|"call"| SetupMapEntityVisibility_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupBigBuildingVisibility` | `CRenderer` | `0x5f6948` |
| `SetupEntityVisibility` | `CRenderer` | `0x5f6490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupMapEntityVisibility` | `CRenderer` | `0x5f78c8` | `0x32a64c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f6b28` | CRenderer::SetupBigBuildingVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f673c` | CRenderer::SetupEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CRenderer::SetupMapEntityVisibility | CRenderer | DATA | Yes | Yes |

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

