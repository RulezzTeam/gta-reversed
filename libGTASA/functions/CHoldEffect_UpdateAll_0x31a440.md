# Function: `UpdateAll`

> **Qualified Name:** `CHoldEffect::UpdateAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a440` |
| **Signature** | `void UpdateAll(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHoldEffect` |
| **Class** | `CHoldEffect` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a440` .. `0x31a44f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a440
 * Qualified namespace: CHoldEffect
 * Class / struct (namespace): CHoldEffect
 * Signature: void UpdateAll(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateAll @ 0x452490 | CHoldEffect
 */

void CHoldEffect::UpdateAll(void)

{
  UpdateAll();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a44c` | **CALL** | `` | `(ram, 0x452490, 8)` | Direct function call |
| 1 | `0x31a44c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31a440 | — |
| stmt_0 | StmtNode | call | 0x31a44c | 0 |
| expr_1 | ExprNode | None (ram, 0x452490, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a44c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a44c | (ram, 0x452490, 8)() |  | (ram, 0x452490, 8) | inferred |
| 1 | 0x31a44c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a440\n0x31a44c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a440 | 0x31a44c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a440\n0x31a44f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a440 | 0x31a44f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x452490, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateAll["UpdateAll"]
    Update_caller["Update"]
    Update_caller --> UpdateAll
    UpdateAll_callee["UpdateAll"]
    UpdateAll -->|"call"| UpdateAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CTouchInterface` | `0x46fa74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateAll` | `CHoldEffect` | `0x452490` | `0x31a44c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46fafc` | CTouchInterface::Update | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CHoldEffect::UpdateAll | CHoldEffect | DATA | Yes | Yes |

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

