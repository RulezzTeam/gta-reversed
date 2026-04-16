# Function: `ShouldModelBeStreamed`

> **Qualified Name:** `CRenderer::ShouldModelBeStreamed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326290` |
| **Signature** | `bool ShouldModelBeStreamed(CEntity * pEntity, CVector * posn, float farPlane)` |
| **Return Type** | `bool` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326290` .. `0x32629f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326290
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: bool ShouldModelBeStreamed(CEntity * pEntity, CVector * posn, float farPlane)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShouldModelBeStreamed @ 0x5f6e24 | CRenderer
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

bool CRenderer::ShouldModelBeStreamed(CEntity *pEntity,CVector *posn,float farPlane)

{
  bool bVar1;
  
  bVar1 = ShouldModelBeStreamed(pEntity,posn,farPlane);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32629c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5f6e24, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32629c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32629c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| farPlane | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| posn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| farPlane | float | 1 |
| posn | CVector * | 1 |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326290 | — |
| stmt_0 | StmtNode | call | 0x32629c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5f6e24, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32629c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32629c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32629c | (register, 0x4000, 1) = (ram, 0x5f6e24, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x5f6e24, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32629c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32629c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326290\n0x32629c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326290 | 0x32629c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326290\n0x32629f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326290 | 0x32629f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | farPlane | float |
| parameter | posn | CVector * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f6e24, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ShouldModelBeStreamed["ShouldModelBeStreamed"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> ShouldModelBeStreamed
    RequestBigBuildings_caller["RequestBigBuildings"]
    RequestBigBuildings_caller --> ShouldModelBeStreamed
    ShouldModelBeStreamed_callee["ShouldModelBeStreamed"]
    ShouldModelBeStreamed -->|"call"| ShouldModelBeStreamed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CStreaming` | `0x496eec` |
| `RequestBigBuildings` | `CStreaming` | `0x497270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShouldModelBeStreamed` | `CRenderer` | `0x5f6e24` | `0x32629c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49707c` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4972f0` | CStreaming::RequestBigBuildings | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CRenderer::ShouldModelBeStreamed | CRenderer | DATA | Yes | Yes |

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

