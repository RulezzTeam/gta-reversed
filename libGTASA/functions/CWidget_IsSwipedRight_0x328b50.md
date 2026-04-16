# Function: `IsSwipedRight`

> **Qualified Name:** `CWidget::IsSwipedRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328b50` |
| **Signature** | `bool IsSwipedRight(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328b50` .. `0x328b5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328b50
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsSwipedRight(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSwipedRight @ 0x472910 | CWidget
 * TYPE: CWidget * | CWidget
 * TYPE: bool | bool
 */

bool __thiscall CWidget::IsSwipedRight(CWidget *this)

{
  bool bVar1;
  
  bVar1 = IsSwipedRight(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328b5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x472910, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328b5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x328b5c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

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
| block_0 | BlockNode | B0 | 0x328b50 | — |
| stmt_0 | StmtNode | call | 0x328b5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x472910, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328b5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x328b5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328b5c | (register, 0x4000, 1) = (ram, 0x472910, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x472910, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328b5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x328b5c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b50\n0x328b5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328b50 | 0x328b5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b50\n0x328b5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328b50 | 0x328b5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x472910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSwipedRight["IsSwipedRight"]
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> IsSwipedRight
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> IsSwipedRight
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> IsSwipedRight
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> IsSwipedRight
    IsSwipedRight_callee["IsSwipedRight"]
    IsSwipedRight -->|"call"| IsSwipedRight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSwipedRight` | `CWidgetPlayerInfo` | `0x47e5c0` |
| `IsSwipedRight` | `CWidgetList` | `0x47a788` |
| `IsSwipedRight` | `CWidgetRegionLook` | `0x481d98` |
| `IsSwipedRight` | `CWidgetRegionSwipeRadio` | `0x485f4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSwipedRight` | `CWidget` | `0x472910` | `0x328b5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47a79c` | CWidgetList::IsSwipedRight | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e640` | CWidgetPlayerInfo::IsSwipedRight | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481df8` | CWidgetRegionLook::IsSwipedRight | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485fac` | CWidgetRegionSwipeRadio::IsSwipedRight | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CWidget::IsSwipedRight | CWidget | DATA | Yes | Yes |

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
