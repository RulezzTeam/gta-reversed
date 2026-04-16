# Function: `Draw`

> **Qualified Name:** `CSprite2d::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327f10` |
| **Signature** | `void Draw(CSprite2d * this, float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327f10` .. `0x327f1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327f10
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void Draw(CSprite2d * this, float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x7ee29c | CSprite2d
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: float | float
 * TYPE: CRGBA * | CRGBA
 */

void __thiscall
CSprite2d::Draw(CSprite2d *this,float x1,float y1,float x2,float y2,float x3,float y3,float x4,
               float y4,CRGBA *rgba)

{
  Draw(this,x1,y1,x2,y2,x3,y3,x4,y4,rgba);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327f1c` | **CALL** | `` | `(ram, 0x7ee29c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x327f1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| y1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| x1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| y2 | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| x2 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| y3 | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| x3 | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| y4 | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| x4 | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| rgba | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSprite2d * | 1 |
| y1 | float | 1 |
| x1 | float | 1 |
| y2 | float | 1 |
| x2 | float | 1 |
| y3 | float | 1 |
| x3 | float | 1 |
| y4 | float | 1 |
| x4 | float | 1 |
| rgba | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327f10 | — |
| stmt_0 | StmtNode | call | 0x327f1c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ee29c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x327f1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327f1c | (ram, 0x7ee29c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4), (register, 0x4008, 8)) |  | (ram, 0x7ee29c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x327f1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327f10\n0x327f1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327f10 | 0x327f1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327f10\n0x327f1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327f10 | 0x327f1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSprite2d * |
| parameter | y1 | float |
| parameter | x1 | float |
| parameter | y2 | float |
| parameter | x2 | float |
| parameter | y3 | float |
| parameter | x3 | float |
| parameter | y4 | float |
| parameter | x4 | float |
| parameter | rgba | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee29c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    DrawScriptSpritesAndRectangles_caller["DrawScriptSpritesAndRectangles"]
    DrawScriptSpritesAndRectangles_caller --> Draw
    DrawRadar_caller["DrawRadar"]
    DrawRadar_caller --> Draw
    DrawRotatingRadarSprite_caller["DrawRotatingRadarSprite"]
    DrawRotatingRadarSprite_caller --> Draw
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawScriptSpritesAndRectangles` | `CTheScripts` | `0x4f2898` |
| `DrawRadar` | `CHud` | `0x61cff0` |
| `DrawRotatingRadarSprite` | `CRadar` | `0x6263b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CSprite2d` | `0x7ee29c` | `0x327f1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61d238` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6265e4` | CRadar::DrawRotatingRadarSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2a74` | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CSprite2d::Draw | CSprite2d | DATA | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

