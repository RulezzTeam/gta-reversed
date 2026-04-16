# Function: `OnSwipeTouch`

> **Qualified Name:** `CWidget::OnSwipeTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4735b0` |
| **Signature** | `void OnSwipeTouch(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4735b0` .. `0x4735b3` |

## Function Metadata

**Comment:**

Widget.h:264
DWARF DIE: 308401
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void OnSwipeTouch(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4735b0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void OnSwipeTouch(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 */

/* Widget.h:264
   DWARF DIE: 308401
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void OnSwipeTouch(CWidget * this) */

void __thiscall CWidget::OnSwipeTouch(CWidget *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4735b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4735b0 | — |
| stmt_0 | StmtNode | return | 0x4735b0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4735b0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735b0\n0x4735b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4735b0 | 0x4735b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735b0\n0x4735b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4735b0 | 0x4735b3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 67 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f490` | — | — | INDIRECTION | No | Yes |
| `0x8aa740` | — | — | DATA | No | Yes |
| `0x926c88` | — | — | DATA | No | Yes |
| `0x926db0` | — | — | DATA | No | Yes |
| `0x926ed8` | — | — | DATA | No | Yes |
| `0x927130` | — | — | DATA | No | Yes |
| `0x927000` | — | — | DATA | No | Yes |
| `0x9273d8` | — | — | DATA | No | Yes |
| `0x927500` | — | — | DATA | No | Yes |
| `0x927628` | — | — | DATA | No | Yes |
| `0x927750` | — | — | DATA | No | Yes |
| `0x927878` | — | — | DATA | No | Yes |
| `0x9279a0` | — | — | DATA | No | Yes |
| `0x927ac8` | — | — | DATA | No | Yes |
| `0x927bf0` | — | — | DATA | No | Yes |
| `0x927d18` | — | — | DATA | No | Yes |
| `0x927e40` | — | — | DATA | No | Yes |
| `0x927f68` | — | — | DATA | No | Yes |
| `0x928090` | — | — | DATA | No | Yes |
| `0x9281b8` | — | — | DATA | No | Yes |
| `0x9282e0` | — | — | DATA | No | Yes |
| `0x928408` | — | — | DATA | No | Yes |
| `0x928530` | — | — | DATA | No | Yes |
| `0x928658` | — | — | DATA | No | Yes |
| `0x928780` | — | — | DATA | No | Yes |
| `0x9288a8` | — | — | DATA | No | Yes |
| `0x9289d0` | — | — | DATA | No | Yes |
| `0x928af8` | — | — | DATA | No | Yes |
| `0x928c20` | — | — | DATA | No | Yes |
| `0x928d48` | — | — | DATA | No | Yes |
| `0x928e78` | — | — | DATA | No | Yes |
| `0x928fa8` | — | — | DATA | No | Yes |
| `0x9290d8` | — | — | DATA | No | Yes |
| `0x929200` | — | — | DATA | No | Yes |
| `0x929328` | — | — | DATA | No | Yes |
| `0x929450` | — | — | DATA | No | Yes |
| `0x929578` | — | — | DATA | No | Yes |
| `0x9296a0` | — | — | DATA | No | Yes |
| `0x9297c8` | — | — | DATA | No | Yes |
| `0x9298f0` | — | — | DATA | No | Yes |
| `0x929a18` | — | — | DATA | No | Yes |
| `0x929b40` | — | — | DATA | No | Yes |
| `0x929c68` | — | — | DATA | No | Yes |
| `0x929d90` | — | — | DATA | No | Yes |
| `0x929eb8` | — | — | DATA | No | Yes |
| `0x929fe0` | — | — | DATA | No | Yes |
| `0x92a108` | — | — | DATA | No | Yes |
| `0x92a230` | — | — | DATA | No | Yes |
| `0x92a358` | — | — | DATA | No | Yes |
| `0x92a480` | — | — | DATA | No | Yes |
| `0x92a5a8` | — | — | DATA | No | Yes |
| `0x92a6d0` | — | — | DATA | No | Yes |
| `0x92a7f8` | — | — | DATA | No | Yes |
| `0x92a920` | — | — | DATA | No | Yes |
| `0x92aa48` | — | — | DATA | No | Yes |
| `0x92ab70` | — | — | DATA | No | Yes |
| `0x92ac98` | — | — | DATA | No | Yes |
| `0x92adc0` | — | — | DATA | No | Yes |
| `0x92aee8` | — | — | DATA | No | Yes |
| `0x92b138` | — | — | DATA | No | Yes |
| `0x92b260` | — | — | DATA | No | Yes |
| `0x92b388` | — | — | DATA | No | Yes |
| `0x92b4b0` | — | — | DATA | No | Yes |
| `0x92b5d8` | — | — | DATA | No | Yes |
| `0x92b700` | — | — | DATA | No | Yes |
| `0x92b010` | — | — | DATA | No | Yes |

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
