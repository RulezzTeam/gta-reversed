# Function: `SetPreviousScreen`

> **Qualified Name:** `MenuScreen::SetPreviousScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457e10` |
| **Signature** | `void SetPreviousScreen(MenuScreen * this, MenuScreen * previous)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x457e10` .. `0x457e13` |

## Function Metadata

**Comment:**

MobileMenu.h:84
DWARF DIE: 2d0d6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetPreviousScreen(MenuScreen * this, MenuScreen * previous)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457e10
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void SetPreviousScreen(MenuScreen * this, MenuScreen * previous)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: MenuScreen * | MenuScreen
 */

/* MobileMenu.h:84
   DWARF DIE: 2d0d6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetPreviousScreen(MenuScreen * this, MenuScreen * previous) */

void __thiscall MenuScreen::SetPreviousScreen(MenuScreen *this,MenuScreen *previous)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457e10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| previous | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuScreen * | 1 |
| previous | MenuScreen * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457e10 | — |
| stmt_0 | StmtNode | return | 0x457e10 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457e10 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457e10\n0x457e10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457e10 | 0x457e10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457e10\n0x457e13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457e10 | 0x457e13 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuScreen * |
| parameter | previous | MenuScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPreviousScreen["SetPreviousScreen"]
    Render_caller["Render"]
    Render_caller --> SetPreviousScreen
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> SetPreviousScreen
    Render_caller["Render"]
    Render_caller --> SetPreviousScreen
    Save_caller["Save"]
    Save_caller --> SetPreviousScreen
    OnDeleteGame_caller["OnDeleteGame"]
    OnDeleteGame_caller --> SetPreviousScreen
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> SetPreviousScreen
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> SetPreviousScreen
    Load_caller["Load"]
    Load_caller --> SetPreviousScreen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CloudWaitScreen` | `0x46732c` |
| `HandleInput` | `DeleteScreen::DeleteScreenSelection` | `0x466838` |
| `Render` | `DownloadScreen` | `0x466c30` |
| `Save` | `SaveScreen::SaveScreenSelection` | `0x467100` |
| `OnDeleteGame` | `StartGameScreen` | `0x465fd4` |
| `HandleInput` | `SaveScreen::SaveScreenSelection` | `0x466f3c` |
| `HandleInput` | `LoadScreen::LoadScreenSelection` | `0x4664f4` |
| `Load` | `LoadScreen::LoadScreenSelection` | `0x466698` |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e9c8` | — | — | INDIRECTION | No | Yes |
| `0x8a7a70` | — | — | DATA | No | Yes |
| `0x4671c8` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | COMPUTED_CALL | Yes | Yes |
| `0x467508` | CloudWaitScreen::Render | CloudWaitScreen | COMPUTED_CALL | Yes | Yes |
| `0x466998` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | COMPUTED_CALL | Yes | Yes |
| `0x466e8c` | DownloadScreen::Render | DownloadScreen | COMPUTED_CALL | Yes | Yes |
| `0x4670d4` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | COMPUTED_CALL | Yes | Yes |
| `0x46665c` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | COMPUTED_CALL | Yes | Yes |
| `0x4667e4` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | COMPUTED_CALL | Yes | Yes |
| `0x4660e8` | StartGameScreen::OnDeleteGame | StartGameScreen | COMPUTED_CALL | Yes | Yes |
| `0x925a68` | — | — | DATA | No | Yes |
| `0x9265e0` | — | — | DATA | No | Yes |
| `0x9268b8` | — | — | DATA | No | Yes |
| `0x926800` | — | — | DATA | No | Yes |
| `0x925c28` | — | — | DATA | No | Yes |
| `0x925ce0` | — | — | DATA | No | Yes |
| `0x925e50` | — | — | DATA | No | Yes |
| `0x926010` | — | — | DATA | No | Yes |
| `0x9260c8` | — | — | DATA | No | Yes |
| `0x926180` | — | — | DATA | No | Yes |
| `0x926290` | — | — | DATA | No | Yes |
| `0x926348` | — | — | DATA | No | Yes |
| `0x926400` | — | — | DATA | No | Yes |
| `0x9266f0` | — | — | DATA | No | Yes |
| `0x926528` | — | — | DATA | No | Yes |
| `0x926a80` | — | — | DATA | No | Yes |
| `0x926b38` | — | — | DATA | No | Yes |
| `0x925d98` | — | — | DATA | No | Yes |
| `0x9269c8` | — | — | DATA | No | Yes |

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
