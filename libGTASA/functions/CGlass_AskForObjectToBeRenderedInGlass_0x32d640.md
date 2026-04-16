# Function: `AskForObjectToBeRenderedInGlass`

> **Qualified Name:** `CGlass::AskForObjectToBeRenderedInGlass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d640` |
| **Signature** | `void AskForObjectToBeRenderedInGlass(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d640` .. `0x32d64f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d640
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void AskForObjectToBeRenderedInGlass(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AskForObjectToBeRenderedInGlass @ 0x7d14c8 | CGlass
 * TYPE: CEntity * | CEntity
 */

void CGlass::AskForObjectToBeRenderedInGlass(CEntity *pEntity)

{
  AskForObjectToBeRenderedInGlass(pEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d64c` | **CALL** | `` | `(ram, 0x7d14c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d64c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d640 | — |
| stmt_0 | StmtNode | call | 0x32d64c | 0 |
| expr_1 | ExprNode | None (ram, 0x7d14c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d64c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d64c | (ram, 0x7d14c8, 8)((register, 0x4000, 8)) |  | (ram, 0x7d14c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d64c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d640\n0x32d64c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d640 | 0x32d64c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d640\n0x32d64f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d640 | 0x32d64f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d14c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AskForObjectToBeRenderedInGlass["AskForObjectToBeRenderedInGlass"]
    PreRenderForGlassWindow_caller["PreRenderForGlassWindow"]
    PreRenderForGlassWindow_caller --> AskForObjectToBeRenderedInGlass
    PreRender_caller["PreRender"]
    PreRender_caller --> AskForObjectToBeRenderedInGlass
    AskForObjectToBeRenderedInGlass_callee["AskForObjectToBeRenderedInGlass"]
    AskForObjectToBeRenderedInGlass -->|"call"| AskForObjectToBeRenderedInGlass_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRenderForGlassWindow` | `CEntity` | `0x5ccbf0` |
| `PreRender` | `CEntity` | `0x5cbdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AskForObjectToBeRenderedInGlass` | `CGlass` | `0x7d14c8` | `0x32d64c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc4ec` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccc28` | CEntity::PreRenderForGlassWindow | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CGlass::AskForObjectToBeRenderedInGlass | CGlass | DATA | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

