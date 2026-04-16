# Function: `Draw`

> **Qualified Name:** `CHoldEffect::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324a10` |
| **Signature** | `void Draw(CHoldEffect * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHoldEffect` |
| **Class** | `CHoldEffect` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324a10` .. `0x324a1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324a10
 * Qualified namespace: CHoldEffect
 * Class / struct (namespace): CHoldEffect
 * Signature: void Draw(CHoldEffect * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x452164 | CHoldEffect
 * TYPE: CHoldEffect * | CHoldEffect
 */

void __thiscall CHoldEffect::Draw(CHoldEffect *this)

{
  Draw(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324a1c` | **CALL** | `` | `(ram, 0x452164, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x324a1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHoldEffect * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324a10 | — |
| stmt_0 | StmtNode | call | 0x324a1c | 0 |
| expr_1 | ExprNode | None (ram, 0x452164, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324a1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324a1c | (ram, 0x452164, 8)((register, 0x4000, 8)) |  | (ram, 0x452164, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x324a1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324a10\n0x324a1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324a10 | 0x324a1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324a10\n0x324a1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324a10 | 0x324a1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHoldEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x452164, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    DrawRadar_caller["DrawRadar"]
    DrawRadar_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRadar` | `CHud` | `0x61cff0` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CHoldEffect` | `0x452164` | `0x324a1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47d674` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d538` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CHoldEffect::Draw | CHoldEffect | DATA | Yes | Yes |

## Class Context: `CHoldEffect`

```mermaid
classDiagram
    class CHoldEffect {
        CHoldEffect * m_pPrev
        CHoldEffect * m_pNext
        CSprite2d m_Sprite
        CRect m_RectScreen
        float m_fProgress
        UpdateAll()
        ~CHoldEffect()
        DrawAll()
        Draw()
        CHoldEffect()
    }
    note "No inheritance relations found"
```

