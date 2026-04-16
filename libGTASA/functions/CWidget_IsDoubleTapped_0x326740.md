# Function: `IsDoubleTapped`

> **Qualified Name:** `CWidget::IsDoubleTapped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326740` |
| **Signature** | `bool IsDoubleTapped(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326740` .. `0x32674f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326740
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsDoubleTapped(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsDoubleTapped @ 0x473010 | CWidget
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 */

bool __thiscall CWidget::IsDoubleTapped(CWidget *this)

{
  bool bVar1;
  
  bVar1 = IsDoubleTapped(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32674c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x473010, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32674c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32674c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326740 | — |
| stmt_0 | StmtNode | call | 0x32674c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x473010, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32674c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32674c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32674c | (register, 0x4000, 1) = (ram, 0x473010, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x473010, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32674c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32674c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326740\n0x32674c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326740 | 0x32674c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326740\n0x32674f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326740 | 0x32674f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x473010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDoubleTapped["IsDoubleTapped"]
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> IsDoubleTapped
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> IsDoubleTapped
    IsDoubleTapped_callee["IsDoubleTapped"]
    IsDoubleTapped -->|"call"| IsDoubleTapped_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsDoubleTapped` | `CWidgetButtonSprint` | `0x476288` |
| `IsDoubleTapped` | `CWidgetRegionSprint` | `0x4837e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsDoubleTapped` | `CWidget` | `0x473010` | `0x32674c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4762c0` | CWidgetButtonSprint::IsDoubleTapped | CWidgetButtonSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483818` | CWidgetRegionSprint::IsDoubleTapped | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWidget::IsDoubleTapped | CWidget | DATA | Yes | Yes |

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
