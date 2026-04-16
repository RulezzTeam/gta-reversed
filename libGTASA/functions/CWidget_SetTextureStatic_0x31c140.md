# Function: `SetTextureStatic`

> **Qualified Name:** `CWidget::SetTextureStatic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c140` |
| **Signature** | `void SetTextureStatic(CSprite2d * Sprite, char * pszSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c140` .. `0x31c14f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c140
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetTextureStatic(CSprite2d * Sprite, char * pszSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTextureStatic @ 0x4733e0 | CWidget
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: char * | char
 */

void CWidget::SetTextureStatic(CSprite2d *Sprite,char *pszSprite)

{
  SetTextureStatic(Sprite,pszSprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c14c` | **CALL** | `` | `(ram, 0x4733e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31c14c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Sprite | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Sprite | CSprite2d * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c140 | — |
| stmt_0 | StmtNode | call | 0x31c14c | 0 |
| expr_1 | ExprNode | None (ram, 0x4733e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c14c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c14c | (ram, 0x4733e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x4733e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31c14c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c140\n0x31c14c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c140 | 0x31c14c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c140\n0x31c14f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c140 | 0x31c14f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Sprite | CSprite2d * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4733e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTextureStatic["SetTextureStatic"]
    DrawHelpIconExplicit_caller["DrawHelpIconExplicit"]
    DrawHelpIconExplicit_caller --> SetTextureStatic
    CTapEffect_caller["CTapEffect"]
    CTapEffect_caller --> SetTextureStatic
    CHoldEffect_caller["CHoldEffect"]
    CHoldEffect_caller --> SetTextureStatic
    SetTextureStatic_callee["SetTextureStatic"]
    SetTextureStatic -->|"call"| SetTextureStatic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawHelpIconExplicit` | `CWidgetButton` | `0x473a84` |
| `CTapEffect` | `CTapEffect` | `0x46ae4c` |
| `CHoldEffect` | `CHoldEffect` | `0x452060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTextureStatic` | `CWidget` | `0x4733e0` | `0x31c14c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x473b08` | CWidgetButton::DrawHelpIconExplicit | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452114` | CHoldEffect::CHoldEffect | CHoldEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46af10` | CTapEffect::CTapEffect | CTapEffect | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CWidget::SetTextureStatic | CWidget | DATA | Yes | Yes |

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
