# Function: `DrawTitleSafeArea`

> **Qualified Name:** `CWidget::DrawTitleSafeArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3274f0` |
| **Signature** | `void DrawTitleSafeArea(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3274f0` .. `0x3274ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3274f0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void DrawTitleSafeArea(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawTitleSafeArea @ 0x47350c | CWidget
 */

void CWidget::DrawTitleSafeArea(void)

{
  DrawTitleSafeArea();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3274fc` | **CALL** | `` | `(ram, 0x47350c, 8)` | Direct function call |
| 1 | `0x3274fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3274f0 | — |
| stmt_0 | StmtNode | call | 0x3274fc | 0 |
| expr_1 | ExprNode | None (ram, 0x47350c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3274fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3274fc | (ram, 0x47350c, 8)() |  | (ram, 0x47350c, 8) | inferred |
| 1 | 0x3274fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3274f0\n0x3274fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3274f0 | 0x3274fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3274f0\n0x3274ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3274f0 | 0x3274ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47350c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawTitleSafeArea["DrawTitleSafeArea"]
    Render_caller["Render"]
    Render_caller --> DrawTitleSafeArea
    RenderLoadingBar_caller["RenderLoadingBar"]
    RenderLoadingBar_caller --> DrawTitleSafeArea
    DrawAll_caller["DrawAll"]
    DrawAll_caller --> DrawTitleSafeArea
    Draw_caller["Draw"]
    Draw_caller --> DrawTitleSafeArea
    DrawTitleSafeArea_callee["DrawTitleSafeArea"]
    DrawTitleSafeArea -->|"call"| DrawTitleSafeArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `MobileMenu` | `0x455dfc` |
| `RenderLoadingBar` | `CLoadingScreen` | `0x620870` |
| `DrawAll` | `CTouchInterface` | `0x46fb00` |
| `Draw` | `CAdjustableHUD` | `0x440ea8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawTitleSafeArea` | `CWidget` | `0x47350c` | `0x3274fc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x441284` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4567f0` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6208dc` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fbec` | CTouchInterface::DrawAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWidget::DrawTitleSafeArea | CWidget | DATA | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
