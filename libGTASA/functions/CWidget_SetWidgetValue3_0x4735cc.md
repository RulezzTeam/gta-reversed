# Function: `SetWidgetValue3`

> **Qualified Name:** `CWidget::SetWidgetValue3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4735cc` |
| **Signature** | `void SetWidgetValue3(CWidget * this, float fValue0, float fValue1, float fValue2)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4735cc` .. `0x4735cf` |

## Function Metadata

**Comment:**

Widget.h:270
DWARF DIE: 308532
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWidgetValue3(CWidget * this, float fValue0, float fValue1, float fValue2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4735cc
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetWidgetValue3(CWidget * this, float fValue0, float fValue1, float fValue2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 * TYPE: float | float
 */

/* Widget.h:270
   DWARF DIE: 308532
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWidgetValue3(CWidget * this, float fValue0, float fValue1,
   float fValue2) */

void __thiscall CWidget::SetWidgetValue3(CWidget *this,float fValue0,float fValue1,float fValue2)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4735cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fValue0 | (register, 0x5000, 4) | ? | — | — | — | — |
| fValue2 | (register, 0x5040, 4) | ? | — | — | — | — |
| fValue1 | (register, 0x5020, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |
| fValue0 | float | 1 |
| fValue2 | float | 1 |
| fValue1 | float | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4735cc | — |
| stmt_0 | StmtNode | return | 0x4735cc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4735cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735cc\n0x4735cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4735cc | 0x4735cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735cc\n0x4735cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4735cc | 0x4735cf | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |
| parameter | fValue0 | float |
| parameter | fValue2 | float |
| parameter | fValue1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 65 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f4c0` | — | — | INDIRECTION | No | Yes |
| `0x8aa7d0` | — | — | DATA | No | Yes |
| `0x926cb8` | — | — | DATA | No | Yes |
| `0x926de0` | — | — | DATA | No | Yes |
| `0x926f08` | — | — | DATA | No | Yes |
| `0x927160` | — | — | DATA | No | Yes |
| `0x927030` | — | — | DATA | No | Yes |
| `0x927408` | — | — | DATA | No | Yes |
| `0x927530` | — | — | DATA | No | Yes |
| `0x927658` | — | — | DATA | No | Yes |
| `0x927780` | — | — | DATA | No | Yes |
| `0x9278a8` | — | — | DATA | No | Yes |
| `0x9279d0` | — | — | DATA | No | Yes |
| `0x927af8` | — | — | DATA | No | Yes |
| `0x927c20` | — | — | DATA | No | Yes |
| `0x927d48` | — | — | DATA | No | Yes |
| `0x927e70` | — | — | DATA | No | Yes |
| `0x927f98` | — | — | DATA | No | Yes |
| `0x9280c0` | — | — | DATA | No | Yes |
| `0x9281e8` | — | — | DATA | No | Yes |
| `0x928310` | — | — | DATA | No | Yes |
| `0x928438` | — | — | DATA | No | Yes |
| `0x928560` | — | — | DATA | No | Yes |
| `0x928688` | — | — | DATA | No | Yes |
| `0x9287b0` | — | — | DATA | No | Yes |
| `0x9288d8` | — | — | DATA | No | Yes |
| `0x928a00` | — | — | DATA | No | Yes |
| `0x928b28` | — | — | DATA | No | Yes |
| `0x928c50` | — | — | DATA | No | Yes |
| `0x928d78` | — | — | DATA | No | Yes |
| `0x928ea8` | — | — | DATA | No | Yes |
| `0x928fd8` | — | — | DATA | No | Yes |
| `0x929108` | — | — | DATA | No | Yes |
| `0x929230` | — | — | DATA | No | Yes |
| `0x929358` | — | — | DATA | No | Yes |
| `0x929480` | — | — | DATA | No | Yes |
| `0x9295a8` | — | — | DATA | No | Yes |
| `0x9297f8` | — | — | DATA | No | Yes |
| `0x929920` | — | — | DATA | No | Yes |
| `0x929a48` | — | — | DATA | No | Yes |
| `0x929b70` | — | — | DATA | No | Yes |
| `0x929c98` | — | — | DATA | No | Yes |
| `0x929dc0` | — | — | DATA | No | Yes |
| `0x929ee8` | — | — | DATA | No | Yes |
| `0x92a010` | — | — | DATA | No | Yes |
| `0x92a138` | — | — | DATA | No | Yes |
| `0x92a260` | — | — | DATA | No | Yes |
| `0x92a4b0` | — | — | DATA | No | Yes |
| `0x92a5d8` | — | — | DATA | No | Yes |
| `0x92a700` | — | — | DATA | No | Yes |
| `0x92a828` | — | — | DATA | No | Yes |
| `0x92a950` | — | — | DATA | No | Yes |
| `0x92aa78` | — | — | DATA | No | Yes |
| `0x92aba0` | — | — | DATA | No | Yes |
| `0x92acc8` | — | — | DATA | No | Yes |
| `0x92adf0` | — | — | DATA | No | Yes |
| `0x92af18` | — | — | DATA | No | Yes |
| `0x92b168` | — | — | DATA | No | Yes |
| `0x92b290` | — | — | DATA | No | Yes |
| `0x92b3b8` | — | — | DATA | No | Yes |
| `0x92b4e0` | — | — | DATA | No | Yes |
| `0x92b608` | — | — | DATA | No | Yes |
| `0x92b730` | — | — | DATA | No | Yes |
| `0x92b040` | — | — | DATA | No | Yes |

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
