# Function: `DrawSprite`

> **Qualified Name:** `MenuScreen::DrawSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e5a0` |
| **Signature** | `void DrawSprite(MenuScreen * this, RwTexture * texture, CRGBA col, CVector2D ul, CVector2D lr, CVector2D uv1, CVector2D uv2)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e5a0` .. `0x31e5af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e5a0
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void DrawSprite(MenuScreen * this, RwTexture * texture, CRGBA col, CVector2D ul, CVector2D lr, CVector2D uv1, CVector2D uv2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawSprite @ 0x45422c | MenuScreen
 * TYPE: RwTexture * | RwTexture
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 * TYPE: MenuScreen * | MenuScreen
 */

void __thiscall
MenuScreen::DrawSprite
          (MenuScreen *this,RwTexture *texture,CRGBA col,CVector2D ul,CVector2D lr,CVector2D uv1,
          CVector2D uv2)

{
  DrawSprite(this,texture,col,ul,lr,uv1,uv2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e5ac` | **CALL** | `` | `(ram, 0x45422c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31e5ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| ul | (VARIABLE, 0x10, 8) | ? | — | 11 | 11 | 0 |
| col | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uv1 | (VARIABLE, 0x20, 8) | ? | — | 11 | 11 | 0 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 11 | 11 | 0 |
| uv2 | (VARIABLE, 0x30, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |
| ul | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| col | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| this | MenuScreen * | 1 |
| uv1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| lr | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| uv2 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e5a0 | — |
| stmt_0 | StmtNode | call | 0x31e5ac | 0 |
| expr_1 | ExprNode | None (ram, 0x45422c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e5ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e5ac | (ram, 0x45422c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (VARIABLE, 0x20, 8), (VARIABLE, 0x30, 8)) |  | (ram, 0x45422c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31e5ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e5a0\n0x31e5ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e5a0 | 0x31e5ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e5a0\n0x31e5af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e5a0 | 0x31e5af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |
| parameter | ul | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | col | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | this | MenuScreen * |
| parameter | uv1 | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | lr | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | uv2 | /DWARF/Vector2D.h/CVector2D pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45422c, 8) |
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
| `Render` | `YesNoScreen` | `0x467770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawSprite` | `MenuScreen` | `0x45422c` | `0x31e5ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458c70` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459860` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467988` | YesNoScreen::Render | YesNoScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | MenuScreen::DrawSprite | MenuScreen | DATA | Yes | Yes |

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
