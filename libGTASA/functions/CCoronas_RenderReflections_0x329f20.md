# Function: `RenderReflections`

> **Qualified Name:** `CCoronas::RenderReflections`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329f20` |
| **Signature** | `void RenderReflections(CCoronas * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329f20` .. `0x329f2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329f20
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void RenderReflections(CCoronas * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderReflections @ 0x7c647c | CCoronas
 * TYPE: CCoronas * | CCoronas
 */

void __thiscall CCoronas::RenderReflections(CCoronas *this)

{
  RenderReflections(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329f2c` | **CALL** | `` | `(ram, 0x7c647c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329f2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CCoronas * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329f20 | — |
| stmt_0 | StmtNode | call | 0x329f2c | 0 |
| expr_1 | ExprNode | None (ram, 0x7c647c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329f2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329f2c | (ram, 0x7c647c, 8)((register, 0x4000, 8)) |  | (ram, 0x7c647c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329f2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f20\n0x329f2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329f20 | 0x329f2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f20\n0x329f2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329f20 | 0x329f2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCoronas * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c647c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderReflections["RenderReflections"]
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> RenderReflections
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> RenderReflections
    RenderReflections_callee["RenderReflections"]
    RenderReflections -->|"call"| RenderReflections_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderScene` | `—` | `0x5d85fc` |
| `NewTileRendererCB` | `—` | `0x5d8158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderReflections` | `CCoronas` | `0x7c647c` | `0x329f2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d83dc` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8700` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCoronas::RenderReflections | CCoronas | DATA | Yes | Yes |

## Class Context: `CCoronas`

```mermaid
classDiagram
    class CCoronas {
        undefined ?
        RenderSunReflection()
        Init()
        UpdateCoronaCoors()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

