# Function: `DrawTitleSafeArea`

> **Qualified Name:** `CWidget::DrawTitleSafeArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47350c` |
| **Signature** | `void DrawTitleSafeArea(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x47350c` .. `0x47350f` |

## Function Metadata

**Comment:**

Widget.cpp:691
DWARF DIE: 308289
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47350c
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void DrawTitleSafeArea(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Widget.cpp:691
   DWARF DIE: 308289
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWidget::DrawTitleSafeArea(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47350c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47350c | — |
| stmt_0 | StmtNode | return | 0x47350c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47350c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47350c\n0x47350c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47350c | 0x47350c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47350c\n0x47350f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47350c | 0x47350f | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawTitleSafeArea["DrawTitleSafeArea"]
    DrawTitleSafeArea_caller["DrawTitleSafeArea"]
    DrawTitleSafeArea_caller --> DrawTitleSafeArea
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawTitleSafeArea` | `CWidget` | `0x3274f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b28` | — | — | DATA | No | Yes |
| `0x3274fc` | CWidget::DrawTitleSafeArea | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f440` | — | — | INDIRECTION | No | Yes |
| `0x8aa648` | — | — | DATA | No | Yes |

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
