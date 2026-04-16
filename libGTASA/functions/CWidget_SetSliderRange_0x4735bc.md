# Function: `SetSliderRange`

> **Qualified Name:** `CWidget::SetSliderRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4735bc` |
| **Signature** | `void SetSliderRange(CWidget * this, float fValue0, float fValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4735bc` .. `0x4735bf` |

## Function Metadata

**Comment:**

Widget.h:267
DWARF DIE: 30847b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetSliderRange(CWidget * this, float fValue0, float fValue1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4735bc
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetSliderRange(CWidget * this, float fValue0, float fValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 * TYPE: float | float
 */

/* Widget.h:267
   DWARF DIE: 30847b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetSliderRange(CWidget * this, float fValue0, float fValue1) */

void __thiscall CWidget::SetSliderRange(CWidget *this,float fValue0,float fValue1)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4735bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fValue1 | (register, 0x5020, 4) | ? | — | — | — | — |
| fValue0 | (register, 0x5000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |
| fValue1 | float | 1 |
| fValue0 | float | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4735bc | — |
| stmt_0 | StmtNode | return | 0x4735bc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4735bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735bc\n0x4735bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4735bc | 0x4735bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735bc\n0x4735bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4735bc | 0x4735bf | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |
| parameter | fValue1 | float |
| parameter | fValue0 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 66 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f4a8` | — | — | INDIRECTION | No | Yes |
| `0x8aa788` | — | — | DATA | No | Yes |
| `0x926ca0` | — | — | DATA | No | Yes |
| `0x926dc8` | — | — | DATA | No | Yes |
| `0x926ef0` | — | — | DATA | No | Yes |
| `0x927148` | — | — | DATA | No | Yes |
| `0x927018` | — | — | DATA | No | Yes |
| `0x9273f0` | — | — | DATA | No | Yes |
| `0x927518` | — | — | DATA | No | Yes |
| `0x927640` | — | — | DATA | No | Yes |
| `0x927768` | — | — | DATA | No | Yes |
| `0x927890` | — | — | DATA | No | Yes |
| `0x9279b8` | — | — | DATA | No | Yes |
| `0x927ae0` | — | — | DATA | No | Yes |
| `0x927c08` | — | — | DATA | No | Yes |
| `0x927d30` | — | — | DATA | No | Yes |
| `0x927e58` | — | — | DATA | No | Yes |
| `0x927f80` | — | — | DATA | No | Yes |
| `0x9280a8` | — | — | DATA | No | Yes |
| `0x9281d0` | — | — | DATA | No | Yes |
| `0x9282f8` | — | — | DATA | No | Yes |
| `0x928420` | — | — | DATA | No | Yes |
| `0x928548` | — | — | DATA | No | Yes |
| `0x928670` | — | — | DATA | No | Yes |
| `0x928798` | — | — | DATA | No | Yes |
| `0x9288c0` | — | — | DATA | No | Yes |
| `0x9289e8` | — | — | DATA | No | Yes |
| `0x928b10` | — | — | DATA | No | Yes |
| `0x928c38` | — | — | DATA | No | Yes |
| `0x928d60` | — | — | DATA | No | Yes |
| `0x928e90` | — | — | DATA | No | Yes |
| `0x928fc0` | — | — | DATA | No | Yes |
| `0x9290f0` | — | — | DATA | No | Yes |
| `0x929218` | — | — | DATA | No | Yes |
| `0x929340` | — | — | DATA | No | Yes |
| `0x929468` | — | — | DATA | No | Yes |
| `0x929590` | — | — | DATA | No | Yes |
| `0x9296b8` | — | — | DATA | No | Yes |
| `0x9297e0` | — | — | DATA | No | Yes |
| `0x929908` | — | — | DATA | No | Yes |
| `0x929a30` | — | — | DATA | No | Yes |
| `0x929b58` | — | — | DATA | No | Yes |
| `0x929c80` | — | — | DATA | No | Yes |
| `0x929da8` | — | — | DATA | No | Yes |
| `0x929ed0` | — | — | DATA | No | Yes |
| `0x929ff8` | — | — | DATA | No | Yes |
| `0x92a120` | — | — | DATA | No | Yes |
| `0x92a248` | — | — | DATA | No | Yes |
| `0x92a370` | — | — | DATA | No | Yes |
| `0x92a498` | — | — | DATA | No | Yes |
| `0x92a5c0` | — | — | DATA | No | Yes |
| `0x92a6e8` | — | — | DATA | No | Yes |
| `0x92a810` | — | — | DATA | No | Yes |
| `0x92a938` | — | — | DATA | No | Yes |
| `0x92aa60` | — | — | DATA | No | Yes |
| `0x92ab88` | — | — | DATA | No | Yes |
| `0x92acb0` | — | — | DATA | No | Yes |
| `0x92add8` | — | — | DATA | No | Yes |
| `0x92af00` | — | — | DATA | No | Yes |
| `0x92b150` | — | — | DATA | No | Yes |
| `0x92b3a0` | — | — | DATA | No | Yes |
| `0x92b4c8` | — | — | DATA | No | Yes |
| `0x92b5f0` | — | — | DATA | No | Yes |
| `0x92b718` | — | — | DATA | No | Yes |
| `0x92b028` | — | — | DATA | No | Yes |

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
