# Function: `IsSwipedLeft`

> **Qualified Name:** `CWidget::IsSwipedLeft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f660` |
| **Signature** | `bool IsSwipedLeft(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f660` .. `0x32f66f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f660
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsSwipedLeft(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSwipedLeft @ 0x4728a4 | CWidget
 * TYPE: CWidget * | CWidget
 * TYPE: bool | bool
 */

bool __thiscall CWidget::IsSwipedLeft(CWidget *this)

{
  bool bVar1;
  
  bVar1 = IsSwipedLeft(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f66c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4728a4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f66c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32f66c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x32f660 | — |
| stmt_0 | StmtNode | call | 0x32f66c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4728a4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f66c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f66c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f66c | (register, 0x4000, 1) = (ram, 0x4728a4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x4728a4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f66c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32f66c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f660\n0x32f66c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f660 | 0x32f66c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f660\n0x32f66f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f660 | 0x32f66f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4728a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSwipedLeft["IsSwipedLeft"]
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> IsSwipedLeft
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> IsSwipedLeft
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> IsSwipedLeft
    IsSwipedLeft_caller["IsSwipedLeft"]
    IsSwipedLeft_caller --> IsSwipedLeft
    IsSwipedLeft_callee["IsSwipedLeft"]
    IsSwipedLeft -->|"call"| IsSwipedLeft_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSwipedLeft` | `CWidgetList` | `0x47a728` |
| `IsSwipedLeft` | `CWidgetPlayerInfo` | `0x47e55c` |
| `IsSwipedLeft` | `CWidgetRegionLook` | `0x481d34` |
| `IsSwipedLeft` | `CWidgetRegionSwipeRadio` | `0x485ee8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSwipedLeft` | `CWidget` | `0x4728a4` | `0x32f66c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47a73c` | CWidgetList::IsSwipedLeft | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e5bc` | CWidgetPlayerInfo::IsSwipedLeft | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481d94` | CWidgetRegionLook::IsSwipedLeft | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485f48` | CWidgetRegionSwipeRadio::IsSwipedLeft | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CWidget::IsSwipedLeft | CWidget | DATA | Yes | Yes |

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
