# Function: `DrawAll`

> **Qualified Name:** `CHoldEffect::DrawAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3206d0` |
| **Signature** | `void DrawAll(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHoldEffect` |
| **Class** | `CHoldEffect` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3206d0` .. `0x3206df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3206d0
 * Qualified namespace: CHoldEffect
 * Class / struct (namespace): CHoldEffect
 * Signature: void DrawAll(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawAll @ 0x4524a8 | CHoldEffect
 */

void CHoldEffect::DrawAll(void)

{
  DrawAll();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3206dc` | **CALL** | `` | `(ram, 0x4524a8, 8)` | Direct function call |
| 1 | `0x3206dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3206d0 | — |
| stmt_0 | StmtNode | call | 0x3206dc | 0 |
| expr_1 | ExprNode | None (ram, 0x4524a8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3206dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3206dc | (ram, 0x4524a8, 8)() |  | (ram, 0x4524a8, 8) | inferred |
| 1 | 0x3206dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3206d0\n0x3206dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3206d0 | 0x3206dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3206d0\n0x3206df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3206d0 | 0x3206df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4524a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawAll["DrawAll"]
    DrawAll_caller["DrawAll"]
    DrawAll_caller --> DrawAll
    DrawAll_callee["DrawAll"]
    DrawAll -->|"call"| DrawAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawAll` | `CTouchInterface` | `0x46fb00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawAll` | `CHoldEffect` | `0x4524a8` | `0x3206dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46fbd8` | CTouchInterface::DrawAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CHoldEffect::DrawAll | CHoldEffect | DATA | Yes | Yes |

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

