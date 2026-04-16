# Function: `DrawAll`

> **Qualified Name:** `CTapEffect::DrawAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d480` |
| **Signature** | `void DrawAll(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTapEffect` |
| **Class** | `CTapEffect` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d480` .. `0x32d48f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d480
 * Qualified namespace: CTapEffect
 * Class / struct (namespace): CTapEffect
 * Signature: void DrawAll(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawAll @ 0x46b12c | CTapEffect
 */

void CTapEffect::DrawAll(void)

{
  DrawAll();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d48c` | **CALL** | `` | `(ram, 0x46b12c, 8)` | Direct function call |
| 1 | `0x32d48c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d480 | — |
| stmt_0 | StmtNode | call | 0x32d48c | 0 |
| expr_1 | ExprNode | None (ram, 0x46b12c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d48c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d48c | (ram, 0x46b12c, 8)() |  | (ram, 0x46b12c, 8) | inferred |
| 1 | 0x32d48c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d480\n0x32d48c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d480 | 0x32d48c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d480\n0x32d48f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d480 | 0x32d48f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46b12c, 8) |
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
| `DrawAll` | `CTapEffect` | `0x46b12c` | `0x32d48c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46fbd4` | CTouchInterface::DrawAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTapEffect::DrawAll | CTapEffect | DATA | Yes | Yes |

## Class Context: `CTapEffect`

```mermaid
classDiagram
    class CTapEffect {
        CTapEffect * m_pPrev
        CTapEffect * m_pNext
        CSprite2d m_Sprite
        CVector2D m_vecScreen
        float m_fScale
        CTapEffect()
        UpdateAll()
        DrawAll()
        CTapEffect()
        ~CTapEffect()
    }
    note "No inheritance relations found"
```

