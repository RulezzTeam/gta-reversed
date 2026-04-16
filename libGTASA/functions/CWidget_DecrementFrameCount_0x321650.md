# Function: `DecrementFrameCount`

> **Qualified Name:** `CWidget::DecrementFrameCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321650` |
| **Signature** | `void DecrementFrameCount(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321650` .. `0x32165f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321650
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void DecrementFrameCount(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DecrementFrameCount @ 0x473084 | CWidget
 * TYPE: CWidget * | CWidget
 */

void __thiscall CWidget::DecrementFrameCount(CWidget *this)

{
  DecrementFrameCount(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32165c` | **CALL** | `` | `(ram, 0x473084, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32165c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321650 | — |
| stmt_0 | StmtNode | call | 0x32165c | 0 |
| expr_1 | ExprNode | None (ram, 0x473084, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32165c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32165c | (ram, 0x473084, 8)((register, 0x4000, 8)) |  | (ram, 0x473084, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32165c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321650\n0x32165c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321650 | 0x32165c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321650\n0x32165f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321650 | 0x32165f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x473084, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DecrementFrameCount["DecrementFrameCount"]
    Clear_caller["Clear"]
    Clear_caller --> DecrementFrameCount
    DecrementFrameCount_callee["DecrementFrameCount"]
    DecrementFrameCount -->|"call"| DecrementFrameCount_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clear` | `CTouchInterface` | `0x46f374` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DecrementFrameCount` | `CWidget` | `0x473084` | `0x32165c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46f864` | CTouchInterface::Clear | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CWidget::DecrementFrameCount | CWidget | DATA | Yes | Yes |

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
