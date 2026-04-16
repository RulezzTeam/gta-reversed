# Function: `ClearTapHistory`

> **Qualified Name:** `CWidget::ClearTapHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31db20` |
| **Signature** | `void ClearTapHistory(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31db20` .. `0x31db2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31db20
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void ClearTapHistory(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearTapHistory @ 0x471d98 | CWidget
 * TYPE: CWidget * | CWidget
 */

void __thiscall CWidget::ClearTapHistory(CWidget *this)

{
  ClearTapHistory(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31db2c` | **CALL** | `` | `(ram, 0x471d98, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31db2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidget * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31db20 | — |
| stmt_0 | StmtNode | call | 0x31db2c | 0 |
| expr_1 | ExprNode | None (ram, 0x471d98, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31db2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31db2c | (ram, 0x471d98, 8)((register, 0x4000, 8)) |  | (ram, 0x471d98, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31db2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db20\n0x31db2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31db20 | 0x31db2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db20\n0x31db2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31db20 | 0x31db2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471d98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearTapHistory["ClearTapHistory"]
    ClearTapHistory_caller["ClearTapHistory"]
    ClearTapHistory_caller --> ClearTapHistory
    ClearTapHistory_callee["ClearTapHistory"]
    ClearTapHistory -->|"call"| ClearTapHistory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearTapHistory` | `CTouchInterface` | `0x4701dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearTapHistory` | `CWidget` | `0x471d98` | `0x31db2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4701ec` | CTouchInterface::ClearTapHistory | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CWidget::ClearTapHistory | CWidget | DATA | Yes | Yes |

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
