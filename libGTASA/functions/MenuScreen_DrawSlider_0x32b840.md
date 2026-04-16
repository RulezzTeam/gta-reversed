# Function: `DrawSlider`

> **Qualified Name:** `MenuScreen::DrawSlider`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b840` |
| **Signature** | `void DrawSlider(MenuScreen * this, CVector2D ul, CVector2D lr, float percent, bool nub, uint8 alpha, bool isStat)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b840` .. `0x32b84f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b840
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void DrawSlider(MenuScreen * this, CVector2D ul, CVector2D lr, float percent, bool nub, uint8 alpha, bool isStat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawSlider @ 0x4555dc | MenuScreen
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
 * TYPE: bool | bool
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: float | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

void __thiscall
MenuScreen::DrawSlider
          (MenuScreen *this,CVector2D ul,CVector2D lr,float percent,bool nub,uint8 alpha,bool isStat
          )

{
  DrawSlider(this,ul,lr,percent,nub,alpha,isStat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b84c` | **CALL** | `` | `(ram, 0x4555dc, 8), (register, 0x4000, 8), (VARIABLE, 0x10, 8), (VARI...` | Direct function call |
| 1 | `0x32b84c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lr | (VARIABLE, 0x0, 8) | ? | — | 11 | 11 | 0 |
| ul | (VARIABLE, 0x10, 8) | ? | — | 11 | 11 | 0 |
| nub | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| percent | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| isStat | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| alpha | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lr | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| ul | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| nub | bool | 1 |
| this | MenuScreen * | 1 |
| percent | float | 1 |
| isStat | bool | 1 |
| alpha | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b840 | — |
| stmt_0 | StmtNode | call | 0x32b84c | 0 |
| expr_1 | ExprNode | None (ram, 0x4555dc, 8), (register, 0x4000, 8), (VARIABLE, 0x10, 8), (VARIABL... | — | — |
| stmt_2 | StmtNode | return | 0x32b84c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b84c | (ram, 0x4555dc, 8)((register, 0x4000, 8), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (register, 0x5080, 4), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1)) |  | (ram, 0x4555dc, 8), (register, 0x4000, 8), (VARIABLE, 0x10, 8), (VA... | inferred |
| 1 | 0x32b84c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b840\n0x32b84c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b840 | 0x32b84c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b840\n0x32b84f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b840 | 0x32b84f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lr | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | ul | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | nub | bool |
| parameter | this | MenuScreen * |
| parameter | percent | float |
| parameter | isStat | bool |
| parameter | alpha | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4555dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawSlider["DrawSlider"]
    Render_caller["Render"]
    Render_caller --> DrawSlider
    Render_caller["Render"]
    Render_caller --> DrawSlider
    Render_caller["Render"]
    Render_caller --> DrawSlider
    DrawSlider_callee["DrawSlider"]
    DrawSlider -->|"call"| DrawSlider_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `DownloadScreen` | `0x466c30` |
| `Render` | `StatsScreen` | `0x464e30` |
| `Render` | `SelectScreen::SettingSelection` | `0x461c3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawSlider` | `MenuScreen` | `0x4555dc` | `0x32b84c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461e48` | SelectScreen::SettingSelection::Render | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465398` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466d68` | DownloadScreen::Render | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | MenuScreen::DrawSlider | MenuScreen | DATA | Yes | Yes |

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
