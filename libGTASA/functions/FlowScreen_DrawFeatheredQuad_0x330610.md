# Function: `DrawFeatheredQuad`

> **Qualified Name:** `FlowScreen::DrawFeatheredQuad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330610` |
| **Signature** | `void DrawFeatheredQuad(FlowScreen * this, CVector2D * coords, CRGBA * colors)` |
| **Return Type** | `void` |
| **Namespace** | `FlowScreen` |
| **Class** | `FlowScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330610` .. `0x33061f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330610
 * Qualified namespace: FlowScreen
 * Class / struct (namespace): FlowScreen
 * Signature: void DrawFeatheredQuad(FlowScreen * this, CVector2D * coords, CRGBA * colors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawFeatheredQuad @ 0x4669e8 | FlowScreen
 * TYPE: CVector2D * | CVector2D
 * TYPE: CRGBA * | CRGBA
 * TYPE: FlowScreen * | FlowScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */

void __thiscall FlowScreen::DrawFeatheredQuad(FlowScreen *this,CVector2D *coords,CRGBA *colors)

{
  DrawFeatheredQuad(this,coords,colors);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33061c` | **CALL** | `` | `(ram, 0x4669e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33061c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| coords | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| colors | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| coords | CVector2D * | 1 |
| colors | CRGBA * | 1 |
| this | FlowScreen * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330610 | — |
| stmt_0 | StmtNode | call | 0x33061c | 0 |
| expr_1 | ExprNode | None (ram, 0x4669e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33061c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33061c | (ram, 0x4669e8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4669e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33061c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330610\n0x33061c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330610 | 0x33061c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330610\n0x33061f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330610 | 0x33061f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | coords | CVector2D * |
| parameter | colors | CRGBA * |
| parameter | this | FlowScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4669e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawFeatheredQuad["DrawFeatheredQuad"]
    Render_caller["Render"]
    Render_caller --> DrawFeatheredQuad
    DrawFeatheredQuad_callee["DrawFeatheredQuad"]
    DrawFeatheredQuad -->|"call"| DrawFeatheredQuad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `FlowScreen` | `0x458794` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawFeatheredQuad` | `FlowScreen` | `0x4669e8` | `0x33061c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458fac` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459088` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459138` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | FlowScreen::DrawFeatheredQuad | FlowScreen | DATA | Yes | Yes |

## Class Context: `FlowScreen`

```mermaid
classDiagram
    class FlowScreen {
        MenuScreen super_MenuScreen
        bool isPauseScreen
        undefined ?
        undefined ?
        RwTexture * presentsTex
        FlowScreen()
        Update()
        ~FlowScreen()
        DrawFeatheredQuad()
        FlowScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925b10`
