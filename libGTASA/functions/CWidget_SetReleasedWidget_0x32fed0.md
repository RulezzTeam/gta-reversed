# Function: `SetReleasedWidget`

> **Qualified Name:** `CWidget::SetReleasedWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fed0` |
| **Signature** | `void SetReleasedWidget(int nTouchIndex, CWidget * pReleasedWidget)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fed0` .. `0x32fedf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fed0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetReleasedWidget(int nTouchIndex, CWidget * pReleasedWidget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetReleasedWidget @ 0x472ba0 | CWidget
 * TYPE: int | int
 * TYPE: CWidget * | CWidget
 */

void CWidget::SetReleasedWidget(int nTouchIndex,CWidget *pReleasedWidget)

{
  SetReleasedWidget(nTouchIndex,pReleasedWidget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fedc` | **CALL** | `` | `(ram, 0x472ba0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32fedc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nTouchIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pReleasedWidget | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nTouchIndex | int | 1 |
| pReleasedWidget | CWidget * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fed0 | — |
| stmt_0 | StmtNode | call | 0x32fedc | 0 |
| expr_1 | ExprNode | None (ram, 0x472ba0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fedc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fedc | (ram, 0x472ba0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x472ba0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32fedc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fed0\n0x32fedc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fed0 | 0x32fedc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fed0\n0x32fedf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fed0 | 0x32fedf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nTouchIndex | int |
| parameter | pReleasedWidget | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x472ba0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetReleasedWidget["SetReleasedWidget"]
    Clear_caller["Clear"]
    Clear_caller --> SetReleasedWidget
    SetReleasedWidget_callee["SetReleasedWidget"]
    SetReleasedWidget -->|"call"| SetReleasedWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clear` | `CTouchInterface` | `0x46f374` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetReleasedWidget` | `CWidget` | `0x472ba0` | `0x32fedc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46f4c0` | CTouchInterface::Clear | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f55c` | CTouchInterface::Clear | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CWidget::SetReleasedWidget | CWidget | DATA | Yes | Yes |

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
