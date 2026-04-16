# Function: `DrawSprite`

> **Qualified Name:** `MenuScreen::DrawSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324ae0` |
| **Signature** | `void DrawSprite(MenuScreen * this, RwTexture * texture, CVector2D * coords, CVector2D * uvs, CRGBA * col, bool ignoreOpacity)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324ae0` .. `0x324aef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324ae0
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void DrawSprite(MenuScreen * this, RwTexture * texture, CVector2D * coords, CVector2D * uvs, CRGBA * col, bool ignoreOpacity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawSprite @ 0x454390 | MenuScreen
 * TYPE: bool | bool
 * TYPE: CRGBA * | CRGBA
 * TYPE: RwTexture * | RwTexture
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: CVector2D * | CVector2D
 */

void __thiscall
MenuScreen::DrawSprite
          (MenuScreen *this,RwTexture *texture,CVector2D *coords,CVector2D *uvs,CRGBA *col,
          bool ignoreOpacity)

{
  DrawSprite(this,texture,coords,uvs,col,ignoreOpacity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324aec` | **CALL** | `` | `(ram, 0x454390, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x324aec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ignoreOpacity | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| col | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| texture | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uvs | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| coords | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ignoreOpacity | bool | 1 |
| col | CRGBA * | 1 |
| texture | RwTexture * | 1 |
| this | MenuScreen * | 1 |
| uvs | CVector2D * | 1 |
| coords | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324ae0 | — |
| stmt_0 | StmtNode | call | 0x324aec | 0 |
| expr_1 | ExprNode | None (ram, 0x454390, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x324aec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324aec | (ram, 0x454390, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 1)) |  | (ram, 0x454390, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x324aec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ae0\n0x324aec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324ae0 | 0x324aec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ae0\n0x324aef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324ae0 | 0x324aef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ignoreOpacity | bool |
| parameter | col | CRGBA * |
| parameter | texture | RwTexture * |
| parameter | this | MenuScreen * |
| parameter | uvs | CVector2D * |
| parameter | coords | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x454390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawSprite["DrawSprite"]
    Render_caller["Render"]
    Render_caller --> DrawSprite
    Render_caller["Render"]
    Render_caller --> DrawSprite
    DrawSprite_callee["DrawSprite"]
    DrawSprite -->|"call"| DrawSprite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `FlowScreen` | `0x458794` |
| `Render` | `CharSelectScreen` | `0x45b634` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawSprite` | `MenuScreen` | `0x454390` | `0x324aec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458a48` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458ae0` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b804` | CharSelectScreen::Render | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b894` | CharSelectScreen::Render | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | MenuScreen::DrawSprite | MenuScreen | DATA | Yes | Yes |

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
