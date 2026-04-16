# Function: `DrawQuad`

> **Qualified Name:** `MenuScreen::DrawQuad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328a80` |
| **Signature** | `void DrawQuad(MenuScreen * this, CVector2D * coords, CRGBA * col)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328a80` .. `0x328a8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328a80
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void DrawQuad(MenuScreen * this, CVector2D * coords, CRGBA * col)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawQuad @ 0x454b74 | MenuScreen
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: CVector2D * | CVector2D
 * TYPE: CRGBA * | CRGBA
 */

void __thiscall MenuScreen::DrawQuad(MenuScreen *this,CVector2D *coords,CRGBA *col)

{
  DrawQuad(this,coords,col);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328a8c` | **CALL** | `` | `(ram, 0x454b74, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| coords | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| col | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuScreen * | 1 |
| coords | CVector2D * | 1 |
| col | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328a80 | — |
| stmt_0 | StmtNode | call | 0x328a8c | 0 |
| expr_1 | ExprNode | None (ram, 0x454b74, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328a8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328a8c | (ram, 0x454b74, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x454b74, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328a8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a80\n0x328a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328a80 | 0x328a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a80\n0x328a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328a80 | 0x328a8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuScreen * |
| parameter | coords | CVector2D * |
| parameter | col | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x454b74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawQuad["DrawQuad"]
    DrawFeatheredQuad_caller["DrawFeatheredQuad"]
    DrawFeatheredQuad_caller --> DrawQuad
    DrawQuad_callee["DrawQuad"]
    DrawQuad -->|"call"| DrawQuad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawFeatheredQuad` | `FlowScreen` | `0x4669e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawQuad` | `MenuScreen` | `0x454b74` | `0x328a8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x466ae8` | FlowScreen::DrawFeatheredQuad | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466b40` | FlowScreen::DrawFeatheredQuad | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | MenuScreen::DrawQuad | MenuScreen | DATA | Yes | Yes |

## Class Context: `MenuScreen`

```mermaid
classDiagram
    class MenuScreen {
        _func_int * * _vptr$MenuScreen
        RwTexture * arrowTex
        float opacity
        bool hasBack
        DrawSprite()
        DrawSprite()
        DrawSprite()
        PushScreen()
        DrawQuad()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925a30`
